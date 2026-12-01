/* sub_141163940 @ 0x141163940
 * 2484 bytes, 16 blocks, 573 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * globals:
 *   0x141f49900 g_141f49900 read|addr|indexed 1,8
 *   0x141f49901 g_141f49901 read|addr|indexed 1
 *   0x141f49902 g_141f49902 read|addr|indexed 1
 *   0x141f49903 g_141f49903 read|addr|indexed 1
 *   0x141f49904 g_141f49904 read|addr|indexed 1
 *   0x141f49905 g_141f49905 read|addr|indexed 1
 *   0x141f49906 g_141f49906 read|addr|indexed 1
 *   0x141f49907 g_141f49907 read|addr|indexed 1
 *   0x141f499b8 g_141f499b8 read|addr|indexed 1,8
 *   0x141f499b9 g_141f499b9 read|addr|indexed 1
 *   0x141f499ba g_141f499ba read|addr|indexed 1
 *   0x141f499bb g_141f499bb read|addr|indexed 1
 *   0x141f499bc g_141f499bc read|addr|indexed 1
 *   0x141f499bd g_141f499bd read|addr|indexed 1
 *   0x141f499be g_141f499be read|addr|indexed 1
 *   0x141f499bf g_141f499bf read|addr|indexed 1
 *   (19 more)
 * interface:
 *   signature: f64@xmm0 sub_141163940(i64 a0@rcx, i64 a1@rdx, f64 a2@xmm2, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141163940 sub_141163940 (2484 bytes)
// likely: the result (heuristic)
double sub_141163940(void *a1, void *a2, double a3, uint32_t a4)
{
    uint32_t v1, v2, v5;
    int32_t v3, v4, v6, v9;
    double v7, v8, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v27, v30, v31, v33,
        v34, v35, v38, v39, v40, v43, v44, v45, v46, v47, v48, v51, v52, v53, v54, v55;
    uint64_t v10, v11, v19, v20, v28, v29, v36, v37, v41, v42, v49, v50;
    uint8_t v32;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a4 > 22) {
        v1 = (int32_t)a4 >> 31;
        v2 = (a4 ^ v1) - v1;
        v3 = (int32_t)(v2 * 713) >> 14;
        v4 = v3 > 13 ? 13 : v3;
        v5 = v4 * 23;
        v6 = v2 - v5;
        if ((int32_t)a4 > -1) {
            if (v2 == v5) {
                v7 = 0.0;
                v8 = a3;
            } else {
                v9 = v6 > 22 ? 22 : v6;
                *(uint8_t *)shadow_0 = (uint8_t)as_u64(a3);
                *(uint8_t *)&shadow_0[1] = (uint8_t)(as_u64(a3) >> 8);
                v10 = (int64_t)v9 << 3;
                v11 = v10 + (uint64_t)g_141f49900;
                v12 = *(double_u *)v11;
                *(uint8_t *)&shadow_0[2] = (uint8_t)(as_u64(a3) >> 16);
                *(uint8_t *)&shadow_0[3] = (uint8_t)(as_u64(a3) >> 24);
                *(uint8_t *)&shadow_0[4] = (uint8_t)(as_u64(a3) >> 32);
                *(uint8_t *)&shadow_0[5] = (uint8_t)(as_u64(a3) >> 40);
                *(uint8_t *)&shadow_0[6] = (uint8_t)(as_u64(a3) >> 48);
                *(uint8_t *)&shadow_0[7] = (uint8_t)(as_u64(a3) >> 56);
                *(uint64_u *)shadow_0 = *(uint64_u *)shadow_0 & 0xfffffffff8000000;
                *(uint8_t *)shadow_1 = *(uint8_t *)shadow_0;
                *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_0[1];
                *(uint8_t *)&shadow_1[2] = *(uint8_t *)&shadow_0[2];
                *(uint8_t *)&shadow_1[3] = *(uint8_t *)&shadow_0[3];
                *(uint8_t *)&shadow_1[4] = *(uint8_t *)&shadow_0[4];
                *(uint8_t *)&shadow_1[5] = *(uint8_t *)&shadow_0[5];
                *(uint8_t *)&shadow_1[6] = *(uint8_t *)&shadow_0[6];
                *(uint8_t *)&shadow_1[7] = *(uint8_t *)&shadow_0[7];
                v13 = *(double_u *)shadow_1;
                *(uint8_t *)shadow_0 = *(uint8_t *)v11;
                *(uint8_t *)&shadow_0[1] = *(uint8_t *)(g_141f49901 + v10);
                *(uint8_t *)&shadow_0[2] = *(uint8_t *)(g_141f49902 + v10);
                *(uint8_t *)&shadow_0[3] = *(uint8_t *)(g_141f49903 + v10);
                *(uint8_t *)&shadow_0[4] = *(uint8_t *)(g_141f49904 + v10);
                *(uint8_t *)&shadow_0[5] = *(uint8_t *)(g_141f49905 + v10);
                *(uint8_t *)&shadow_0[6] = *(uint8_t *)(g_141f49906 + v10);
                *(uint8_t *)&shadow_0[7] = *(uint8_t *)(g_141f49907 + v10);
                *(uint64_u *)shadow_0 = *(uint64_u *)shadow_0 & 0xfffffffff8000000;
                *(uint8_t *)shadow_1 = *(uint8_t *)shadow_0;
                *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_0[1];
                *(uint8_t *)&shadow_1[2] = *(uint8_t *)&shadow_0[2];
                *(uint8_t *)&shadow_1[3] = *(uint8_t *)&shadow_0[3];
                *(uint8_t *)&shadow_1[4] = *(uint8_t *)&shadow_0[4];
                *(uint8_t *)&shadow_1[5] = *(uint8_t *)&shadow_0[5];
                *(uint8_t *)&shadow_1[6] = *(uint8_t *)&shadow_0[6];
                *(uint8_t *)&shadow_1[7] = *(uint8_t *)&shadow_0[7];
                v14 = *(double_u *)shadow_1;
                v8 = v12 * a3;
                v15 = a3 - v13;
                v16 = v12 - v14;
                v17 = v14 * v13 - v8 + v16 * v13 + v15 * v14 + v16 * v15;
                if (v6 == v9) {
                    v7 = v17;
                } else {
                    v18 = v17 + v8;
                    v19 = (int64_t)(v6 - v9) << 3;
                    v20 = v19 + (uint64_t)g_141f49900;
                    v21 = *(double_u *)v20;
                    *(double_u *)shadow_1 = v18;
                    *(uint8_t *)shadow_0 = *(uint8_t *)shadow_1;
                    *(uint8_t *)&shadow_0[1] = *(uint8_t *)&shadow_1[1];
                    *(uint8_t *)&shadow_0[2] = *(uint8_t *)&shadow_1[2];
                    *(uint8_t *)&shadow_0[3] = *(uint8_t *)&shadow_1[3];
                    *(uint8_t *)&shadow_0[4] = *(uint8_t *)&shadow_1[4];
                    *(uint8_t *)&shadow_0[5] = *(uint8_t *)&shadow_1[5];
                    *(uint8_t *)&shadow_0[6] = *(uint8_t *)&shadow_1[6];
                    *(uint8_t *)&shadow_0[7] = *(uint8_t *)&shadow_1[7];
                    *(uint64_u *)shadow_0 = *(uint64_u *)shadow_0 & 0xfffffffff8000000;
                    *(uint8_t *)shadow_1 = *(uint8_t *)shadow_0;
                    *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_0[1];
                    *(uint8_t *)&shadow_1[2] = *(uint8_t *)&shadow_0[2];
                    *(uint8_t *)&shadow_1[3] = *(uint8_t *)&shadow_0[3];
                    *(uint8_t *)&shadow_1[4] = *(uint8_t *)&shadow_0[4];
                    *(uint8_t *)&shadow_1[5] = *(uint8_t *)&shadow_0[5];
                    *(uint8_t *)&shadow_1[6] = *(uint8_t *)&shadow_0[6];
                    *(uint8_t *)&shadow_1[7] = *(uint8_t *)&shadow_0[7];
                    v22 = *(double_u *)shadow_1;
                    *(uint8_t *)shadow_0 = *(uint8_t *)v20;
                    *(uint8_t *)&shadow_0[1] = *(uint8_t *)(g_141f49901 + v19);
                    *(uint8_t *)&shadow_0[2] = *(uint8_t *)(g_141f49902 + v19);
                    *(uint8_t *)&shadow_0[3] = *(uint8_t *)(g_141f49903 + v19);
                    *(uint8_t *)&shadow_0[4] = *(uint8_t *)(g_141f49904 + v19);
                    *(uint8_t *)&shadow_0[5] = *(uint8_t *)(g_141f49905 + v19);
                    *(uint8_t *)&shadow_0[6] = *(uint8_t *)(g_141f49906 + v19);
                    *(uint8_t *)&shadow_0[7] = *(uint8_t *)(g_141f49907 + v19);
                    *(uint64_u *)shadow_0 = *(uint64_u *)shadow_0 & 0xfffffffff8000000;
                    *(uint8_t *)shadow_1 = *(uint8_t *)shadow_0;
                    *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_0[1];
                    *(uint8_t *)&shadow_1[2] = *(uint8_t *)&shadow_0[2];
                    *(uint8_t *)&shadow_1[3] = *(uint8_t *)&shadow_0[3];
                    *(uint8_t *)&shadow_1[4] = *(uint8_t *)&shadow_0[4];
                    *(uint8_t *)&shadow_1[5] = *(uint8_t *)&shadow_0[5];
                    *(uint8_t *)&shadow_1[6] = *(uint8_t *)&shadow_0[6];
                    *(uint8_t *)&shadow_1[7] = *(uint8_t *)&shadow_0[7];
                    v23 = *(double_u *)shadow_1;
                    v24 = v21 * v18;
                    v25 = v21 - v23;
                    v26 = v18 - v22;
                    v7 = v23 * v22 - v24 + v25 * v22 + v26 * v23 + v25 * v26 + v21 * (v17 - (v18 - v8));
                    v8 = v24;
                }
            }
            if (v4 == 0) goto L_b13;
            v27 = v7 + v8;
            v28 = (int64_t)v4 << 3;
            v29 = v28 + (uint64_t)g_141f49b18;
            v30 = *(double_u *)v29;
            *(double_u *)shadow_1 = v27;
            *(uint8_t *)shadow_0 = *(uint8_t *)shadow_1;
            v31 = v27 * *(double_u *)(g_141f49bf8 + v28);
            *(uint8_t *)&shadow_0[1] = *(uint8_t *)&shadow_1[1];
            *(uint8_t *)&shadow_0[2] = *(uint8_t *)&shadow_1[2];
            *(uint8_t *)&shadow_0[3] = *(uint8_t *)&shadow_1[3];
            *(uint8_t *)&shadow_0[4] = *(uint8_t *)&shadow_1[4];
            *(uint8_t *)&shadow_0[5] = *(uint8_t *)&shadow_1[5];
            *(uint8_t *)&shadow_0[6] = *(uint8_t *)&shadow_1[6];
            *(uint8_t *)&shadow_0[7] = *(uint8_t *)&shadow_1[7];
            *(uint64_u *)shadow_0 = *(uint64_u *)shadow_0 & 0xfffffffff8000000;
            *(uint8_t *)shadow_1 = *(uint8_t *)shadow_0;
            *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_0[1];
            *(uint8_t *)&shadow_1[2] = *(uint8_t *)&shadow_0[2];
            *(uint8_t *)&shadow_1[3] = *(uint8_t *)&shadow_0[3];
            *(uint8_t *)&shadow_1[4] = *(uint8_t *)&shadow_0[4];
            *(uint8_t *)&shadow_1[5] = *(uint8_t *)&shadow_0[5];
            *(uint8_t *)&shadow_1[6] = *(uint8_t *)&shadow_0[6];
            *(uint8_t *)&shadow_1[7] = *(uint8_t *)&shadow_0[7];
            *(uint8_t *)shadow_0 = *(uint8_t *)v29;
            *(uint8_t *)&shadow_0[1] = *(uint8_t *)(g_141f49b19 + v28);
            *(uint8_t *)&shadow_0[2] = *(uint8_t *)(g_141f49b1a + v28);
            *(uint8_t *)&shadow_0[3] = *(uint8_t *)(g_141f49b1b + v28);
            *(uint8_t *)&shadow_0[4] = *(uint8_t *)(g_141f49b1c + v28);
            *(uint8_t *)&shadow_0[5] = *(uint8_t *)(g_141f49b1d + v28);
            *(uint8_t *)&shadow_0[6] = *(uint8_t *)(g_141f49b1e + v28);
            v32 = *(uint8_t *)(g_141f49b1f + v28);
            v33 = v7 - (v27 - v8);
            v8 = v27 * v30;
        } else {
            if (v2 == v5) {
                v7 = 0.0;
                v8 = a3;
            } else {
                *(uint8_t *)shadow_0 = (uint8_t)as_u64(a3);
                *(uint8_t *)&shadow_0[1] = (uint8_t)(as_u64(a3) >> 8);
                *(uint8_t *)&shadow_0[2] = (uint8_t)(as_u64(a3) >> 16);
                *(uint8_t *)&shadow_0[3] = (uint8_t)(as_u64(a3) >> 24);
                *(uint8_t *)&shadow_0[4] = (uint8_t)(as_u64(a3) >> 32);
                *(uint8_t *)&shadow_0[5] = (uint8_t)(as_u64(a3) >> 40);
                *(uint8_t *)&shadow_0[6] = (uint8_t)(as_u64(a3) >> 48);
                *(uint8_t *)&shadow_0[7] = (uint8_t)(as_u64(a3) >> 56);
                *(uint64_u *)shadow_0 = *(uint64_u *)shadow_0 & 0xfffffffff8000000;
                *(uint8_t *)shadow_1 = *(uint8_t *)shadow_0;
                *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_0[1];
                *(uint8_t *)&shadow_1[2] = *(uint8_t *)&shadow_0[2];
                *(uint8_t *)&shadow_1[3] = *(uint8_t *)&shadow_0[3];
                *(uint8_t *)&shadow_1[4] = *(uint8_t *)&shadow_0[4];
                *(uint8_t *)&shadow_1[5] = *(uint8_t *)&shadow_0[5];
                *(uint8_t *)&shadow_1[6] = *(uint8_t *)&shadow_0[6];
                *(uint8_t *)&shadow_1[7] = *(uint8_t *)&shadow_0[7];
                v34 = *(double_u *)shadow_1;
                v35 = a3 - v34;
                v36 = (int64_t)v6 << 3;
                v37 = v36 + (uint64_t)g_141f499b8;
                v38 = *(double_u *)v37;
                *(uint8_t *)shadow_0 = *(uint8_t *)v37;
                *(uint8_t *)&shadow_0[1] = *(uint8_t *)(g_141f499b9 + v36);
                *(uint8_t *)&shadow_0[2] = *(uint8_t *)(g_141f499ba + v36);
                *(uint8_t *)&shadow_0[3] = *(uint8_t *)(g_141f499bb + v36);
                *(uint8_t *)&shadow_0[4] = *(uint8_t *)(g_141f499bc + v36);
                *(uint8_t *)&shadow_0[5] = *(uint8_t *)(g_141f499bd + v36);
                *(uint8_t *)&shadow_0[6] = *(uint8_t *)(g_141f499be + v36);
                *(uint8_t *)&shadow_0[7] = *(uint8_t *)(g_141f499bf + v36);
                *(uint64_u *)shadow_0 = *(uint64_u *)shadow_0 & 0xfffffffff8000000;
                *(uint8_t *)shadow_1 = *(uint8_t *)shadow_0;
                *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_0[1];
                *(uint8_t *)&shadow_1[2] = *(uint8_t *)&shadow_0[2];
                *(uint8_t *)&shadow_1[3] = *(uint8_t *)&shadow_0[3];
                *(uint8_t *)&shadow_1[4] = *(uint8_t *)&shadow_0[4];
                *(uint8_t *)&shadow_1[5] = *(uint8_t *)&shadow_0[5];
                *(uint8_t *)&shadow_1[6] = *(uint8_t *)&shadow_0[6];
                *(uint8_t *)&shadow_1[7] = *(uint8_t *)&shadow_0[7];
                v39 = *(double_u *)shadow_1;
                v40 = v38 - v39;
                v8 = v38 * a3;
                v7 = v39 * v34 - v8 + v40 * v34 + v35 * v39 + v40 * v35 + a3 * *(double_u *)(g_141f49a68 + v36);
            }
            if (v4 == 0) goto L_b13;
            v27 = v7 + v8;
            v41 = (int64_t)v4 << 3;
            v42 = v41 + (uint64_t)g_141f49b88;
            v30 = *(double_u *)v42;
            *(double_u *)shadow_1 = v27;
            *(uint8_t *)shadow_0 = *(uint8_t *)shadow_1;
            *(uint8_t *)&shadow_0[1] = *(uint8_t *)&shadow_1[1];
            *(uint8_t *)&shadow_0[2] = *(uint8_t *)&shadow_1[2];
            *(uint8_t *)&shadow_0[3] = *(uint8_t *)&shadow_1[3];
            *(uint8_t *)&shadow_0[4] = *(uint8_t *)&shadow_1[4];
            *(uint8_t *)&shadow_0[5] = *(uint8_t *)&shadow_1[5];
            *(uint8_t *)&shadow_0[6] = *(uint8_t *)&shadow_1[6];
            *(uint8_t *)&shadow_0[7] = *(uint8_t *)&shadow_1[7];
            *(uint64_u *)shadow_0 = *(uint64_u *)shadow_0 & 0xfffffffff8000000;
            *(uint8_t *)shadow_1 = *(uint8_t *)shadow_0;
            *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_0[1];
            *(uint8_t *)&shadow_1[2] = *(uint8_t *)&shadow_0[2];
            *(uint8_t *)&shadow_1[3] = *(uint8_t *)&shadow_0[3];
            *(uint8_t *)&shadow_1[4] = *(uint8_t *)&shadow_0[4];
            *(uint8_t *)&shadow_1[5] = *(uint8_t *)&shadow_0[5];
            *(uint8_t *)&shadow_1[6] = *(uint8_t *)&shadow_0[6];
            *(uint8_t *)&shadow_1[7] = *(uint8_t *)&shadow_0[7];
            *(uint8_t *)shadow_0 = *(uint8_t *)v42;
            *(uint8_t *)&shadow_0[1] = *(uint8_t *)(g_141f49b89 + v41);
            *(uint8_t *)&shadow_0[2] = *(uint8_t *)(g_141f49b8a + v41);
            *(uint8_t *)&shadow_0[3] = *(uint8_t *)(g_141f49b8b + v41);
            *(uint8_t *)&shadow_0[4] = *(uint8_t *)(g_141f49b8c + v41);
            *(uint8_t *)&shadow_0[5] = *(uint8_t *)(g_141f49b8d + v41);
            *(uint8_t *)&shadow_0[6] = *(uint8_t *)(g_141f49b8e + v41);
            v32 = *(uint8_t *)(g_141f49b8f + v41);
            v33 = v7 - (v27 - v8);
            v31 = v27 * *(double_u *)(g_141f49c68 + v41);
            v8 = v30 * v27;
        }
        v43 = *(double_u *)shadow_1;
        *(uint8_t *)&shadow_0[7] = v32;
        v44 = v27 - v43;
        *(uint64_u *)shadow_0 = *(uint64_u *)shadow_0 & 0xfffffffff8000000;
        *(uint8_t *)shadow_1 = *(uint8_t *)shadow_0;
        *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_0[1];
        *(uint8_t *)&shadow_1[2] = *(uint8_t *)&shadow_0[2];
        *(uint8_t *)&shadow_1[3] = *(uint8_t *)&shadow_0[3];
        *(uint8_t *)&shadow_1[4] = *(uint8_t *)&shadow_0[4];
        *(uint8_t *)&shadow_1[5] = *(uint8_t *)&shadow_0[5];
        *(uint8_t *)&shadow_1[6] = *(uint8_t *)&shadow_0[6];
        *(uint8_t *)&shadow_1[7] = *(uint8_t *)&shadow_0[7];
        v45 = *(double_u *)shadow_1;
        v46 = v30 - v45;
        v7 = v45 * v43 - v8 + v46 * v43 + v44 * v45 + v46 * v44 + (v31 + v30 * v33);
    L_b13:;
    } else {
        *(uint8_t *)shadow_0 = (uint8_t)as_u64(a3);
        *(uint8_t *)&shadow_0[1] = (uint8_t)(as_u64(a3) >> 8);
        *(uint8_t *)&shadow_0[2] = (uint8_t)(as_u64(a3) >> 16);
        *(uint8_t *)&shadow_0[3] = (uint8_t)(as_u64(a3) >> 24);
        *(uint8_t *)&shadow_0[4] = (uint8_t)(as_u64(a3) >> 32);
        *(uint8_t *)&shadow_0[5] = (uint8_t)(as_u64(a3) >> 40);
        *(uint8_t *)&shadow_0[6] = (uint8_t)(as_u64(a3) >> 48);
        *(uint8_t *)&shadow_0[7] = (uint8_t)(as_u64(a3) >> 56);
        *(uint64_u *)shadow_0 = *(uint64_u *)shadow_0 & 0xfffffffff8000000;
        *(uint8_t *)shadow_1 = *(uint8_t *)shadow_0;
        *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_0[1];
        *(uint8_t *)&shadow_1[2] = *(uint8_t *)&shadow_0[2];
        *(uint8_t *)&shadow_1[3] = *(uint8_t *)&shadow_0[3];
        *(uint8_t *)&shadow_1[4] = *(uint8_t *)&shadow_0[4];
        *(uint8_t *)&shadow_1[5] = *(uint8_t *)&shadow_0[5];
        *(uint8_t *)&shadow_1[6] = *(uint8_t *)&shadow_0[6];
        *(uint8_t *)&shadow_1[7] = *(uint8_t *)&shadow_0[7];
        v47 = *(double_u *)shadow_1;
        v48 = a3 - v47;
        v49 = (int64_t)(int32_t)a4 << 3;
        v50 = v49 + (uint64_t)g_141f49900;
        v51 = *(double_u *)v50;
        *(uint8_t *)shadow_0 = *(uint8_t *)v50;
        *(uint8_t *)&shadow_0[1] = *(uint8_t *)(g_141f49901 + v49);
        *(uint8_t *)&shadow_0[2] = *(uint8_t *)(g_141f49902 + v49);
        *(uint8_t *)&shadow_0[3] = *(uint8_t *)(g_141f49903 + v49);
        *(uint8_t *)&shadow_0[4] = *(uint8_t *)(g_141f49904 + v49);
        *(uint8_t *)&shadow_0[5] = *(uint8_t *)(g_141f49905 + v49);
        *(uint8_t *)&shadow_0[6] = *(uint8_t *)(g_141f49906 + v49);
        *(uint8_t *)&shadow_0[7] = *(uint8_t *)(g_141f49907 + v49);
        *(uint64_u *)shadow_0 = *(uint64_u *)shadow_0 & 0xfffffffff8000000;
        *(uint8_t *)shadow_1 = *(uint8_t *)shadow_0;
        *(uint8_t *)&shadow_1[1] = *(uint8_t *)&shadow_0[1];
        *(uint8_t *)&shadow_1[2] = *(uint8_t *)&shadow_0[2];
        *(uint8_t *)&shadow_1[3] = *(uint8_t *)&shadow_0[3];
        *(uint8_t *)&shadow_1[4] = *(uint8_t *)&shadow_0[4];
        *(uint8_t *)&shadow_1[5] = *(uint8_t *)&shadow_0[5];
        *(uint8_t *)&shadow_1[6] = *(uint8_t *)&shadow_0[6];
        v8 = v51 * a3;
        *(uint8_t *)&shadow_1[7] = *(uint8_t *)&shadow_0[7];
        v52 = *(double_u *)shadow_1;
        v53 = v51 - v52;
        v7 = v52 * v47 - v8 + v53 * v47 + v48 * v52 + v53 * v48;
    }
    v54 = v7 + v8;
    *(double_u *)a1 = v54;
    v55 = v54 - v8;
    *(double_u *)a2 = v7 - v55;
    return v55;
}
