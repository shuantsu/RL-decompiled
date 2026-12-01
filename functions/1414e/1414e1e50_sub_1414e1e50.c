/* sub_1414e1e50 @ 0x1414e1e50
 * 1564 bytes, 88 blocks, 402 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e1f0a sub_141368630
 *   0x1414e1f79 sub_1414e77a0
 *   0x1414e1f91 sub_1415147e0
 *   0x1414e1fe5 sub_14150d260
 *   0x1414e1ff8 sub_1414d8df0
 *   0x1414e201d sub_1414d8df0
 *   0x1414e2033 sub_1414ff270
 *   0x1414e2051 sub_1414e5180
 *   0x1414e2096 sub_14151f780
 *   0x1414e20e1 sub_1413c4da0
 *   0x1414e20f8 sub_1413c5580
 *   0x1414e210b sub_1413c5580
 *   0x1414e213b sub_1414f01a0
 *   0x1414e2195 sub_141522450
 *   0x1414e21ac sub_14151f780
 *   0x1414e21c0 sub_1414d8df0
 *   0x1414e21d9 sub_1413c5580
 *   0x1414e21f5 sub_14151f780
 *   0x1414e2211 sub_14151f780
 *   0x1414e2219 sub_1414e77a0
 *   0x1414e2284 sub_1414e7b30
 *   0x1414e2301 sub_14150d260
 *   0x1414e2322 sub_1414d8df0
 *   0x1414e2333 sub_1414e77a0
 *   0x1414e235d sub_1415208a0
 *   0x1414e240d sub_1414e7b30
 * structure: 49 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142021148 "Invalid local register %d, stack only has %d entries"
 * interface:
 *   signature: i32@rax sub_1414e1e50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414e1e50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414e1e50_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_1) == 24, "");

struct s_1414e1e50_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_1414e1e50_32 * */
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[148];
            uint64_t f0xc8_64; /* pointer */
            uint64_t f0xd0_64;
            uint8_t _pad_0xd8[16];
            uint64_t f0xe8_64; /* struct s_1414e1e50_35 * */
            uint8_t f0xf0_8;
            uint8_t _pad_0xf1[79];
            uint64_t f0x140_64; /* pointer */
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint8_t f0x158_8;
            uint8_t _pad_0x159[37];
            uint8_t f0x17e_8;
            uint8_t _pad_0x17f[1];
            uint64_t f0x180_64; /* pointer */
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[392];
            uint64_t f0x188_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_0) == 400, "");

struct s_1414e1e50_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_32) == 1, "");

struct s_1414e1e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_33) == 28, "");

struct s_1414e1e50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64; /* struct s_1414e1e50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_34) == 48, "");

struct s_1414e1e50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e1e50_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_35) == 48, "");

struct s_1414e1e50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414e1e50_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_36) == 32, "");

struct s_1414e1e50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414e1e50_38 * */
    uint8_t _pad_0x140[1240];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_37) == 1568, "");

struct s_1414e1e50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_38) == 28, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e1e50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_39) == 28, "");

struct s_1414e1e50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_40) == 28, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e1e50_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_41) == 28, "");

struct s_1414e1e50_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_42) == 28, "");

struct s_1414e1e50_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_43) == 28, "");

struct s_1414e1e50_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e1e50_44) == 28, "");

