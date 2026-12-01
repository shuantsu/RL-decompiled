/* sub_141712d10 @ 0x141712d10
 * 1099 bytes, 76 blocks, 313 instructions; found by UnwindHint (High confidence); state ok
 * structure: 34 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141712d10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711a30_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141712d10_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141712d10_0) == 20, "");

struct s_141712d10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141712d10_2) == 10, "");

// 0x141712d10 sub_141712d10 (1099 bytes)
// likely: that there is no result (heuristic)
void sub_141712d10(struct s_141712d10_0 *a1, void *a2, struct s_141712d10_2 *a3)
{
    uint8_t v1, v3, v4, v6, v8, v9, v10, v11, v15, v16, v17, v23, v26, v37, v43, v44;
    uint32_t v2, v27, v29, v32, v34, v38, v40;
    void *v5, *v7, *v12, *v14, *v18, *v19, *v20, *v22, *v28, *v30, *v33, *v35, *v39, *v41, *v46, *v47,
        *v48, *v50, *v51, *v52, *v53;
    uint64_t v13, v21, v31, v36, v42, v45, v49, v54, v55, v56;
    bool v24;
    uint16_t v25;

    v1 = a1->f0x10_8;
    v2 = a1->f0x0_32;
    if (v1 != 0) {
        if (v1 != 2 || a3 == NULL) {
            return;
        }
        v3 = a1->f0x11_8;
        if (v3 != 8) {
            if (v3 == 16) {
                v4 = a3->f0x3_8;
                v5 = a2 - 1;
                v6 = a3->f0x5_8;
                v7 = v5 + a1->f0x8_64;
                v8 = a3->f0x7_8;
                v9 = a3->f0x2_8;
                v10 = a3->f0x4_8;
                v11 = a3->f0x6_8;
                if (v2 != 0) {
                    v12 = v5 + (v2 << 3);
                    v13 = v2;
                    do {
                        v14 = v7 - 5;
                        if (*(uint8_t *)v14 != v4 || *(uint8_t *)(v7 - 4) != v9 || *(uint8_t *)(v7 - 3) != v6 || *(uint8_t *)(v7 - 2) != v10 || *(uint8_t *)(v7 - 1) != v8 || *(uint8_t *)v7 != v11) {
                            *(uint16_u *)(v12 - 1) = 0xffff;
                        } else {
                            *(uint16_u *)(v12 - 1) = 0;
                        }
                        *(uint8_t *)(v12 - 2) = *(uint8_t *)v7;
                        *(uint8_t *)(v12 - 3) = *(uint8_t *)(v7 - 1);
                        *(uint8_t *)(v12 - 4) = *(uint8_t *)(v7 - 2);
                        *(uint8_t *)(v12 - 5) = *(uint8_t *)(v7 - 3);
                        *(uint8_t *)(v12 - 6) = *(uint8_t *)(v7 - 4);
                        *(uint8_t *)(v12 - 7) = *(uint8_t *)v14;
                        v7 = v7 - 6;
                        v12 = v12 - 8;
                        v13 = v13 - 1;
                    } while (v13 != 0);
                }
            }
        } else {
            v15 = a3->f0x2_8;
            v16 = a3->f0x4_8;
            v17 = a3->f0x6_8;
            v18 = a2 - 1;
            v19 = v18 + a1->f0x8_64;
            if (v2 != 0) {
                v20 = v18 + (v2 << 2);
                v21 = v2;
                do {
                    v22 = v19 - 2;
                    if (*(uint8_t *)v22 != v15 || *(uint8_t *)(v19 - 1) != v16 || *(uint8_t *)v19 != v17) {
                        *(uint8_t *)v20 = 255;
                    } else {
                        *(uint8_t *)v20 = 0;
                    }
                    *(uint8_t *)(v20 - 1) = *(uint8_t *)v19;
                    *(uint8_t *)(v20 - 2) = *(uint8_t *)(v19 - 1);
                    *(uint8_t *)(v20 - 3) = *(uint8_t *)v22;
                    v19 = v19 - 3;
                    v20 = v20 - 4;
                    v21 = v21 - 1;
                } while (v21 != 0);
            }
        }
        v23 = a1->f0x11_8 << 2;
        a1->f0x10_8 = 6;
        a1->f0x12_8 = 4;
    } else {
        v24 = a3 == NULL;
        if (v24) {
            v25 = 0;
        } else {
            v25 = a3->f0x8_16;
        }
        v26 = a1->f0x11_8;
        if (v26 <= 7) {
            if (v26 == 1) {
                v25 = (uint32_t)(v25 & 1) * 255;
                v27 = v2 - 1;
                if (v2 != 0) {
                    v28 = a2 + ((uint64_t)v27 >> 3);
                    v29 = 7 - (v27 & 7);
                    v30 = a2 - 1 + v2;
                    v31 = v2;
                    do {
                        *(uint8_t *)v30 = -(int32_t)((lshr8(*(uint8_t *)v28, (uint8_t)v29 & 0x1f) & 1) != 0);
                        if (v29 != 7) {
                            v29 = v29 + 1;
                        } else {
                            v28 = v28 - 1;
                            v29 = 0;
                        }
                        v30 = v30 - 1;
                        v31 = v31 - 1;
                    } while (v31 != 0);
                }
            } else if (v26 == 2) {
                v25 = (uint32_t)(v25 & 3) * 85;
                v32 = v2 - 1;
                if (v2 != 0) {
                    v33 = a2 + ((uint64_t)v32 >> 2);
                    v34 = 6 - ((v32 & 3) << 1);
                    v35 = a2 - 1 + v2;
                    v36 = v2;
                    do {
                        v37 = ((uint32_t)*(uint8_t *)v33 >> ((uint8_t)v34 & 0x1f)) & 3;
                        *(uint8_t *)v35 = (((((v37 << 2) | v37) << 2) | v37) << 2) | v37;
                        if (v34 != 6) {
                            v34 = v34 + 2;
                        } else {
                            v33 = v33 - 1;
                            v34 = 0;
                        }
                        v35 = v35 - 1;
                        v36 = v36 - 1;
                    } while (v36 != 0);
                }
            } else if (v26 == 4) {
                v25 = (uint32_t)(v25 & 0xf) * 17;
                v38 = v2 - 1;
                if (v2 != 0) {
                    v39 = a2 + ((uint64_t)v38 >> 1);
                    v40 = 4 - ((v38 & 1) << 2);
                    v41 = a2 - 1 + v2;
                    v42 = v2;
                    do {
                        v43 = ((uint32_t)*(uint8_t *)v39 >> ((uint8_t)v40 & 0x1f)) & 0xf;
                        *(uint8_t *)v41 = (v43 << 4) | v43;
                        if (v40 != 4) {
                            v40 = 4;
                        } else {
                            v39 = v39 - 1;
                            v40 = 0;
                        }
                        v41 = v41 - 1;
                        v42 = v42 - 1;
                    } while (v42 != 0);
                }
            }
            a1->f0x11_8 = 8;
            a1->f0x8_64 = v2;
            a1->f0x13_8 = 8;
        }
        if (v24) {
            return;
        }
        v44 = a1->f0x11_8;
        if (v44 != 8) {
            if (v44 == 16) {
                v45 = a1->f0x8_64;
                v46 = a2 - 1;
                if (v2 != 0) {
                    v47 = v46 + v45;
                    v48 = v46 + (v45 << 1);
                    v49 = v2;
                    do {
                        v50 = v47 - 1;
                        if (*(uint8_t *)v50 != (uint8_t)(v25 >> 8) || *(uint8_t *)v47 != (uint8_t)v25) {
                            *(uint16_u *)(v48 - 1) = 0xffff;
                        } else {
                            *(uint16_u *)(v48 - 1) = 0;
                        }
                        *(uint8_t *)(v48 - 2) = *(uint8_t *)v47;
                        *(uint8_t *)(v48 - 3) = *(uint8_t *)v50;
                        v47 = v47 - 2;
                        v48 = v48 - 4;
                        v49 = v49 - 1;
                    } while (v49 != 0);
                }
            }
        } else {
            v51 = a2 - 1;
            if (v2 != 0) {
                v52 = v51 + v2;
                v53 = v51 + (v2 << 1);
                v54 = v2;
                do {
                    if ((uint16_t)*(uint8_t *)v52 != (v25 & 0xff)) {
                        *(uint8_t *)v53 = 255;
                    } else {
                        *(uint8_t *)v53 = 0;
                    }
                    *(uint8_t *)(v53 - 1) = *(uint8_t *)v52;
                    v52 = v52 - 1;
                    v53 = v53 - 2;
                    v54 = v54 - 1;
                } while (v54 != 0);
            }
        }
        v23 = a1->f0x11_8 << 1;
        a1->f0x10_8 = 4;
        a1->f0x12_8 = 2;
    }
    a1->f0x13_8 = v23;
    v55 = v23;
    if (v23 < 8) {
        v56 = (v55 * v2 + 7) >> 3;
    } else {
        v56 = (v55 >> 3) * v2;
    }
    a1->f0x8_64 = v56;
    return;
}
