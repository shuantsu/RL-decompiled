/* sub_141806ce0 @ 0x141806ce0
 * 36 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141806cea sub_141807410
 *   0x141806cf6 sub_141874f00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141806ce0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141806ce0 sub_141806ce0 (36 bytes)
// likely: the result (heuristic)
void *sub_141806ce0(void *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)sub_141807410(a1 + 32, a2, a3, a4);
    sub_1418097d0(v1 + 16);
    return v1;
}
