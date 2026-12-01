/* sub_141103380 @ 0x141103380
 * 562 bytes, 5 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141103380(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141103380 sub_141103380 (562 bytes)
// likely: that there is no result (heuristic)
void sub_141103380(void *a1, void *a2, uint32_t a3, uint128_t a4, uint64_t a5)
{
    void *v1, *v7, *v9;
    uint128_t v2, v4, v6, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    uint64_t v3, v5;
    uint32_t v8, v10, v12, v26;
    uint16_t v25;

    v1 = (void *)a5;
    v2 = v_shuffle32x4(a4, a4, 0, 0, 4, 4);
    v3 = v_truncsats32to16x4(v_ashr32x4(v2, 16));
    v4 = ((uint128_t)v3 << 64) | v3;
    v5 = v_truncsats32to16x4(v_ashr32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), 16));
    v6 = ((uint128_t)v5 << 64) | v5;
    if (a3 == 0) {
        *(uint32_u *)v1 = 0;
        return;
    }
    v7 = a2 + 32;
    v8 = 0;
    v9 = a1 + 32;
    v10 = 0;
    do {
        v11 = *(uint128_u *)(v7 - 16);
        v12 = v8 + 16;
        v13 = *(uint128_u *)(v7 + 16);
        v14 = *(uint128_u *)(v7 + 48);
        v15 = *(uint128_u *)(v7 + 80);
        v16 = *(uint128_u *)(v7 - 32);
        v17 = *(uint128_u *)v7;
        v18 = *(uint128_u *)(v7 + 32);
        v19 = *(uint128_u *)(v7 + 64);
        v20 = ((uint128_t)v_truncsats32to16x4(v_ashr32x4(v_shuffle32x4(v17, v13, 1, 3, 5, 7), 16)) << 64) | v_truncsats32to16x4(v_ashr32x4(v_shuffle32x4(v16, v11, 1, 3, 5, 7), 16));
        v21 = ((uint128_t)v_truncsats32to16x4(v_ashr32x4(v_shuffle32x4(v19, v15, 1, 3, 5, 7), 16)) << 64) | v_truncsats32to16x4(v_ashr32x4(v_shuffle32x4(v18, v14, 1, 3, 5, 7), 16));
        v22 = ((uint128_t)v_truncsats32to16x4(v_ashr32x4(v_shuffle32x4(v17, v13, 0, 2, 4, 6), 16)) << 64) | v_truncsats32to16x4(v_ashr32x4(v_shuffle32x4(v16, v11, 0, 2, 4, 6), 16));
        v23 = ((uint128_t)v_truncsats32to16x4(v_ashr32x4(v_shuffle32x4(v19, v15, 0, 2, 4, 6), 16)) << 64) | v_truncsats32to16x4(v_ashr32x4(v_shuffle32x4(v18, v14, 0, 2, 4, 6), 16));
        v24 = v_eq32x4(v_sgt16x8(v21, v4) | v_sgt16x8(v20, v4) | (v_sgt16x8(v23, v4) | v_sgt16x8(v22, v4)) | (v_sgt16x8(v6, v21) | v_sgt16x8(v6, v20) | (v_sgt16x8(v6, v23) | v_sgt16x8(v6, v22))), 0);
        v25 = ((uint16_t)((v24 >> 103) & 1) << 12) | (((uint16_t)((v24 >> 95) & 1) << 11) | (((uint16_t)((v24 >> 87) & 1) << 10) | (((uint16_t)((v24 >> 79) & 1) << 9) | (((uint16_t)((v24 >> 71) & 1) << 8) | (((uint8_t)((v24 >> 63) & 1) << 7) | (((uint8_t)((v24 >> 55) & 1) << 6) | (((uint8_t)((v24 >> 47) & 1) << 5) | (((uint8_t)((v24 >> 39) & 1) << 4) | (((uint8_t)((v24 >> 31) & 1) << 3) | (((uint8_t)((v24 >> 23) & 1) << 2) | (((uint8_t)((v24 >> 15) & 1) << 1) | ((v24 >> 7) & 1))))))))))));
        *(uint128_u *)(v9 - 32) = v22;
        *(uint128_u *)(v9 - 16) = v23;
        v26 = (((uint16_t)((int128_t)v24 < 0) << 15) | (((uint16_t)((v24 >> 119) & 1) << 14) | (((uint16_t)((v24 >> 111) & 1) << 13) | v25))) == 0xffff ? v10 : v12;
        *(uint128_u *)v9 = v20;
        *(uint128_u *)(v9 + 16) = v21;
        v7 = v7 + 128;
        v8 = v12;
        v9 = v9 + 64;
        v10 = v26;
    } while (v8 < a3);
    *(uint32_u *)v1 = v26;
    return;
}
