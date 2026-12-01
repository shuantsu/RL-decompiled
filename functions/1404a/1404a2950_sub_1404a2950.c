/* sub_1404a2950 @ 0x1404a2950
 * 92 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a295f (indirect)
 *   0x1404a296f (indirect)
 *   0x1404a297f (indirect)
 *   0x1404a298f (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404a2950(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404a2950 sub_1404a2950 (92 bytes)
// likely: the result (heuristic)
int32_t sub_1404a2950(uint64_t a1, void *a2)
{
    if ((uint32_t)VCALL(a2, 26)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 30)(a2) /* likely */ == 0) {
            if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
                return 0;
            }
        }
    }
    if ((uint32_t)VCALL(a2, 42)(a2) /* likely */ != 0) {
        return 0;
    }
    return 1;
}
