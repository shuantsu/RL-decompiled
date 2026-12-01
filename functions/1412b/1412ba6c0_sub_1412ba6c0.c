/* sub_1412ba6c0 @ 0x1412ba6c0
 * 57 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * flags: noreturn
 * calls:
 *   0x1412ba6c5 __chkstk
 *   0x1412ba6db sub_141246d70
 *   0x1412ba6e0 GetCurrentProcess (import)
 * tail calls:
 *   TerminateProcess (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fc3114 "%S\n"
 * globals:
 *   0x14251a860 g_14251a860 arg
 * interface:
 *   signature: void sub_1412ba6c0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rbx, rbp, rsi, rdi, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; noreturn
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412ba6c0 sub_1412ba6c0 (57 bytes)
// likely: that there is no result (heuristic)
void sub_1412ba6c0(void)
{
    uint64_t v1;

    __chkstk();
    sub_141246d70("%S\n", &g_14251a860) /* likely */;
    v1 = GetCurrentProcess() /* likely */;
    TerminateProcess(v1, 1) /* likely */; return;
}
