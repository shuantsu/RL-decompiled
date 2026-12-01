/* sub_14131b780 @ 0x14131b780
 * 39 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131b785 __chkstk
 *   0x14131b79d sub_14131bf90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_14131b780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131bf90_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14131bf90_0; /* likely: accessed elsewhere (types.h) */

// 0x14131b780 sub_14131b780 (39 bytes)
// likely: that there is no result (heuristic)
void sub_14131b780(struct s_14131bf90_0 *a1, void *a2)
{
    __chkstk();
    sub_14131bf90(a1, a2, 448, 224, 56);
    return;
}
