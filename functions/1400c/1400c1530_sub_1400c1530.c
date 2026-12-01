/* sub_1400c1530 @ 0x1400c1530
 * 35 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * flags: noreturn
 * calls:
 *   0x1400c153d class_141ffeeb0::class_141ffeeb0 (6)
 *   0x1400c154c _CxxThrowException (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422023e8 g_1422023e8 arg
 * interface:
 *   signature: ? sub_1400c1530()  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; noreturn; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400c1530 sub_1400c1530 (35 bytes)
void sub_1400c1530(void)
{
    uint8_t local_48[64];

    class_141ffeeb0__ctor_6((struct class_141ffeeb0 *)local_48);
    _CxxThrowException(local_48, &g_1422023e8) /* likely */;
    __trap("ud");
}
