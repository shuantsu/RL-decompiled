/* sub_140498d30 @ 0x140498d30
 * 50 bytes, 3 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f4f4c g_1424f4f4c write|addr 1
 *   0x1424f4f4d g_1424f4f4d write 2
 *   0x1424f4f4f g_1424f4f4f write 1
 *   0x1424f4f50 g_1424f4f50 read|write 4
 * interface:
 *   signature: i64@rax sub_140498d30()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140498d30 sub_140498d30 (50 bytes)
// likely: the result (heuristic)
uint64_t sub_140498d30(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1424f4f50;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f4f50 = v1 | 1;
        *(uint16_u *)&g_1424f4f4d = 255;
        *(uint8_t *)&g_1424f4f4c = 255;
        *(uint8_t *)&g_1424f4f4f = 255;
    }
    return (uint64_t)&g_1424f4f4c;
}
