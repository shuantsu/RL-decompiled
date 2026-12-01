/* sub_141806f20 @ 0x141806f20
 * 36 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141806f2a sub_141807510
 *   0x141806f36 sub_14187da10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141806f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141806f20 sub_141806f20 (36 bytes)
// likely: the result (heuristic)
void *sub_141806f20(void *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)sub_141807510(a1 + 128, a2, a3, a4);
    sub_14187da10(v1 + 16);
    return v1;
}
