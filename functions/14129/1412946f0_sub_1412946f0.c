/* sub_1412946f0 @ 0x1412946f0
 * 50 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412946f5 __chkstk
 *   0x141294702 sub_1411e8f10
 *   0x141294713 sub_1411e8be0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141fb0d50 g_141fb0d50 arg
 * interface:
 *   signature: i32@rax sub_1412946f0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412946f0 sub_1412946f0 (50 bytes)
// likely: the result (heuristic)
int32_t sub_1412946f0(void)
{
    __chkstk();
    if (sub_1411e8f10(0x12000066) == 0) {
        sub_1411e8be0(&g_141fb0d50);
    }
    return 1;
}
