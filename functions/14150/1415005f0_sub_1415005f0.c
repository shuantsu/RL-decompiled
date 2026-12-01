/* sub_1415005f0 @ 0x1415005f0
 * 1892 bytes, 102 blocks, 494 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150063a sub_1414d8df0
 *   0x141500649 sub_1414e77a0
 *   0x1415006cd (indirect)
 *   0x1415006f6 (indirect)
 *   0x141500723 sub_1414f01a0
 *   0x141500738 sub_1414d8df0
 *   0x141500750 (indirect)
 *   0x14150075e sub_141532bc0
 *   0x14150076a sub_141521f30
 *   0x141500776 sub_1415329e0
 *   0x141500782 sub_141522040
 *   0x1415007d0 sub_1414e4050
 *   0x141500815 (indirect)
 *   0x141500823 class_14201e418::class_14201e418 (2)
 *   0x141500837 sub_1415206f0
 *   0x141500899 sub_141523bd0
 *   0x1415008b9 sub_1414d6820
 *   0x1415008cb sub_1414de740
 *   0x1415008da sub_1414e77a0
 *   0x14150090e (indirect)
 *   0x141500941 (indirect)
 *   0x14150094c sub_141522040
 *   0x141500969 sub_14151f780
 *   0x14150099e sub_1414e4050
 *   0x141500a36 sub_1414eec80
 *   0x141500a4a (indirect)
 *   0x141500a60 (indirect)
 *   0x141500a76 sub_141533300
 *   0x141500a88 class_14201b280::class_14201b280
 *   0x141500a9c sub_141522040
 *   0x141500abb sub_141524520
 *   0x141500ae2 sub_14151f780
 *   0x141500b0b sub_14151f780
 *   0x141500b1e sub_1414e77a0
 *   0x141500b37 sub_14151f780
 *   0x141500b5b sub_14151f780
 *   0x141500b97 sub_1413c5610
 *   0x141500bc0 sub_141521f30
 *   0x141500be7 (indirect)
 *   0x141500c00 (indirect)
 *   0x141500c30 sub_1413caf30
 *   0x141500c48 sub_1414d8df0
 *   0x141500c5b sub_1414e77a0
 *   0x141500c7b sub_1413c5280
 *   0x141500c9c sub_1414e2740
 *   0x141500cc8 (indirect)
 *   0x141500cdc sub_1414d6820
 *   0x141500ce9 sub_1414d8df0
 *   0x141500cf8 sub_1414e77a0
 *   0x141500d1a sub_14150d1f0
 * structure: 63 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420210c8 "GetVariableRaw(\"%s\") failed, returning UNDEFINED.\n"
 * interface:
 *   signature: i8@rax sub_1415005f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1415005f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415005f0_32 * */
    uint64_t f0x8_64; /* struct s_1414d8df0_0 * */
    uint64_t f0x10_64; /* struct s_1415005f0_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1414d8df0_0 * */
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_1) == 41, "");

struct s_1415005f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415005f0_46 * */
    uint64_t f0xe8_64; /* struct s_1415005f0_32 * */
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[143];
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_0) == 400, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415005f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415005f0_33 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64; /* struct s_1415005f0_36 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64; /* struct s_1415005f0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_32) == 104, "");

struct s_1415005f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_33) == 24, "");

struct s_1415005f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_34) == 8, "");

struct s_1415005f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_35) == 110, "");

struct s_141521f30_1; /* likely: accessed elsewhere (types.h) */

struct s_141522040_1; /* likely: accessed elsewhere (types.h) */

struct s_1415005f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1415005f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_36) == 32, "");

struct s_1415005f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64; /* struct s_1415005f0_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_37) == 808, "");

struct s_1415005f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1415005f0_39 * */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_38) == 72, "");

struct class_14201e418; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x20_64 */

struct s_1415005f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_39) == 52, "");

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d6820_0; /* likely: accessed elsewhere (types.h) */

struct s_1415005f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1415005f0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_40) == 56, "");

struct s_1415005f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415005f0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_41) == 24, "");

struct s_1415005f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1414d43c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_42) == 56, "");

