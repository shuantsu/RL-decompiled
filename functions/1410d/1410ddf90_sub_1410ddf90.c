/* sub_1410ddf90 @ 0x1410ddf90
 * 902 bytes, 31 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * structure: 22 ifs, 0 switches, 8 loops, 3 gotos, 3 labels
 * interface:
 *   signature: void sub_1410ddf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0}; preserves {xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ddf90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ddf90_0) == 12, "");

// 0x1410ddf90 sub_1410ddf90 (902 bytes)
// likely: that there is no result (heuristic)
void sub_1410ddf90(struct s_1410ddf90_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint32_t v1, v2, v5, v10, v19, v21, v25, v36, v37, v38, v40, v42, v44, v45, v48, v50, v51, v52, v57;
    uint64_t v3, v4, v6, v7, v8, v11, v13, v15, v17, v20, v22, v23, v24, v35, v41, v47;
    void *v9, *v12, *v14, *v16, *v18, *v26, *v27, *v28, *v30, *v32, *v34, *v39, *v43, *v46, *v49, *v53,
        *v54, *v55, *v56;
    float v29, v31, v33;

    v1 = a1->f0x8_32;
    v2 = v1 >> 1;
    if (v2 == 0) {
        v3 = 0;
    } else {
        if (v2 < 2) {
            v3 = 0;
        } else {
            if (v2 < 16) {
                v4 = 0;
            } else {
                v5 = v2 & 0xf;
                v6 = 0;
                v7 = 8;
                do {
                    v8 = v6 << 2;
                    v9 = a2 + v8;
                    *(uint128_u *)v9 = v_fmul32x4(*(uint128_u *)(a4 + v8), *(uint128_u *)v9);
                    v10 = (uint32_t)v6 + 16;
                    v11 = (uint64_t)(uint32_t)(v7 - 4) << 2;
                    v12 = a2 + v11;
                    *(uint128_u *)v12 = v_fmul32x4(*(uint128_u *)(a4 + v11), *(uint128_u *)v12);
                    v13 = (uint64_t)(uint32_t)v7 << 2;
                    v14 = a2 + v13;
                    *(uint128_u *)v14 = v_fmul32x4(*(uint128_u *)(a4 + v13), *(uint128_u *)v14);
                    v15 = (uint64_t)(uint32_t)(v7 + 4) << 2;
                    v16 = a2 + v15;
                    *(uint128_u *)v16 = v_fmul32x4(*(uint128_u *)(a4 + v15), *(uint128_u *)v16);
                    v6 = v10;
                    v7 = (uint32_t)v7 + 16;
                } while (v10 < v2 - v5);
                if (v5 < 2) {
                    v3 = v10;
                    goto L_b8;
                }
                v4 = v10;
            }
            do {
                v17 = v4 << 2;
                v18 = a2 + v17;
                *(uint64_u *)v18 = v_fmul32x4((uint128_t)*(uint64_u *)(a4 + v17), (uint128_t)*(uint64_u *)v18);
                v19 = (uint32_t)v4 + 2;
                v4 = v19;
            } while (v19 < (v2 & 0xfffffffe));
            v3 = v19;
        }
    L_b8:
        if ((uint32_t)v3 < v2) {
            v20 = (uint32_t)v3;
            v21 = v2 - (uint32_t)v3;
            v22 = (uint64_t)a4 - (uint64_t)a2;
            if (v21 >= 4) {
                v23 = ((v21 - 4) >> 2) + 1;
                v24 = v23 << 2;
                v25 = v3 + v24;
                v26 = a2 + 4 + (v3 << 2);
                do {
                    v27 = v26 + v22;
                    v28 = v26 - 4;
                    v29 = *(float_u *)(v27 - 4) * *(float_u *)v28;
                    *(float_u *)v26 = *(float_u *)v26 * *(float_u *)v27;
                    v30 = v26 + 8;
                    v31 = *(float_u *)(v27 + 8) * *(float_u *)v30;
                    *(float_u *)v28 = v29;
                    v32 = v26 + 4;
                    v33 = *(float_u *)(v27 + 4) * *(float_u *)v32;
                    *(float_u *)v30 = v31;
                    *(float_u *)v32 = v33;
                    v26 = v26 + 16;
                    v23 = v23 - 1;
                } while (v23 != 0);
                if (v25 >= v2) {
                    v3 = v25;
                    goto L_b15;
                }
                v20 = v20 + v24;
                v3 = v25;
            }
            v34 = a2 + (v20 << 2);
            v35 = v2 - (uint32_t)v3;
            do {
                *(float_u *)v34 = *(float_u *)(v34 + v22) * *(float_u *)v34;
                v34 = v34 + 4;
                v35 = v35 - 1;
            } while (v35 != 0);
            v3 = v2;
        }
    }
L_b15:
    v36 = v1 - (uint32_t)v3;
    if ((uint32_t)v3 >= v1) {
        return;
    }
    if (v36 >= 2) {
        if (v36 >= 8) {
            v37 = v36 & 7;
            do {
                v38 = v1 - (uint32_t)v3;
                v39 = a2 + ((uint64_t)(uint32_t)v3 << 2);
                v40 = *(uint32_u *)(a4 + ((uint64_t)(v38 - 6) << 2));
                v41 = ((uint64_t)*(uint32_u *)(a4 + ((uint64_t)(v38 - 8) << 2)) << 32) | *(uint32_u *)(a4 + ((uint64_t)(v38 - 7) << 2));
                *(uint128_u *)v39 = v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)(a4 + ((uint64_t)(v38 - 4) << 2)) << 32) | *(uint32_u *)(a4 + ((uint64_t)(v38 - 3) << 2))) << 64) | (((uint64_t)*(uint32_u *)(a4 + ((uint64_t)(v38 - 2) << 2)) << 32) | *(uint32_u *)(a4 + ((uint64_t)(v38 - 1) << 2))), *(uint128_u *)v39);
                v42 = (uint32_t)v3 + 8;
                v43 = a2 + ((uint64_t)(uint32_t)(v3 + 4) << 2);
                *(uint128_u *)v43 = v_fmul32x4(((uint128_t)v41 << 64) | (((uint64_t)v40 << 32) | *(uint32_u *)(a4 + ((uint64_t)(v38 - 5) << 2))), *(uint128_u *)v43);
                v3 = v42;
            } while (v42 < v1 - v37);
            if (v37 < 2) {
                v3 = v42;
                goto L_b23;
            }
            v3 = v42;
        }
        for (;;) {
            v44 = v1 - (uint32_t)v3;
            v45 = (uint32_t)v3 + 2;
            v46 = a2 + ((uint64_t)(uint32_t)v3 << 2);
            *(uint64_u *)v46 = v_fmul32x4((uint128_t)(((uint64_t)*(uint32_u *)(a4 + ((uint64_t)(v44 - 2) << 2)) << 32) | *(uint32_u *)(a4 + ((uint64_t)(v44 - 1) << 2))), (uint128_t)*(uint64_u *)v46);
            if (v45 < v1 - (v36 & 1)) {
                v3 = v45;
            } else {
                v3 = v45;
                break;
            }
        }
    }
L_b23:
    if ((uint32_t)v3 >= v1) {
        return;
    }
    v47 = (uint32_t)v3;
    if (v1 - (uint32_t)v3 >= 4) {
        v48 = v1 - 3;
        v49 = a2 + 8 + (v47 << 2);
        v50 = v3;
        do {
            v51 = v1 - v50;
            v52 = v50 + 4;
            v53 = v49 - 8;
            *(float_u *)v53 = *(float_u *)(a4 + ((uint64_t)(v51 - 1) << 2)) * *(float_u *)v53;
            v54 = v49 - 4;
            *(float_u *)v54 = *(float_u *)(a4 + ((uint64_t)(v51 - 2) << 2)) * *(float_u *)v54;
            *(float_u *)v49 = *(float_u *)(a4 + ((uint64_t)(v51 - 3) << 2)) * *(float_u *)v49;
            v55 = v49 + 4;
            *(float_u *)v55 = *(float_u *)(a4 + ((uint64_t)(v51 - 4) << 2)) * *(float_u *)v55;
            v49 = v49 + 16;
            v50 = v52;
        } while (v50 < v48);
        if (v52 >= v1) {
            return;
        }
        v47 = v47 + ((uint64_t)(((v48 - (uint32_t)v3 - 1) >> 2) + 1) << 2);
        v3 = v52;
    }
    v56 = a2 + (v47 << 2);
    do {
        v57 = (uint32_t)v3 + 1;
        *(float_u *)v56 = *(float_u *)(a4 + ((uint64_t)(v1 - (uint32_t)v3 - 1) << 2)) * *(float_u *)v56;
        v56 = v56 + 4;
        v3 = v57;
    } while (v57 < v1);
    return;
}
