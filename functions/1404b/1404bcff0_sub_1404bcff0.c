/* sub_1404bcff0 @ 0x1404bcff0
 * 138 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bd00d (indirect)
 *   0x1404bd01d (indirect)
 *   0x1404bd029 sub_14054a2f0
 *   0x1404bd038 (indirect)
 *   0x1404bd04a sub_1404eef60
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404bcff0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404bcff0 sub_1404bcff0 (138 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_1404bcff0(uint32_t a1, void *a2, uint64_t a3)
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
    if ((uint32_t)sub_1404eef60((uint8_t)a1, a2, a3) /* likely */ == 0) {
        return 0;
    }
    return 1;
}
