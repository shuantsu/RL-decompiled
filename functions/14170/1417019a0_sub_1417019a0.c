/* sub_1417019a0 @ 0x1417019a0
 * 34 bytes, 4 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142067060 g_142067060 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1417019a0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417019a0 sub_1417019a0 (34 bytes)
// likely: the result (heuristic)
int32_t sub_1417019a0(int32_t a1)
{
    if (((uint32_t)a1 & 0xffffff80) != 0 || a1 == 32) {
        return 0;
    }
    return (uint32_t)*(uint8_t *)(g_142067060 + a1) & 0x5f;
}
