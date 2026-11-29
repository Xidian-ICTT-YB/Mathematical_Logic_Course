#requires -Version 5.1

<#
============================================================
VSTTE 2016 - DeviceDriversLinux64
40 Tasks x 4 Algorithms
Route B: Resource-constrained reproducible experiment

Algorithms:
  BMC
  KInd
  Predicate
  Impact

Modes:
  Smoke  : 2 tasks x 4 algorithms = 8 runs
  Formal : 40 tasks x 4 algorithms = 160 runs

Environment:
  Docker CPU       : 2
  Docker Memory    : 8000000000 bytes
  Java Heap        : 5500M
  Smoke CPU limit  : 120 seconds
  Smoke wall limit : 150 seconds
  Formal CPU limit : 900 seconds
  Formal wall limit: 1000 seconds

PowerShell:
  Windows PowerShell 5.1 compatible
============================================================
#>

[CmdletBinding()]
param(
    [ValidateSet("Smoke", "Formal")]
    [string]$Mode = "Smoke"
)

$ErrorActionPreference = "Stop"

# ==========================================================
# 1. Configuration
# ==========================================================

$Root = "D:\VSTTE2016"

$ExperimentDir = Join-Path $Root "Experiment_40"

$TaskDir = Join-Path $ExperimentDir "task_list"

$TaskCsv = Join-Path $TaskDir "DeviceDriversLinux64_40.csv"

$CpaDir = Join-Path $Root "supplements-vstte\CPAchecker"

$SvC = Join-Path $Root "sv-benchmarks-svcomp16\c"

$Image = "sosylab/cpachecker:latest"

$MemoryBytes = [int64]8000000000

$MinDockerMemoryBytes = [int64]9000000000

$JavaHeap = "5500M"

$ContainerCPUs = 2

if ($Mode -eq "Smoke") {
    $CpuLimit = 120
    $WallLimit = 150
    $RunDir = Join-Path $ExperimentDir "Runs_Smoke"
}
else {
    $CpuLimit = 90
    $WallLimit = 1000
    $RunDir = Join-Path $ExperimentDir "Runs_Formal"
}

$LogDir = Join-Path $RunDir "logs"

$RawDir = Join-Path $RunDir "raw"

$ResultCsv = Join-Path $RunDir "run_results.csv"

$Algorithms = @(
    "BMC",
    "KInd",
    "Predicate",
    "Impact"
)

# ==========================================================
# 2. Algorithm configurations
# ==========================================================

# These options follow the VSTTE 2016 experiment package.

$AlgorithmOptions = @{

    BMC = @(
        "-bmc",
        "-setprop", "solver.solver=MATHSAT5",
        "-setprop", "cpa.predicate.encodeBitvectorAs=BITVECTOR",
        "-setprop", "cpa.predicate.encodeFloatAs=FLOAT",
        "-setprop", "analysis.checkCounterexamples=true",
        "-setprop", "counterexample.checker=CBMC",
        "-setprop", "cpa.bounds.maxLoopIterationsUpperBound=0",
        "-setprop", "cpa.bounds.maxLoopIterations=1",
        "-setprop", "cpa.bounds.maxLoopIterationAdjusterFactory=INCREMENT"
    )

    KInd = @(
        "-sv-comp16--k-induction"
    )

    Predicate = @(
        "-predicateAnalysis-PredAbsRefiner-ABEl-bitprecise",
        "-setprop", "cpa.predicate.encodeFloatAs=FLOAT",
        "-setprop", "analysis.checkCounterexamples=true",
        "-setprop", "counterexample.checker=CBMC"
    )

    Impact = @(
        "-predicateAnalysis-ImpactRefiner-ABEl-bitprecise",
        "-setprop", "cpa.predicate.encodeFloatAs=FLOAT",
        "-setprop", "analysis.checkCounterexamples=true",
        "-setprop", "counterexample.checker=CBMC",
        "-setprop", "cpa.forcedCovering=cpa.predicate.PredicateForcedCovering"
    )
}

# ==========================================================
# 3. Helper functions
# ==========================================================

function Write-Section {
    param([string]$Title)

    Write-Host ""
    Write-Host "=================================================="
    Write-Host $Title
    Write-Host "=================================================="
}

function Convert-ToBashArgument {
    param([string]$Value)

    # Safely quote an argument for bash.
    return "'" + $Value.Replace("'", "'\''") + "'"
}

