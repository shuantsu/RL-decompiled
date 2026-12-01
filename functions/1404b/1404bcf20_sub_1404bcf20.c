/* sub_1404bcf20 @ 0x1404bcf20
 * 127 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bcf3d (indirect)
 *   0x1404bcf4d (indirect)
 *   0x1404bcf5f sub_1404eef60
 *   0x1404bcf6e (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1404bcf20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404bcf20 sub_1404bcf20 (127 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_1404bcf20(uint64_t a1, void *a2, uint64_t a3)
{
    if ((uint32_t)VCALL(a2, 45)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
            return 0;
        }
    }
    if ((uint32_t)sub_1404eef60((uint8_t)a1, a2, a3) /* likely */ == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 42)(a2) /* likely */ != 0) {
        return 0;
    }
    return 1;
}
