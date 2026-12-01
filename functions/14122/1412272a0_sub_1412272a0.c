/* sub_1412272a0 @ 0x1412272a0
 * 29 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412272a5 __chkstk
 * tail calls:
 *   ossl_ec_key_new_method_int
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412272a0()  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412272a0 sub_1412272a0 (29 bytes)
// likely: the result (heuristic)
uint64_t sub_1412272a0(void)
{
    __chkstk();
    return ossl_ec_key_new_method_int(0, 0, 0);
}
