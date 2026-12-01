/* sub_140fc3990 @ 0x140fc3990
 * 2167 bytes, 19 blocks, 384 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc3c62 sub_140fcbdf0
 * structure: 7 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 37 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fc3990(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc3990 sub_140fc3990 (2167 bytes)
// likely: that there is no result (heuristic)
void sub_140fc3990(uint32_t a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10, v11;
    uint64_t v3, v5, v8, v12, v13, v15, v16, v19;
    void *v14, *v27, *v28;
    float v17, v18, v20, v21, v22, v23, v24, v25, v26;
    uint128_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    uint8_t local_528[48];
    uint8_t local_4f8[16];
    uint32_t local_4e8;
    uint32_t local_4e4;
    uint32_t local_4e0;
    uint64_t local_4d8;
    uint32_t local_4d0;
    uint128_t local_4cc;
    uint128_t local_4bc;
    uint128_t local_4ac;
    uint8_t local_49c[16];
    uint8_t local_48c[20];
    uint8_t local_478[80];
    uint8_t local_428[80];
    uint8_t local_3d8[32];
    uint8_t local_3b8[48];
    uint8_t local_388[32];
    uint128_t local_368;
    uint8_t local_358[48];
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint64_t local_2f8;
    uint32_t local_2f0;
    uint64_t local_2ec;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint64_t local_298;
    uint32_t local_290;
    uint32_t local_288;
    uint64_t local_284;
    uint128_t local_27c;
    uint128_t local_26c;
    uint128_t local_25c;
    uint64_t local_24c;
    uint32_t local_244;
    uint32_t local_240;
    uint32_t local_23c;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint32_t local_1d8;
    uint128_t local_1d4;
    uint128_t local_1c4;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint32_t local_188;
    uint32_t local_184;
    uint128_t local_180;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_12c;
    uint64_t local_124;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (a1 >> 12) & 0x63f;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        v3 = v1;
        do {
            v2 = v2 + 1;
            v4 = (uint32_t)v3 & (uint32_t)(v3 - 1);
            v3 = v4;
        } while (v4 != 0);
    }
    *(uint64_u *)&local_388[16] = 0x3e9e377a00000000;
    *(uint64_u *)&local_388[24] = 0;
    local_318 = u128(0x3f000000, 0xbf5db3d700000000);
    local_2d8 = u128(0x3f1f9d0700000000, 0x3f48261c3f1f9d07);
    v5 = (uint8_t)v2;
    shadow_0 = (uint8_t)v2;
    local_4d8 = 0;
    local_4d0 = 0x3f800000;
    *(uint64_u *)local_48c = 0;
    *(uint32_u *)&local_48c[8] = 0xbf800000;
    *(uint64_u *)&local_48c[12] = 0;
    *(uint64_u *)local_478 = 0x3f800000;
    *(uint32_u *)&local_478[8] = 0;
    *(uint64_u *)&local_478[60] = 0;
    *(uint32_u *)&local_478[68] = 0;
    *(uint32_u *)&local_478[72] = 0xbf800000;
    *(uint32_u *)&local_478[76] = 0;
    *(uint64_u *)&local_428[16] = 0;
    *(uint32_u *)&local_428[24] = 0x3f800000;
    *(uint32_u *)&local_428[76] = 0xbf3504f3;
    *(uint64_u *)local_3d8 = 0x3f3504f300000000;
    *(uint64_u *)&local_3d8[8] = 0x3f3504f3;
    *(uint64_u *)local_3b8 = 0x3f3504f3;
    *(uint32_u *)&local_3b8[8] = 0xbf3504f3;
    *(uint32_u *)&local_3b8[44] = 0;
    *(uint64_u *)local_358 = 0x3f167918;
    *(uint32_u *)&local_358[8] = 0xbf4f1bbd;
    *(uint64_u *)&local_358[28] = 0;
    *(uint32_u *)&local_358[36] = 0xbf000000;
    *(uint32_u *)&local_358[40] = 0;
    *(uint32_u *)&local_358[44] = 0x3f5db3d7;
    local_2f8 = 0x3f800000;
    local_2f0 = 0;
    local_2ec = 0;
    local_2e4 = 0;
    local_2e0 = 0xbf48261c;
    local_2dc = 0;
    local_2b8 = u128(0x3ede2602, 0xbf66a5e500000000);
    local_298 = 0x3f7994e0;
    local_290 = 0xbe63dc87;
    local_4cc = 0;
    local_4bc = 0;
    local_4ac = 0;
    *(uint128_u *)local_49c = 0;
    *(uint128_u *)&local_478[12] = 0;
    *(uint128_u *)&local_478[28] = 0;
    *(uint128_u *)&local_478[44] = 0;
    *(uint64_u *)local_428 = 0x3f80000000000000;
    *(uint64_u *)&local_428[8] = 0;
    *(uint128_u *)&local_428[28] = 0;
    *(uint128_u *)&local_428[44] = 0;
    *(uint128_u *)&local_428[60] = 0;
    *(uint64_u *)&local_3d8[16] = 0xbf3504f33f3504f3;
    *(uint64_u *)&local_3d8[24] = 0xbf3504f300000000;
    *(uint128_u *)&local_3b8[12] = 0;
    *(uint128_u *)&local_3b8[28] = 0;
    *(uint64_u *)local_388 = 0xbf737871;
    *(uint64_u *)&local_388[8] = 0x3f7378713e9e377a;
    local_368 = u128(0xbf4f1bbd00000000, 0xbf1679183f800000);
    *(uint128_u *)&local_358[12] = 0;
    local_328 = u128(0xbf0000003f5db3d7, 0x3f000000);
    local_308 = 0xbf800000bf5db3d7;
    local_2c8 = u128(0xbede26023f800000, 0x0);
    local_2a8 = u128(0xbe63dc8700000000, 0xbf7994e0bf66a5e5);
    if ((uint8_t)v2 == 0) {
        v6 = a2 << 2;
    } else {
        *(uint32_u *)local_4f8 = 0;
        local_4e4 = 0;
        v7 = a2 << 2;
        shadow_3 = v7;
        *(uint64_u *)&local_4f8[4] = 0x3f800000;
        v8 = (uint64_t)&local_4d8 + (uint64_t)(uint32_t)(v5 - 1) * 84;
        do {
            v9 = *(uint32_u *)(v8 + 8);
            local_4e0 = *(uint32_u *)v8 ^ 0x80000000;
            local_4e8 = v9;
            sub_140fcbdf0(v8, local_4f8, &local_4e8, a2, a3, a4);
            a4 = a4 + ((uint64_t)v7 << 2);
            v8 = v8 + 12;
            v5 = v5 - 1;
        } while (v5 != 0);
        v5 = shadow_0;
        v6 = shadow_3;
    }
    v10 = (uint8_t)a1;
    v11 = v10 - (uint32_t)v5;
    if (v10 == (uint32_t)v5) {
        return;
    }
    local_27c = 0;
    local_288 = 0;
    local_26c = 0;
    local_284 = 0x3f800000;
    local_25c = 0;
    local_24c = 0;
    local_228 = 0;
    local_244 = 0;
    local_218 = 0;
    local_240 = 0xbf3504f3;
    local_208 = 0;
    local_23c = 0x3f3504f3;
    local_1f8 = 0x3f3504f3bf3504f3;
    local_1d4 = 0;
    local_1d8 = 0;
    local_1c4 = 0;
    local_1b4 = 0;
    local_1a8 = u128(0x3f0000003f3504f3, 0x3f0000003f000000);
    local_180 = 0;
    local_1b0 = 0xbf000000;
    local_1e8 = u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3);
    local_158 = u128(0x3f3504f33f2c28dd, 0x3f3504f33f3504f3);
    local_198 = u128(0x3f000000bf000000, 0x3f3504f3bf000000);
    local_118 = u128(0x3e5fc08f3f3504f3, 0xbf2c28dd00000000);
    local_168 = u128(0x3e5fc08f, 0x3f3504f3bf2c28dd);
    local_f8 = u128(0x3f3504f3bed4cd0c, 0x3e5fc08f3f3504f3);
    local_148 = u128(0xbf12729e3f3504f3, 0xbed4cd0c3e5fc08f);
    local_4cc = 0;
    local_1ac = 0x3f3504f3;
    local_4bc = 0;
    local_188 = 0x3f3504f3;
    local_4ac = 0;
    local_184 = 0xbf000000;
    local_108 = u128(0x3f2c28dd3f3504f3, 0x3f3504f300000000);
    *(uint64_u *)&local_48c[4] = 0x3f800000;
    *(uint64_u *)&local_48c[12] = 0xbf80000000000000;
    local_e8 = u128(0xbf12729e3f3504f3, 0x3ed4cd0cbf12729e);
    *(uint64_u *)&local_478[48] = 0;
    *(uint64_u *)&local_478[56] = 0x3f8000003f800000;
    local_238 = u128(0x3f3504f3, 0x3f3504f300000000);
    local_170 = 0;
    local_138 = 0x3ed4cd0c;
    local_134 = 0x3f3504f3;
    local_130 = 0xbf12729e;
    local_12c = 0;
    local_124 = 0;
    local_11c = 0x3f800000;
    local_4d8 = 0x3f800000;
    local_4d0 = 0;
    *(uint64_u *)local_49c = 0;
    *(uint64_u *)&local_49c[8] = 0;
    *(uint32_u *)local_48c = 0;
    *(uint128_u *)local_478 = 0;
    *(uint128_u *)&local_478[16] = 0;
    *(uint128_u *)&local_478[32] = 0;
    *(uint128_u *)&local_478[64] = 0;
    *(uint128_u *)&local_428[4] = 0;
    v12 = (uint64_t)v6 << 2;
    *(uint128_u *)&local_428[20] = 0;
    *(uint32_u *)local_428 = 0xbf800000;
    *(uint64_u *)&local_428[48] = 0x3f3504f33f3504f3;
    *(uint64_u *)&local_428[56] = 0xbf3504f300000000;
    *(uint64_u *)&local_428[64] = 0xbf3504f3;
    *(uint64_u *)&local_428[72] = 0xbf3504f33f3504f3;
    *(uint128_u *)&local_3d8[8] = 0;
    *(uint32_u *)&local_428[36] = 0;
    *(uint64_u *)local_3b8 = 0x3e9e377a;
    *(uint64_u *)&local_3b8[8] = 0x3f8000003f737871;
    *(uint64_u *)&local_3b8[16] = 0;
    *(uint64_u *)&local_3b8[24] = 0x3e9e377a;
    *(uint64_u *)&local_3b8[32] = 0xbf4f1bbdbf737871;
    *(uint64_u *)&local_3b8[40] = 0x3f16791800000000;
    local_368 = u128(0x3f73787100000000, 0x3e9e377a00000000);
    *(uint64_u *)local_358 = 0x3f800000;
    *(uint64_u *)&local_358[8] = 0x3e9e377a00000000;
    *(uint64_u *)&local_358[16] = 0xbf73787100000000;
    *(uint64_u *)&local_358[24] = 0xbf4f1bbd;
    *(uint64_u *)&local_428[40] = 0x3f3504f3;
    *(uint32_u *)local_3d8 = 0;
    *(uint32_u *)&local_3d8[4] = 0xbf3504f3;
    *(uint64_u *)&local_3d8[24] = 0;
    *(uint32_u *)local_388 = 0xbf4f1bbd;
    *(uint32_u *)&local_388[4] = 0;
    *(uint32_u *)&local_388[8] = 0xbf167918;
    *(uint64_u *)&local_388[12] = 0;
    *(uint32_u *)&local_388[20] = 0;
    *(uint64_u *)&local_388[24] = 0x3f800000;
    *(uint64_u *)&local_358[32] = 0xbf4f1bbd3f167918;
    *(uint64_u *)&local_358[40] = 0xbf16791800000000;
    v13 = (uint64_t)(v11 - 1) * 72;
    v14 = a4 + 32;
    v15 = v11;
    do {
        v16 = (uint64_t)local_528 + v13;
        v17 = *(float_u *)(v16 + 84);
        v18 = *(float_u *)(v16 + 88);
        v19 = (uint64_t)local_428 + v13;
        v20 = *(float_u *)(v19 + 424);
        v21 = *(float_u *)(v19 + 420);
        v22 = *(float_u *)(v19 + 416);
        v23 = *(float_u *)(v16 + 80);
        v24 = v18 * v21 - v17 * v20;
        v25 = v22 * v17 - v23 * v21;
        v26 = v23 * v20 - v22 * v18;
        *(uint128_u *)local_4f8 = ((uint128_t)as_u32(v20) << 96) | (((uint128_t)as_u32(v20) << 64) | (((uint64_t)as_u32(v20) << 32) | as_u32(v20)));
        v27 = a3 + 32;
        v28 = v14;
        for (;;) {
            v29 = *(uint128_u *)(v27 - 16);
            v30 = *(uint128_u *)(v27 + 16);
            v31 = *(uint128_u *)(v27 - 32);
            v32 = *(uint128_u *)v27;
            v33 = v_shuffle32x4(v31, v29, 0, 1, 4, 5);
            v34 = v_shuffle32x4(v32, v30, 0, 1, 4, 5);
            v35 = v_shuffle32x4(v33, v34, 1, 3, 5, 7);
            v36 = v_shuffle32x4(v33, v34, 0, 2, 4, 6);
            v37 = v_shuffle32x4(v_shuffle32x4(v31, v29, 2, 3, 6, 7), v_shuffle32x4(v32, v30, 2, 3, 6, 7), 0, 2, 4, 6);
            v38 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v35, ((uint128_t)as_u32(v24) << 96) | (((uint128_t)as_u32(v24) << 64) | (((uint64_t)as_u32(v24) << 32) | as_u32(v24)))), v_fmul32x4(v36, ((uint128_t)as_u32(v23) << 96) | (((uint128_t)as_u32(v23) << 64) | (((uint64_t)as_u32(v23) << 32) | as_u32(v23))))), v_fmul32x4(v37, ((uint128_t)as_u32(v22) << 96) | (((uint128_t)as_u32(v22) << 64) | (((uint64_t)as_u32(v22) << 32) | as_u32(v22)))));
            v39 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v35, ((uint128_t)as_u32(v25) << 96) | (((uint128_t)as_u32(v25) << 64) | (((uint64_t)as_u32(v25) << 32) | as_u32(v25)))), v_fmul32x4(v36, ((uint128_t)as_u32(v18) << 96) | (((uint128_t)as_u32(v18) << 64) | (((uint64_t)as_u32(v18) << 32) | as_u32(v18))))), v_fmul32x4(v37, *(uint128_u *)local_4f8));
            v40 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v35, ((uint128_t)as_u32(v26) << 96) | (((uint128_t)as_u32(v26) << 64) | (((uint64_t)as_u32(v26) << 32) | as_u32(v26)))), v_fmul32x4(v36, ((uint128_t)as_u32(v17) << 96) | (((uint128_t)as_u32(v17) << 64) | (((uint64_t)as_u32(v17) << 32) | as_u32(v17))))), v_fmul32x4(v37, ((uint128_t)as_u32(v21) << 96) | (((uint128_t)as_u32(v21) << 64) | (((uint64_t)as_u32(v21) << 32) | as_u32(v21)))));
            v41 = v_shuffle32x4(v39, v39, 0, 1, 4, 5);
            v42 = v_shuffle32x4(v38, v40, 0, 1, 4, 5);
            v43 = v_shuffle32x4(v38, v40, 2, 3, 6, 7);
            *(uint128_u *)(v28 - 32) = v_shuffle32x4(v42, v41, 0, 2, 4, 6);
            v44 = v_shuffle32x4(v39, v39, 2, 3, 6, 7);
            *(uint128_u *)(v28 - 16) = v_shuffle32x4(v42, v41, 1, 3, 5, 7);
            *(uint128_u *)v28 = v_shuffle32x4(v43, v44, 0, 2, 4, 6);
            *(uint128_u *)(v28 + 16) = v_shuffle32x4(v43, v44, 1, 3, 5, 7);
            if ((uint64_t)v27 + 32 < (uint64_t)a3 + v12) {
                v27 = v27 + 64;
                v28 = v28 + 64;
            } else {
                break;
            }
        }
        v13 = v13 + 12;
        v14 = v14 + v12;
        v15 = v15 - 1;
    } while (v15 != 0);
    return;
}