function Get-TaskVerdict {
    param(
        [string]$Status
    )

    switch -Regex ($Status) {

        '^(?i)TRUE$' {
            return "TRUE"
        }

        '^(?i)FALSE$' {
            return "FALSE"
        }

        default {
            return "UNRESOLVED"
        }
    }
}

function Get-TaskOutcome {
    param(
        [string]$Verdict,
        [string]$Expected
    )

    if ($Verdict -eq $Expected) {
        return "CORRECT"
    }

    if ($Verdict -in @("TRUE", "FALSE")) {
        return "INCORRECT"
    }

    return "UNRESOLVED"
}

function Get-LogMetric {
    param(
        [string]$LogText,
        [string]$Pattern
    )

    if ($LogText -match $Pattern) {
        return $Matches[1]
    }

    return ""
}


function Get-VerificationResult {
    param(
        [string]$LogText,
        [int]$DockerExit
    )

    $result = @{
        Verdict = "NO_VERDICT"
        FailureReason = ""
    }

    # ======================================
    # 1. Extract the final CPAchecker result
    # ======================================

    $matches = [regex]::Matches(
        $LogText,
        '(?im)Verification result:\s*(TRUE|FALSE|UNKNOWN)\b'
    )

    if ($matches.Count -gt 0) {

        $lastMatch = $matches[$matches.Count - 1]

        $status = $lastMatch.Groups[1].Value.ToUpperInvariant()

        $result.Verdict = $status

        if ($status -eq "UNKNOWN") {

            if ($LogText -match 'Unsupported feature') {
                $result.FailureReason = "UNSUPPORTED_FEATURE"
            }
            elseif (
                $LogText -match '(?i)CPU[- ]time limit.*(?:reached|elapsed)'
            ) {
                $result.FailureReason = "CPU_LIMIT"
            }
            else {
                $result.FailureReason = "INCOMPLETE_ANALYSIS"
            }
        }

        return $result
    }

    # ======================================
    # 2. No final verification result
    # ======================================

    # Memory exhaustion
    if (
        $DockerExit -eq 137 -or
        $LogText -match 'OutOfMemoryError|OUT OF MEMORY|oom-kill|Killed process'
    ) {
        $result.Verdict = "OUT_OF_MEMORY"
        $result.FailureReason = "MEMORY_LIMIT"

        return $result
    }

    # External wall-clock timeout
    if (
        $DockerExit -eq 124
    ) {
        $result.Verdict = "TIMEOUT"
        $result.FailureReason = "WALL_TIME_LIMIT"

        return $result
    }

    # CPAchecker CPU-time limit
    if (
        $LogText -match '(?i)CPU[- ]time limit.*(?:reached|elapsed)'
    ) {
        $result.Verdict = "TIMEOUT"
        $result.FailureReason = "CPU_LIMIT"

        return $result
    }

    # Unsupported feature
    if ($LogText -match 'Unsupported feature') {

        $result.Verdict = "UNSUPPORTED"
        $result.FailureReason = "UNSUPPORTED_FEATURE"

        return $result
    }

    # Docker execution error
    if ($DockerExit -ne 0) {

        $result.Verdict = "EXECUTION_ERROR"
        $result.FailureReason = "DOCKER_ERROR"

        return $result
    }

    return $result
}


# ==========================================================
# 4. Pre-flight: check local paths
# ==========================================================

Write-Section "PRE-FLIGHT"

$RequiredPaths = @(
    $ExperimentDir,
    $TaskDir,
    $CpaDir,
    $SvC,
    $TaskCsv
)

foreach ($path in $RequiredPaths) {

    if (!(Test-Path -LiteralPath $path)) {
        throw "Required path missing: $path"
    }
}

if (!(Test-Path (Join-Path $CpaDir "scripts\cpa.sh"))) {
    throw "CPAchecker scripts/cpa.sh not found."
}

# ==========================================================
# 5. Load and validate 40 tasks
# ==========================================================

$taskRows = @(Import-Csv -LiteralPath $TaskCsv)

if ($taskRows.Count -ne 40) {
    throw "Expected exactly 40 tasks. Found $($taskRows.Count)"
}

if (
    !($taskRows[0].PSObject.Properties.Name -contains "Task") -or
    !($taskRows[0].PSObject.Properties.Name -contains "RelativePath") -or
    !($taskRows[0].PSObject.Properties.Name -contains "Expected")
) {
    throw "Task CSV must contain Task, RelativePath and Expected columns."
}

$seenTasks = @{}

$tasks = @()

$index = 0

