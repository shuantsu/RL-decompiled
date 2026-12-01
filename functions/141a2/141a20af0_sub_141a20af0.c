/* sub_141a20af0 @ 0x141a20af0
 * 61 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a20b09 DeleteCriticalSection (import)
 * tail calls:
 *   class_141d83b18::~class_141d83b18
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141a68380 g_141a68380 stored
 *   0x142300540 g_142300540 arg
 *   0x142300600 g_142300600 write 8
 *   0x142300608 g_142300608 arg
 * interface:
 *   signature: void sub_141a20af0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a20af0 sub_141a20af0 (61 bytes)
// likely: that there is no result (heuristic)
void sub_141a20af0(void)
{
    *(ptr_u *)&g_142300600 = (void *)&g_141a68380;
    DeleteCriticalSection(&g_142300608) /* likely */;
    *(ptr_u *)&g_142300600 = (void *)&g_141a68378;
    class_141d83b18__dtor((struct class_141d83b18 *)&g_142300540); return;
}
