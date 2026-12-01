/* sub_141246bc0 @ 0x141246bc0
 * 51 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141246bc5 __chkstk
 *   0x141246bd7 sub_141246d70
 *   0x141246be1 raise (import)
 *   0x141246bec _exit (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f89e00 "%s:%d: OpenSSL internal error: %s\n"
 * interface:
 *   signature: ? sub_141246bc0(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141246bc0 sub_141246bc0 (51 bytes)
// likely: parameter a1 (heuristic)
void sub_141246bc0(uint64_t a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry

    __chkstk();
    sub_141246d70("%s:%d: OpenSSL internal error: %s\n", rdx, r8, a1) /* likely */;
    raise(22) /* likely */;
    _exit(3) /* likely */;
    __trap("bp");
}
