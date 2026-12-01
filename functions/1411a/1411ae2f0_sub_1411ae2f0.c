/* sub_1411ae2f0 @ 0x1411ae2f0
 * 237 bytes, 1 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ae2f7 __chkstk
 *   0x1411ae312 sub_1411ad100
 *   0x1411ae32a sub_1411ad100
 *   0x1411ae342 sub_1411ad100
 *   0x1411ae35a sub_1411ad100
 *   0x1411ae372 sub_1411ad100
 *   0x1411ae38a sub_1411ad100
 *   0x1411ae3a2 sub_1411ad100
 *   0x1411ae3ba sub_1411ad100
 *   0x1411ae3d2 sub_1411ad100
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411ae2f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ad100_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ae2f0 sub_1411ae2f0 (237 bytes)
// likely: that there is no result (heuristic)
void sub_1411ae2f0(struct s_1411ad100_0 *a1)
{
    __chkstk();
    sub_1411ad100(a1, 0, 0, 0, 0);
    sub_1411ad100(a1, 0, 0, 0, 1);
    sub_1411ad100(a1, 0, 0, 0, 2);
    sub_1411ad100(a1, 0, 0, 0, 3);
    sub_1411ad100(a1, 0, 0, 0, 4);
    sub_1411ad100(a1, 0, 0, 0, 5);
    sub_1411ad100(a1, 0, 0, 0, 6);
    sub_1411ad100(a1, 0, 0, 0, 7);
    sub_1411ad100(a1, 0, 0, 0, 8);
    return;
}
