/* sub_1404a2750 @ 0x1404a2750
 * 108 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a275f (indirect)
 *   0x1404a276f (indirect)
 *   0x1404a277f (indirect)
 *   0x1404a278f (indirect)
 *   0x1404a279f (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404a2750(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404a2750 sub_1404a2750 (108 bytes)
// likely: the result (heuristic)
int32_t sub_1404a2750(uint64_t a1, void *a2)
{
    if ((uint32_t)VCALL(a2, 43)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
            return 0;
        }
    }
    if ((uint32_t)VCALL(a2, 26)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 30)(a2) /* likely */ == 0) {
            if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
                return 0;
            }
        }
    }
    return 1;
}
