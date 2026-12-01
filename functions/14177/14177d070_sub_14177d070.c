/* sub_14177d070 @ 0x14177d070
 * 28 bytes, 1 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423abdc0 g_1423abdc0 read|write 4
 * interface:
 *   signature: i32@rax sub_14177d070(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14177d070 sub_14177d070 (28 bytes)
// likely: the result (heuristic)
uint32_t sub_14177d070(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1423abdc0 * 0x7ff8a3ed + 0x2aa01d31;
    *(uint32_u *)&g_1423abdc0 = v1;
    return v1 % a1;
}
