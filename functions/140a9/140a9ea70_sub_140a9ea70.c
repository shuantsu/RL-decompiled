/* sub_140a9ea70 @ 0x140a9ea70
 * 74 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9ea7f (indirect)
 *   0x140a9ea8f (indirect)
 *   0x140a9ea9f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140a9ea70(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a9ea70 sub_140a9ea70 (74 bytes)
// likely: the result (heuristic)
uint64_t sub_140a9ea70(uint64_t a1, void *a2)
{
    uint64_t v1;

    if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 52)(a2) /* likely */ == 0) {
            v1 = VCALL(a2, 58)(a2) /* likely */;
            if ((uint32_t)v1 == 0) {
                return v1;
            }
        }
    }
    return 1;
}
