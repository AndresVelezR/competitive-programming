param([string]$Compiler = 'g++')
$ErrorActionPreference = 'Stop'
$repoRoot = Split-Path -Parent $PSScriptRoot
$buildDirectory = Join-Path $repoRoot 'build'
New-Item -ItemType Directory -Force -Path $buildDirectory | Out-Null
$executable = Join-Path $buildDirectory 'solutions-test.exe'
& $Compiler '-std=c++11' '-Wall' '-Wextra' '-Wpedantic' '-Werror' (Join-Path $repoRoot 'tests/solutions_test.cpp') '-o' $executable
if ($LASTEXITCODE -ne 0) { throw 'Compilation failed.' }
& $executable
if ($LASTEXITCODE -ne 0) { throw 'Regression tests failed.' }
