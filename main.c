/* ============================================================
 *  STC89C52RC 工程（EIDE + Keil C51 工具链）
 *
 *  编译：F7
 *  烧录：Ctrl+Alt+D（终端提示 cycle power 时，给板子断电再上电）
 *
 *  ★ 重要：往本工程里新增 .c 文件后，一定要把它登记进工程，
 *    否则编译能过、链接会报下面这种错（L127 未定义符号）：
 *        *** ERROR L127: UNRESOLVED EXTERNAL SYMBOL
 *    登记方法（二选一）：
 *       1) 命令行：sync-51 "<工程名>"        ← 自动登记本目录所有 .c/.h
 *       2) EIDE 里右键 Source Group 1 → 添加文件
 * ============================================================ */

/* 烧录报 Protocol error、并且终端里显示 Target BSL version 是 7.2.x（新批次芯片）时：
 *   把 .eide\stc.flash.json 里的 "device": "stc89" 改成 "stc89a" 再烧。 */

#include <REGX52.H>

void main(void)
{
    while (1)
    {
       /* 在这里写你的代码 */
    }
}
