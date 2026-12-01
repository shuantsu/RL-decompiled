/* sub_14120cff0 @ 0x14120cff0
 * 81 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120cff5 __chkstk
 *   0x14120d006 sub_1411ecb40
 *   0x14120d016 sub_14120ced0
 *   0x14120d01f sub_14122e130
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a1b0 g_14251a1b0 arg
 *   0x14251a37c g_14251a37c arg
 *   0x14251a380 g_14251a380 write 4
 * interface:
 *   signature: void sub_14120cff0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14120cff0 sub_14120cff0 (81 bytes)
// likely: that there is no result (heuristic)
void sub_14120cff0(void)
{
    uint64_t v1;

    __chkstk();
    if ((uint32_t)sub_1411ecb40(&g_14251a37c, 0) /* likely */ != 0) {
        if ((uint32_t)sub_14120ced0(&g_14251a1b0) != 0) {
            v1 = sub_14122e130();
            *(uint32_u *)&g_14251a380 = 1;
            if ((uint32_t)v1 != 0) {
                return;
            }
        }
    }
    *(uint32_u *)&g_14251a380 = 0;
    return;
}
