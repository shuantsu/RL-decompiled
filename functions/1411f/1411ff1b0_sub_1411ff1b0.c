/* sub_1411ff1b0 @ 0x1411ff1b0
 * 32 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ff1b5 __chkstk
 * tail calls:
 *   ASN1_item_dup
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f81878 g_141f81878 arg
 * interface:
 *   signature: i64@rax sub_1411ff1b0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ff1b0 sub_1411ff1b0 (32 bytes)
// likely: the result (heuristic)
uint64_t sub_1411ff1b0(void *a1)
{
    __chkstk();
    return ASN1_item_dup(&g_141f81878, a1);
}
