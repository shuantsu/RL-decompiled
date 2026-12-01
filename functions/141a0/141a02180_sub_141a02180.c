/* sub_141a02180 @ 0x141a02180
 * 90 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a021ad (indirect)
 * tail calls:
 *   class_141a60b88::class_141a60b88 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a624a0 g_141a624a0 stored
 *   0x1422ac058 g_1422ac058 read 8
 *   0x1423b075c g_1423b075c read|write 4
 *   0x1423b0790 g_1423b0790 write|arg 8
 *   0x1423b09b4 g_1423b09b4 write 8
 *   0x1423b09c0 g_1423b09c0 read|write 8
 *   0x1423b09c8 g_1423b09c8 read|write 1
 * interface:
 *   signature: void sub_141a02180()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a02180 sub_141a02180 (90 bytes)
// likely: that there is no result (heuristic)
void sub_141a02180(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1423b0790 = (void *)&g_141a624a0;
    v1 = *(uint64_u *)&g_1423b09c0;
    if (v1 != 0 && *(uint8_t *)&g_1423b09c8 != 0) {
        *(uint32_u *)&g_1423b075c = *(uint32_u *)&g_1423b075c + 1;
        ((fn_t)*(uint64_u *)&g_1422ac058)(v1) /* likely */;
    }
    *(uint8_t *)&g_1423b09c8 = 1;
    *(uint64_u *)&g_1423b09c0 = 0;
    *(uint64_u *)&g_1423b09b4 = 0;
    class_141a60b88__ctor_2((struct class_141a60b88 *)&g_1423b0790); return;
}
