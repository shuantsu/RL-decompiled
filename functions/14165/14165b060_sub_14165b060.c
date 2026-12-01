/* sub_14165b060 @ 0x14165b060
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14165ad40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142026430 g_142026430 arg
 * interface:
 *   signature: void sub_14165b060(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165ad40_0; /* likely: accessed elsewhere (types.h) */

struct s_14165ad40_1; /* likely: accessed elsewhere (types.h) */

// 0x14165b060 sub_14165b060 (12 bytes)
// likely: that there is no result (heuristic)
void sub_14165b060(struct s_14165ad40_0 *a1, struct s_14165ad40_1 *a2)
{
    sub_14165ad40(a1, a2, &g_142026430); return;
}
