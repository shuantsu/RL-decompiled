/* sub_1413a8770 @ 0x1413a8770
 * 64 bytes, 3 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142520510 g_142520510 write 8
 *   0x142520520 g_142520520 write|addr|stored 8
 *   0x142520528 g_142520528 addr
 * interface:
 *   signature: void sub_1413a8770()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413a8770 sub_1413a8770 (64 bytes)
// likely: that there is no result (heuristic)
void sub_1413a8770(void)
{
    void *v1;
    uint64_t v2;

    *(uint64_u *)&g_142520520 = 0;
    v1 = (void *)&g_142520528;
    v2 = 4096;
    do {
        *(uint64_u *)v1 = 0;
        *(uint64_u *)(v1 + 8) = 0;
        v1 = v1 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    *(ptr_u *)&g_142520510 = (void *)&g_142520520;
    return;
}
