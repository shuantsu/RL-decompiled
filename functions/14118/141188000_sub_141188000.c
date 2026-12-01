/* sub_141188000 @ 0x141188000
 * 495 bytes, 9 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141188000(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141188000 sub_141188000 (495 bytes)
// likely: the result (heuristic)
__regs_t sub_141188000(void *a1, uint8_t a2, void *a3, int32_t a4)
{
    int64_t v1, v5, v26;
    uint128_t v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v28, v29, v30, v31, v32;
    void *v6, *v27;

    v1 = a4;
    if (a4 < 1) {
        v2 = 0;
        v3 = v_add32x4(v_shuffle32x4(v2, v2, 2, 3, 0, 1), v2);
        v4 = v_add32x4(v_shuffle32x4(v3, v3, 1, 0, 3, 2), v3);
        return __regs(/*rax*/ (uint32_t)v4, /*xmm0*/ v4);
    }
    if (a2 == 0) {
        v5 = 0;
        v6 = a1 + 32;
        v2 = 0;
        do {
            v7 = *(uint128_u *)(a3 + v5);
            v5 = v5 + 16;
            v8 = *(uint128_u *)(v6 - 32);
            v9 = *(uint128_u *)(v6 - 16);
            v10 = *(uint128_u *)v6;
            v11 = *(uint128_u *)(v6 + 16);
            v12 = v_shuffle8x16(v7, 0, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
            v13 = v_shuffle8x16(v7, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
            v14 = v_shuffle16x8(v12, 0, 0, 8, 1, 9, 2, 10, 3, 11);
            v15 = v_shuffle16x8(v13, 0, 0, 8, 1, 9, 2, 10, 3, 11);
            v16 = v_shuffle16x8(v13, 0, 4, 12, 5, 13, 6, 14, 7, 15);
            v17 = v_mul64x2(v15 & u128(0xffffffff, 0xffffffff), v8 & u128(0xffffffff, 0xffffffff));
            v18 = v_shuffle16x8(v12, 0, 4, 12, 5, 13, 6, 14, 7, 15);
            v19 = v_mul64x2(v_shuffle8x16(v15, v15, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v_shuffle8x16(v8, v8, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff));
            v20 = v_mul64x2(v16 & u128(0xffffffff, 0xffffffff), v9 & u128(0xffffffff, 0xffffffff));
            v21 = v_mul64x2(v_shuffle8x16(v16, v16, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v_shuffle8x16(v9, v9, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff));
            v22 = v_mul64x2(v14 & u128(0xffffffff, 0xffffffff), v10 & u128(0xffffffff, 0xffffffff));
            v23 = v_mul64x2(v_shuffle8x16(v14, v14, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v_shuffle8x16(v10, v10, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff));
            v24 = v_mul64x2(v18 & u128(0xffffffff, 0xffffffff), v11 & u128(0xffffffff, 0xffffffff));
            v25 = v_mul64x2(v_shuffle8x16(v18, v18, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff), v_shuffle8x16(v11, v11, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1) & u128(0xffffffff, 0xffffffff));
            v2 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v2, v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 0, 0), v_shuffle32x4(v19, v19, 0, 2, 0, 0), 0, 4, 1, 5)), v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 0, 0), v_shuffle32x4(v21, v21, 0, 2, 0, 0), 0, 4, 1, 5)), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 0, 0), v_shuffle32x4(v23, v23, 0, 2, 0, 0), 0, 4, 1, 5)), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 0, 0), v_shuffle32x4(v25, v25, 0, 2, 0, 0), 0, 4, 1, 5));
            v6 = v6 + 64;
        } while (v5 < v1);
    } else {
        v26 = 0;
        v27 = a1 + 32;
        v2 = 0;
        do {
            v28 = *(uint128_u *)(a3 + v26);
            v26 = v26 + 16;
            v29 = v_shuffle8x16(v28, 0, 8, 24, 9, 25, 10, 26, 11, 27, 12, 28, 13, 29, 14, 30, 15, 31);
            v30 = v_shuffle8x16(v28, 0, 0, 16, 1, 17, 2, 18, 3, 19, 4, 20, 5, 21, 6, 22, 7, 23);
            v31 = ((uint128_t)v_truncsats32to16x4(*(uint128_u *)(v27 - 16)) << 64) | v_truncsats32to16x4(*(uint128_u *)(v27 - 32));
            v32 = ((uint128_t)v_truncsats32to16x4(*(uint128_u *)(v27 + 16)) << 64) | v_truncsats32to16x4(*(uint128_u *)v27);
            v2 = v_add32x4(v_add32x4(v2, v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v31, 16), 16), v_ashr32x4(v_shl32x4(v30, 16), 16)), v_mul32x4(v_ashr32x4(v31, 16), v_ashr32x4(v30, 16)))), v_add32x4(v_mul32x4(v_ashr32x4(v_shl32x4(v32, 16), 16), v_ashr32x4(v_shl32x4(v29, 16), 16)), v_mul32x4(v_ashr32x4(v32, 16), v_ashr32x4(v29, 16))));
            v27 = v27 + 64;
        } while (v26 < v1);
    }
    v3 = v_add32x4(v_shuffle32x4(v2, v2, 2, 3, 0, 1), v2);
    v4 = v_add32x4(v_shuffle32x4(v3, v3, 1, 0, 3, 2), v3);
    return __regs(/*rax*/ (uint32_t)v4, /*xmm0*/ v4);
}
