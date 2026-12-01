/* sub_1415fea40 @ 0x1415fea40
 * 8 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1415fddf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415fea40(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fddf0_0; /* likely: accessed elsewhere (types.h) */

// 0x1415fea40 sub_1415fea40 (8 bytes)
// likely: that there is no result (heuristic)
void sub_1415fea40(struct s_1415fddf0_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_1415fddf0(a1, a3); return;
}
