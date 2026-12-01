/* sub_1402712d0 @ 0x1402712d0
 * 72 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1402712f8 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1402712d0: likely: the text leaves out a computation its likely facts hide: add at 0x1402712fa from add at 0x1402712fa (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1402712f8
 * interface:
 *   signature: void sub_1402712d0(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402712d0 sub_1402712d0 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1402712d0(void *a1, uint64_t a2, uint64_t a3, fn_t a4)
{
    uint128_t xmm0; // = xmm0 at entry

    while (a3 != 0) {
        a4(a1, xmm0, /*out xmm0*/ &xmm0);
        a1 = a1 + a2;
        a3 = a3 - 1;
    }
    return;
}
