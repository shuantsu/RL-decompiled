/* sub_14161d1f0 @ 0x14161d1f0
 * 1350 bytes, 94 blocks, 384 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161d24d sub_1413c4ca0
 *   0x14161d2f7 sub_141646bc0
 *   0x14161d38e sub_141636a90
 *   0x14161d3d4 sub_141572050
 *   0x14161d421 sub_14163f0a0
 *   0x14161d453 sub_14161dc10
 *   0x14161d481 sub_14165c6f0
 *   0x14161d494 sub_14161d100
 *   0x14161d4b9 sub_141572050
 *   0x14161d51c sub_14161dc10
 *   0x14161d54a sub_14165c6f0
 *   0x14161d55d sub_14161d100
 *   0x14161d582 sub_14165c6f0
 *   0x14161d58b sub_1416410f0
 *   0x14161d5fd sub_141622590
 *   0x14161d629 (indirect)
 *   0x14161d639 sub_141650390
 *   0x14161d64b sub_141622590
 *   0x14161d690 sub_141543270
 *   0x14161d6bd (indirect)
 *   0x14161d6c6 sub_141650390
 *   0x14161d6f0 sub_141613380
 *   0x14161d702 sub_14165ad40
 *   0x14161d711 sub_1413c5580
 *   0x14161d727 sub_1413c5580
 * structure: 43 ifs, 0 switches, 3 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025710 g_142025710 arg
 *   0x1423a5ef8 g_1423a5ef8 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14161d1f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161d1f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141572050_0 * */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64; /* struct s_14161d1f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d1f0_0) == 136, "");

struct s_14161d1f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d1f0_2) == 36, "");

struct s_14161d1f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14161d1f0_33 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_14161d1f0_35 * */
    uint64_t f0x1b8_64; /* struct s_14161d1f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d1f0_32) == 448, "");

struct s_14161d1f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d1f0_33) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_14161d1f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d1f0_34) == 28, "");

struct s_14161d1f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d1f0_35) == 64, "");

struct s_14161d1f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d1f0_36) == 24, "");

struct s_14161d1f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14161d1f0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d1f0_37) == 16, "");

struct s_141572050_0; /* likely: accessed elsewhere (types.h) */

struct s_14161d1f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d1f0_38) == 64, "");

struct s_14165c6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416410f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14161d1f0_39 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d1f0_39) == 4, "");

struct s_14161d1f0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d1f0_40) == 16, "");

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14161d1f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161d1f0_41) == 28, "");

// 0x14161d1f0 sub_14161d1f0 (1350 bytes)
// likely: that there is no result (heuristic)
void sub_14161d1f0(struct s_14161d1f0_0 *a1, void *a2, struct s_14161d1f0_2 *a3)
{
    void *v1, *v5, *v8, *v10, *v13, *v14, *v30, *v33, *v42, *v44, *v46, *v50;
    struct s_1413c4ca0_0 *v2;
    uint64_t v3, v20, v22, v23, v27, v38, v40, v45;
    struct s_14161d1f0_34 *v4;
    struct s_14161d1f0_32 *v6;
    struct s_14161d1f0_36 *v7;
    uint8_t v9, v11, v15, v31;
    struct s_14161d1f0_35 *v12;
    bool v16, v26;
    uint32_t v17, v18, v19, v21, v32, v35, v37, v41, v43, v47, v48, v49, v53, v54;
    struct s_14161d1f0_37 *v24;
    struct s_14161d1f0_38 *v25;
    struct s_14161d1f0_39 *v28;
    int32_t v29;
    struct s_14161d1f0_40 *v34;
    int64_t v36;
    struct s_141622590_0 *v39;
    struct s_141613380_2 *v51;
    struct s_14161d1f0_41 *v52;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (void *)a3->f0x10_64;
    v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x80_64 + 16) + 504);
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(v1 + v3) != 0);
    v4 = (struct s_14161d1f0_34 *)sub_1413c4ca0(v2, v1, v3, 0);
    shadow_2 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v5 = (void *)a3->f0x18_64;
    v6 = (struct s_14161d1f0_32 *)a1->f0x80_64;
    local_98 = (uint64_t)v6;
    if (v5 == NULL || *(uint8_t *)v5 == 0) {
        v7 = *(ptr_u *)a2;
        v8 = (void *)v7->f0x8_64;
        if (v8 == NULL || *(uint8_t *)v8 == 0) {
            v9 = 1;
        } else {
            v9 = 0;
        }
        v10 = (void *)v7->f0x10_64;
        if (v10 == NULL || *(uint8_t *)v10 == 0) {
            v11 = 1;
        } else {
            v11 = 0;
        }
        if (v9 != 0 && v11 == 0) {
            v12 = *(ptr_u *)sub_141646bc0(v6, &shadow_3, (uint32_t)((int32_t)(a3->f0x20_32 << 28) >> 28), v10);
            goto L_b24;
        }
        v12 = (struct s_14161d1f0_35 *)v6->f0x1b0_64;
    } else {
        v13 = *(ptr_u *)&g_1423a5ef8;
        if (v5 != v13) {
            v14 = v5;
            do {
                v15 = *(uint8_t *)(v14 + ((uint64_t)v13 - (uint64_t)v5));
                v16 = *(uint8_t *)v14 != v15;
                if (v16) break;
                v14 = v14 + 1;
            } while (v15 != 0);
            if (v16) {
                v12 = *(ptr_u *)sub_141646bc0(v6, &shadow_3, (uint32_t)((int32_t)(a3->f0x20_32 << 28) >> 28), v5);
                goto L_b24;
            }
        }
        v12 = (struct s_14161d1f0_35 *)v6->f0x1b8_64;
    }
    if (v12 != NULL) {
        v12->f0x20_32 = (v12->f0x20_32 + 1) & 0x8fbfffff;
    }
