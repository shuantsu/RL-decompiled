/* sub_140092370 @ 0x140092370
 * 18 bytes, 1 blocks, 4 instructions; found by UnwindHint (High confidence); state ok
 * flags: noreturn
 * calls:
 *   0x14009237b void std::_Xout_of_range(char const*) (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fff72a "invalid string position"
 * interface:
 *   signature: ? sub_140092370()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; noreturn; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140092370 sub_140092370 (18 bytes)
void sub_140092370(void)
{
    std__Xout_of_range("invalid string position") /* likely */;
    __trap("ud");
}
