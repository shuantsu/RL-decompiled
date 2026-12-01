/* sub_141164300 @ 0x141164300
 * 1034 bytes, 51 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116446f sub_141163940
 * structure: 27 ifs, 0 switches, 7 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f49d90 "NaN"
 *   0x141f49d94 "Inf"
 * globals:
 *   0x141f49ce0 g_141f49ce0 read|addr|indexed 8
 *   0x142398600 g_142398600 read|addr|indexed 2
 * interface:
 *   signature: i32@rax sub_141164300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141164300 sub_141164300 (1034 bytes)
// likely: the result (heuristic)
int32_t sub_141164300(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v6, v9, v15, v20, v21, v23, v24, v25;
    int64_t v2, v7, v11, v26;
    uint32_t v3, v4, v17, v18, v19, v22, v27, v28, v29, v30, v31, v33, v34, v36, v37;
    uint128_t v5;
    int32_t v8, v16;
    double v10, v12, v13, v14;
    void *v32, *v35, *v38;
    uint8_t local_28[8];

    v1 = a5;
    *(uint64_u *)local_28 = v1;
    *(uint8_t *)&a5 = *(uint8_t *)local_28;
    *(uint8_t *)((uint8_t *)&a5 + 1) = *(uint8_t *)&local_28[1];
    *(uint8_t *)((uint8_t *)&a5 + 2) = *(uint8_t *)&local_28[2];
    *(uint8_t *)((uint8_t *)&a5 + 3) = *(uint8_t *)&local_28[3];
    *(uint8_t *)((uint8_t *)&a5 + 4) = *(uint8_t *)&local_28[4];
    *(uint8_t *)((uint8_t *)&a5 + 5) = *(uint8_t *)&local_28[5];
    *(uint8_t *)((uint8_t *)&a5 + 6) = *(uint8_t *)&local_28[6];
    *(uint8_t *)((uint8_t *)&a5 + 7) = *(uint8_t *)&local_28[7];
    v2 = a5;
    v3 = (uint32_t)(v2 >> 52) & 0x7ff;
    v4 = v2 >> 63;
    if (v4 == 0) {
        v5 = v1;
    } else {
        v5 = (uint128_t)v1 ^ u128(0x8000000000000000, 0x8000000000000000);
    }
    if (v3 != 2047) {
        if (v3 != 0) {
            v6 = v3;
        } else {
            if (((uint64_t)v2 & 0x7fffffffffffffff) == 0) {
                *(uint32_u *)a4 = 1;
                *(ptr_u *)a1 = a3;
                *(uint8_t *)a3 = 48;
                *(uint32_u *)a2 = 1;
                return v4;
            }
            v6 = v3;
            v7 = 0x8000000000000;
            while ((v2 & v7) == 0) {
                v6 = (uint32_t)v6 - 1;
                v7 = v7 >> 1;
            }
        }
        v8 = v6 - 1023;
        if (v8 > -1) {
            v9 = (uint32_t)(v8 * 1233 / 4096 + 1);
        } else {
            v9 = (uint32_t)(v8 * 617 / 2048);
        }
        sub_141163940(&a5, local_28, v5, 18 - (uint32_t)v9);
        v10 = as_f64(a5);
        v11 = f64_to_i64_trunc(v10);
        v12 = (double)v11;
        v13 = v10 - v12;
        v14 = v13 - v10;
        v15 = f64_to_i64_trunc(v10 - (v13 - v14) - (v14 + v12) + v13 + *(double_u *)local_28) + v11;
        v16 = a6;
        a5 = v15;
        v17 = v15 < 0xde0b6b3a7640000 ? (uint32_t)v9 : (uint32_t)(v9 + 1);
        if (v16 > -1) {
            v18 = v16 + v17;
        } else {
            v18 = ((uint32_t)v16 & 0x7ffffff) + 1;
        }
        if (v18 > 23) {
            v19 = v17;
        } else {
            v20 = v15 < 0x3b9aca00 ? (uint32_t)1 : 10;
            if (v15 >= *(uint64_u *)(g_141f49ce0 + (v20 << 3))) {
                for (;;) {
                    v21 = (uint32_t)v20 + 1;
                    if ((uint32_t)v20 == 19) {
                        v19 = v17;
                        goto L_b23;
                    }
                    if (v15 >= *(uint64_u *)(g_141f49ce0 + (v21 << 3))) {
                        v20 = v21;
                    } else {
                        v20 = v21;
                        break;
                    }
                }
            }
            if (v18 >= (uint32_t)v20) {
                v19 = v17;
            } else {
                v22 = (uint32_t)v20 - v18;
                if (v22 > 23) {
                    v19 = v17;
                } else {
                    v23 = *(uint64_u *)(g_141f49ce0 + ((int64_t)(int32_t)v22 << 3));
                    v24 = (v23 >> 1) + v15;
                    v15 = v24 / v23;
                    v25 = *(uint64_u *)(g_141f49ce0 + (v20 << 3));
                    a5 = v15;
                    v19 = v24 < v25 ? v17 : v17 + 1;
                }
            }
        }
    L_b23:
        if (v15 != 0) {
            if ((int64_t)v15 >= 4294967296) {
                do {
                    v26 = (int64_t)v15 / 1000;
                    if (v15 != (uint64_t)(v26 * 1000)) goto L_b32;
                    a5 = v26;
                    v15 = v26;
                } while ((int64_t)v15 > 4294967295);
            }
            v27 = a5;
            v28 = v27 / 1000;
            if (v27 != v28 * 1000) {
                v29 = v27;
            } else {
                v30 = v28;
                for (;;) {
                    v31 = v30 / 1000;
                    if (v30 == v31 * 1000) {
                        v30 = v31;
                    } else {
                        v29 = v30;
                        break;
                    }
                }
            }
            v15 = v29;
            a5 = v15;
        }
    L_b32:
        v32 = a3 + 64;
        v33 = 0;
        for (;;) {
            v34 = a5;
            v35 = v32 - 8;
            if ((int64_t)v15 < 100000000) {
                v15 = 0;
                v36 = v34;
            } else {
                v15 = (int64_t)v15 / 100000000;
                v36 = v34 - (uint32_t)v15 * 0x5f5e100;
            }
            a5 = v15;
            while (v36 != 0) {
                v32 = v32 - 2;
                v33 = v33 + 2;
                v37 = v36 / 100;
                *(uint16_u *)v32 = *(uint16_u *)(g_142398600 + ((v36 % 100) << 1));
                v36 = v37;
            }
            if (v15 == 0) {
                if (v33 != 0 && *(uint8_t *)v32 == 48) {
                    v32 = v32 + 1;
                    v33 = v33 - 1;
                }
                *(uint32_u *)a4 = v19;
                *(ptr_u *)a1 = v32;
                *(uint32_u *)a2 = v33;
                break;
            }
            if (v32 == v35) continue;
            v38 = v32;
            do {
                v38 = v38 - 1;
                *(uint8_t *)v38 = 48;
            } while (v38 != v35);
            v33 = v33 + ((uint32_t)(uint64_t)v32 - (uint32_t)(uint64_t)v35);
            v32 = v38;
        }
    } else {
        *(uint64_u *)a1 = ((uint64_t)v2 & 0xfffffffffffff) != 0 ? (uint64_t)"NaN" : (uint64_t)"Inf";
        *(uint32_u *)a4 = 0x7000;
        *(uint32_u *)a2 = 3;
    }
    return v4;
}
