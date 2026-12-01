/* sub_1413578e0 @ 0x1413578e0
 * 1519 bytes, 43 blocks, 332 instructions; found by UnwindHint (High confidence); state ok
 * structure: 24 ifs, 0 switches, 9 loops, 2 gotos, 2 labels
 * premises: P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413578e0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413578e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413578e0_0) == 64, "");

// 0x1413578e0 sub_1413578e0 (1519 bytes)
// likely: that there is no result (heuristic)
void sub_1413578e0(struct s_1413578e0_0 *a1)
{
    uint64_t v1, v4, v6, v8, v10, v15, v16, v18, v20, v21, v27, v37, v44;
    void *v2, *v3, *v9, *v19, *v25;
    uint32_t v5;
    int64_t v7, v14, v17, v26, v36;
    float v11, v12, v13, v22, v23, v24, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42,
        v43, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[4];
    uint8_t local_e4[40];
    uint8_t local_bc[4];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a1->f0x10_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x24_64;
    v5 = a1->f0x3c_32;
    if ((uint64_t)&local_118 <= v1 + 44) {
        if ((uint64_t)&local_ec >= v1) {
            v6 = 0;
            goto L_b5;
        }
    }
    v7 = 0;
    do {
        *(uint128_u *)((void *)&local_118 + v7) = v_fmul32x4(*(uint128_u *)(v7 + v1), u128(0x3800000038000000, 0x3800000038000000));
        v7 = v7 + 16;
    } while (v7 < 48);
    v6 = 12;
L_b5:
    if (v6 <= 11) {
        if ((int64_t)(12 - v6) >= 4) {
            do {
                v8 = v6 << 2;
                v9 = (void *)(v1 + v8);
                v10 = (uint64_t)&local_114 + v8;
                v6 = v6 + 4;
                v11 = *(float_u *)(v9 + 4) * 3.0517578e-5f;
                *(float_u *)(v10 - 4) = *(float_u *)v9 * 3.0517578e-5f;
                v12 = *(float_u *)(284 - (uint64_t)ret_addr + v10 + v1);
                *(float_u *)v10 = v11;
                v13 = *(float_u *)(288 - (uint64_t)ret_addr + v10 + v1) * 3.0517578e-5f;
                *(float_u *)(v10 + 4) = v12 * 3.0517578e-5f;
                *(float_u *)(v10 + 8) = v13;
            } while ((int64_t)v6 < 9);
        }
        if ((int64_t)v6 <= 11) {
            v14 = v6 << 2;
            do {
                *(float_u *)((void *)&local_118 + v14) = *(float_u *)(v14 + v1) * 3.0517578e-5f;
                v14 = v14 + 4;
            } while (v14 < 48);
        }
    }
    v15 = a1->f0x18_64;
    if (v15 != 0) {
        if ((uint64_t)local_e8 <= v15 + 44) {
            if ((uint64_t)local_bc >= v15) {
                v16 = 0;
                goto L_b26;
            }
        }
        v17 = 0;
        do {
            *(uint128_u *)((void *)&local_118 + v17 + 48) = v_fmul32x4(*(uint128_u *)(v17 + v15), u128(0x3800000038000000, 0x3800000038000000));
            v17 = v17 + 16;
        } while (v17 < 48);
        v16 = 12;
    L_b26:
        if (v16 <= 11) {
            if ((int64_t)(12 - v16) >= 4) {
                do {
                    v18 = v16 << 2;
                    v19 = (void *)(v15 + v18);
                    v20 = (uint64_t)local_e4 + v18;
                    v21 = v15 + v20;
                    v16 = v16 + 4;
                    v22 = *(float_u *)(v19 + 4) * 3.0517578e-5f;
                    *(float_u *)(v20 - 4) = *(float_u *)v19 * 3.0517578e-5f;
                    v23 = *(float_u *)(v21 + (236 - (uint64_t)ret_addr));
                    *(float_u *)v20 = v22;
                    v24 = *(float_u *)(v21 + (240 - (uint64_t)ret_addr)) * 3.0517578e-5f;
                    *(float_u *)(v20 + 4) = v23 * 3.0517578e-5f;
                    *(float_u *)(v20 + 8) = v24;
                } while ((int64_t)v16 < 9);
            }
            if ((int64_t)v16 <= 11) {
                v25 = (void *)a1->f0x18_64;
                v26 = v16 << 2;
                do {
                    *(float_u *)((void *)&local_118 + v26 + 48) = *(float_u *)(v25 + v26) * 3.0517578e-5f;
                    v26 = v26 + 4;
                } while (v26 < 48);
            }
        }
        if (v4 == 0) {
            return;
        }
        v27 = (v4 - 1) / 6 + 1;
        do {
            v28 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
            v29 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 2)));
            v30 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 4)));
            v31 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 6)));
            v32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 8)));
            v33 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 10)));
            v34 = as_f32(local_114) * v29 + as_f32(local_118) * v28 + as_f32(local_110) * v30 + as_f32(local_10c) * v31 + as_f32(local_108) * v32 + as_f32(local_104) * v33;
            v35 = as_f32(local_fc) * v29 + as_f32(local_100) * v28 + as_f32(local_f8) * v30 + as_f32(local_f4) * v31 + as_f32(local_f0) * v32 + as_f32(local_ec) * v33;
            if (v5 == 0) {
                *(float_u *)v3 = v34;
            } else {
                *(float_u *)v3 = v34 + *(float_u *)v3;
                v35 = v35 + *(float_u *)(v3 + 4);
            }
            *(float_u *)(v3 + 4) = v35;
            v36 = 0;
            do {
                v37 = (uint64_t)&local_118 + v36;
                *(uint128_u *)v37 = v_fadd32x4(*(uint128_u *)(v37 + 48), *(uint128_u *)v37);
                v36 = v36 + 16;
            } while (v36 < 48);
            v2 = v2 + 12;
            v3 = v3 + 8;
            v27 = v27 - 1;
        } while (v27 != 0);
    } else {
        if (v4 == 0) {
            return;
        }
        v38 = as_f32(local_ec);
        v39 = as_f32(local_f0);
        v40 = as_f32(local_f4);
        v41 = as_f32(local_f8);
        v42 = as_f32(local_fc);
        v43 = as_f32(local_100);
        v44 = (v4 - 1) / 6 + 1;
        v45 = as_f32(local_114);
        v46 = as_f32(local_110);
        v47 = as_f32(local_104);
        do {
            v48 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
            v49 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 2)));
            v50 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 4)));
            v51 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 6)));
            v52 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 8)));
            v53 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v2 + 10)));
            v54 = v45 * v49 + as_f32(local_118) * v48 + v46 * v50 + as_f32(local_10c) * v51 + as_f32(local_108) * v52 + v47 * v53;
            v55 = v42 * v49 + v43 * v48 + v41 * v50 + v40 * v51 + v39 * v52 + v38 * v53;
            if (v5 == 0) {
                *(float_u *)v3 = v54;
            } else {
                *(float_u *)v3 = v54 + *(float_u *)v3;
                v55 = v55 + *(float_u *)(v3 + 4);
            }
            v46 = as_f32(local_110);
            v45 = as_f32(local_114);
            *(float_u *)(v3 + 4) = v55;
            v2 = v2 + 12;
            v47 = as_f32(local_104);
            v3 = v3 + 8;
            v44 = v44 - 1;
        } while (v44 != 0);
    }
    return;
}
