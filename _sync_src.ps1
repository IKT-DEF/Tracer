# ==== 登记源文件（由「登记源文件.cmd」双击调用）====
# 作用：把本文件夹里所有 .c/.h/.s 登记进 EIDE 工程
# 适用：新增了 .c 文件后，链接报 L127 UNRESOLVED EXTERNAL 时

$here = $PSScriptRoot
$yml  = Join-Path $here '.eide\eide.yml'

if (-not (Test-Path $yml)) {
    Write-Host '找不到 .eide\eide.yml —— 这不是 EIDE 工程文件夹' -ForegroundColor Red
    exit 1
}

$utf8 = New-Object System.Text.UTF8Encoding($false)
$skip = @('.eide', '.vscode', 'build', '_keil_inc', 'Listings', 'Objects', '.git')

$files = Get-ChildItem $here -Recurse -File -ErrorAction SilentlyContinue |
    Where-Object { $_.Extension -match '^\.(c|h|s|a51|asm)$' } |
    Where-Object {
        $rel = $_.FullName.Substring($here.Length + 1)
        -not ($skip | Where-Object { $rel -like "$_\*" -or $rel -like "*\$_\*" })
    } |
    ForEach-Object { $_.FullName.Substring($here.Length + 1).Replace('\', '/') } |
    Sort-Object

if (@($files).Count -eq 0) {
    Write-Host '本文件夹里没有 .c/.h 文件' -ForegroundColor Red
    exit 1
}

$filesYaml = (@($files) | ForEach-Object { "            - path: $_" }) -join "`n"

$text = [System.IO.File]::ReadAllText($yml, $utf8)
$pattern = '(?s)(?<=    - name: [^\n]*\n)      files:.*?\n      folders: \[\]'
if ($text -match $pattern) {
    $new = "      files:`n$filesYaml`n      folders: []"
    $text = [regex]::Replace($text, $pattern, { param($m) $new })
    Copy-Item $yml "$yml.bak" -Force
    [System.IO.File]::WriteAllText($yml, $text, $utf8)

    Write-Host ''
    Write-Host "  已登记 $(@($files).Count) 个源文件：" -ForegroundColor Green
    @($files) | ForEach-Object { Write-Host "    - $_" }
    Write-Host ''
    Write-Host '  在 EIDE 里重载窗口后按 F7 编译' -ForegroundColor Cyan
} else {
    Write-Host '  eide.yml 结构不认识（可能是老格式工程），未修改' -ForegroundColor Yellow
}
