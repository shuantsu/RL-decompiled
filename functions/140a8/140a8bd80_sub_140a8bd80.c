/* sub_140a8bd80 @ 0x140a8bd80
 * 18 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405674f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141d2d298 u"ScreenToWorldMatrix"
 * interface:
 *   signature: void sub_140a8bd80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140572440_0; /* likely: accessed elsewhere (types.h) */

// 0x140a8bd80 sub_140a8bd80 (18 bytes)
// likely: that there is no result (heuristic)
void sub_140a8bd80(void *a1, struct s_140572440_0 *a2)
{
    sub_1405674f0(a1, a2, u"ScreenToWorldMatrix"); return;
}
