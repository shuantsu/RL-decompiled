/* sub_141012990 @ 0x141012990
 * 14 bytes, 1 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141010320
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141012990(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141010320_2; /* likely: accessed elsewhere (types.h) */

// 0x141012990 sub_141012990 (14 bytes)
// likely: that there is no result (heuristic)
void sub_141012990(void *a1, struct s_141010320_2 *a2)
{
    sub_141010320(a1 + 88, 0, a2); return;
}
