/* sub_1402dc630 @ 0x1402dc630
 * 19 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b0d18 g_1423b0d18 read|write 4
 * interface:
 *   signature: void sub_1402dc630()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402dc630 sub_1402dc630 (19 bytes)
// likely: that there is no result (heuristic)
void sub_1402dc630(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1423b0d18;
    if (v1 != 0) {
        *(uint32_u *)&g_1423b0d18 = v1 - 1;
    }
    return;
}
