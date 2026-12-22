# ==== 修复烧录配置（由「修复烧录.cmd」双击调用）====
# 作用：把 uploader 改成 stcgal、补上 Atmel 包含目录、生成 stc.flash.json
# 适用：从别处导入的工程、或烧录键点了没反应时

$here = $PSScriptRoot
$yml  = Join-Path $here '.eide\eide.yml'

if (-not (Test-Path $yml)) {
    Write-Host '找不到 .eide\eide.yml —— 这不是 EIDE 工程文件夹' -ForegroundColor Red
    exit 1
}

$utf8  = New-Object System.Text.UTF8Encoding($false)
$lines = [System.IO.File]::ReadAllLines($yml, $utf8)
$iUp = -1; $iCfg = -1; $iInc = -1
for ($i = 0; $i -lt $lines.Count; $i++) {
    if ($lines[$i] -match '^(\s*)uploader:')        { $iUp  = $i }
    if ($lines[$i] -match '^(\s*)uploadConfigMap:') { $iCfg = $i }
    if ($lines[$i] -match '^(\s*)incList:')         { $iInc = $i }
}

Copy-Item $yml "$yml.bak" -Force
$changed = $false

# 1) uploadConfigMap 块 + uploader
if ($iCfg -ge 0) {
    $ind = [regex]::Match($lines[$iCfg], '^(\s*)').Groups[1].Value
    $block = @(
        ($ind + 'uploadConfigMap:'),
        ($ind + '  stcgal:'),
        ($ind + '    bin: ""'),
        ($ind + '    eepromImgPath: "null"'),
        ($ind + '    extraOptions: ""'),
        ($ind + '    options: .eide/stc.flash.json'),
        ($ind + 'uploader: stcgal')
    )
    $before = @(); if ($iCfg -gt 0) { $before = @($lines[0..($iCfg - 1)]) }
    $after  = @(); if ($iUp -ge 0 -and $iUp -lt ($lines.Count - 1)) { $after = @($lines[($iUp + 1)..($lines.Count - 1)]) }
    $lines = @($before) + $block + @($after)
    $changed = $true
}

# 2) 包含目录加 Atmel
if (($lines -join "`n") -notmatch 'C51/INC/Atmel' -and $iInc -ge 0) {
    $ind = [regex]::Match($lines[$iInc], '^(\s*)').Groups[1].Value
    $head = @($lines[0..$iInc])
    $tail = @(); if ($iInc -lt ($lines.Count - 1)) { $tail = @($lines[($iInc + 1)..($lines.Count - 1)]) }
    if ($head[$head.Count - 1].Trim() -eq 'incList: []') { $head[$head.Count - 1] = $ind + 'incList:' }
    $lines = @($head) + @($ind + '  - C:/Keil_v5/C51/INC/Atmel') + @($tail)
    $changed = $true
}

if ($changed) { [System.IO.File]::WriteAllLines($yml, $lines, $utf8) }

# 3) 烧录参数文件
$flash = Join-Path $here '.eide\stc.flash.json'
if (-not (Test-Path $flash)) {
    [System.IO.File]::WriteAllText($flash, "{`n    `"device`": `"stc89`",`n    `"port`": `"COM11`"`n}`n", $utf8)
}

# 4) 校验
$py = 'C:\Users\15154\.eide\bin\python36\python3.exe'
$ok = $true
if (Test-Path $py) {
    & $py -c "import yaml; yaml.safe_load(open(r'$yml',encoding='utf-8'))" 2>$null
    $ok = ($LASTEXITCODE -eq 0)
}
$u = ((Select-String -Path $yml -Pattern '^\s*uploader:').Line -replace '.*uploader:\s*', '').Trim()

Write-Host ''
if ($ok -and $u -eq 'stcgal') {
    Write-Host "  烧录配置已就绪: uploader = stcgal, 串口 = $(if (Test-Path $flash) { ((Get-Content $flash -Raw) -match '"port":\s*"([^"]+)"' | Out-Null); $Matches[1] } else { '未知' })" -ForegroundColor Green
    Write-Host ''
    Write-Host '  在 EIDE 里重载窗口后，状态栏应显示 eide.flasher: stcgal' -ForegroundColor Cyan
} else {
    Write-Host '  修复失败：配置可能不合法，原文件已备份为 eide.yml.bak' -ForegroundColor Red
}
