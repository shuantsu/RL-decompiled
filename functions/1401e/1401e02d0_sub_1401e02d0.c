/* sub_1401e02d0 @ 0x1401e02d0
 * 123 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401e02f9 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1401e0323 InitializeCriticalSection (import)
 *   0x1401e0335 SetCriticalSectionSpinCount (import)
 * tail calls:
 *   atexit
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x142509100 g_142509100 arg
 *   0x142509170 g_142509170 write 8
 *   0x142509178 g_142509178 write 8
 *   0x142509180 g_142509180 write 8
 *   0x142509188 g_142509188 arg
 * interface:
 *   signature: void sub_1401e02d0()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401e02d0 sub_1401e02d0 (123 bytes)
// likely: that there is no result (heuristic)
void sub_1401e02d0(void)
{
    uint64_t local_18;

    local_18 = (uint64_t)sub_1402d3310;
    eh_vector_constructor_iterator(&g_142509100, 16, 7, sub_1402d32a0);
    *(uint64_u *)&g_142509170 = 0;
    *(uint64_u *)&g_142509178 = 0;
    *(ptr_u *)&g_142509180 = (void *)&g_141a68380;
    InitializeCriticalSection(&g_142509188) /* likely */;
    SetCriticalSectionSpinCount(&g_142509188, 4000) /* likely */;
    atexit(sub_141a1ffe0); return;
}
