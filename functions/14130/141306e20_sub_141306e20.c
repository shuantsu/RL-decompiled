/* sub_141306e20 @ 0x141306e20
 * 73 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141306e27 __chkstk
 *   0x141306e32 sub_141343550
 *   0x141306e5e sub_141342a30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141306e20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141306e20 sub_141306e20 (73 bytes)
// likely: that there is no result (heuristic)
void sub_141306e20(uint64_t a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_141343550();
    sub_141342a30(a1, 2, 128, 64, 64, 16, v1);
    return;
}