struct class_14201b280; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

struct s_1414d43c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415005f0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_43) == 28, "");

struct s_1415005f0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_44) == 28, "");

struct s_1415005f0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_45) == 24, "");

struct s_1415005f0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[2];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_46) == 120, "");

struct s_1415005f0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_47) == 16, "");

struct s_1415005f0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415005f0_48) == 40, "");

// 0x1415005f0 sub_1415005f0 (1892 bytes)
// likely: the result (heuristic)
int8_t sub_1415005f0(struct s_1415005f0_0 *a1, struct s_1415005f0_1 *a2)
{
    struct s_1414d8df0_0 *v1;
    struct s_1415005f0_32 *v2, *v47, *v49, *v52;
    int32_t v3, v45;
    uint64_t v4, v6, v9, v17, v22, v36, v61;
    int64_t v5;
    uint32_t v7, v21, v30, v32, v34, v35, v41, v43, v51;
    struct s_1415005f0_35 *v8;
    void *v10, *v23, *v38, *v48, *v50, *v58, *v59;
    struct s_1415005f0_34 *v11;
    struct s_141521f30_1 *v12;
    struct s_141522040_1 *v13;
    struct s_1414d8df0_0 *v14;
    uint8_t v15, v16, v27, v28, v33, v63;
    struct s_1415005f0_40 *v18;
    struct s_1415005f0_41 *v19;
    struct s_1415005f0_42 *v20;
    struct class_14201b280 *v24;
    struct class_14201b280 *v25;
    struct s_1414d43c0_1 *v26;
    struct s_1415005f0_43 *v29;
    struct s_1415005f0_44 *v31;
    struct s_1415005f0_38 *v37;
    struct class_14201e418 *v39;
    struct class_14201e418 *v40;
    struct s_1415005f0_39 *v42;
    struct s_1414d8df0_1 *v44;
    struct s_1415005f0_37 *v46, *v53;
    struct s_1415005f0_33 *v54, *v55;
    bool v56;
    struct s_1415005f0_46 *v57, *v60;
    struct s_1415005f0_48 *v62;
    uint8_t local_98[8];
    uint8_t local_90[8];
    uint8_t local_88;
    uint8_t local_78;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint128_t local_40;
    uint32_t local_30;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2->f0x8_64 == 0) {
        return 0;
    }
    v1 = (struct s_1414d8df0_0 *)a2->f0x20_64;
    if (v1 != NULL) {
        *(uint8_t *)local_98 = 4;
        *(uint32_u *)local_90 = 0;
        sub_1414d8df0(v1, local_98);
        if (*(uint8_t *)local_98 >= 5) {
            sub_1414e77a0(local_98);
        }
    }
    v2 = (struct s_1415005f0_32 *)a2->f0x10_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_32 - 1;
        if (v3 >= 0) {
            v4 = (int64_t)v3 << 4;
            v5 = v3;
            for (;;) {
                v6 = v4 + *(uint64_u *)a2->f0x10_64;
                v7 = *(uint32_u *)(v6 + 8) >> 31;
                if ((uint8_t)v7 == 0) {
                    v8 = *(ptr_u *)v6;
                    if (v8 == NULL) {
                        v9 = v7;
                        break;
                    }
                    v10 = (void *)v8 + ((uint64_t)v8->f0x6d_8 << 2);
                    v9 = VCALL(v10, 1)(v10, v8) /* likely */;
                    if (v9 == 0) break;
                    v11 = (struct s_1415005f0_34 *)(v9 + 8);
                } else {
                    v9 = *(uint64_u *)v6;
                    v11 = (struct s_1415005f0_34 *)(v9 == 0 ? 0 : v9 + 32);
                }
                if (v11 == NULL) break;
                v2 = (struct s_1415005f0_32 *)VCALL(v11, 4)(v11, a1, a2->f0x0_64, a2->f0x8_64) /* likely */;
                if ((uint8_t)(uint64_t)v2 == 0) goto continue_1415006fd;
                if (a2->f0x20_64 != 0) {
                    if ((uint32_t)VCALL(v11, 2)(v11) /* likely */ - 2 <= 3) {
                        v12 = (struct s_141521f30_1 *)sub_141532bc0(v11);
                        sub_141521f30(a2->f0x20_64, v12);
                        return 1;
                    }
                    v13 = (struct s_141522040_1 *)sub_1415329e0(v11);
                    sub_141522040(a2->f0x20_64, v13, /*out rax*/ &v2);
                }
                return 1;
            continue_1415006fd:
                v5 = v5 - 1;
                if (v5 <= -1) goto L_b16;
                v4 = v4 - 16;
            }
            return 0;
        }
        v2 = (struct s_1415005f0_32 *)(uint64_t)(uint32_t)v3;
    }
