/* sub_14123f810 @ 0x14123f810
 * 1080 bytes, 80 blocks, 293 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123f82a __chkstk
 *   0x14123f859 sub_1411ec540
 *   0x14123f898 sub_1411ec790
 *   0x14123f8b3 sub_14123f630
 *   0x14123f8e1 (indirect)
 *   0x14123f939 sub_1411ec540
 *   0x14123f94b sub_1411ec790
 *   0x14123f99b (indirect)
 *   0x14123f9ad sub_14123f630
 *   0x14123f9db (indirect)
 *   0x14123fa21 (indirect)
 *   0x14123fa60 sub_14123f6e0
 *   0x14123fa8e (indirect)
 *   0x14123fae9 (indirect)
 *   0x14123fb1d sub_14123f6e0
 *   0x14123fb4b (indirect)
 *   0x14123fb76 sub_1411ec540
 *   0x14123fbda (indirect)
 *   0x14123fc19 (indirect)
 * structure: 53 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14123f810(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14123f810_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14123f810_33 * */
    uint64_t f0x8_64; /* struct s_14123f810_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f810_2) == 16, "");

struct s_14123f810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[108];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct s_14123f810_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f810_0) == 192, "");

struct s_14123f810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_14123f810_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f810_32) == 296, "");

struct s_14123f810_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f810_33) == 16, "");

struct s_14123f810_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123f810_34) == 16, "");

// 0x14123f810 sub_14123f810 (1080 bytes)
// likely: the result (heuristic)
uint64_t sub_14123f810(struct s_14123f810_0 *a1, struct s_1411ec790_0 *a2, struct s_14123f810_2 *a3)
{
    struct s_14123f810_32 *v1;
    uint32_t v2, v3, v4, v7, v8, v11, v12, v14, v15, v17, v20, v21, v22, v23, v25, v26, v30;
    struct s_14123f810_33 *v5, *v19, *v29;
    struct s_1411ec790_0 *v6;
    struct s_14123f810_34 *v9, *v24, *v31;
    struct s_1411ec790_0 *v10;
    int32_t v13, v27;
    struct s_14123f810_2 *v16, *v18, *v28;
    uint64_t v32;

    __chkstk();
    if (a2 != NULL) {
        if ((int32_t)sub_1411ec540(a2) >= 1) {
            if (a1 == NULL) {
                if (a3 == NULL) {
                    return 0;
                }
                if (a1 == NULL) goto L_14123f886;
            }
            if (a1->f0x38_64 == 0) goto L_14123fc29;
        L_14123f886:
            if (a3 == NULL) {
                v1 = (struct s_14123f810_32 *)sub_1411ec790(a2, 0);
                a3 = (struct s_14123f810_2 *)v1->f0x120_64;
                if (a3 == NULL) {
                    v2 = 1;
                    return v2;
                }
                v3 = 0;
            } else {
                v3 = 0xffffffff;
                v1 = NULL;
            }
            if ((uint32_t)sub_14123f630(a3) != 0) {
                v2 = 1;
            } else {
                if (a1 == NULL) {
                    v2 = 0;
                    return v2;
                }
                a1->f0xb0_32 = 41;
                a1->f0xac_32 = v3;
                a1->f0xb8_64 = (uint64_t)v1;
                v4 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                if (v4 == 0) {
                    v2 = v4;
                    return v2;
                }
                v2 = v4;
            }
            v5 = (struct s_14123f810_33 *)a3->f0x0_64;
            if (v5 == NULL) {
                v6 = NULL;
                v7 = 0;
            } else {
                v8 = v5->f0x0_32;
                if (v8 == 0) {
                    v6 = NULL;
                    v7 = 1;
                } else if (v8 != 1) {
                    v6 = NULL;
                    v7 = 0;
                } else {
                    v6 = (struct s_1411ec790_0 *)v5->f0x8_64;
                    v7 = 0;
                }
            }
            v9 = (struct s_14123f810_34 *)a3->f0x8_64;
            if (v9 == NULL) {
                v10 = NULL;
                v11 = 0;
            } else {
                v12 = v9->f0x0_32;
                if (v12 == 0) {
                    v10 = NULL;
                    v11 = 1;
                } else if (v12 != 1) {
                    v10 = NULL;
                    v11 = 0;
                } else {
                    v10 = (struct s_1411ec790_0 *)v9->f0x8_64;
                    v11 = 0;
                }
            }
            v13 = v3 + 1;
            if (v13 >= (int32_t)sub_1411ec540(a2)) {
                v14 = v13;
            } else {
                v15 = v13;
                for (;;) {
                    v1 = (struct s_14123f810_32 *)sub_1411ec790(a2, v15);
                    if (v1 == NULL) goto L_b63;
                    v16 = (struct s_14123f810_2 *)v1->f0x120_64;
                    if (v16 != NULL) {
                        if ((uint32_t)sub_14123f630(v16) == 0) {
                            if (a1 == NULL) {
                                v2 = 0;
                                return v2;
                            }
                            a1->f0xb0_32 = 41;
                            a1->f0xac_32 = v15;
                            a1->f0xb8_64 = (uint64_t)v1;
                            v17 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                            if (v17 == 0) {
                                v2 = v17;
                                return v2;
                            }
                            v2 = v17;
                        }
                        v18 = (struct s_14123f810_2 *)v1->f0x120_64;
                        v19 = (struct s_14123f810_33 *)v18->f0x0_64;
                        if (v19 != NULL || v6 == NULL) {
                            v20 = v7;
                        } else {
                            if (a1 == NULL) {
                                v2 = 0;
                                return v2;
                            }
                            a1->f0xb0_32 = 46;
                            a1->f0xac_32 = v15;
                            a1->f0xb8_64 = (uint64_t)v1;
                            v21 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                            if (v21 == 0) {
                                v2 = v21;
                                return v2;
                            }
                            v18 = (struct s_14123f810_2 *)v1->f0x120_64;
                            v19 = (struct s_14123f810_33 *)v18->f0x0_64;
                            v20 = 0;
                            v6 = NULL;
                            v2 = v21;
                            v7 = 0;
                        }
                        if (v19 != NULL && v19->f0x0_32 == 1) {
                            if (v20 != 0) {
                                v18 = (struct s_14123f810_2 *)v1->f0x120_64;
                                v6 = *(ptr_u *)(v18->f0x0_64 + 8);
                                v7 = 0;
                            } else if ((uint32_t)sub_14123f6e0(v19->f0x8_64, v6) != 0) {
                                v18 = (struct s_14123f810_2 *)v1->f0x120_64;
                                v6 = *(ptr_u *)(v18->f0x0_64 + 8);
                                v7 = 0;
                            } else {
                                if (a1 == NULL) {
                                    v2 = 0;
                                    return v2;
                                }
                                a1->f0xb0_32 = 46;
                                a1->f0xac_32 = v15;
                                a1->f0xb8_64 = (uint64_t)v1;
                                v22 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                                if (v22 == 0) {
                                    v2 = v22;
                                    return v2;
                                }
                                v18 = (struct s_14123f810_2 *)v1->f0x120_64;
                                v2 = v22;
                            }
                        }
                        if (v18->f0x8_64 == 0 && v10 != NULL) {
                            if (a1 == NULL) {
                                v2 = 0;
                                return v2;
                            }
                            a1->f0xb0_32 = 46;
                            a1->f0xac_32 = v15;
                            a1->f0xb8_64 = (uint64_t)v1;
                            v23 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                            if (v23 == 0) {
                                v2 = v23;
                                return v2;
                            }
                            v18 = (struct s_14123f810_2 *)v1->f0x120_64;
                            v11 = 0;
                            v10 = NULL;
                            v2 = v23;
                        }
                        v24 = (struct s_14123f810_34 *)v18->f0x8_64;
                        if (v24 != NULL) {
                            if (v24->f0x0_32 != 1) goto continue_b61;
                            if (v11 != 0) {
                                v10 = *(ptr_u *)(*(uint64_u *)(v1->f0x120_64 + 8) + 8);
                                v11 = 0;
                                goto continue_b61;
                            }
                            if ((uint32_t)sub_14123f6e0(v24->f0x8_64, v10) == 0) {
                                if (a1 == NULL) {
                                    v2 = 0;
                                    return v2;
                                }
                                a1->f0xb0_32 = 46;
                                a1->f0xac_32 = v15;
                                a1->f0xb8_64 = (uint64_t)v1;
                                v25 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                                if (v25 == 0) {
                                    v2 = v25;
                                    return v2;
                                }
                                v2 = v25;
                                goto continue_b61;
                            }
                            v10 = *(ptr_u *)(*(uint64_u *)(v1->f0x120_64 + 8) + 8);
                            v11 = 0;
                        }
                    } else {
                        if (v6 == NULL && v10 == NULL) goto continue_b61;
                        if (a1 == NULL) {
                            v2 = 0;
                            return v2;
                        }
                        a1->f0xb0_32 = 46;
                        a1->f0xac_32 = v15;
                        a1->f0xb8_64 = (uint64_t)v1;
                        v26 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                        if (v26 == 0) {
                            v2 = v26;
                            return v2;
                        }
                        v2 = v26;
                    }
                continue_b61:
                    v27 = v15 + 1;
                    if (v27 < (int32_t)sub_1411ec540(a2)) {
                        v15 = v27;
                    } else {
                        v14 = v27;
                        break;
                    }
                }
            }
            if (v1 != NULL) {
                v28 = (struct s_14123f810_2 *)v1->f0x120_64;
                if (v28 == NULL) {
                    return v2;
                }
                v29 = (struct s_14123f810_33 *)v28->f0x0_64;
                if (v29 != NULL && v29->f0x0_32 == 0) {
                    if (a1 == NULL) {
                        v2 = 0;
                        return v2;
                    }
                    a1->f0xb0_32 = 46;
                    a1->f0xac_32 = v14;
                    a1->f0xb8_64 = (uint64_t)v1;
                    v30 = (uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                    if (v30 == 0) {
                        v2 = v30;
                        return v2;
                    }
                    v2 = v30;
                }
                v31 = *(ptr_u *)(v1->f0x120_64 + 8);
                if (v31 == NULL || v31->f0x0_32 != 0) {
                    return v2;
                }
                if (a1 == NULL) {
                    v2 = 0;
                    return v2;
                }
                a1->f0xb0_32 = 46;
                a1->f0xac_32 = v14;
                a1->f0xb8_64 = (uint64_t)v1;
                v32 = ((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                return v32;
            }
        L_b63:
            if (a1 == NULL) {
                return 0;
            }
            a1->f0xb0_32 = 1;
            return 0;
        }
    }
L_14123fc29:
    if (a1 == NULL) {
        return 0;
    }
    a1->f0xb0_32 = 1;
    return 0;
}
