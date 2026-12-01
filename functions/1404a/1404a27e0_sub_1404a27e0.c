/* sub_1404a27e0 @ 0x1404a27e0
 * 151 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a27f5 (indirect)
 *   0x1404a2805 (indirect)
 *   0x1404a2811 sub_14054a2f0
 *   0x1404a2820 (indirect)
 *   0x1404a2830 (indirect)
 *   0x1404a2840 (indirect)
 *   0x1404a2850 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404a27e0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404a27e0 sub_1404a27e0 (151 bytes)
// likely: the result (heuristic)
int32_t sub_1404a27e0(uint32_t a1, void *a2)
{
    if ((uint32_t)VCALL(a2, 42)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 25)(a2) /* likely */ == 0) {
            if ((uint32_t)sub_14054a2f0(a1) == 0) {
                return 0;
            }
            if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
                return 0;
            }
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
