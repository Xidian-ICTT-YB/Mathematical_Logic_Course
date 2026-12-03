param([string]$Distro = 'Ubuntu-22.04')
$ErrorActionPreference = 'Stop'
$root = Split-Path $PSScriptRoot -Parent
Set-Location $root
$converted = & wsl -d $Distro --exec wslpath -a $root.Replace('\','/')
if ($LASTEXITCODE -ne 0) { throw 'WSL is unavailable. Inspect .lingling-tmp/logs.' }
$linuxRoot = ($converted -join '').Trim()
if (-not $linuxRoot) { throw 'WSL path conversion returned no path.' }
& wsl -d $Distro -- bash "$linuxRoot/scripts/setup-local.sh"
if ($LASTEXITCODE -ne 0) { throw 'Setup failed. Inspect .lingling-tmp/logs.' }


