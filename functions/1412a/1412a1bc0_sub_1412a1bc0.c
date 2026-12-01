/* sub_1412a1bc0 @ 0x1412a1bc0
 * 114 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a1bd6 __chkstk
 *   0x1412a1bf7 sub_14122e040
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fb9890 g_141fb9890 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1412a1bc0()  [parameters at least these (code the analysis does not follow may also read rcx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412a1bc0 sub_1412a1bc0 (114 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1412a1bc0(void)
{
    uint64_t v1, v2;
    void *v3;

    __chkstk();
    v1 = 0;
    v2 = 0;
    for (;;) {
        if ((uint32_t)sub_14122e040() == 0) {
            v3 = (void *)g_141fb9890 + v2 * 40;
            break;
        }
        v1 = v1 + 40;
        if (v1 >= 560) {
            v3 = NULL;
            break;
        }
        v2 = v2 + 1;
    }
    return v3;
}
