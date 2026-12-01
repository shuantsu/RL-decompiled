/* sub_140b853d0 @ 0x140b853d0
 * 75 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b853ee (indirect)
 *   0x140b853fe (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b853d0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140b853d0 sub_140b853d0 (75 bytes)
// likely: the result (heuristic)
int32_t sub_140b853d0(uint32_t a1, void *a2)
{
    if (a1 <= 12 && ((uint32_t)8031 >> (a1 & 0x1f)) & 1) {
        if ((uint32_t)VCALL(a2, 28)(a2) /* likely */ == 0) {
            if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
