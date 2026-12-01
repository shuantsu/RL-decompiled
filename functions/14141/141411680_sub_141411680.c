/* sub_141411680 @ 0x141411680
 * 157 bytes, 1 blocks, 53 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141411680(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141411680 sub_141411680 (157 bytes)
// likely: the result (heuristic)
int32_t sub_141411680(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a1 & 1;
    v2 = ((uint8_t)a1 & 2) == 0 ? v1 : v1 | 2;
    v3 = ((uint8_t)a1 & 6) == 6 ? 6 : (((uint8_t)a1 & 4) == 0 ? v2 : v2 | 4);
    v4 = ((uint8_t)a1 & 0x10) == 0 ? v3 : v3 | 0x10;
    v5 = ((uint8_t)a1 & 0x20) == 0 ? v4 : v4 | 0x20;
    v6 = ((uint8_t)a1 & 0x40) == 0 ? v5 : v5 | 0x40;
    v7 = (int8_t)a1 > -1 ? v6 : v6 | 0x80;
    v8 = (a1 & 0x100) == 0 ? v7 : v7 | 0x100;
    v9 = (a1 & 0x200) == 0 ? v8 : v8 | 0x200;
    return ((uint8_t)a1 & 8) == 0 ? v9 : v9 | 8;
}
