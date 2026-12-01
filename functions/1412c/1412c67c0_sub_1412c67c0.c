/* sub_1412c67c0 @ 0x1412c67c0
 * 131 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c67db __chkstk
 *   0x1412c680d (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412c67c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412c67c0 sub_1412c67c0 (131 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_1412c67c0(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint64_t v1;

    __chkstk();
    if (a2 == 0) {
        return 1;
    }
    v1 = 0;
    for (;;) {
        if ((uint32_t)VCALL(a1, 26)(a1, *(uint64_u *)(a3 + (v1 << 3)), a4) /* likely */ == 0) break;
        v1 = v1 + 1;
        if (v1 >= a2) {
            return 1;
        }
    }
    return 0;
}