foreach ($row in $taskRows) {

    $index++

    $taskId = "T{0:D3}" -f $index

    $relative = $row.RelativePath.Replace("/", "\")

    if ($seenTasks.ContainsKey($relative.ToLowerInvariant())) {
        throw "Duplicate task: $relative"
    }

    $seenTasks[$relative.ToLowerInvariant()] = $true

    $expected = $row.Expected.ToUpperInvariant()

    if ($expected -notin @("TRUE", "FALSE")) {
        throw "Invalid expected verdict: $($row.Expected)"
    }

    $programHost = Join-Path $SvC $relative

    if (!(Test-Path -LiteralPath $programHost)) {
        throw "Program file missing: $programHost"
    }

    $programDirectory = Split-Path $programHost -Parent

    $specHost = Join-Path $programDirectory "ALL.prp"

    if (!(Test-Path -LiteralPath $specHost)) {
        throw "ALL.prp missing: $specHost"
    }

    $tasks += [PSCustomObject]@{
        TaskId = $taskId
        Task = $row.Task
        RelativePath = $relative
        Expected = $expected
        ProgramHost = $programHost
        SpecHost = $specHost
    }
}

Write-Host "Task count: $($tasks.Count)"
Write-Host "Unique tasks: $($seenTasks.Count)"
Write-Host "All programs and ALL.prp files exist."

# ==========================================================
# 6. Docker pre-flight
# ==========================================================

$dockerCpuText = & docker info --format '{{.NCPU}}' 2>$null

if ($LASTEXITCODE -ne 0) {
    throw "Cannot read Docker CPU information."
}

$dockerCpu = [int]$dockerCpuText

$dockerMemoryText = & docker info --format '{{.MemTotal}}' 2>$null

if ($LASTEXITCODE -ne 0) {
    throw "Cannot read Docker memory information."
}

$dockerMemory = [int64]$dockerMemoryText

Write-Host "Docker CPU: $dockerCpu"
Write-Host "Docker memory: $dockerMemory"

if ($dockerCpu -lt $ContainerCPUs) {
    throw "Docker VM needs at least $ContainerCPUs CPUs."
}

if ($dockerMemory -lt $MinDockerMemoryBytes) {
    throw "Docker VM has less than 9GB memory. Increase WSL2 memory."
}

$imageId = & docker image inspect $Image --format '{{.Id}}' 2>$null

if ($LASTEXITCODE -ne 0 -or !$imageId) {
    throw "Docker image not found: $Image"
}

Write-Host "Docker image ID: $imageId"

# ==========================================================
# 7. Create experiment directories
# ==========================================================

New-Item -ItemType Directory -Force $RunDir |
    Out-Null

New-Item -ItemType Directory -Force $LogDir |
    Out-Null

New-Item -ItemType Directory -Force $RawDir |
    Out-Null

foreach ($algorithm in $Algorithms) {

    New-Item -ItemType Directory -Force `
        (Join-Path $LogDir $algorithm) |
        Out-Null

    New-Item -ItemType Directory -Force `
        (Join-Path $RawDir $algorithm) |
        Out-Null
}

# ==========================================================
# 8. Smoke / Formal task selection
# ==========================================================

if ($Mode -eq "Smoke") {

    $trueTask = @(
        $tasks | Where-Object {
            $_.Expected -eq "TRUE"
        } | Select-Object -First 1
    )

    $falseTask = @(
        $tasks | Where-Object {
            $_.Expected -eq "FALSE"
        } | Select-Object -First 1
    )

    if ($trueTask.Count -ne 1 -or $falseTask.Count -ne 1) {
        throw "Smoke requires at least one TRUE and one FALSE task."
    }

    $selectedTasks = @(
        $trueTask[0]
        $falseTask[0]
    )

    Write-Host ""
    Write-Host "SMOKE MODE: 2 tasks x 4 algorithms = 8 runs"
}
else {

    $selectedTasks = $tasks

    Write-Host ""
    Write-Host "FORMAL MODE: 40 tasks x 4 algorithms = 160 runs"
}

# ==========================================================
# 9. Load existing results for resume
# ==========================================================

$results = @()

if (Test-Path $ResultCsv) {

    $results = @(
        Import-Csv -LiteralPath $ResultCsv
    )
}

# ==========================================================
# 10. Execute experiment
# ==========================================================

foreach ($task in $selectedTasks) {

    foreach ($algorithm in $Algorithms) {

        $taskId = $task.TaskId

        $existing = @(
            $results | Where-Object {
                $_.TaskId -eq $taskId -and
                $_.Algorithm -eq $algorithm
            }
        )

        # Re-run incomplete or failed records.
        if (
            $existing.Count -gt 0 -and
            $existing[0].Verdict -notin @(
                "EXECUTION_ERROR",
                "NO_VERDICT"
            )
        ) {

            Write-Host "Skipping completed $algorithm / $taskId"
            continue
        }

        Write-Host ""
        Write-Host "========================================"
        Write-Host "Mode: $Mode"
        Write-Host "Task: $taskId"
        Write-Host "Algorithm: $algorithm"
        Write-Host "Expected: $($task.Expected)"
        Write-Host "========================================"

        $algorithmLogDir = Join-Path $LogDir $algorithm

        $logPath = Join-Path $algorithmLogDir "$taskId.log"

        $rawHostDir = Join-Path $RawDir "$algorithm\$taskId"

        if (Test-Path $rawHostDir) {
            Remove-Item $rawHostDir -Recurse -Force
        }

        $outputHostDir = Join-Path $rawHostDir "output"

        New-Item -ItemType Directory -Force $outputHostDir |
            Out-Null

        # Paths inside Docker.
        $programPath = "/opt/cpa/test/programs/benchmarks/" +
            $task.RelativePath.Replace("\", "/")

        $relativeDirectory = Split-Path $task.RelativePath -Parent

        $specPath = "/opt/cpa/test/programs/benchmarks/" +
            $relativeDirectory.Replace("\", "/") +
            "/ALL.prp"

        $outputPath = "/results/raw/$algorithm/$taskId/output"

        # Build CPAchecker command.
        $cpaArguments = @(
            "./scripts/cpa.sh",
            "-heap",
            $JavaHeap,
            "-64"
        )

        $cpaArguments += $AlgorithmOptions[$algorithm]

        $cpaArguments += @(
            "-timelimit",
            "${CpuLimit}s",
            "-stats",
            "-outputpath",
            $outputPath,
            "-spec",
            $specPath,
            $programPath
        )

        $quotedArguments = @(
            foreach ($argument in $cpaArguments) {
                Convert-ToBashArgument ([string]$argument)
            }
        )

        $cpaCommand = "bash " + ($quotedArguments -join " ")

        $innerCommand = "timeout --signal=TERM --kill-after=10s " +
            "${WallLimit}s " +
            $cpaCommand

        # Docker arguments.
        $dockerArgs = @(
            "run",
            "--rm",
            "--cpus=$ContainerCPUs",
            "--memory=$MemoryBytes",
            "--memory-swap=$MemoryBytes",

            "--mount",
            "type=bind,source=$CpaDir,target=/opt/cpa",

            "--mount",
            "type=bind,source=$SvC,target=/opt/cpa/test/programs/benchmarks",

            "--mount",
            "type=bind,source=$RunDir,target=/results",

            "-w",
            "/opt/cpa",

            "--entrypoint",
            "/bin/bash",

            $Image,

            "-lc",
            $innerCommand
        )

        # ==================================================
        # 10.1 Run Docker - PowerShell 5.1 safe logging
        # ==================================================

        $start = Get-Date

        $dockerExit = -999

        $previousEAP = $ErrorActionPreference

        try {

            $ErrorActionPreference = "Continue"

            & docker @dockerArgs *> $logPath

            # Capture immediately.
            $dockerExit = $LASTEXITCODE

        }
        catch {

            $dockerExit = -998

            Add-Content -LiteralPath $logPath `
                -Value "`r`nPowerShell execution exception: $_"

        }
        finally {

            $ErrorActionPreference = $previousEAP

        }

        $end = Get-Date

        # ==================================================
        # 10.2 Read complete log
        # ==================================================

        if (!(Test-Path -LiteralPath $logPath)) {
            throw "Docker log does not exist: $logPath"
        }

        $logText = [System.IO.File]::ReadAllText($logPath)

        if ([string]::IsNullOrWhiteSpace($logText)) {

            $logText = ""

            $verdict = "NO_VERDICT"

            $failureReason = "EMPTY_LOG"
        }
        else {

            $verification = Get-VerificationResult `
                -LogText $logText `
                -DockerExit $dockerExit

            $verdict = $verification.Verdict

            $failureReason = $verification.FailureReason
        }

        # ==================================================
        # 10.3 Determine outcome
        # ==================================================

        $outcome = Get-TaskOutcome `
            -Verdict $verdict `
            -Expected $task.Expected

        # ==================================================
        # 10.4 Extract metrics
        # ==================================================

        $cpuTime = Get-LogMetric `
            -LogText $logText `
            -Pattern 'CPU time for analysis:\s*([0-9.]+)s'

        $wallTime = Get-LogMetric `
            -LogText $logText `
            -Pattern 'Time for Analysis:\s*([0-9.]+)s'

        $totalTime = Get-LogMetric `
            -LogText $logText `
            -Pattern 'Total time for CPAchecker:\s*([0-9.]+)s'

        $memoryUsed = Get-LogMetric `
            -LogText $logText `
            -Pattern 'Used heap memory:\s*([0-9]+)MB'

        # ==================================================
        # 10.5 Save result immediately
        # ==================================================

        $newResult = [PSCustomObject]@{

            TaskId = $taskId

            Task = $task.Task

            RelativePath = $task.RelativePath

            Expected = $task.Expected

            Algorithm = $algorithm

            Verdict = $verdict

            Outcome = $outcome

            FailureReason = $failureReason

            DockerExitCode = $dockerExit

            CPUTime = $cpuTime

            WallTime = $wallTime

            TotalCPAcheckerTime = $totalTime

            HeapUsedMB = $memoryUsed

            MemoryLimitBytes = $MemoryBytes

            JavaHeap = $JavaHeap

            ContainerCPUs = $ContainerCPUs

            CpuLimitSeconds = $CpuLimit

            WallLimitSeconds = $WallLimit

            Mode = $Mode

            StartTime = $start.ToString("yyyy-MM-dd HH:mm:ss")

            EndTime = $end.ToString("yyyy-MM-dd HH:mm:ss")

            ExternalWallTime = [math]::Round(
                ($end - $start).TotalSeconds,
                3
            )

            LogFile = $logPath

        }

        # Replace old record for same task and algorithm.
        $results = @(
            $results | Where-Object {
                !(
                    $_.TaskId -eq $taskId -and
                    $_.Algorithm -eq $algorithm
                )
            }
        )

        $results += $newResult

        # Save after every run.
        $results |
            Export-Csv `
                -LiteralPath $ResultCsv `
                -NoTypeInformation `
                -Encoding UTF8

        Write-Host "Verdict: $verdict"
        Write-Host "Outcome: $outcome"
        Write-Host "Failure reason: $failureReason"
        Write-Host "Docker exit: $dockerExit"
        Write-Host "CPU time: $cpuTime"
        Write-Host "Analysis wall time: $wallTime"
        Write-Host "External wall time: $($newResult.ExternalWallTime)"
    }
}

# ==========================================================
# 11. Final summary
# ==========================================================

Write-Section "RUN SUMMARY"

Write-Host "Mode: $Mode"

Write-Host "Result CSV: $ResultCsv"

$currentResults = @(
    $results | Where-Object {
        $_.Mode -eq $Mode
    }
)

Write-Host "Result records: $($currentResults.Count)"

Write-Host ""
Write-Host "========== VERDICT DISTRIBUTION =========="

$currentResults |
    Group-Object Algorithm, Verdict |
    Select-Object Name, Count |
    Format-Table -AutoSize

Write-Host ""
Write-Host "========== OUTCOME DISTRIBUTION =========="

$currentResults |
    Group-Object Algorithm, Outcome |
    Select-Object Name, Count |
    Format-Table -AutoSize

Write-Host ""
Write-Host "========== EXPECTED RESULT DISTRIBUTION =========="

$currentResults |
    Group-Object Expected |
    Select-Object Name, Count |
    Format-Table -AutoSize

Write-Host ""
Write-Host "Experiment execution finished."

# ==========================================================
# 12. Resource configuration report
# ==========================================================

$resourceReport = @"
VSTTE 2016 - DeviceDriversLinux64
Mode: $Mode

Docker image: $Image
Docker CPU: $ContainerCPUs
Docker memory: $MemoryBytes bytes
Java Heap: $JavaHeap

CPAchecker CPU limit: $CpuLimit seconds
External wall limit: $WallLimit seconds

Original memory limit: 15000000000 bytes
Current memory limit: $MemoryBytes bytes

This is a resource-constrained Route B experiment.
Results must not be reported as an exact reproduction
under the original 15GB memory configuration.

Algorithms:
BMC
KInd
Predicate
Impact

Task count:
$($selectedTasks.Count)

Result CSV:
$ResultCsv
"@

$resourceReport |
    Set-Content `
        -LiteralPath (Join-Path $RunDir "resource_configuration.txt") `
        -Encoding UTF8

Write-Host ""
Write-Host "Resource report saved."
