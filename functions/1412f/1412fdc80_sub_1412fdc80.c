/* sub_1412fdc80 @ 0x1412fdc80
 * 155 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fdc8c __chkstk
 *   0x1412fdca4 sub_14122e040
 *   0x1412fdccd (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a170 "TLS-GROUP"
 * globals:
 *   0x141fdaa00 g_141fdaa00 addr
 * interface:
 *   signature: i32@rax sub_1412fdc80(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412fdc80 sub_1412fdc80 (155 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_1412fdc80(uint64_t a1, uint64_t a2, fn_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    uint32_t v3;

    __chkstk();
    if ((uint32_t)sub_14122e040() != 0) {
        return 0;
    }
    v1 = (uint64_t)&g_141fdaa00;
    v2 = 0;
    for (;;) {
        if ((uint32_t)a3(v1, a4) /* likely */ == 0) {
            v3 = 0;
            break;
        }
        v2 = v2 + 400;
        if (v2 >= 0x4e20) {
            v3 = 1;
            break;
        }
        v1 = v1 + 400;
    }
    return v3;
}