L_b16:
    if ((a2->f0x28_8 & 1) == 0) {
        v14 = (struct s_1414d8df0_0 *)a2->f0x8_64;
        v2 = (struct s_1415005f0_32 *)sub_1414f01a0(a1, a2->f0x0_64);
        if (v2 != NULL) {
            if (v14 != NULL) {
                sub_1414d8df0(v14, v2);
                return 1;
            }
            if (v2 != NULL) {
                return 1;
            }
        }
        v15 = a1->f0xf0_8;
        if (v15 >= 5) {
            if ((uint8_t)sub_1414e4050(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 856, a2->f0x0_64, v15 > 6) == 0) {
                v16 = a1->f0xf0_8;
                if (v16 >= 6) {
                    if ((uint8_t)sub_1414e4050(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 808, a2->f0x0_64, v16 > 6) != 0) {
                        v17 = a1->f0x188_64;
                        if (v17 != 0) {
                            v18 = *(ptr_u *)(a1->f0x180_64 + (v17 << 3) - 8);
                            if (v18 != NULL) {
                                v19 = (struct s_1415005f0_41 *)v18->f0x30_64;
                                if (v19 != NULL) {
                                    v20 = (struct s_1415005f0_42 *)v19->f0x10_64;
                                    if (v20 != NULL) {
                                        v21 = v20->f0x18_32 + 1;
                                        local_78 = 0;
                                        v20->f0x18_32 = v21 & 0x8fffffff;
                                        v22 = *(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 800;
                                        local_30 = 0;
                                        local_58 = v22;
                                        local_50 = (uint64_t)&local_78;
                                        local_48 = a2->f0x10_64;
                                        local_40 = 0;
                                        sub_1414eec80(a1, &local_58) /* likely */;
                                        VCALL(&v20->f0x20_64, 14)((void *)v20 + 32, local_98, (void *)a1 + 232) /* likely */;
                                        v23 = *(ptr_u *)(a1->f0xe8_64 + 48);
                                        v24 = (struct class_14201b280 *)VCALL(v23, 10)(v23, 152, 0) /* likely */;
                                        if (v24 == NULL) {
                                            v25 = NULL;
                                        } else {
                                            v26 = (struct s_1414d43c0_1 *)v20->f0x30_64;
                                            v25 = (struct class_14201b280 *)class_14201b280__ctor(v24, v26, sub_141533300(&local_78, a1), local_98);
                                        }
                                        sub_141522040(a2->f0x8_64, v25);
                                        sub_141524520(a1, *(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 808, a2->f0x8_64);
                                        v27 = local_88;
                                        if ((v27 & 2) != 0) {
                                            v28 = v27;
                                        } else {
                                            v29 = *(ptr_u *)local_98;
                                            if (v29 == NULL) {
                                                v28 = v27;
                                            } else {
                                                v30 = v29->f0x18_32;
                                                if ((v30 & 0x3ffffff) == 0) {
                                                    v28 = v27;
                                                } else {
                                                    v29->f0x18_32 = v30 - 1;
                                                    sub_14151f780(v29);
                                                    v28 = local_88;
                                                }
                                            }
                                        }
                                        *(uint64_u *)local_98 = 0;
                                        if ((v28 & 1) == 0) {
                                            v31 = *(ptr_u *)local_90;
                                            if (v31 != NULL) {
                                                v32 = v31->f0x18_32;
                                                if ((v32 & 0x3ffffff) != 0) {
                                                    v31->f0x18_32 = v32 - 1;
                                                    sub_14151f780(v31);
                                                }
                                            }
                                        }
                                        v33 = local_78;
                                        *(uint64_u *)local_90 = 0;
                                        if (v33 >= 5) {
                                            sub_1414e77a0(&local_78);
                                        }
                                        v34 = v20->f0x18_32;
                                        if ((v34 & 0x3ffffff) == 0) {
                                            v2 = (struct s_1415005f0_32 *)(uint64_t)v34;
                                        } else {
                                            v20->f0x18_32 = v34 - 1;
                                            sub_14151f780(v20, /*out rax*/ &v2);
                                        }
                                        if (v25 == NULL) {
                                            return 1;
                                        }
                                        v35 = v25->f0x18_32;
                                        if ((v35 & 0x3ffffff) == 0) {
                                            v2 = (struct s_1415005f0_32 *)(uint64_t)v35;
                                            return 1;
                                        }
                                        v25->f0x18_32 = v35 - 1;
                                        sub_14151f780(v25);
                                        return 1;
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                v36 = a1->f0x188_64;
                if (v36 != 0) {
                    v37 = *(ptr_u *)(a1->f0x180_64 + (v36 << 3) - 8);
                    if (v37 != NULL) {
                        v38 = *(ptr_u *)(a1->f0xe8_64 + 48);
                        v39 = (struct class_14201e418 *)VCALL(v38, 10)(v38, 152, 0) /* likely */;
                        if (v39 == NULL) {
                            v40 = NULL;
                        } else {
                            v40 = (struct class_14201e418 *)class_14201e418__ctor_2(v39, a1);
                        }
                        sub_1415206f0(v40, v37->f0x40_32);
                        if ((int32_t)v37->f0x40_32 >= 1) {
                            v41 = 0;
                            do {
                                v42 = (struct s_1415005f0_39 *)v37->f0x38_64;
                                v43 = v37->f0x44_32 - v41;
                                if (v43 > (v42->f0x30_32 << 5) - 32 + (uint32_t)((v42->f0x8_64 - v42->f0x10_64) >> 5)) {
                                    v44 = NULL;
                                } else {
                                    v44 = (struct s_1414d8df0_1 *)(((uint64_t)(v43 & 0x1f) << 5) + *(uint64_u *)(v42->f0x28_64 + ((uint64_t)v43 >> 5 << 3)));
                                }
                                sub_141523bd0(v40, v41, v44);
                                v45 = v41 + 1;
                                v41 = v45;
                            } while ((int32_t)v41 < (int32_t)v37->f0x40_32);
                        }
                        v46 = *(ptr_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24);
                        sub_1414de740(a1, (void *)v46 + 856, sub_1414d6820(&local_78, v40));
                        if (local_78 >= 5) {
                            sub_1414e77a0(&local_78);
                        }
                        v47 = (struct s_1415005f0_32 *)a1->f0xe8_64;
                        v48 = (void *)v40->f0x20_64;
                        shadow_1 = 7;
                        VTCALL(v48, 10)((void *)v40 + 32, (void *)a1 + 232, *(uint64_u *)(v47->f0x28_64 + 24) + 864, (void *)v37 + 72, &shadow_1) /* likely */;
                        v49 = (struct s_1415005f0_32 *)a1->f0xe8_64;
                        v50 = (void *)v40->f0x20_64;
                        shadow_1 = 7;
                        VTCALL(v50, 10)((void *)v40 + 32, (void *)a1 + 232, *(uint64_u *)(v49->f0x28_64 + 24) + 872, (void *)v37 + 104, &shadow_1) /* likely */;
                        sub_141522040(a2->f0x8_64, v40);
                        v51 = v40->f0x18_32;
                        if ((v51 & 0x3ffffff) == 0) {
                            v2 = (struct s_1415005f0_32 *)(uint64_t)v51;
                            return 1;
                        }
                        v40->f0x18_32 = v51 - 1;
                        sub_14151f780(v40);
                        return 1;
                    }
                }
            }
        }
        v52 = (struct s_1415005f0_32 *)a2->f0x0_64;
        v53 = *(ptr_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24);
        if (a1->f0xf0_8 < 7) {
            v54 = (struct s_1415005f0_33 *)v52->f0x0_64;
            if (v54->f0x10_64 == 0) {
                sub_1413c5610(v54);
            }
            v55 = (struct s_1415005f0_33 *)v52->f0x0_64;
            v56 = *(uint64_u *)(v53->f0x320_64 + 16) == v55->f0x10_64;
        } else {
            v55 = (struct s_1415005f0_33 *)v52->f0x0_64;
            v56 = v53->f0x320_64 == (uint64_t)v55;
        }
        if (v56) {
            sub_141521f30(a2->f0x8_64, a1->f0xe0_64);
            return 1;
        }
        v2 = (struct s_1415005f0_32 *)(((uint64_t)v55 & 0xffffffffffffff00) | (uint8_t)v56);
    }
    v57 = (struct s_1415005f0_46 *)a1->f0xe0_64;
    if (v57 == NULL) {
        return 0;
    }
    v58 = (void *)v57 + ((uint64_t)v57->f0x6d_8 << 2);
    v59 = (void *)(VCALL(v58, 1)(v58) /* likely */ + 8);
    v2 = (struct s_1415005f0_32 *)VCALL(v59, 11)(v59, (void *)a1 + 232, a2->f0x0_64, a2->f0x8_64) /* likely */;
    if ((uint8_t)(uint64_t)v2 != 0) {
        if (a2->f0x20_64 == 0) {
            return 1;
        }
        v60 = (struct s_1415005f0_46 *)a1->f0xe0_64;
        *(uint8_t *)local_98 = 7;
        if (v60 != NULL) {
            v61 = v60->f0x70_64;
            if (v61 == 0) {
                v61 = sub_1413caf30(v60);
            }
            *(uint64_u *)local_90 = v61;
            if (v61 != 0) {
                *(uint32_u *)v61 = *(uint32_u *)v61 + 1;
            }
        } else {
            *(uint64_u *)local_90 = 0;
        }
        sub_1414d8df0(a2->f0x20_64, local_98, /*out rax*/ &v2);
        if (*(uint8_t *)local_98 < 5) {
            return 1;
        }
        sub_1414e77a0(local_98);
        return 1;
    }
    v2 = (struct s_1415005f0_32 *)a1->f0xe8_64;
    v62 = (struct s_1415005f0_48 *)v2->f0x60_64;
    if ((a2->f0x28_8 & 2) == 0) {
        v2 = (struct s_1415005f0_32 *)sub_1413c5280(a2->f0x0_64);
        if ((uint32_t)(uint64_t)v2 != 0) {
            v2 = (struct s_1415005f0_32 *)a2->f0x0_64;
            if (*(uint8_t *)*(uint64_u *)v2->f0x0_64 == 95) {
                sub_1414e2740(a1, &shadow_1, a2, /*out rax*/ &v2);
                v63 = shadow_1;
                if (v63 != 0) {
                    return v63 == 1;
                }
            }
        }
    }
    if (v62 != NULL) {
        v2 = (struct s_1415005f0_32 *)VCALL(&v62->f0x20_64, 4)((void *)v62 + 32, a1, a2->f0x0_64, a2->f0x8_64) /* likely */;
        if ((uint8_t)(uint64_t)v2 != 0) {
            if (a2->f0x20_64 == 0) {
                return 1;
            }
            sub_1414d6820(&local_78, v62);
            sub_1414d8df0(a2->f0x20_64, &local_78, /*out rax*/ &v2);
            if (local_78 < 5) {
                return 1;
            }
            sub_1414e77a0(&local_78, /*out rax*/ &v2);
            return 1;
        }
    }
    if ((a2->f0x28_8 & 4) == 0) {
        sub_14150d1f0(a1, "GetVariableRaw(\"%s\") failed, returning UNDEFINED.\n", *(uint64_u *)*(uint64_u *)a2->f0x0_64, /*out rax*/ &v2) /* likely */;
    }
    return 0;
}
