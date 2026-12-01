/* sub_141a02120 @ 0x141a02120
 * 83 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a02147 sub_1402c4290
 * tail calls:
 *   class_141a60b88::class_141a60b88 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a624a0 g_141a624a0 stored
 *   0x1423b0370 g_1423b0370 write|arg 8
 *   0x1423b0594 g_1423b0594 write 8
 *   0x1423b05a0 g_1423b05a0 read|write 8
 *   0x1423b05a8 g_1423b05a8 read|write 1
 * interface:
 *   signature: void sub_141a02120()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a02120 sub_141a02120 (83 bytes)
// likely: that there is no result (heuristic)
void sub_141a02120(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1423b0370 = (void *)&g_141a624a0;
    v1 = *(uint64_u *)&g_1423b05a0;
    if (v1 != 0 && *(uint8_t *)&g_1423b05a8 != 0) {
        sub_1402c4290(v1);
    }
    *(uint8_t *)&g_1423b05a8 = 1;
    *(uint64_u *)&g_1423b05a0 = 0;
    *(uint64_u *)&g_1423b0594 = 0;
    class_141a60b88__ctor_2((struct class_141a60b88 *)&g_1423b0370); return;
}
