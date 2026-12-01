/* sub_1401e2b00 @ 0x1401e2b00
 * 221 bytes, 1 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de6f0
 * calls:
 *   0x1401e2b0b InitializeCriticalSection (import)
 *   0x1401e2b1d SetCriticalSectionSpinCount (import)
 *   0x1401e2bb5 InitializeCriticalSection (import)
 *   0x1401e2bc7 SetCriticalSectionSpinCount (import)
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x141d83e28 g_141d83e28 stored
 *   0x142300540 g_142300540 write 8
 *   0x142300550 g_142300550 arg
 *   0x142300578 g_142300578 write 8
 *   0x142300580 g_142300580 write 8
 *   0x142300598 g_142300598 write 8
 *   0x1423005a0 g_1423005a0 write 8
 *   0x1423005a8 g_1423005a8 write 8
 *   0x1423005b8 g_1423005b8 write 8
 *   0x1423005c0 g_1423005c0 write 4
 *   0x1423005c8 g_1423005c8 write 8
 *   0x1423005d0 g_1423005d0 write 8
 *   0x1423005d8 g_1423005d8 write 8
 *   0x1423005e0 g_1423005e0 write 8
 *   0x1423005e8 g_1423005e8 write 8
 *   (4 more)
 * interface:
 *   signature: void sub_1401e2b00()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e2b00 sub_1401e2b00 (221 bytes)
// likely: that there is no result (heuristic)
void sub_1401e2b00(void)
{
    InitializeCriticalSection(&g_142300550) /* likely */;
    SetCriticalSectionSpinCount(&g_142300550, 4000) /* likely */;
    *(uint64_u *)&g_142300578 = 0;
    *(uint64_u *)&g_142300580 = 0;
    *(uint64_u *)&g_142300598 = 0;
    *(uint64_u *)&g_1423005a0 = 0;
    *(uint64_u *)&g_1423005a8 = 0;
    *(uint64_u *)&g_1423005b8 = 0;
    *(uint32_u *)&g_1423005c0 = 0;
    *(uint64_u *)&g_1423005c8 = 0;
    *(uint64_u *)&g_1423005d0 = 0;
    *(uint64_u *)&g_1423005d8 = 0;
    *(uint64_u *)&g_1423005e0 = 0;
    *(uint64_u *)&g_1423005e8 = 0;
    *(uint64_u *)&g_1423005f0 = 0;
    *(ptr_u *)&g_142300540 = (void *)&g_141d83e28;
    *(uint32_u *)&g_1423005f8 = 0;
    *(ptr_u *)&g_142300600 = (void *)&g_141a68380;
    InitializeCriticalSection(&g_142300608) /* likely */;
    SetCriticalSectionSpinCount(&g_142300608, 4000) /* likely */;
    atexit(sub_141a20af0); return;
}
