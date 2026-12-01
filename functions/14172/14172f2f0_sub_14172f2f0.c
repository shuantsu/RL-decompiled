/* sub_14172f2f0 @ 0x14172f2f0
 * 16 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1419b6040
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a98a0 g_1423a98a0 read 8
 * interface:
 *   signature: void sub_14172f2f0(i64 a0@rcx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14172f2f0 sub_14172f2f0 (16 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_14172f2f0(uint64_t a1)
{
    ((fn_t)*(uint64_u *)&g_1423a98a0)(a1, 0) /* likely */; return;
}
