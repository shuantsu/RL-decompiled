/* sub_141a02de0 @ 0x141a02de0
 * 127 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a02df9 DeleteCriticalSection (import)
 *   0x141a02e24 sub_140324820
 *   0x141a02e3b sub_1402d34a0
 *   0x141a02e47 sub_1402d34a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a68160 g_141a68160 addr|stored
 *   0x141a68378 g_141a68378 addr|stored
 *   0x141a68380 g_141a68380 stored
 *   0x1423efb30 g_1423efb30 write 8
 *   0x1423efb48 g_1423efb48 arg
 *   0x1423efb58 g_1423efb58 arg
 *   0x1423efb68 g_1423efb68 read|write 8
 *   0x1423efb70 g_1423efb70 write 8
 *   0x1423efb80 g_1423efb80 write 8
 *   0x1423efb88 g_1423efb88 arg
 * interface:
 *   signature: void sub_141a02de0()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a02de0 sub_141a02de0 (127 bytes)
// likely: that there is no result (heuristic)
void sub_141a02de0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1423efb80 = (void *)&g_141a68380;
    DeleteCriticalSection(&g_1423efb88) /* likely */;
    *(ptr_u *)&g_1423efb80 = (void *)&g_141a68378;
    *(uint64_u *)&g_1423efb70 = 0;
    v1 = *(uint64_u *)&g_1423efb68;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1423efb68 = 0;
    }
    sub_1402d34a0(&g_1423efb58);
    sub_1402d34a0(&g_1423efb48);
    *(ptr_u *)&g_1423efb30 = (void *)&g_141a68160;
    return;
}
