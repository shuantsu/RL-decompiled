/* sub_14122e130 @ 0x14122e130
 * 50 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122e135 __chkstk
 *   0x14122e14b sub_1411ecc10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a454 g_14251a454 arg
 *   0x14251a45c g_14251a45c read 4
 * interface:
 *   signature: i32@rax sub_14122e130()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122e130 sub_14122e130 (50 bytes)
// likely: the result (heuristic)
int32_t sub_14122e130(void)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411ecc10(&g_14251a454, sub_14122e170);
    return (uint32_t)v1 != 0 ? *(uint32_u *)&g_14251a45c : 0;
}
