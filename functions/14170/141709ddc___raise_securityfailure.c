/* __raise_securityfailure @ 0x141709ddc
 * name: __raise_securityfailure (library signature, likely: MSVC 14.44 concrt140.dll)
 * library signature: code
 * 52 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141709de7 SetUnhandledExceptionFilter (import)
 *   0x141709df0 UnhandledExceptionFilter (import)
 *   0x141709df6 GetCurrentProcess (import)
 * tail calls:
 *   TerminateProcess (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void __raise_securityfailure(i64 a0@rcx (likely))  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141709ddc __raise_securityfailure (52 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void __raise_securityfailure(uint64_t a1)
{
    uint64_t v1;

    SetUnhandledExceptionFilter(0) /* likely */;
    UnhandledExceptionFilter(a1) /* likely */;
    v1 = GetCurrentProcess() /* likely */;
    TerminateProcess(v1, 0xc0000409) /* likely */; return;
}
