/* sub_1411c04d0 @ 0x1411c04d0
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c04d5 __chkstk
 * tail calls:
 *   sub_1411c2870
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411c04d0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c2870_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c04d0 sub_1411c04d0 (22 bytes)
// likely: that there is no result (heuristic)
void sub_1411c04d0(struct s_1411c2870_0 *a1)
{
    __chkstk();
    sub_1411c2870(a1); return;
}
