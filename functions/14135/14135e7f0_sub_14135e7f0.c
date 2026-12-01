/* sub_14135e7f0 @ 0x14135e7f0
 * 8 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14135e800
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14135e7f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135e800_1; /* likely: accessed elsewhere (types.h) */

struct s_14135e800_0; /* likely: accessed elsewhere (types.h) */

// 0x14135e7f0 sub_14135e7f0 (8 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14135e7f0(void *a1, struct s_14135e800_1 *a2, uint64_t a3)
{
    sub_14135e800(*(uint64_u *)a1, a2, a3) /* likely */; return;
}
