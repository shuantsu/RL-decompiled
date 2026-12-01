/* sub_141a02aa0 @ 0x141a02aa0
 * 73 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a02ac8 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a62110 g_141a62110 addr|stored
 *   0x141b56610 g_141b56610 stored
 *   0x1422b1aa0 g_1422b1aa0 write 8
 *   0x1422b1ae8 g_1422b1ae8 read|write 8
 *   0x1424f2850 g_1424f2850 read 8
 * interface:
 *   signature: void sub_141a02aa0()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a02aa0 sub_141a02aa0 (73 bytes)
// likely: that there is no result (heuristic)
void sub_141a02aa0(void)
{
    uint64_t v1;
    void *v2;

    *(ptr_u *)&g_1422b1aa0 = (void *)&g_141b56610;
    v1 = *(uint64_u *)&g_1422b1ae8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f2850;
        VCALL(v2, 2)(v2, v1) /* likely */;
        *(uint64_u *)&g_1422b1ae8 = 0;
    }
    *(ptr_u *)&g_1422b1aa0 = (void *)&g_141a62110;
    return;
}
