/* sub_141231e10 @ 0x141231e10
 * 46 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141231e15 __chkstk
 *   0x141231e2b sub_1411ecb40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14239db80 g_14239db80 arg
 * interface:
 *   signature: i8@rax sub_141231e10()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141231e10 sub_141231e10 (46 bytes)
// likely: the result (heuristic)
int8_t sub_141231e10(void)
{
    bool v1;

    __chkstk();
    v1 = (uint32_t)sub_1411ecb40(&g_14239db80, sub_141231a30) /* likely */ != 0;
    return v1;
}
