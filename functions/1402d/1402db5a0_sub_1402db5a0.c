/* sub_1402db5a0 @ 0x1402db5a0
 * 27 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402db5b5 _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14229c730 g_14229c730 arg
 * interface:
 *   signature: ? sub_1402db5a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402db5a0 sub_1402db5a0 (27 bytes)
void sub_1402db5a0(uint64_t a1, uint64_t a2)
{
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    _CxxThrowException(&shadow_1, &g_14229c730) /* likely */;
    __trap("bp");
}
