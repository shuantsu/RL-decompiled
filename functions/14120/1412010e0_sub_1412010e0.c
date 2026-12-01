/* sub_1412010e0 @ 0x1412010e0
 * 78 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412010e5 __chkstk
 *   0x1412010f6 sub_1411ecb40
 *   0x141201108 sub_1411ecb40
 *   0x141201118 sub_1411ecaa0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a148 g_14251a148 arg
 *   0x14251a14c g_14251a14c arg
 * interface:
 *   signature: i32@rax sub_1412010e0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412010e0 sub_1412010e0 (78 bytes)
// likely: the result (heuristic)
int32_t sub_1412010e0(void)
{
    __chkstk();
    if ((uint32_t)sub_1411ecb40(&g_14251a148, 0) /* likely */ != 0) {
        if ((uint32_t)sub_1411ecb40(&g_14251a14c, 0) /* likely */ != 0) {
            return 1;
        }
        sub_1411ecaa0(&g_14251a148);
    }
    return 0;
}
