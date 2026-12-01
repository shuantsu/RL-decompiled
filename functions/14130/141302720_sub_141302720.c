/* sub_141302720 @ 0x141302720
 * 54 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141302725 __chkstk
 *   0x14130274c ossl_cipher_generic_get_params
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_141302720(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141302720 sub_141302720 (54 bytes)
// likely: that there is no result (heuristic)
void sub_141302720(void *a1)
{
    __chkstk();
    ossl_cipher_generic_get_params(a1, 0x10003, 3, 128, 128, 96);
    return;
}
