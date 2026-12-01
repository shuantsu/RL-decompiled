/* sub_140141c80 @ 0x140141c80
 * 37 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of class_142006020::vf24; the exception handler calls it with that function's frame in rdx
 * flags: noreturn
 * calls:
 *   0x140141c9e __std_terminate (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_140141c80(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; noreturn; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140141c80 sub_140141c80 (37 bytes)
void sub_140141c80(uint64_t a1, void *a2)
{
    uint128_t xmm6; // = xmm6 at entry

    *(uint128_u *)(a2 + 288) = xmm6;
    __std_terminate() /* likely */;
    __trap("ud");
}
