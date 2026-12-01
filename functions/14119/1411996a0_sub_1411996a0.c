/* sub_1411996a0 @ 0x1411996a0
 * 645 bytes, 5 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141199918 __security_check_cookie
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f4cc20 g_141f4cc20 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1411996a0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411996a0 sub_1411996a0 (645 bytes)
// likely: the result (heuristic)
__regs_t sub_1411996a0(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v8, v9, v24, v26, v27;
    uint128_t v3, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v28,
        v29;
    uint8_t local_40c[4];
    uint8_t local_408[1008];

    v1 = 0x40000000 / (uint64_t)a2;
    v2 = a1 - (uint64_t)local_408;
    v3 = ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1));
    v4 = (uint64_t)local_408;
    v5 = 4;
    do {
        v6 = v2 + v4;
        v7 = *(uint128_u *)(v6 + 16);
        v8 = v4 + 256;
        *(uint128_u *)(v4 - 16) = v_lshr32x4(v_mul32x4(*(uint128_u *)v6, v3), 17);
        v9 = v2 + v8;
        v10 = *(uint128_u *)(v9 - 224);
        *(uint128_u *)v4 = v_lshr32x4(v_mul32x4(v7, v3), 17);
        v11 = *(uint128_u *)(v9 - 208);
        *(uint128_u *)(v4 + 16) = v_lshr32x4(v_mul32x4(v10, v3), 17);
        v12 = *(uint128_u *)(v9 - 192);
        *(uint128_u *)(v4 + 32) = v_lshr32x4(v_mul32x4(v11, v3), 17);
        v13 = *(uint128_u *)(v9 - 176);
        *(uint128_u *)(v4 + 48) = v_lshr32x4(v_mul32x4(v12, v3), 17);
        v14 = *(uint128_u *)(v9 - 160);
        *(uint128_u *)(v4 + 64) = v_lshr32x4(v_mul32x4(v13, v3), 17);
        v15 = *(uint128_u *)(v9 - 144);
        *(uint128_u *)(v4 + 80) = v_lshr32x4(v_mul32x4(v14, v3), 17);
        v16 = *(uint128_u *)(v9 - 128);
        *(uint128_u *)(v4 + 96) = v_lshr32x4(v_mul32x4(v15, v3), 17);
        v17 = *(uint128_u *)(v9 - 112);
        *(uint128_u *)(v4 + 112) = v_lshr32x4(v_mul32x4(v16, v3), 17);
        v18 = *(uint128_u *)(v9 - 96);
        *(uint128_u *)(v4 + 128) = v_lshr32x4(v_mul32x4(v17, v3), 17);
        v19 = *(uint128_u *)(v9 - 80);
        *(uint128_u *)(v4 + 144) = v_lshr32x4(v_mul32x4(v18, v3), 17);
        v20 = *(uint128_u *)(v9 - 64);
        *(uint128_u *)(v4 + 160) = v_lshr32x4(v_mul32x4(v19, v3), 17);
        v21 = *(uint128_u *)(v9 - 48);
        *(uint128_u *)(v4 + 176) = v_lshr32x4(v_mul32x4(v20, v3), 17);
        v22 = *(uint128_u *)(v9 - 32);
        *(uint128_u *)(v4 + 192) = v_lshr32x4(v_mul32x4(v21, v3), 17);
        v23 = *(uint128_u *)(v9 - 16);
        *(uint128_u *)(v4 + 208) = v_lshr32x4(v_mul32x4(v22, v3), 17);
        *(uint128_u *)(v4 + 224) = v_lshr32x4(v_mul32x4(v23, v3), 17);
        v4 = v8;
        v5 = v5 - 1;
    } while (v5 != 0);
    v24 = (uint64_t)local_40c;
    v25 = 0;
    v26 = 64;
    do {
        v27 = v24 + 16;
        v25 = v_add32x4(v25, v_mul32x4(v_smin32x4(v_lshr32x4(v_shuffle64x2(insert128((uint128_t)*(uint32_u *)(g_141f4cc20 + ((int64_t)*(int32_u *)(v24 - 12) << 2)), *(uint32_u *)(g_141f4cc20 + ((int64_t)*(int32_u *)(v24 - 8) << 2)), 32, 32), insert128((uint128_t)*(uint32_u *)(g_141f4cc20 + ((int64_t)*(int32_u *)(v24 - 4) << 2)), *(uint32_u *)(g_141f4cc20 + ((int64_t)*(int32_u *)v24 << 2)), 32, 32), 0, 2), 5), u128(0xb0000000b00, 0xb0000000b00)), *(uint128_u *)(a1 - (uint64_t)local_40c + v27 - 16)));
        v24 = v27;
        v26 = v26 - 1;
    } while (v26 != 0);
    v28 = v_add32x4(v_shuffle32x4(v25, v25, 2, 3, 0, 1), v25);
    v29 = v_add32x4(v_shuffle32x4(v28, v28, 1, 0, 3, 2), v28);
    return __regs(/*rax*/ (uint32_t)v29 >> 8, /*xmm0*/ v29);
}
