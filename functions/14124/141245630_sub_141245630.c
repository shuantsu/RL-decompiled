/* sub_141245630 @ 0x141245630
 * 106 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141245645 __chkstk
 *   0x141245670 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f6497c g_141f6497c arg
 * interface:
 *   signature: i32@rax sub_141245630(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141245630 sub_141245630 (106 bytes)
// likely: the result (heuristic)
int32_t sub_141245630(fn_t a1, uint64_t a2, int32_t a3)
{
    uint32_t v1;
    int32_t v2;

    __chkstk();
    if (a3 < 1) {
        return 1;
    }
    v1 = 0;
    for (;;) {
        if ((uint32_t)a1(a2, &g_141f6497c, 1) /* likely */ == 0) break;
        v2 = v1 + 1;
        if (v2 >= a3) {
            return 1;
        }
        v1 = v2;
    }
    return 0;
}
