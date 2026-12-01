/* sub_140ff9ae0 @ 0x140ff9ae0
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14105d120
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140ff9ae0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14105d120_0; /* likely: accessed elsewhere (types.h) */

// 0x140ff9ae0 sub_140ff9ae0 (8 bytes)
// likely: that there is no result (heuristic)
void sub_140ff9ae0(uint64_t a1, struct s_14105d120_0 *a2)
{
    sub_14105d120(a2); return;
}
