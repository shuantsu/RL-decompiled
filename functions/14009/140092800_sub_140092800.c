/* sub_140092800 @ 0x140092800
 * 207 bytes, 3 blocks, 42 instructions; found by GapScan (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1420061f0 g_1420061f0 read|addr|indexed 4
 *   0x14251bce0 g_14251bce0 write|addr|indexed 16
 *   0x14251c0e0 g_14251c0e0 write|addr|indexed 16
 *   0x14251c4e0 g_14251c4e0 write|addr|indexed 16
 *   0x14251c8e0 g_14251c8e0 write|addr|indexed 16
 *   0x14251cce0 g_14251cce0 write 1
 * interface:
 *   signature: void sub_140092800()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140092800 sub_140092800 (207 bytes)
// likely: that there is no result (heuristic)
void sub_140092800(void)
{
    uint64_t v1, v7;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v10, v11;

    v1 = 0;
    do {
        v2 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(g_1420061f0 + v1), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11);
        v3 = v_lshr32x4(v2, 7);
        v4 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v3, 16), 16), u128(0x11b0000011b, 0x11b0000011b)), v_mul32x4(v_ashr32x4(v3, 16), 0)) ^ v_add32x4(v2, v2);
        v5 = v4 ^ v2;
        v6 = v_shl32x4(v2, 16) | v_shl32x4(v2, 8) | v5 | v_shl32x4(v4, 24);
        v7 = v1 << 2;
        *(uint128_u *)(g_14251bce0 + v7) = v6;
        v8 = v_lshr32x4(v6, 8);
        v9 = v_shl32x4(v5, 24) | v8;
        *(uint128_u *)(g_14251c0e0 + v7) = v9;
        v10 = v_lshr32x4(v9, 8);
        v11 = v_shl32x4(v8, 24) | v10;
        *(uint128_u *)(g_14251c4e0 + v7) = v11;
        *(uint128_u *)(g_14251c8e0 + v7) = v_shl32x4(v10, 24) | v_lshr32x4(v11, 8);
        v1 = v1 + 4;
    } while (v1 != 256);
    *(uint8_t *)&g_14251cce0 = 1;
    return;
}
