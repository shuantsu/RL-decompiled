/* sub_1402c4ef0 @ 0x1402c4ef0
 * 43 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402c4f11 sub_1402aab60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1402c4ef0(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402c4ef0 sub_1402c4ef0 (43 bytes)
// likely: that there is no result (heuristic)
void sub_1402c4ef0(void *a1, uint128_t a2, void *a3)
{
    sub_1402aab60(a1 + 16, a1 + 352, a1 + 368, a2, a3);
    return;
}
