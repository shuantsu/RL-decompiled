/* addProperty @ 0x1414b2440
 * name: addProperty (registration table, likely)
 * registered (likely) as "addProperty" in the table at 0x142017420 (8 entries)
 * 1234 bytes, 66 blocks, 326 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b24b4 sub_141533860
 *   0x1414b2541 sub_1414e77a0
 *   0x1414b257d sub_14151f780
 *   0x1414b25a6 sub_14151f780
 *   0x1414b25c1 sub_1413c5580
 *   0x1414b25d7 sub_141521110
 *   0x1414b26c2 sub_1414e0020
 *   0x1414b26d1 sub_141532ca0
 *   0x1414b26dd sub_1414e0210
 *   0x1414b2703 sub_14151f780
 *   0x1414b272d sub_14151f780
 *   0x1414b2752 (indirect)
 *   0x1414b278c (indirect)
 *   0x1414b27f0 sub_1415245a0
 *   0x1414b282d sub_1415245a0
 *   0x1414b2867 (indirect)
 *   0x1414b2871 sub_1414e77a0
 *   0x1414b288f sub_1414e77a0
 *   0x1414b28b3 sub_14151f780
 *   0x1414b28eb sub_14151f780
 *   0x1414b28fc sub_1414e77a0
 * structure: 33 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a688 g_14201a688 stored
 * interface:
 *   signature: void addProperty(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_1414b2440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b2440_36 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b2440_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_0) == 64, "");

struct s_1414b2440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414b2440_40 * */
    uint64_t f0xe8_64; /* struct s_1414b2440_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_32) == 240, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b2440_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414b2440_35 * */
    uint64_t f0x10_64; /* struct s_1414b2440_34 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_33) == 25, "");

struct s_1414b2440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_34) == 28, "");

struct s_1414b2440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_35) == 28, "");

struct s_1414b2440_36 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_36) == 9, "");

struct s_1414b2440_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_37) == 28, "");

struct s_141532ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e0210_1; /* likely: accessed elsewhere (types.h) */

struct s_1414b2440_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_38) == 28, "");

struct s_1414b2440_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_39) == 28, "");

struct s_1414b2440_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_40) == 110, "");

struct s_1414b2440_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414b2440_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_41) == 40, "");

struct s_1414b2440_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414b2440_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_42) == 40, "");

struct s_1414b2440_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414b2440_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_43) == 64, "");

struct s_1414b2440_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_44) == 40, "");

struct s_1414b2440_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_45) == 56, "");

struct class_14201a688; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x20_64, f0x28_64, f0x30_8, f0x38_64, f0x40_64, f0x48_8 */

struct s_1414b2440_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_46) == 28, "");

struct s_1414b2440_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2440_47) == 28, "");

