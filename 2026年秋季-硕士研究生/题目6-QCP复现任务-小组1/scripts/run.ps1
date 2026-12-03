param(
    [ValidateSet('status','symbolic','verify','runtime','audit','all')]
    [string]$Stage = 'status',
    [string]$Distro = 'Ubuntu-22.04'
)
$ErrorActionPreference = 'Stop'
$root = Split-Path $PSScriptRoot -Parent
Set-Location $root
$converted = & wsl -d $Distro --exec wslpath -a $root.Replace('\','/')
if ($LASTEXITCODE -ne 0) { throw 'WSL is unavailable. Inspect .lingling-tmp/logs.' }
$linuxRoot = ($converted -join '').Trim()
if (-not $linuxRoot) { throw 'WSL path conversion returned no path.' }
$entry = "$linuxRoot/scripts/workflow.sh"
& wsl -d $Distro -- bash $entry $Stage
if ($LASTEXITCODE -ne 0) { throw "Stage $Stage failed, exit code $LASTEXITCODE. Inspect .lingling-tmp/logs." }


