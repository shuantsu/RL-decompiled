/* sub_140ff9aa0 @ 0x140ff9aa0
 * 36 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14105c970
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ff9aa0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105c970_0; /* likely: accessed elsewhere (types.h) */

// 0x140ff9aa0 sub_140ff9aa0 (36 bytes)
// likely: that there is no result (heuristic)
void sub_140ff9aa0(uint64_t a1, struct s_14105c970_0 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    sub_14105c970(a2, a3, a4, a5, a6); return;
}
