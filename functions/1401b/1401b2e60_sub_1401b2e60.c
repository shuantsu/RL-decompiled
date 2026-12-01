/* sub_1401b2e60 @ 0x1401b2e60
 * 129 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401b2e6d InitializeCriticalSection (import)
 *   0x1401b2e7f SetCriticalSectionSpinCount (import)
 *   0x1401b2eaa InitializeCriticalSection (import)
 *   0x1401b2ebc SetCriticalSectionSpinCount (import)
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x1422daab8 g_1422daab8 arg
 *   0x1422daae0 g_1422daae0 write 8
 *   0x1422daae8 g_1422daae8 write 8
 *   0x1422daaf0 g_1422daaf0 write 8
 *   0x1422daaf8 g_1422daaf8 arg
 *   0x1422dab20 g_1422dab20 write 8
 *   0x1422dab28 g_1422dab28 write 8
 * interface:
 *   signature: void sub_1401b2e60()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401b2e60 sub_1401b2e60 (129 bytes)
// likely: that there is no result (heuristic)
void sub_1401b2e60(void)
{
    InitializeCriticalSection(&g_1422daab8) /* likely */;
    SetCriticalSectionSpinCount(&g_1422daab8, 4000) /* likely */;
    *(ptr_u *)&g_1422daaf0 = (void *)&g_141a68380;
    *(uint64_u *)&g_1422daae0 = 0;
    *(uint64_u *)&g_1422daae8 = 0;
    InitializeCriticalSection(&g_1422daaf8) /* likely */;
    SetCriticalSectionSpinCount(&g_1422daaf8, 4000) /* likely */;
    *(uint64_u *)&g_1422dab20 = 0;
    *(uint64_u *)&g_1422dab28 = 0;
    atexit(sub_141a0f9b0); return;
}
