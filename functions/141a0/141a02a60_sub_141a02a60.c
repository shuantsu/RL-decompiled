/* sub_141a02a60 @ 0x141a02a60
 * 61 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a02a73 TlsFree (import)
 *   0x141a02a92 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423db750 g_1423db750 read 4
 *   0x1423db800 g_1423db800 arg
 *   0x1423dda64 g_1423dda64 read 4
 * interface:
 *   signature: void sub_141a02a60()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a02a60 sub_141a02a60 (61 bytes)
// likely: that there is no result (heuristic)
void sub_141a02a60(void)
{
    if (*(uint32_u *)&g_1423db750 != 0) {
        TlsFree(*(uint32_u *)&g_1423dda64) /* likely */;
    }
    eh_vector_destructor_iterator(&g_1423db800, 88, 100, sub_140313110);
    return;
}
