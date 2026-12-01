/* sub_141307250 @ 0x141307250
 * 77 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141307257 __chkstk
 *   0x141307262 sub_1413435d0
 *   0x141307292 sub_141342a30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141307250(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141307250 sub_141307250 (77 bytes)
// likely: that there is no result (heuristic)
void sub_141307250(uint64_t a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1413435d0();
    sub_141342a30(a1, 0x10002, 192, 64, 0, 18, v1);
    return;
}
