/* sub_1417146c0 @ 0x1417146c0
 * 1148 bytes, 54 blocks, 296 instructions; found by UnwindHint (High confidence); state ok
 * structure: 25 ifs, 0 switches, 4 loops, 4 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_1417146c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417146c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417146c0_1) == 20, "");

struct s_1417146c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[688];
            uint8_t f0x2b0_8;
            uint8_t _pad_0x2b1[15];
            uint64_t f0x2c0_64; /* pointer */
            uint64_t f0x2c8_64; /* pointer */
            uint64_t f0x2d0_64;
            uint64_t f0x2d8_64; /* pointer */
            uint64_t f0x2e0_64; /* pointer */
            uint64_t f0x2e8_64; /* pointer */
            uint8_t _pad_0x2f0[308];
            uint16_t f0x424_16;
            uint16_t f0x426_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[688];
            uint16_t f0x2b0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417146c0_0) == 1064, "");

// 0x1417146c0 sub_1417146c0 (1148 bytes)
// likely: the result (heuristic)
int32_t sub_1417146c0(struct s_1417146c0_0 *a1, struct s_1417146c0_1 *a2, void *a3)
{
    uint8_t v1, v10, v12, v14, v18, v33, v34, v35, v39, v43, v44, v45, v48, v49, v50;
    uint32_t v2, v3, v4, v5, v6, v7, v19, v29;
    void *v8, *v15, *v17, *v21, *v22, *v23, *v27, *v30, *v31, *v36, *v37, *v38, *v40, *v41, *v46, *v47;
    uint64_t v9, v24, v32, v42;
    uint16_t v11, v13, v16, v20, v25, v26, v28;

    v1 = a2->f0x10_8;
    if ((v1 & 1) != 0 || (v1 & 2) == 0) {
        return 0;
    }
    v2 = a2->f0x0_32;
    v3 = a1->f0x426_16;
    v4 = a1->f0x424_16;
    v5 = 0x8000 - v3 - v4;
    v6 = (uint32_t)((uint64_t)v1 >> 2) & 1;
    if (a2->f0x11_8 != 8) {
        if (a1->f0x2e8_64 != 0) {
            if (a1->f0x2e0_64 != 0) {
                if (v2 == 0) {
                    v7 = 0;
                    goto L_b49;
                }
                v7 = 0;
                v8 = a3;
                v9 = v2;
                do {
                    v10 = *(uint8_t *)(a3 + 1);
                    v11 = ((uint16_t)*(uint8_t *)a3 << 8) | v10;
                    v12 = *(uint8_t *)(a3 + 3);
                    v13 = ((uint16_t)*(uint8_t *)(a3 + 2) << 8) | v12;
                    v14 = *(uint8_t *)(a3 + 5);
                    v15 = a3 + 6;
                    v16 = ((uint16_t)*(uint8_t *)(a3 + 4) << 8) | v14;
                    if (v11 != v13 || v11 != v16) {
                        v17 = (void *)a1->f0x2e8_64;
                        v18 = (uint8_t)a1->f0x2b0_16 & 0x3f;
                        v19 = *(uint16_u *)(*(uint64_u *)(v17 + (lshr64((uint64_t)v12, v18) << 3)) + ((uint64_t)v13 >> 8 << 1)) * v3 + 0x4000 + (*(uint16_u *)(*(uint64_u *)(v17 + (lshr64((uint64_t)v10, v18) << 3)) + ((uint64_t)v11 >> 8 << 1)) * v4 + *(uint16_u *)(*(uint64_u *)(v17 + (lshr64((uint64_t)v14, v18) << 3)) + ((uint64_t)v16 >> 8 << 1)) * v5);
                        v20 = *(uint16_u *)(*(uint64_u *)(a1->f0x2e0_64 + (lshr64((uint64_t)(uint8_t)(v19 >> 15), v18) << 3)) + ((uint64_t)(uint16_t)(v19 >> 15) >> 8 << 1));
                        v7 = v7 | 1;
                    } else {
                        v21 = (void *)a1->f0x2c8_64;
                        if (v21 == NULL) {
                            v20 = v11;
                        } else {
                            v20 = *(uint16_u *)(*(uint64_u *)(v21 + ((uint64_t)v10 >> (a1->f0x2b0_8 & 0x3f) << 3)) + ((uint64_t)v11 >> 8 << 1));
                        }
                    }
                    *(uint8_t *)v8 = (uint8_t)(v20 >> 8);
                    *(uint8_t *)(v8 + 1) = v20;
                    v22 = v8 + 2;
                    if (v6 == 0) {
                        a3 = v15;
                        v8 = v22;
                    } else {
                        *(uint8_t *)v22 = *(uint8_t *)v15;
                        *(uint8_t *)(v8 + 3) = *(uint8_t *)(a3 + 7);
                        a3 = a3 + 8;
                        v8 = v8 + 4;
                    }
                    v9 = v9 - 1;
                } while (v9 != 0);
                goto L_b49;
            }
        }
        if (v2 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            v23 = a3;
            v24 = v2;
            do {
                v25 = ((uint16_t)*(uint8_t *)a3 << 8) | *(uint8_t *)(a3 + 1);
                v26 = ((uint16_t)*(uint8_t *)(a3 + 2) << 8) | *(uint8_t *)(a3 + 3);
                v27 = a3 + 6;
                v28 = ((uint16_t)*(uint8_t *)(a3 + 4) << 8) | *(uint8_t *)(a3 + 5);
                if (v25 != v26 || v25 != v28) {
                    v7 = v7 | 1;
                }
                v29 = v28 * v5 + v26 * v3 + 0x4000 + v25 * v4;
                *(uint8_t *)v23 = (uint8_t)(v29 >> 23);
                *(uint8_t *)(v23 + 1) = (uint8_t)(v29 >> 15);
                v30 = v23 + 2;
                if (v6 == 0) {
                    a3 = v27;
                    v23 = v30;
                } else {
                    *(uint8_t *)v30 = *(uint8_t *)v27;
                    *(uint8_t *)(v23 + 3) = *(uint8_t *)(a3 + 7);
                    a3 = a3 + 8;
                    v23 = v23 + 4;
                }
                v24 = v24 - 1;
            } while (v24 != 0);
        }
    } else {
        if (a1->f0x2d0_64 != 0) {
            if (a1->f0x2d8_64 != 0) {
                if (v2 == 0) {
                    v7 = 0;
                    goto L_b49;
                }
                v31 = a3;
                v7 = 0;
                v32 = v2;
                do {
                    v33 = *(uint8_t *)a3;
                    v34 = *(uint8_t *)(a3 + 1);
                    v35 = *(uint8_t *)(a3 + 2);
                    v36 = a3 + 3;
                    if (v33 != v34 || v33 != v35) {
                        v37 = (void *)a1->f0x2d8_64;
                        *(uint8_t *)v31 = *(uint8_t *)(((uint64_t)(*(uint8_t *)(v37 + v33) * v4 + 0x4000 + (*(uint8_t *)(v37 + v35) * v5 + *(uint8_t *)(v37 + v34) * v3)) >> 15) + a1->f0x2d0_64);
                        v7 = v7 | 1;
                    } else {
                        v38 = (void *)a1->f0x2c0_64;
                        if (v38 == NULL) {
                            v39 = v33;
                        } else {
                            v39 = *(uint8_t *)(v38 + v33);
                        }
                        *(uint8_t *)v31 = v39;
                    }
                    v40 = v31 + 1;
                    if (v6 == 0) {
                        a3 = v36;
                        v31 = v40;
                    } else {
                        *(uint8_t *)v40 = *(uint8_t *)v36;
                        a3 = a3 + 4;
                        v31 = v31 + 2;
                    }
                    v32 = v32 - 1;
                } while (v32 != 0);
                goto L_b49;
            }
        }
        if (v2 == 0) {
            v7 = 0;
        } else {
            v41 = a3;
            v7 = 0;
            v42 = v2;
            do {
                v43 = *(uint8_t *)a3;
                v44 = *(uint8_t *)(a3 + 1);
                v45 = *(uint8_t *)(a3 + 2);
                v46 = a3 + 3;
                if (v43 != v44 || v43 != v45) {
                    *(uint8_t *)v41 = (uint8_t)((v45 * v5 + v44 * v3 + v43 * v4) >> 15);
                    v7 = v7 | 1;
                } else {
                    *(uint8_t *)v41 = v43;
                }
                v47 = v41 + 1;
                if (v6 == 0) {
                    a3 = v46;
                    v41 = v47;
                } else {
                    *(uint8_t *)v47 = *(uint8_t *)v46;
                    a3 = a3 + 4;
                    v41 = v41 + 2;
                }
                v42 = v42 - 1;
            } while (v42 != 0);
        }
    }
L_b49:
    a2->f0x12_8 = a2->f0x12_8 - 2;
    v48 = a2->f0x12_8;
    v49 = a2->f0x11_8;
    a2->f0x10_8 = a2->f0x10_8 & 0xfd;
    v50 = v49 * v48;
    a2->f0x13_8 = v50;
    if (v50 >= 8) {
        a2->f0x8_64 = ((uint64_t)v50 >> 3) * v2;
        return v7;
    }
    a2->f0x8_64 = (v50 * (uint64_t)v2 + 7) >> 3;
    return v7;
}
