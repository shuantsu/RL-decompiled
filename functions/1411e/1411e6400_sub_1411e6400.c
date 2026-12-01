/* sub_1411e6400 @ 0x1411e6400
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e6405 __chkstk
 * tail calls:
 *   ASN1_item_ex_i2d
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f64e00 g_141f64e00 arg
 * interface:
 *   signature: void sub_1411e6400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e6400 sub_1411e6400 (29 bytes)
// likely: that there is no result (heuristic)
void sub_1411e6400(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    __chkstk();
    ASN1_item_ex_i2d(a1, a2, &g_141f64e00, a4, a5); return;
}
