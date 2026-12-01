/* sub_140037701 @ 0x140037701
 * 13 bytes, 1 blocks, 5 instructions; found by SharedTail (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140037701()  [parameters proven; result undecided]
 *   summary: reads {rbx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140037701 sub_140037701 (13 bytes)
void sub_140037701(void)
{
    uint64_t rbx; // = rbx at entry
    uint8_t stack_arg_198700319_4; // in the caller's frame: entry sp + 1589602596

    stack_arg_198700319_4 = stack_arg_198700319_4 + (uint8_t)(rbx >> 8);
    __trap("bp");
}
