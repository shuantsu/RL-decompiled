/* sub_141a1ffe0 @ 0x141a1ffe0
 * 132 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a1ffeb sub_140b12b00
 *   0x141a20005 DeleteCriticalSection (import)
 *   0x141a20030 sub_140324820
 *   0x141a20059 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141a68380 g_141a68380 stored
 *   0x142509100 g_142509100 arg
 *   0x142509170 g_142509170 read|write 8
 *   0x142509178 g_142509178 write 8
 *   0x142509180 g_142509180 write 8
 *   0x142509188 g_142509188 arg
 * interface:
 *   signature: void sub_141a1ffe0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a1ffe0 sub_141a1ffe0 (132 bytes)
// likely: that there is no result (heuristic)
void sub_141a1ffe0(void)
{
    uint64_t v1;

    sub_140b12b00(&g_142509100);
    *(ptr_u *)&g_142509180 = (void *)&g_141a68380;
    DeleteCriticalSection(&g_142509188) /* likely */;
    *(ptr_u *)&g_142509180 = (void *)&g_141a68378;
    *(uint64_u *)&g_142509178 = 0;
    v1 = *(uint64_u *)&g_142509170;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_142509170 = 0;
    }
    eh_vector_destructor_iterator(&g_142509100, 16, 7, sub_1402d3310);
    return;
}