L_b24:
    v17 = (int32_t)(a3->f0x20_32 << 25) >> 29;
    local_88 = 5;
    local_80 = 0;
    *(ptr_u *)local_78 = a3;
    if (v17 == 0) {
        v18 = 11;
    } else if (v17 == 1) {
        v18 = 12;
    } else if (v17 != 2) {
        v18 = 11;
    } else {
        v18 = 13;
    }
    v19 = local_68 & 0xfffffc00;
    local_60 = (uint64_t)v12;
    local_48 = 0;
    local_68 = v19 | 0x7fffc02;
    *(uint128_u *)local_58 = 0;
    v20 = sub_141636a90((void *)a1 + 40, &shadow_2);
    if (v20 != 0) {
        v21 = (int64_t)(v12->f0x28_64 << 60) >> 60;
        v22 = *(uint32_u *)v20;
        do {
            v23 = a1->f0x28_64;
            if (v22 < v23) {
                v24 = (struct s_14161d1f0_37 *)sub_141572050(a1->f0x30_64, v22);
            } else {
                v24 = (struct s_14161d1f0_37 *)(a1->f0x38_64 + 16 + ((uint32_t)v22 - v23) * 56);
            }
            v25 = (struct s_14161d1f0_38 *)v24->f0x8_64;
            if ((uint32_t)((int64_t)(v25->f0x28_64 << 60) >> 60) == v21) {
                if (v21 != 1) {
                    if (v21 == 3) {
                        v26 = (void *)v12 == v25;
                    } else {
                        v26 = v25->f0x38_64 == v12->f0x38_64;
                    }
                    if (!v26) goto L_14161d412;
                }
                if ((int64_t)v22 < 0) break;
                v27 = a1->f0x28_64;
                if (v22 >= v27) {
                    v28 = (struct s_14161d1f0_39 *)(a1->f0x38_64 + 16 + ((uint32_t)v22 - v27) * 56);
                } else {
                    v28 = (struct s_14161d1f0_39 *)sub_141572050(a1->f0x30_64, v22);
                }
                v29 = (int32_t)(v28->f0x0_32 << 22) >> 27;
                if (v29 != 0 && v29 < 11) {
                    v30 = NULL;
                    v31 = 0;
                    goto L_b75;
                }
                if (v29 != 12) {
                    if (v29 != 13 || v18 != 12) {
                        v32 = v29;
                    } else {
                        v32 = 14;
                    }
                } else if (v18 == 13) {
                    v32 = 14;
                } else {
                    v32 = v29;
                }
                if (v32 != v18) {
                    sub_14161dc10((void *)a1 + 40, &shadow_3, &shadow_2, v28);
                    v33 = (void *)(a1->f0x38_64 + 16 + (shadow_3 - a1->f0x28_64) * 56);
                    sub_14165c6f0(shadow_0, &shadow_2, v12, &local_88, v18);
                    sub_14161d100(shadow_0, v33, &local_88, v18);
                    v30 = (void *)local_80;
                    v31 = 1;
                    goto L_b75;
                }
                sub_14165c6f0(shadow_0, &shadow_2, v12, &local_88, v18);
                v34 = (struct s_14161d1f0_40 *)sub_1416410f0(shadow_0);
                v35 = v28->f0x0_32;
                v36 = (int32_t)(v35 << 5);
                v37 = (int32_t)(v35 << 22) >> 27;
                if (v37 != 11 || v18 == v37) {
                    if (v18 < 13) {
                        v38 = (uint32_t)((uint64_t)v36 >> 15);
                        v39 = (struct s_141622590_0 *)((v38 << 5) + v34->f0x8_64);
                    } else if (v18 != 13) {
                        v39 = NULL;
                    } else {
                        v40 = (uint32_t)((v36 >> 15) + 1);
                        v39 = (struct s_141622590_0 *)((v40 << 5) + v34->f0x8_64);
                    }
                    if (((uint8_t)local_88 & 0x1f) != 2) {
                        sub_141622590(v39, &local_88);
                    } else {
                        *(uint64_u *)&local_58[8] = v34->f0x0_64;
                        *(uint32_u *)local_58 = *(uint32_u *)local_78;
                        local_68 = 6;
                        local_60 = 0;
                        sub_141622590(v39, &local_68);
                        v41 = local_68;
                        if ((uint8_t)(v41 & 0x1f) >= 10) {
                            if (((uint8_t)(v41 >> 9) & 1) == 0) {
                                sub_141650390(&local_68);
                                v30 = (void *)local_80;
                                v31 = 1;
                                goto L_b75;
                            }
                            v42 = (void *)local_60;
                            v43 = *(uint32_u *)v42;
                            *(uint32_u *)v42 = v43 - 1;
                            if (v43 == 1) {
                                v44 = *(ptr_u *)&g_14251f348;
                                VCALL(v44, 12)(v44, v42) /* likely */;
                                v30 = (void *)local_80;
                                v31 = 1;
                                goto L_b75;
                            }
                        }
                    }
                }
                v30 = (void *)local_80;
                v31 = 1;
                goto L_b75;
            }
        L_14161d412:
            v45 = a1->f0x28_64;
            if (v22 >= v45) {
                v22 = *(uint64_u *)((v22 - v45) * 56 + a1->f0x38_64 + 8);
            } else {
                v22 = sub_14163f0a0(a1->f0x30_64, v22);
            }
        } while ((int64_t)v22 > -1);
    }
    sub_14161dc10((void *)a1 + 40, &shadow_3, &shadow_2, &local_68);
    v46 = (void *)(a1->f0x38_64 + 16 + (shadow_3 - a1->f0x28_64) * 56);
    sub_14165c6f0(shadow_0, &shadow_2, v12, &local_88, v18);
    sub_14161d100(shadow_0, v46, &local_88, v18);
    v30 = (void *)local_80;
    v31 = 1;
L_b75:
    if (v12 != NULL && ((uint8_t)(uint64_t)v12 & 1) == 0) {
        v47 = v12->f0x20_32;
        if ((v47 & 0x3fffff) != 0) {
            v12->f0x20_32 = v47 - 1;
            sub_141543270(v12);
        }
    }
    v48 = local_88;
    if ((uint8_t)(v48 & 0x1f) >= 10) {
        if (((uint8_t)(v48 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            v49 = *(uint32_u *)v30;
            *(uint32_u *)v30 = v49 - 1;
            if (v49 == 1) {
                v50 = *(ptr_u *)&g_14251f348;
                VCALL(v50, 12)(v50, v30) /* likely */;
            }
        }
    }
    if (v31 == 0) {
        v51 = (struct s_141613380_2 *)local_98;
        sub_14165ad40(v51, sub_141613380(&local_98, 1053, v51), &g_142025710);
        v52 = (struct s_14161d1f0_41 *)local_90;
        v53 = v52->f0x18_32;
        v52->f0x18_32 = v53 - 1;
        if (v53 == 1) {
            sub_1413c5580(v52);
        }
    }
    v54 = v4->f0x18_32;
    v4->f0x18_32 = v54 - 1;
    if (v54 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
