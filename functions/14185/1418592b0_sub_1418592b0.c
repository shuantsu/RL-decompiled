/* sub_1418592b0 @ 0x1418592b0
 * 35 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418592b9 sub_1418f4be0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418592b0(i32 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418592b0 sub_1418592b0 (35 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1418592b0(uint32_t a1, uint64_t a2)
{
    void *v1;

    v1 = (void *)sub_1418f4be0(a1);
    return VCALL(v1, 40)(v1, a2) /* likely */;
}
