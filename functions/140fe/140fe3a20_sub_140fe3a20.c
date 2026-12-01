/* sub_140fe3a20 @ 0x140fe3a20
 * 56 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fe3a4d sub_141050460
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fe3a20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141050460_0; /* likely: accessed elsewhere (types.h) */

// 0x140fe3a20 sub_140fe3a20 (56 bytes)
// likely: the result (heuristic)
int32_t sub_140fe3a20(uint64_t a1, struct s_141050460_0 *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    return sub_141050460(a2, a3, a4, a5, a6, a7);
}
