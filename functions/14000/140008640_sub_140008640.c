/* sub_140008640 @ 0x140008640
 * 1263 bytes, 65 blocks, 387 instructions; found by UnwindHint (High confidence); state ok
 * structure: 34 ifs, 0 switches, 9 loops, 6 gotos, 3 labels
 * strings:
 *   0x141f43048 "invalid distance too far back"
 *   0x141f43068 "invalid distance code"
 *   0x141f43080 "invalid literal/length code"
 * interface:
 *   signature: void sub_140008640(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400025a0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_140008640_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_140008640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140008640_0) == 48, "");

struct s_140008640_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[40];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140008640_32) == 112, "");

// 0x140008640 sub_140008640 (1263 bytes)
// likely: that there is no result (heuristic)
void sub_140008640(struct s_140008640_0 *a1, uint32_t a2)
{
    struct s_140008640_32 *v1;
    uint32_t v2, v4, v9, v11, v13, v16, v19, v20, v21, v22, v23, v24, v25, v26, v29, v30, v31, v32, v34,
        v36, v37, v38, v39, v43, v45, v47, v49, v50, v51, v52, v53, v54, v60;
    void *v3, *v5, *v6, *v7, *v12, *v17, *v18, *v28, *v35, *v40, *v41, *v42, *v44, *v46, *v48, *v56, *v57,
        *v58, *v59;
    uint64_t v8, v10, v14, v15, v27, v33, v55;

    v1 = (struct s_140008640_32 *)a1->f0x28_64;
    v2 = a1->f0x18_32;
    v3 = (void *)v1->f0x60_64;
    v4 = v1->f0x34_32;
    v5 = (void *)v1->f0x58_64;
    v6 = (void *)(a1->f0x10_64 - 1);
    v7 = (void *)(a1->f0x0_64 - 1);
    v8 = v2 - 257 + (uint64_t)v6;
    v9 = v1->f0x2c_32;
    v10 = a1->f0x8_32 - 5 + (uint64_t)v7;
    v11 = v1->f0x30_32;
    v12 = (void *)v1->f0x38_64;
    v13 = ((uint32_t)1 << ((uint8_t)v1->f0x6c_32 & 0x1f)) - 1;
    v14 = ((uint32_t)1 << ((uint8_t)v1->f0x68_32 & 0x1f)) - 1;
    v15 = v1->f0x44_32;
    v16 = v1->f0x40_32;
    v17 = v6;
    for (;;) {
        if ((uint32_t)v15 <= 14) {
            v18 = v7 + 2;
            v16 = v16 + ((uint32_t)*(uint8_t *)(v7 + 1) << ((uint8_t)v15 & 0x1f)) + ((uint32_t)*(uint8_t *)v18 << ((uint8_t)(v15 + 8) & 0x1f));
            v15 = (uint32_t)v15 + 16;
            v7 = v18;
        }
        v19 = *(uint32_u *)(v5 + ((v16 & v14) << 2));
        v16 = v16 >> ((uint8_t)(v19 >> 8) & 0x1f);
        v15 = (uint32_t)v15 - (uint8_t)(v19 >> 8);
        if ((uint8_t)v19 == 0) {
            v20 = v19;
            v17 = v17 + 1;
            *(uint8_t *)v17 = (uint8_t)(v20 >> 16);
        } else {
            v21 = (uint8_t)v19;
            v22 = v19;
            for (;;) {
                if (((uint8_t)v21 & 0x10) != 0) break;
                if (((uint8_t)v21 & 0x40) == 0) goto continue_140008744;
                if (((uint8_t)v21 & 0x20) == 0) {
                    a1->f0x20_64 = (uint64_t)"invalid literal/length code";
                    v1->f0x0_32 = 27;
                    goto L_b64;
                }
                v1->f0x0_32 = 11;
                goto L_b64;
            continue_140008744:
                v23 = *(uint32_u *)(v5 + ((uint64_t)(((((uint32_t)1 << ((uint8_t)v21 & 0x1f)) - 1) & v16) + (v22 >> 16)) << 2));
                v16 = v16 >> ((uint8_t)(v23 >> 8) & 0x1f);
                v15 = (uint32_t)v15 - (uint8_t)(v23 >> 8);
                if ((uint8_t)v23 == 0) {
                    v24 = v23;
                    v17 = v17 + 1;
                    *(uint8_t *)v17 = (uint8_t)(v24 >> 16);
                    goto L_b54;
                }
                v21 = (uint8_t)v23;
                v22 = v23;
            }
            v25 = v22 >> 16;
            v26 = v21 & 0xf;
            if (v26 == 0) {
                v27 = v25;
            } else {
                if ((uint32_t)v15 < v26) {
                    v7 = v7 + 1;
                    v16 = v16 + ((uint32_t)*(uint8_t *)v7 << ((uint8_t)v15 & 0x1f));
                    v15 = (uint32_t)v15 + 8;
                }
                v15 = (uint32_t)v15 - v26;
                v27 = v25 + ((shl32(1, (uint8_t)v26) - 1) & v16);
                v16 = lshr32(v16, (uint8_t)v26);
            }
            if ((uint32_t)v15 <= 14) {
                v28 = v7 + 2;
                v16 = v16 + ((uint32_t)*(uint8_t *)(v7 + 1) << ((uint8_t)v15 & 0x1f)) + ((uint32_t)*(uint8_t *)v28 << ((uint8_t)(v15 + 8) & 0x1f));
                v15 = (uint32_t)v15 + 16;
                v7 = v28;
            }
            v29 = *(uint32_u *)(v3 + ((v13 & (uint64_t)v16) << 2));
            v30 = (uint8_t)v29;
            v31 = v16 >> ((uint8_t)(v29 >> 8) & 0x1f);
            v15 = (uint32_t)v15 - (uint8_t)(v29 >> 8);
            if (((uint8_t)v29 & 0x10) != 0) {
                v32 = v29;
            } else {
                do {
                    if (((uint8_t)v30 & 0x40) != 0) {
                        v33 = (uint64_t)"invalid distance code";
                        goto L_b61;
                    }
                    v29 = *(uint32_u *)(v3 + ((uint64_t)(((((uint32_t)1 << ((uint8_t)v30 & 0x1f)) - 1) & v31) + (uint16_t)(v29 >> 16)) << 2));
                    v30 = (uint8_t)v29;
                    v31 = v31 >> ((uint8_t)(v29 >> 8) & 0x1f);
                    v15 = (uint32_t)v15 - (uint8_t)(v29 >> 8);
                } while (((uint8_t)v29 & 0x10) == 0);
                v32 = v29;
            }
            v34 = v30 & 0xf;
            if ((uint32_t)v15 < v34) {
                v35 = v7 + 1;
                v36 = (uint32_t)v15 + 8;
                v37 = v31 + ((uint32_t)*(uint8_t *)v35 << ((uint8_t)v15 & 0x1f));
                if (v36 >= v34) {
                    v15 = v36;
                    v31 = v37;
                    v7 = v35;
                } else {
                    v7 = v7 + 2;
                    v15 = (uint32_t)v15 + 16;
                    v31 = v37 + ((uint32_t)*(uint8_t *)v7 << ((uint8_t)v36 & 0x1f));
                }
            }
            v15 = (uint32_t)v15 - v34;
            v16 = lshr32(v31, (uint8_t)v34);
            v38 = (v32 >> 16) + ((shl32(1, (uint8_t)v34) - 1) & v31);
            v39 = (uint32_t)(uint64_t)v17 - (uint32_t)((uint64_t)v6 - (a2 - v2));
            if (v38 <= v39) {
                v40 = v17 - v38;
                for (;;) {
                    v41 = v40 + 3;
                    v42 = v17 + 3;
                    *(uint8_t *)(v17 + 1) = *(uint8_t *)(v40 + 1);
                    v43 = (uint32_t)v27 - 3;
                    *(uint8_t *)(v17 + 2) = *(uint8_t *)(v40 + 2);
                    *(uint8_t *)v42 = *(uint8_t *)v41;
                    if (v43 > 2) {
                        v40 = v41;
                        v17 = v42;
                        v27 = v43;
                    } else {
                        break;
                    }
                }
                if ((uint32_t)v27 == 3) {
                    v17 = v42;
                } else {
                    v44 = v17 + 4;
                    *(uint8_t *)v44 = *(uint8_t *)(v40 + 4);
                    if (v43 < 2) {
                        v17 = v44;
                    } else {
                        v17 = v17 + 5;
                        *(uint8_t *)v17 = *(uint8_t *)(v40 + 5);
                    }
                }
            } else {
                v45 = v38 - v39;
                if (v45 > v11) {
                    v33 = (uint64_t)"invalid distance too far back";
                    v31 = v16;
                    goto L_b61;
                }
                v46 = v12 - 1;
                if (v4 != 0) {
                    v47 = v4 - v45;
                    if (v4 >= v45) {
                        v48 = v46 + v47;
                        if (v45 < (uint32_t)v27) {
                            v49 = v45;
                            do {
                                v48 = v48 + 1;
                                v17 = v17 + 1;
                                *(uint8_t *)v17 = *(uint8_t *)v48;
                                v49 = v49 - 1;
                            } while (v49 != 0);
                            v27 = (uint32_t)v27 - v45;
                            v48 = v17 - v38;
                        }
                    } else {
                        v50 = v45 - v4;
                        v48 = v46 + (v47 + v9);
                        if (v50 < (uint32_t)v27) {
                            v51 = (uint32_t)v27 - v50;
                            v52 = v50;
                            do {
                                v48 = v48 + 1;
                                v17 = v17 + 1;
                                *(uint8_t *)v17 = *(uint8_t *)v48;
                                v52 = v52 - 1;
                            } while (v52 != 0);
                            if (v4 >= v51) {
                                v27 = v51;
                                v48 = v46;
                            } else {
                                v53 = v4;
                                do {
                                    v46 = v46 + 1;
                                    v17 = v17 + 1;
                                    *(uint8_t *)v17 = *(uint8_t *)v46;
                                    v53 = v53 - 1;
                                } while (v53 != 0);
                                v27 = v51 - v4;
                                v48 = v17 - v38;
                            }
                        }
                    }
                } else {
                    v48 = v46 + (v9 - v45);
                    if (v45 < (uint32_t)v27) {
                        v54 = v45;
                        do {
                            v48 = v48 + 1;
                            v17 = v17 + 1;
                            *(uint8_t *)v17 = *(uint8_t *)v48;
                            v54 = v54 - 1;
                        } while (v54 != 0);
                        v27 = (uint32_t)v27 - v45;
                        v48 = v17 - v38;
                    }
                }
                if ((uint32_t)v27 >= 3) {
                    v55 = (uint32_t)(v27 - 3) / 3 + 1;
                    for (;;) {
                        v56 = v48 + 3;
                        v57 = v17 + 3;
                        *(uint8_t *)(v17 + 1) = *(uint8_t *)(v48 + 1);
                        v27 = (uint32_t)v27 - 3;
                        *(uint8_t *)(v17 + 2) = *(uint8_t *)(v48 + 2);
                        *(uint8_t *)v57 = *(uint8_t *)v56;
                        if (v55 != 1) {
                            v48 = v56;
                            v17 = v57;
                            v55 = v55 - 1;
                        } else {
                            v48 = v56;
                            v17 = v57;
                            break;
                        }
                    }
                }
                if ((uint32_t)v27 != 0) {
                    v58 = v17 + 1;
                    *(uint8_t *)v58 = *(uint8_t *)(v48 + 1);
                    if ((uint32_t)v27 >= 2) {
                        v58 = v17 + 2;
                        *(uint8_t *)v58 = *(uint8_t *)(v48 + 2);
                    }
                    v17 = v58;
                }
            }
        }
    L_b54:
        if ((uint64_t)v7 >= v10 || (uint64_t)v17 >= v8) break;
    }
L_b64:
    v59 = v7 - ((uint32_t)v15 >> 3);
    v60 = (uint32_t)v15 - ((uint32_t)v15 & 0xfffffff8);
    a1->f0x0_64 = (uint64_t)v59 + 1;
    a1->f0x10_64 = (uint64_t)v17 + 1;
    a1->f0x8_32 = v10 - (uint64_t)v59 + 5;
    a1->f0x18_32 = v8 - (uint64_t)v17 + 257;
    v1->f0x40_32 = v16 & (((uint32_t)1 << ((uint8_t)v60 & 0x1f)) - 1);
    v1->f0x44_32 = v60;
    return;
L_b61:
    a1->f0x20_64 = v33;
    v1->f0x0_32 = 27;
    v16 = v31;
    goto L_b64;
}
