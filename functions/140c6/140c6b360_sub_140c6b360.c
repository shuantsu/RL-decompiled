/* sub_140c6b360 @ 0x140c6b360
 * 311 bytes, 1 blocks, 61 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140c6b360(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140c6b360 sub_140c6b360 (311 bytes)
// likely: the result (heuristic)
uint64_t sub_140c6b360(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = (((uint64_t)*(uint8_t *)(a2 + 3) * 0x1003f + *(uint8_t *)(a2 + 2)) * 0x1003f + *(uint8_t *)(a2 + 1)) * 0x1003f + (uint64_t)*(uint8_t *)(a2 + 8) * 0xfdcbe423d319be01 + (uint64_t)*(uint8_t *)(a2 + 10) * 0xf2d7b4186698cd81 + (uint64_t)*(uint8_t *)(a2 + 13) * 0xa4c912b67280233f + (uint64_t)*(uint8_t *)(a2 + 9) * 0x5950f7eab156c23f + (uint64_t)*(uint8_t *)(a2 + 14) * 0xa0320d6650c7ac81;
    return v1 + (uint64_t)*(uint8_t *)(a2 + 11) * 0x772db89a0d1b92bf + (uint64_t)*(uint8_t *)(a2 + 4) * 0xfc5d1543ec5f01 + (uint64_t)*(uint8_t *)(a2 + 5) * 0x9b302c28162c613f + (uint64_t)*(uint8_t *)(a2 + 12) * 0xcda7b04cc881d01 + (uint64_t)*(uint8_t *)(a2 + 7) * 0xd7c3e496a311b1bf + (uint64_t)*(uint8_t *)(a2 + 15) * 0x79b79cf58da473bf + (uint64_t)*(uint8_t *)(a2 + 6) * 0x5d02f409d62aee81 + 0xe28166db19418105 + *(uint8_t *)a2;
}
