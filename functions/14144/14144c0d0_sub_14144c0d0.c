/* sub_14144c0d0 @ 0x14144c0d0
 * 15 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14144c680
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14144c0d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144c680_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14144c680_0; /* likely: accessed elsewhere (types.h) */

// 0x14144c0d0 sub_14144c0d0 (15 bytes)
// likely: that there is no result (heuristic)
void sub_14144c0d0(struct s_14144c680_0 *a1, void *a2)
{
    sub_14144c680(a1, a2, 2, 130) /* likely */; return;
}
