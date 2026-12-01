/* sub_141718320 @ 0x141718320
 * 1317 bytes, 97 blocks, 388 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417186de memcpy (import)
 *   0x14171870d memcpy (import)
 *   0x1417187db memcpy (import)
 *   0x14171881b sub_141711240
 *   0x14171882b sub_141711240
 *   0x14171883b sub_141711240
 *   0x14171884b sub_141711240
 * structure: 50 ifs, 0 switches, 11 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206d7b8 "internal row logic error"
 *   0x14206d7d8 "internal row size calculation error"
 *   0x14206d800 "internal row width error"
 *   0x14206d820 "invalid user transform pixel depth"
 * globals:
 *   0x14206d690 g_14206d690 read|addr|indexed 4
 *   0x14206d6d8 g_14206d6d8 read|addr|indexed 4
 *   0x14206d720 g_14206d720 read|addr|indexed 4
 *   0x14206d744 g_14206d744 read|addr|indexed 4
 * interface:
 *   signature: void sub_141718320(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141718320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[348];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[144];
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[44];
    uint64_t f0x220_64; /* pointer */
    uint8_t _pad_0x228[32];
    uint64_t f0x248_64;
    uint8_t _pad_0x250[28];
    uint8_t f0x26c_8;
    uint8_t f0x26d_8;
    uint8_t _pad_0x26e[9];
    uint8_t f0x277_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141718320_0) == 632, "");

struct s_141718320_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[2];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141718320_32) == 4, "");

struct s_141718320_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[2];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141718320_33) == 4, "");

