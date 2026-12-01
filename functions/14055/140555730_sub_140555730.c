/* sub_140555730 @ 0x140555730
 * 58 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14055573f (indirect)
 *   0x14055574f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140555730(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140555730 sub_140555730 (58 bytes)
// likely: the result (heuristic)
uint64_t sub_140555730(uint64_t a1, void *a2)
{
    uint64_t v1;

    if ((uint32_t)VCALL(a2, 44)(a2) /* likely */ == 0) {
        v1 = VCALL(a2, 21)(a2) /* likely */;
        if ((uint32_t)v1 == 0) {
            return v1;
        }
    }
    return 1;
}
