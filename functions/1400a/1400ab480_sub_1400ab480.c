/* sub_1400ab480 @ 0x1400ab480
 * 77 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400a9060; the exception handler calls it with that function's frame in rdx
 * flags: noreturn
 * calls:
 *   0x1400ab4c6 __std_terminate (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_1400ab480(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; noreturn; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400ab480 sub_1400ab480 (77 bytes)
void sub_1400ab480(uint64_t a1, void *a2)
{
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm6; // = xmm6 at entry

    *(uint128_u *)(a2 + 1136) = xmm10;
    *(uint128_u *)(a2 + 1120) = xmm9;
    *(uint128_u *)(a2 + 1104) = xmm8;
    *(uint128_u *)(a2 + 1088) = xmm7;
    *(uint128_u *)(a2 + 1072) = xmm6;
    __std_terminate() /* likely */;
    __trap("ud");
}
