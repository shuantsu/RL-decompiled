/* sub_14039fd60 @ 0x14039fd60
 * 29 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c1748 g_1423c1748 read 4
 *   0x1423c174c g_1423c174c read 4
 * interface:
 *   signature: i32@rax sub_14039fd60()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14039fd60 sub_14039fd60 (29 bytes)
// likely: the result (heuristic)
int32_t sub_14039fd60(void)
{
    if (*(uint32_u *)&g_1423c1748 == 0) {
        return (uint32_t)(*(uint32_u *)&g_1423c174c != 0) + 1;
    }
    return 64;
}