// 0x141718320 sub_141718320 (1317 bytes)
// likely: that there is no result (heuristic)
void sub_141718320(struct s_141718320_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1, v4, v9, v10, v22, v37, v38;
    void *v2;
    uint32_t v3, v7, v12, v14, v15, v17, v18, v23, v24, v27, v29, v30, v31, v32, v33, v34, v35, v36, v39,
        v42, v45, v46, v49, v52, v53, v54;
    uint64_t v5, v6, v8, v11, v16, v19, v20, v21, v28, v40, v43, v47, v50, v55;
    bool v13;
    struct s_141718320_32 *v25, *v44, *v51;
    struct s_141718320_33 *v26, *v41, *v48;

    v1 = a1->f0x277_8;
    v2 = (void *)(a1->f0x220_64 + 1);
    v3 = a1->f0x1f0_32;
    v4 = a1->f0x26d_8;
    if (v1 == 0) {
        sub_141711240(a1, "internal row logic error") /* likely */;
        __trap("bp");
    }
    v5 = a1->f0x248_64;
    if (v5 != 0) {
        if (v1 < 8) {
            v6 = (v3 * (uint64_t)v1 + 7) >> 3;
        } else {
            v6 = ((uint64_t)v1 >> 3) * v3;
        }
        if (v5 != v6) {
            sub_141711240(a1, "internal row size calculation error") /* likely */;
            __trap("bp");
        }
    }
    if (v3 == 0) {
        sub_141711240(a1, "internal row width error") /* likely */;
        __trap("bp");
    }
    v7 = (v3 * v1) & 7;
    if (v7 == 0) {
        v8 = 0;
        v9 = v7;
        v10 = 0;
    } else {
        if (v1 < 8) {
            v11 = (v3 * (uint64_t)v1 + 7) >> 3;
        } else {
            v11 = ((uint64_t)v1 >> 3) * v3;
        }
        v8 = (uint64_t)a2 - 1 + v11;
        v10 = *(uint8_t *)v8;
        if ((a1->f0x15c_32 & 0x10000) == 0) {
            v9 = ashr32(255, (uint8_t)v7);
        } else {
            v9 = shl32(255, (uint8_t)v7);
        }
    }
    if (a1->f0x26c_8 != 0) {
        v12 = a1->f0x15c_32;
        if (((uint8_t)v12 & 2) != 0 && v4 <= 5) {
            v13 = a3 == 0;
            if (v13 || (a3 == 1 && ((uint8_t)a3 & v4) != 0)) {
                v14 = (((uint32_t)v4 & 1) << ((uint8_t)(3 - ((uint32_t)((uint64_t)v4 + 1) >> 1)) & 0x1f)) & 7;
                if (v3 <= v14) {
                    return;
                }
                if (v1 <= 7) {
                    v15 = 8 / (uint64_t)v1;
                    if ((v12 >> 16) & 1) {
                        if (v13) {
                            if (v1 == 1) {
                                v16 = 0;
                            } else {
                                v16 = (uint64_t)(v1 != 2) + 1;
                            }
                            v17 = *(uint32_u *)(g_14206d690 + ((v4 + v16 * 6) << 2));
                            v18 = v3;
                        } else {
                            if (v1 == 1) {
                                v19 = 0;
                            } else {
                                v19 = (uint64_t)(v1 != 2) + 1;
                            }
                            v17 = *(uint32_u *)(g_14206d720 + ((((uint64_t)v4 >> 1) + v19 * 3) << 2));
                            v18 = v3;
                        }
                    } else if (v13) {
                        if (v1 == 1) {
                            v20 = 0;
                        } else {
                            v20 = (uint64_t)(v1 != 2) + 1;
                        }
                        v17 = *(uint32_u *)(g_14206d6d8 + ((v4 + v20 * 6) << 2));
                        v18 = v3;
                    } else {
                        if (v1 == 1) {
                            v21 = 0;
                        } else {
                            v21 = (uint64_t)(v1 != 2) + 1;
                        }
                        v17 = *(uint32_u *)(g_14206d744 + ((((uint64_t)v4 >> 1) + v21 * 3) << 2));
                        v18 = v3;
                    }
                    for (;;) {
                        if ((uint8_t)v17 != 0) {
                            v22 = *(uint8_t *)v2;
                            if ((uint8_t)v17 == 255) {
                                *(uint8_t *)a2 = v22;
                            } else {
                                *(uint8_t *)a2 = (~(uint8_t)v17 & *(uint8_t *)a2) | (v22 & (uint8_t)v17);
                            }
                        }
                        if (v18 <= v15) goto L_b90;
                        v17 = ror32(v17, 8);
                        v2 = v2 + 1;
                        a2 = a2 + 1;
                        v18 = v18 - v15;
                    }
                }
                if ((v1 & 7) != 0) {
                    sub_141711240(a1, "invalid user transform pixel depth") /* likely */;
                    __trap("bp");
                }
                v23 = (uint32_t)v1 >> 3;
                v24 = v14 * v23;
                v25 = a2 + v24;
                v26 = v2 + v24;
                v27 = v3 * v23 - v24;
                if (v13) {
                    v28 = v23;
                } else {
                    v29 = v23 << ((uint8_t)((6 - (uint32_t)v4) >> 1) & 0x1f);
                    v28 = v29 <= v27 ? v29 : v27;
                }
                v30 = v23 << ((uint8_t)((7 - (uint32_t)v4) >> 1) & 0x1f);
                if ((uint32_t)v28 == 1) {
                    v25->f0x0_8 = v26->f0x0_8;
                    if (v27 <= v30) {
                        return;
                    }
                    v31 = v27;
                    do {
                        v26 = (void *)v26 + v30;
                        v25 = (void *)v25 + v30;
                        v32 = v31 - v30;
                        v25->f0x0_8 = v26->f0x0_8;
                        v31 = v32;
                    } while (v31 > v30);
                    return;
                }
                if ((uint32_t)v28 == 2) {
                    v33 = v27;
                    do {
                        v25->f0x0_8 = v26->f0x0_8;
                        v25->f0x1_8 = v26->f0x1_8;
                        if (v33 <= v30) {
                            return;
                        }
                        v34 = v33 - v30;
                        v26 = (void *)v26 + v30;
                        v25 = (void *)v25 + v30;
                        v33 = v34;
                    } while (v33 > 1);
                    v25->f0x0_8 = v26->f0x0_8;
                    return;
                }
                if ((uint32_t)v28 == 3) {
                    v25->f0x0_8 = v26->f0x0_8;
                    v25->f0x1_8 = v26->f0x1_8;
                    *(uint8_t *)((void *)v25 + 2) = *(uint8_t *)((void *)v26 + 2);
                    if (v27 <= v30) {
                        return;
                    }
                    v35 = v27;
                    do {
                        v26 = (void *)v26 + v30;
                        v25 = (void *)v25 + v30;
                        v36 = v35 - v30;
                        v25->f0x0_8 = v26->f0x0_8;
                        v25->f0x1_8 = v26->f0x1_8;
                        *(uint8_t *)((void *)v25 + 2) = *(uint8_t *)((void *)v26 + 2);
                        v35 = v36;
                    } while (v35 > v30);
                    return;
                }
                if ((uint32_t)v28 <= 15) {
                    v37 = (uint64_t)v26 | (uint64_t)v25;
                    if ((v37 & 1) == 0) {
                        v38 = v30 | (uint32_t)v28;
                        if ((v38 & 1) == 0) {
                            if ((v37 & 3) != 0 || (v38 & 3) != 0) {
                                v39 = v27;
                                do {
                                    v40 = (uint32_t)v28;
                                    do {
                                        v41 = (void *)v26 + 2;
                                        v25->f0x0_16 = v26->f0x0_16;
                                        v25 = (void *)v25 + 2;
                                        v26 = v41;
                                        v40 = v40 - 2;
                                    } while (v40 != 0);
                                    if (v39 <= v30) {
                                        return;
                                    }
                                    v42 = v39 - v30;
                                    v43 = (uint64_t)((v30 - (uint32_t)v28) >> 1) << 1;
                                    v25 = (void *)v25 + v43;
                                    v26 = (void *)v41 + v43;
                                    v39 = v42;
                                } while ((uint32_t)v28 <= v39);
                                v44 = v25;
                                v45 = v42;
                                do {
                                    v44->f0x0_8 = *(uint8_t *)((void *)v26 - (uint64_t)v25 + (uint64_t)v44);
                                    v44 = (void *)v44 + 1;
                                    v45 = v45 - 1;
                                } while (v45 != 0);
                                return;
                            }
                            v46 = v27;
                            do {
                                v47 = (uint32_t)v28;
                                do {
                                    v48 = (void *)v26 + 4;
                                    v25->f0x0_32 = v26->f0x0_32;
                                    v25 = (void *)v25 + 4;
                                    v26 = v48;
                                    v47 = v47 - 4;
                                } while (v47 != 0);
                                if (v46 <= v30) {
                                    return;
                                }
                                v49 = v46 - v30;
                                v50 = (uint64_t)((v30 - (uint32_t)v28) >> 2) << 2;
                                v25 = (void *)v25 + v50;
                                v26 = (void *)v48 + v50;
                                v46 = v49;
                            } while ((uint32_t)v28 <= v46);
                            v51 = v25;
                            v52 = v49;
                            do {
                                v51->f0x0_8 = *(uint8_t *)((void *)v26 - (uint64_t)v25 + (uint64_t)v51);
                                v51 = (void *)v51 + 1;
                                v52 = v52 - 1;
                            } while (v52 != 0);
                            return;
                        }
                    }
                }
                memcpy(v25, v26, (uint32_t)v28, 0) /* likely */;
                if (v27 <= v30) {
                    return;
                }
                v53 = v27;
                do {
                    v26 = (void *)v26 + v30;
                    v25 = (void *)v25 + v30;
                    v54 = v53 - v30;
                    v28 = (uint32_t)v28 <= v54 ? (uint32_t)v28 : v54;
                    memcpy(v25, v26, v28) /* likely */;
                    v53 = v54;
                } while (v53 > v30);
                return;
            }
        }
    }
    if (v1 < 8) {
        v55 = (v3 * (uint64_t)v1 + 7) >> 3;
    } else {
        v55 = ((uint64_t)v1 >> 3) * v3;
    }
    memcpy(a2, v2, v55, 0) /* likely */;
L_b90:
    if (v8 == 0) {
        return;
    }
    *(uint8_t *)v8 = (~v9 & *(uint8_t *)v8) | (v9 & v10);
    return;
}
