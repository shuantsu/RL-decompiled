/* sub_1400928d0 @ 0x1400928d0
 * 431 bytes, 3 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * globals:
 *   0x1420062f0 g_1420062f0 read|addr|indexed 4
 *   0x14251ccf0 g_14251ccf0 write|addr|indexed 16
 *   0x14251d0f0 g_14251d0f0 write|addr|indexed 16
 *   0x14251d4f0 g_14251d4f0 write|addr|indexed 16
 *   0x14251d8f0 g_14251d8f0 write|addr|indexed 16
 *   0x14251dcf0 g_14251dcf0 write 1
 * interface:
 *   signature: void sub_1400928d0()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400928d0 sub_1400928d0 (431 bytes)
// likely: that there is no result (heuristic)
void sub_1400928d0(void)
{
    uint64_t v1, v17;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21;

    v1 = 0;
    do {
        v2 = v_shuffle16x8(v_shuffle8x16((uint128_t)*(uint32_u *)(g_1420062f0 + v1), 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23), 0, 0, 8, 1, 9, 2, 10, 3, 11);
        v3 = v_lshr32x4(v2, 5);
        v4 = v3 & u128(0x100000001, 0x100000001);
        v5 = v3 & u128(0x200000002, 0x200000002);
        v6 = v3 & u128(0x400000004, 0x400000004);
        v7 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v6, 16), 16), u128(0x11b0000011b, 0x11b0000011b)), v_mul32x4(v_ashr32x4(v6, 16), 0)) ^ (v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v5, 16), 16), u128(0x11b0000011b, 0x11b0000011b)), v_mul32x4(v_ashr32x4(v5, 16), 0)) ^ (v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v4, 16), 16), u128(0x11b0000011b, 0x11b0000011b)), v_mul32x4(v_ashr32x4(v4, 16), 0)) ^ v_shl32x4(v2, 3)));
        v8 = v_lshr32x4(v2, 7);
        v9 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v8, 16), 16), u128(0x11b0000011b, 0x11b0000011b)), v_mul32x4(v_ashr32x4(v8, 16), 0)) ^ v_add32x4(v2, v2);
        v10 = v_lshr32x4(v2, 6);
        v11 = v10 & u128(0x100000001, 0x100000001);
        v12 = v10 & u128(0x200000002, 0x200000002);
        v13 = v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v12, 16), 16), u128(0x11b0000011b, 0x11b0000011b)), v_mul32x4(v_ashr32x4(v12, 16), 0)) ^ (v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v11, 16), 16), u128(0x11b0000011b, 0x11b0000011b)), v_mul32x4(v_ashr32x4(v11, 16), 0)) ^ v_shl32x4(v2, 2)) ^ v7;
        v14 = v7 ^ v2;
        v15 = v14 ^ v9;
        v16 = v_shl32x4(v14, 16) | v15 | v_shl32x4(v2 ^ v13, 8) | v_shl32x4(v13 ^ v9, 24);
        v17 = v1 << 2;
        *(uint128_u *)(g_14251ccf0 + v17) = v16;
        v18 = v_lshr32x4(v16, 8);
        v19 = v_shl32x4(v15, 24) | v18;
        *(uint128_u *)(g_14251d0f0 + v17) = v19;
        v20 = v_lshr32x4(v19, 8);
        v21 = v_shl32x4(v18, 24) | v20;
        *(uint128_u *)(g_14251d4f0 + v17) = v21;
        *(uint128_u *)(g_14251d8f0 + v17) = v_shl32x4(v20, 24) | v_lshr32x4(v21, 8);
        v1 = v1 + 4;
    } while (v1 != 256);
    *(uint8_t *)&g_14251dcf0 = 1;
    return;
}
