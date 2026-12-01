/* sub_140654eb0 @ 0x140654eb0
 * 27 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140654ebf (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140654eb0(i64 a0@rcx, i64 a1@rdx)  [parameters likely, at least these (an indirect call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140654eb0 sub_140654eb0 (27 bytes)
// likely: the result (heuristic)
uint64_t sub_140654eb0(void *a1, uint64_t a2)
{
    uint64_t r8; // = r8 at entry

    VCALL(a1, 2)(a1, a2, r8, 0) /* likely */;
    return a2;
}
