/* _Init_thread_abort @ 0x14170a3dc
 * name: _Init_thread_abort (library signature, likely: MSVC 14.44 msvcrt)
 * library signature: code
 * 60 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170a3ec AcquireSRWLockExclusive (import)
 *   0x14170a3ff ReleaseSRWLockExclusive (import)
 * tail calls:
 *   WakeAllConditionVariable (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425370c8 g_1425370c8 arg
 *   0x1425370d0 g_1425370d0 arg
 * interface:
 *   signature: void _Init_thread_abort(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a3dc _Init_thread_abort (60 bytes)
// likely: that there is no result (heuristic)
void _Init_thread_abort(void *a1)
{
    AcquireSRWLockExclusive(&g_1425370d0) /* likely */;
    *(uint32_u *)a1 = 0;
    ReleaseSRWLockExclusive(&g_1425370d0) /* likely */;
    WakeAllConditionVariable(&g_1425370c8) /* likely */; return;
}