// 0x1414e1e50 sub_1414e1e50 (1564 bytes)
// likely: the result (heuristic)
int32_t sub_1414e1e50(struct s_1414e1e50_0 *a1, struct s_1414e1e50_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t r13; // = r13 at entry
    uint32_t v1, v3, v11, v12, v13, v16, v18, v19, v25, v29, v30, v36, v38, v39, v40, v44, v58, v59, v60;
    int32_t v2, v61;
    uint64_t v4, v5, v6, v7, v8, v10, v31, v33, v41, v42, v43, v50, v51, v53, v54, v55, v56;
    void *v9, *v15, *v45, *v46, *v47, *v48, *v52;
    struct s_1414e1e50_32 *v14;
    uint8_t v17, v49;
    struct s_1414e1e50_33 *v20, *v24;
    bool v21, v23;
    struct s_1414e1e50_34 *v22;
    struct s_1414e1e50_38 *v26;
    struct s_1414e1e50_39 *v27;
    struct s_1414e1e50_40 *v28;
    struct s_1414d8df0_0 *v32;
    struct s_1414e1e50_41 *v34;
    struct s_1414e1e50_42 *v35;
    struct s_1414e1e50_43 *v37;
    struct s_1414d8df0_0 *v57;
    uint64_t local_78;
    uint8_t local_70[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    for (;;) {
    continue_b2:
        if (a1->f0x158_8 == 10) {
            v1 = shadow_2;
            break;
        }
        v2 = *(uint32_u *)a4;
        shadow_0 = v2;
        if (v2 < 1) {
            return *(uint32_u *)(a2->f0x10_64 + 24);
        }
        r13 = (r13 & 0xffffffffffffff00) | 0;
        v3 = v2;
        while ((uint8_t)r13 == 0) {
            v4 = a1->f0x148_64;
            v5 = a1->f0x148_64;
            v6 = v4 - 1;
            *(uint128_u *)local_70 = *(uint128_u *)(a1->f0x140_64 + (v4 << 4) - 16);
            if (v6 >= v5) {
                if (v6 > a1->f0x150_64) {
                    v7 = (v6 >> 2) + v6;
                    sub_141368630((void *)a1 + 320, (void *)a1 + 320, v7);
                    a4 = (void *)shadow_3;
                }
            } else if (v6 < a1->f0x150_64 >> 1) {
                v8 = v6;
                sub_141368630((void *)a1 + 320, (void *)a1 + 320, v8);
                a4 = (void *)shadow_3;
            }
            a1->f0x148_64 = v6;
            if (v6 > v5) {
                if (v6 != v5) {
                    v9 = (void *)((v5 << 4) + a1->f0x140_64);
                    v10 = v6 - v5;
                    do {
                        if (v9 != NULL) {
                            *(uint32_u *)(v9 + 12) = 0;
                        }
                        v9 = v9 + 16;
                        v10 = v10 - 1;
                    } while (v10 != 0);
                }
            }
            *(uint32_u *)a4 = *(uint32_u *)a4 - 1;
            v11 = *(uint32_u *)&local_70[12];
            v12 = (a1->f0x30_32 << 5) - 32 + (uint32_t)((a1->f0x8_64 - a1->f0x10_64) >> 5);
            if (v12 > v11) {
                if (v12 != v11) {
                    v13 = v12 - v11;
                    do {
                        v14 = (struct s_1414e1e50_32 *)a1->f0x8_64;
                        if (v14->f0x0_8 >= 5) {
                            sub_1414e77a0(v14);
                        }
                        a1->f0x8_64 = a1->f0x8_64 - 32;
                        if (a1->f0x8_64 < a1->f0x10_64) {
                            sub_1415147e0((void *)a1 + 8);
                        }
                        v13 = v13 - 1;
                    } while (v13 != 0);
                }
            }
            v15 = *(ptr_u *)local_70;
            v16 = *(uint32_u *)&local_70[8];
            v17 = *(uint8_t *)v15;
            if ((v17 & 1) == 0) {
                v18 = a7;
                a2 = (struct s_1414e1e50_1 *)shadow_1;
            } else {
                if ((v17 & 4) == 0) {
                    v19 = a1->f0x188_32;
                    v20 = (struct s_1414e1e50_33 *)sub_1414ff270(a1, 0);
                    v21 = v20 == NULL;
                    if (!v21) {
                        v20->f0x18_32 = (v20->f0x18_32 + 1) & 0x8fffffff;
                    }
                    v22 = (struct s_1414e1e50_34 *)sub_1414e5180(a1);
                    v23 = v22 == NULL;
                    if (!v23) {
                        v22->f0x18_32 = (v22->f0x18_32 + 1) & 0x8fffffff;
                    }
                    if (!v21) {
                        v20->f0x18_32 = (v20->f0x18_32 + 1) & 0x8fffffff;
                    }
                    v24 = (struct s_1414e1e50_33 *)v22->f0x28_64;
                    if (v24 != NULL) {
                        v25 = v24->f0x18_32;
                        if ((v25 & 0x3ffffff) != 0) {
                            v24->f0x18_32 = v25 - 1;
                            sub_14151f780(v24);
                        }
                    }
                    v22->f0x28_64 = (uint64_t)v20;
                    v26 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 312);
                    local_78 = (uint64_t)v26;
                    v26->f0x18_32 = v26->f0x18_32 + 1;
                    if ((*(uint8_t *)v15 & 5) == 1) {
                        v27 = (struct s_1414e1e50_39 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560), v15 + 7);
                        v27->f0x18_32 = v27->f0x18_32 + 2;
                        v28 = (struct s_1414e1e50_40 *)local_78;
                        v29 = v28->f0x18_32;
                        v28->f0x18_32 = v29 - 1;
                        if (v29 == 1) {
                            sub_1413c5580(v28);
                        }
                        local_78 = (uint64_t)v27;
                        v30 = v27->f0x18_32;
                        v27->f0x18_32 = v30 - 1;
                        if (v30 == 1) {
                            sub_1413c5580(v27);
                        }
                    }
                    v31 = a1->f0x188_64;
                    if (v31 != 0) {
                        if (*(uint64_u *)(a1->f0x180_64 + (v31 << 3) - 8) != 0) {
                            v32 = (struct s_1414d8df0_0 *)sub_1414f01a0(a1, &local_78);
                            if (v32 != NULL) {
                                sub_1414d8df0(v32, (void *)a1 + 344);
                            } else {
                                v33 = a1->f0x180_64 + (a1->f0x188_64 << 3) - 8;
                                v34 = *(ptr_u *)v33;
                                if (v34 != NULL) {
                                    v34->f0x18_32 = (v34->f0x18_32 + 1) & 0x8fffffff;
                                }
                                v35 = *(ptr_u *)v33;
                                if (v35 != NULL) {
                                    sub_141522450((void *)v35 + 32, &local_78, (void *)a1 + 344, a1->f0xf0_8 > 6);
                                    v36 = v35->f0x18_32;
                                    if ((v36 & 0x3ffffff) != 0) {
                                        v35->f0x18_32 = v36 - 1;
                                        sub_14151f780(v35);
                                    }
                                }
                            }
                        }
                    }
                    v37 = (struct s_1414e1e50_43 *)local_78;
                    v38 = v37->f0x18_32;
                    v37->f0x18_32 = v38 - 1;
                    if (v38 == 1) {
                        sub_1413c5580(v37);
                    }
                    if (!v23) {
                        v39 = v22->f0x18_32;
                        if ((v39 & 0x3ffffff) != 0) {
                            v22->f0x18_32 = v39 - 1;
                            sub_14151f780(v22);
                        }
                    }
                    if (!v21) {
                        v40 = v20->f0x18_32;
                        if ((v40 & 0x3ffffff) != 0) {
                            v20->f0x18_32 = v40 - 1;
                            sub_14151f780(v20);
                        }
                    }
                } else {
                    if ((v17 & 5) != 5) {
                        v41 = 0xffffffff;
                    } else {
                        v41 = *(uint8_t *)(v15 + 7);
                    }
                    v42 = a1->f0xd0_64;
                    v43 = (uint32_t)v41;
                    if (v43 < v42) {
                        sub_1414d8df0(((v42 - v43 - 1) << 5) + a1->f0xc8_64, (void *)a1 + 344);
                        v19 = 0;
                    } else {
                        sub_14150d260(a1, "Invalid local register %d, stack only has %d entries", v41, (uint32_t)v42) /* likely */;
                        sub_1414d8df0((void *)a1 + 72, (void *)a1 + 344);
                        v19 = 0;
                    }
                }
                sub_1414e77a0((void *)a1 + 344);
                v44 = a7;
                a2 = (struct s_1414e1e50_1 *)shadow_1;
                a1->f0x158_8 = 10;
                a1->f0x17e_8 = a1->f0x17e_8 & 0xfe;
                v45 = v15 + 3;
                v46 = v15 + 4;
                v47 = v15 + 2;
                v48 = v15 + 1;
                sub_1414e7b30(a2, a1, (((uint32_t)*(uint8_t *)v47 << 8) | *(uint8_t *)v48) + v16, ((uint32_t)*(uint8_t *)v46 << 8) | *(uint8_t *)v45, a5, a6, v44) /* likely */;
                r13 = ((uint64_t)&a1->f0x158_8 & 0xffffffffffffff00) | 1;
                v49 = *(uint8_t *)v15;
                shadow_2 = (((uint32_t)*(uint8_t *)v47 << 8) | *(uint8_t *)v48) + ((((uint32_t)*(uint8_t *)v46 << 8) | *(uint8_t *)v45) + v16 + (((uint32_t)*(uint8_t *)(v15 + 6) << 8) | *(uint8_t *)(v15 + 5)));
                if ((v49 & 4) == 0) {
                    v50 = a1->f0x188_64;
                    v51 = v19;
                    sub_1415208a0((void *)a1 + 384, (void *)a1 + 384, v51);
                    if (v51 > v50) {
                        if (v51 != v50) {
                            v52 = (void *)(a1->f0x180_64 + (v50 << 3));
                            v53 = v51 - v50;
                            do {
                                if (v52 != NULL) {
                                    *(uint64_u *)v52 = 0;
                                }
                                v52 = v52 + 8;
                                v53 = v53 - 1;
                            } while (v53 != 0);
                        }
                    }
                    v3 = shadow_0;
                    v18 = a7;
                    a2 = (struct s_1414e1e50_1 *)shadow_1;
                } else {
                    *(uint8_t *)local_70 = 0;
                    if ((v49 & 5) != 5) {
                        v54 = 0xffffffff;
                    } else {
                        v54 = *(uint8_t *)(v15 + 7);
                    }
                    v55 = a1->f0xd0_64;
                    v56 = (uint32_t)v54;
                    if (v56 < v55) {
                        v57 = (struct s_1414d8df0_0 *)(((v55 - v56 - 1) << 5) + a1->f0xc8_64);
                    } else {
                        sub_14150d260(a1, "Invalid local register %d, stack only has %d entries", v54, (uint32_t)v55) /* likely */;
                        v57 = (void *)a1 + 72;
                    }
                    sub_1414d8df0(v57, local_70);
                    if (*(uint8_t *)local_70 >= 5) {
                        sub_1414e77a0(local_70);
                    }
                    v18 = v44;
                    v3 = shadow_0;
                }
            }
            if ((*(uint8_t *)v15 & 2) != 0) {
                v58 = ((uint32_t)*(uint8_t *)(v15 + 4) << 8) | *(uint8_t *)(v15 + 3);
                v59 = (uint32_t)*(uint8_t *)(v15 + 2) << 8;
                v60 = *(uint8_t *)(v15 + 1);
                a1->f0x17e_8 = a1->f0x17e_8 | 1;
                sub_1414e7b30(a2, a1, (v59 | v60) + (v16 + v58), ((uint32_t)*(uint8_t *)(v15 + 6) << 8) | *(uint8_t *)(v15 + 5), a5, a6, v18) /* likely */;
                a1->f0x17e_8 = a1->f0x17e_8 & 0xfe;
            }
            a4 = (void *)shadow_3;
            v61 = v3 - 1;
            shadow_0 = v61;
            if (v61 <= 0) {
                if ((uint8_t)r13 != 0) goto continue_b2;
                return *(uint32_u *)(a2->f0x10_64 + 24);
            }
            v3 = v61;
        }
    }
    return v1;
}
