/* sub_140f7b6e0 @ 0x140f7b6e0
 * 32 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7b6e9 class_141b69600::class_141b69600 (5)
 *   0x140f7b6fa _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14229cb78 g_14229cb78 arg
 * interface:
 *   signature: ? sub_140f7b6e0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f7b6e0 sub_140f7b6e0 (32 bytes)
void sub_140f7b6e0(void)
{
    uint8_t local_28[40];

    class_141b69600__ctor_5((struct class_141b69600 *)local_28);
    _CxxThrowException(local_28, &g_14229cb78) /* likely */;
    __trap("bp");
}
