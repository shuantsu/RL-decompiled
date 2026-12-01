/* sub_14122e0e0 @ 0x14122e0e0
 * 66 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122e0e5 __chkstk
 *   0x14122e102 _free_locale (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a448 g_14251a448 read|write 8
 *   0x14251a450 g_14251a450 read 4
 *   0x14251a460 g_14251a460 write 4
 * interface:
 *   signature: i64@rax sub_14122e0e0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122e0e0 sub_14122e0e0 (66 bytes)
// likely: the result (heuristic)
uint64_t sub_14122e0e0(void)
{
    uint64_t v1, v2;

    __chkstk();
    if (*(uint32_u *)&g_14251a450 == 0) {
        v1 = 40;
    } else {
        v2 = *(uint64_u *)&g_14251a448;
        if (v2 == 0) {
            v1 = 40;
        } else {
            v1 = _free_locale(v2) /* likely */;
            *(uint64_u *)&g_14251a448 = 0;
        }
    }
    *(uint32_u *)&g_14251a460 = 1;
    return v1;
}
