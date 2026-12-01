/* sub_1412ff300 @ 0x1412ff300
 * 35 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ff305 __chkstk
 * tail calls:
 *   ossl_digest_default_get_params
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412ff300(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412ff300 sub_1412ff300 (35 bytes)
// likely: that there is no result (heuristic)
void sub_1412ff300(void *a1)
{
    __chkstk();
    ossl_digest_default_get_params(a1, 168, 16, 1); return;
}
