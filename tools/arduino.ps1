# Build, upload and monitor Arduino sketches. Called by the VS Code tasks.
# The board type (default_fqbn) and optional default_port come from sketch.yaml beside the sketch.
param(
    [Parameter(Mandatory)][ValidateSet('build', 'clean', 'upload', 'monitor', 'run')][string]$Action,
    [Parameter(Mandatory)][string]$Sketch,
    [string]$Port,
    [int]$Baud = 115200
)

$cli = Join-Path $env:ProgramFiles 'Arduino CLI\arduino-cli.exe'
if (-not (Test-Path $cli)) { $onPath = Get-Command arduino-cli -ErrorAction SilentlyContinue; if ($onPath) { $cli = $onPath.Source } }
if (-not (Test-Path $cli)) { Write-Output "error: arduino-cli not found at $cli"; exit 1 }

$Sketch = (Resolve-Path $Sketch).Path.TrimEnd('\')
$name = Split-Path $Sketch -Leaf
if (-not (Test-Path (Join-Path $Sketch "$name.ino"))) {
    Write-Output "error: $Sketch is not a sketch folder. Open the .ino file you want, then run the task again."
    exit 1
}
$buildDir = Join-Path $env:LOCALAPPDATA "ArduinoBuild\$name"

# Port order: -Port argument, then default_port in sketch.yaml, then the only USB serial port.
function Get-BoardPort {
    if ($Port) { return $Port }
    $yaml = Join-Path $Sketch 'sketch.yaml'
    if (Test-Path $yaml) {
        $m = Select-String -Path $yaml -Pattern '^default_port:\s*"?(COM\d+)' | Select-Object -First 1
        if ($m) { return $m.Matches[0].Groups[1].Value }
    }
    $found = @(Get-CimInstance Win32_PnPEntity -Filter "PNPClass='Ports'" |
        Where-Object { $_.PNPDeviceID -like 'USB*' -and $_.Name -match '\(COM\d+\)' })
    if ($found.Count -eq 1) { return [regex]::Match($found[0].Name, 'COM\d+').Value }
    if ($found.Count -eq 0) { throw 'No USB serial board found. Check the cable and that the board is plugged in.' }
    throw "Several USB serial ports found: $(($found.Name) -join '; '). Add a line such as 'default_port: COM7' to $yaml"
}

function Invoke-Compile([string[]]$Extra) {
    & $cli compile --build-path $buildDir --warnings default --no-color @Extra $Sketch 2>&1 |
        ForEach-Object { "$_" } | Out-Host
    return $LASTEXITCODE
}

try {
    switch ($Action) {
        'build' { exit (Invoke-Compile @()) }
        'clean' { if (Test-Path $buildDir) { Remove-Item -LiteralPath $buildDir -Recurse -Force }; exit 0 }
        'monitor' { $p = Get-BoardPort; & $cli monitor --port $p --config "baudrate=$Baud"; exit $LASTEXITCODE }
        default {
            $p = Get-BoardPort
            Write-Host "Uploading to $p"
            $code = Invoke-Compile @('--upload', '--port', $p)
            if ($code -ne 0 -or $Action -eq 'upload') { exit $code }
            Write-Host "Serial monitor on $p at $Baud baud. Press Ctrl+C to stop."
            & $cli monitor --port $p --config "baudrate=$Baud"
            exit $LASTEXITCODE
        }
    }
}
catch {
    Write-Output "error: $($_.Exception.Message)"
    exit 1
}
