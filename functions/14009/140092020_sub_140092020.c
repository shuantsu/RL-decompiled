/* sub_140092020 @ 0x140092020
 * 91 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140092027 void (* std::set_new_handler(void (*)(void)))(void) (import)
 *   0x140092037 void (* std::set_new_handler(void (*)(void)))(void) (import)
 *   0x140092074 _CxxThrowException (import)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff71b "bad allocation"
 * globals:
 *   0x141b69600 g_141b69600 stored
 *   0x1421fd870 g_1421fd870 arg
 * interface:
 *   signature: void sub_140092020()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140092020 sub_140092020 (91 bytes)
// likely: that there is no result (heuristic)
void sub_140092020(void)
{
    uint64_t v1;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = std__set_new_handler(0) /* likely */;
    if (v1 == 0) {
        local_10 = 0;
        local_18 = (uint64_t)"bad allocation";
        local_20 = (uint64_t)&g_141b69600;
        _CxxThrowException(&local_20, &g_1421fd870) /* likely */;
        __trap("ud");
    }
    std__set_new_handler(v1) /* likely */;
    ((fn_t)v1)() /* likely */; return;
}
