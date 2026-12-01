/* sub_140141de0 @ 0x140141de0
 * 58 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_142006020::vf24; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140141e02 sub_1400feb60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140141de0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140141de0 sub_140141de0 (58 bytes)
// likely: that there is no result (heuristic)
void sub_140141de0(uint64_t a1, void *a2)
{
    uint128_t xmm6; // = xmm6 at entry

    *(uint128_u *)(a2 + 288) = xmm6;
    sub_1400feb60(a2 + 144);
    return;
}
