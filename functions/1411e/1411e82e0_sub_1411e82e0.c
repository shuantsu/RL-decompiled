/* sub_1411e82e0 @ 0x1411e82e0
 * 43 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e82e5 __chkstk
 * tail calls:
 *   x509_sig_info_init
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411e82e0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1411e82e0 sub_1411e82e0 (43 bytes)
// likely: that there is no result (heuristic)
void sub_1411e82e0(void *a1)
{
    __chkstk();
    x509_sig_info_init(a1 + 168, a1 + 128, a1 + 144) /* likely */; return;
}
