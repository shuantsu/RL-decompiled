/* sub_140dc5610 @ 0x140dc5610
 * 34 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc561b sub_140dc2390
 *   0x140dc562c _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14229cb20 g_14229cb20 arg
 * interface:
 *   signature: ? sub_140dc5610(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dc5610 sub_140dc5610 (34 bytes)
void sub_140dc5610(uint32_t a1)
{
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_140dc2390(shadow_1, a1);
    _CxxThrowException(shadow_1, &g_14229cb20) /* likely */;
    __trap("bp");
}
