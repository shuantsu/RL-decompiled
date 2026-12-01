/* sub_141a059f0 @ 0x141a059f0
 * 62 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a05a0b sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a62110 g_141a62110 addr|stored
 *   0x1424f4778 g_1424f4778 write 8
 *   0x1424f4788 g_1424f4788 read|write 8
 *   0x1424f4790 g_1424f4790 write 8
 * interface:
 *   signature: void sub_141a059f0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141a059f0 sub_141a059f0 (62 bytes)
// likely: that there is no result (heuristic)
void sub_141a059f0(void)
{
    uint64_t v1;

    *(uint64_u *)&g_1424f4790 = 0;
    v1 = *(uint64_u *)&g_1424f4788;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        *(uint64_u *)&g_1424f4788 = 0;
    }
    *(ptr_u *)&g_1424f4778 = (void *)&g_141a62110;
    return;
}
