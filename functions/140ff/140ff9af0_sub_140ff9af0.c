/* sub_140ff9af0 @ 0x140ff9af0
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14105c4d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ff9af0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105c4d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ff9af0 sub_140ff9af0 (17 bytes)
// likely: that there is no result (heuristic)
void sub_140ff9af0(uint64_t a1, struct s_14105c4d0_0 *a2, void *a3, uint64_t a4)
{
    sub_14105c4d0(a2, a3, a4); return;
}
