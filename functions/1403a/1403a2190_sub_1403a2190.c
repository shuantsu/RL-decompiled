/* sub_1403a2190 @ 0x1403a2190
 * 36 bytes, 5 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c1748 g_1423c1748 read 4
 *   0x1423c174c g_1423c174c read 4
 *   0x1424f69cc g_1424f69cc read 4
 * interface:
 *   signature: i32@rax sub_1403a2190()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403a2190 sub_1403a2190 (36 bytes)
// likely: the result (heuristic)
int32_t sub_1403a2190(void)
{
    if ((*(uint32_u *)&g_1423c1748 != 0 || *(uint32_u *)&g_1423c174c == 0) && *(uint32_u *)&g_1424f69cc == 0) {
        return 0;
    }
    return 1;
}
