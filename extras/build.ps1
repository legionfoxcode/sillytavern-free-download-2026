param([string]$Out = "build")

$ErrorActionPreference = "Stop"
if (-not (Test-Path $Out)) { New-Item -ItemType Directory -Path $Out | Out-Null }
Write-Host "output: $Out"

# build 021ff91db6
