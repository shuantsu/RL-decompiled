/* sub_1403de530 @ 0x1403de530
 * 17 bytes, 1 blocks, 4 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403de53b void std::_Xlength_error(char const*) (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141b795e0 "deque<T> too long"
 * interface:
 *   signature: ? sub_1403de530()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403de530 sub_1403de530 (17 bytes)
void sub_1403de530(void)
{
    std__Xlength_error("deque<T> too long") /* likely */;
    __trap("bp");
}
