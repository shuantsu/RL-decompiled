/* sub_1400cfb40 @ 0x1400cfb40
 * 18 bytes, 1 blocks, 4 instructions; found by UnwindHint (High confidence); state ok
 * flags: noreturn
 * calls:
 *   0x1400cfb4b void std::_Xlength_error(char const*) (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x1420018cc "deque<T> too long"
 * interface:
 *   signature: ? sub_1400cfb40()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; noreturn; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400cfb40 sub_1400cfb40 (18 bytes)
void sub_1400cfb40(void)
{
    std__Xlength_error("deque<T> too long") /* likely */;
    __trap("ud");
}
