/* sub_140a9eac0 @ 0x140a9eac0
 * 105 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9ead5 (indirect)
 *   0x140a9eae5 (indirect)
 *   0x140a9eaf5 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a9eac0(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a9eac0 sub_140a9eac0 (105 bytes)
// likely: the result (heuristic)
int32_t sub_140a9eac0(uint32_t a1, void *a2)
{
    if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 52)(a2) /* likely */ == 0) {
            if ((uint32_t)VCALL(a2, 58)(a2) /* likely */ == 0) {
                return 0;
            }
        }
    }
    if (a1 == 4 || a1 - 8 < 5) {
        return 1;
    }
    return 0;
}
