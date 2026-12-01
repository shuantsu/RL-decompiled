/* sub_140284850 @ 0x140284850
 * 36 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423afe4c g_1423afe4c write|addr 2
 *   0x1423afe50 g_1423afe50 read|write 4
 * interface:
 *   signature: i64@rax sub_140284850()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140284850 sub_140284850 (36 bytes)
// likely: the result (heuristic)
uint64_t sub_140284850(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1423afe50;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423afe50 = v1 | 1;
        *(uint16_u *)&g_1423afe4c = 257;
    }
    return (uint64_t)&g_1423afe4c;
}