// 0x1414b2440 addProperty (1234 bytes)
// likely: that there is no result (heuristic)
void addProperty(struct s_1414b2440_0 *a1)
{
    struct s_1414b2440_36 *v1, *v32, *v35;
    struct s_1414b2440_32 *v2, *v5, *v14;
    uint32_t v3, v6, v15, v21, v23, v33, v34, v37, v38, v40;
    struct s_141533860_0 *v4;
    struct s_1414b2440_33 *v7;
    uint8_t v8, v12, v17, v18, v19, v36;
    struct s_1414b2440_35 *v9;
    struct s_1414b2440_34 *v10;
    bool v11;
    int32_t v13;
    uint64_t v16, v31;
    struct s_1414b2440_38 *v20;
    struct s_1414b2440_39 *v22;
    struct s_1414b2440_40 *v24;
    void *v25, *v26, *v30;
    struct class_14201a688 *v27;
    struct s_1414b2440_46 *v28;
    struct s_1414b2440_47 *v29;
    struct s_1414b2440_37 *v39;
    uint8_t local_88[16];
    uint8_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60;
    uint8_t local_58;
    uint64_t local_50;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((int32_t)a1->f0x38_32 < 2) {
        v1 = (struct s_1414b2440_36 *)a1->f0x8_64;
        sub_1414e77a0(v1);
        v1->f0x0_8 = 2;
        v1->f0x8_8 = 0;
    } else {
        v2 = (struct s_1414b2440_32 *)a1->f0x30_64;
        v3 = a1->f0x3c_32;
        if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v4 = NULL;
        } else {
            v4 = (struct s_141533860_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
        }
        sub_141533860(v4, &shadow_2, v2, 0xffffffff, 0);
        v5 = (struct s_1414b2440_32 *)a1->f0x30_64;
        v6 = a1->f0x3c_32 - 1;
        if (v6 > (v5->f0x30_32 << 5) - 32 + (uint32_t)((v5->f0x8_64 - v5->f0x10_64) >> 5)) {
            v7 = NULL;
        } else {
            v7 = (struct s_1414b2440_33 *)(((uint64_t)(v6 & 0x1f) << 5) + *(uint64_u *)(v5->f0x28_64 + ((uint64_t)v6 >> 5 << 3)));
        }
        v8 = v7->f0x0_8;
        if (v8 == 8) {
            v9 = (struct s_1414b2440_35 *)v7->f0x8_64;
            shadow_0 = 0;
            if (v9 != NULL) {
                v9->f0x18_32 = (v9->f0x18_32 + 1) & 0x8fffffff;
            }
            v10 = (struct s_1414b2440_34 *)v7->f0x10_64;
            if (v10 != NULL) {
                v11 = (v7->f0x18_8 & 1) != 0;
                shadow_0 = v11;
                if (!v11) {
                    v10->f0x18_32 = (v10->f0x18_32 + 1) & 0x8fffffff;
                }
            }
        } else {
            if (v8 != 11) {
                shadow_0 = 0;
                *(uint128_u *)local_88 = 0;
                v9 = *(ptr_u *)local_88;
                v10 = *(ptr_u *)&local_88[8];
                goto L_b8;
            }
            sub_141521110(v7, local_88, v5);
            v10 = *(ptr_u *)&local_88[8];
            v9 = *(ptr_u *)local_88;
            shadow_0 = local_78;
        }
        if (v9 != NULL) {
            v12 = 0;
            v13 = a1->f0x38_32;
            local_78 = 0;
            *(uint128_u *)local_88 = 0;
            if (v13 >= 3) {
                v14 = (struct s_1414b2440_32 *)a1->f0x30_64;
                v15 = a1->f0x3c_32 - 2;
                if (v15 > (v14->f0x30_32 << 5) - 32 + (uint32_t)((v14->f0x8_64 - v14->f0x10_64) >> 5)) {
                    v16 = 0;
                } else {
                    v16 = ((uint64_t)(v15 & 0x1f) << 5) + *(uint64_u *)(v14->f0x28_64 + ((uint64_t)v15 >> 5 << 3));
                }
                v17 = *(uint8_t *)v16;
                if (v17 == 8 || v17 == 11) {
                    sub_1414e0210(local_88, sub_141532ca0(sub_1414e0020(a1, 2), &local_70, v14));
                    v18 = local_60;
                    if ((v18 & 2) != 0) {
                        v19 = v18;
                    } else {
                        v20 = (struct s_1414b2440_38 *)local_70;
                        if (v20 == NULL) {
                            v19 = v18;
                        } else {
                            v21 = v20->f0x18_32;
                            if ((v21 & 0x3ffffff) == 0) {
                                v19 = v18;
                            } else {
                                v20->f0x18_32 = v21 - 1;
                                sub_14151f780(v20);
                                v19 = local_60;
                            }
                        }
                    }
                    local_70 = 0;
                    if ((v19 & 1) == 0) {
                        v22 = (struct s_1414b2440_39 *)local_68;
                        if (v22 != NULL) {
                            v23 = v22->f0x18_32;
                            if ((v23 & 0x3ffffff) != 0) {
                                v22->f0x18_32 = v23 - 1;
                                sub_14151f780(v22);
                            }
                        }
                    }
                    v12 = local_78;
                }
            }
            v24 = *(ptr_u *)(a1->f0x30_64 + 224);
            if (v24 == NULL) {
                *(uint64_u *)shadow_1 = 0;
            } else {
                v25 = (void *)v24 + ((uint64_t)v24->f0x6d_8 << 2);
                *(uint64_u *)shadow_1 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(v25, 1)(v25) /* likely */ + 32) + 32) + 56) + 32);
            }
            v26 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
            local_58 = 9;
            v27 = (struct class_14201a688 *)VCALL(v26, 10)(v26, 80, 0) /* likely */;
            v28 = *(ptr_u *)&local_88[8];
            v29 = *(ptr_u *)local_88;
            if (v27 == NULL) {
                local_50 = 0;
            } else {
                v27->f0x8_64 = *(uint64_u *)shadow_1;
                v27->vt = (void *)&g_14201a688;
                v27->f0x18_32 = 1;
                v27->f0x30_8 = 0;
                v27->f0x20_64 = (uint64_t)v9;
                v9->f0x18_32 = (v9->f0x18_32 + 1) & 0x8fffffff;
                v27->f0x28_64 = 0;
                if (v10 != NULL) {
                    sub_1415245a0((void *)v27 + 32, v10, shadow_0 & 1);
                }
                v27->f0x48_8 = 0;
                v27->f0x38_64 = (uint64_t)v29;
                if (v29 != NULL) {
                    v29->f0x18_32 = (v29->f0x18_32 + 1) & 0x8fffffff;
                }
                v27->f0x40_64 = 0;
                if (v28 != NULL) {
                    sub_1415245a0((void *)v27 + 56, v28, v12 & 1);
                }
                local_50 = (uint64_t)v27;
            }
            v30 = (void *)a1->f0x10_64;
            v31 = a1->f0x30_64;
            *(uint8_t *)shadow_1 = 0;
            VCALL(v30, 10)(v30, v31 + 232, &shadow_2, &local_58, shadow_1) /* likely */;
            v32 = (struct s_1414b2440_36 *)a1->f0x8_64;
            sub_1414e77a0(v32);
            v32->f0x0_8 = 2;
            v32->f0x8_8 = 1;
            if (local_58 >= 5) {
                sub_1414e77a0(&local_58);
            }
            if ((v12 & 2) == 0 && v29 != NULL) {
                v33 = v29->f0x18_32;
                if ((v33 & 0x3ffffff) != 0) {
                    v29->f0x18_32 = v33 - 1;
                    sub_14151f780(v29);
                }
            }
            if ((v12 & 1) != 0 || v28 == NULL) goto L_b9;
            v34 = v28->f0x18_32;
            if ((v34 & 0x3ffffff) == 0) goto L_b9;
            v28->f0x18_32 = v34 - 1;
            sub_14151f780(v28);
            goto L_b9;
        }
    L_b8:
        v35 = (struct s_1414b2440_36 *)a1->f0x8_64;
        sub_1414e77a0(v35);
        v35->f0x0_8 = 2;
        v35->f0x8_8 = 0;
    L_b9:
        v36 = shadow_0;
        if ((v36 & 2) == 0 && v9 != NULL) {
            v37 = v9->f0x18_32;
            if ((v37 & 0x3ffffff) != 0) {
                v9->f0x18_32 = v37 - 1;
                sub_14151f780(v9);
            }
        }
        if ((v36 & 1) == 0 && v10 != NULL) {
            v38 = v10->f0x18_32;
            if ((v38 & 0x3ffffff) != 0) {
                v10->f0x18_32 = v38 - 1;
                sub_14151f780(v10);
            }
        }
        v39 = (struct s_1414b2440_37 *)shadow_2;
        v40 = v39->f0x18_32;
        v39->f0x18_32 = v40 - 1;
        if (v40 == 1) {
            sub_1413c5580(v39);
            return;
        }
    }
    return;
}
