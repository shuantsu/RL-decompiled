/* sub_141a02650 @ 0x141a02650
 * 50 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a02669 DeleteCriticalSection (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a68378 g_141a68378 addr|stored
 *   0x141a68380 g_141a68380 stored
 *   0x1423db560 g_1423db560 write 8
 *   0x1423db568 g_1423db568 arg
 * interface:
 *   signature: void sub_141a02650()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a02650 sub_141a02650 (50 bytes)
// likely: that there is no result (heuristic)
void sub_141a02650(void)
{
    *(ptr_u *)&g_1423db560 = (void *)&g_141a68380;
    DeleteCriticalSection(&g_1423db568) /* likely */;
    *(ptr_u *)&g_1423db560 = (void *)&g_141a68378;
    return;
}
