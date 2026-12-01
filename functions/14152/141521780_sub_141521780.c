/* sub_141521780 @ 0x141521780
 * 1531 bytes, 76 blocks, 411 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415217a4 sub_1414e77a0
 *   0x141521887 (indirect)
 *   0x141521898 sub_1414e0020
 *   0x1415218b5 sub_141533860
 *   0x1415218bf sub_1414e0020
 *   0x1415218cb sub_141533150
 *   0x1415218de class_14201eb68::class_14201eb68 (3)
 *   0x141521904 sub_1413c5580
 *   0x141521963 (indirect)
 *   0x141521974 sub_1414e0020
 *   0x141521991 sub_141533860
 *   0x14152199b sub_1414e0020
 *   0x1415219a7 sub_141532bf0
 *   0x1415219ba class_14201eb68::class_14201eb68 (2)
 *   0x1415219e8 sub_1413c5580
 *   0x141521a06 (indirect)
 *   0x141521a8f sub_141521110
 *   0x141521b0f class_14201eb68::class_14201eb68
 *   0x141521b50 sub_14151f780
 *   0x141521b71 sub_14151f780
 *   0x141521b95 (indirect)
 *   0x141521ba7 sub_1413caf30
 *   0x141521bcb sub_1413ca3e0
 *   0x141521bdd (indirect)
 *   0x141521c28 sub_141532de0
 *   0x141521cd1 sub_141520ab0
 *   0x141521ceb sub_1414d64f0
 *   0x141521d10 sub_1413849b0
 *   0x141521d24 sub_1414e77a0
 *   0x141521d43 (indirect)
 *   0x141521d4e sub_14135f700
 * structure: 40 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141521780(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_141521780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141521780_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_141521780_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521780_0) == 64, "");

struct s_141521780_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521780_32) == 16, "");

struct s_141521780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_141521780_40 * */
    uint64_t f0xe8_64; /* struct s_141521780_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521780_33) == 240, "");

struct s_141521780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521780_34) == 56, "");

struct class_14201eb68; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x58_64, f0x70_64, f0x79_8 */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d1890_1; /* likely: accessed elsewhere (types.h) */

struct s_141521780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521780_35) == 28, "");

struct s_141532bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f690_0; /* likely: accessed elsewhere (types.h) */

struct s_141521780_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521780_36) == 28, "");

struct s_141521780_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_141521780_39 * */
    uint64_t f0x10_64; /* struct s_141521780_38 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521780_37) == 25, "");

struct s_141521780_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521780_38) == 28, "");

struct s_141521780_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521780_39) == 28, "");

struct s_141521780_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141521780_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521780_40) == 40, "");

struct s_141521780_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_141521780_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521780_41) == 120, "");

struct s_141521780_42 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521780_42) == 4, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_141521780_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413849b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141521780_43) == 24, "");

struct s_1413849b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141521780 sub_141521780 (1531 bytes)
// likely: that there is no result (heuristic)
void sub_141521780(struct s_141521780_0 *a1, uint8_t a2)
{
    struct s_141521780_32 *v1, *v56;
    struct s_141521780_33 *v2, *v13, *v41, *v49;
    uint32_t v3, v14, v20, v21, v29, v35, v42, v50;
    void *v4, *v22, *v40, *v52;
    uint64_t v5, v19, v23, v45, v55;
    uint8_t v6, v8, v9, v16, v17, v25, v31;
    struct class_14201eb68 *v7;
    struct s_141521780_39 *v10;
    struct s_141521780_38 *v11;
    struct class_14201eb68 *v12;
    struct s_141521780_37 *v15;
    bool v18;
    struct class_14201eb68 *v24;
    struct s_141533860_0 *v26;
    struct s_141532bf0_0 *v27;
    struct s_141521780_36 *v28;
    struct class_14201eb68 *v30;
    struct s_141533860_0 *v32;
    struct s_141533150_0 *v33;
    struct s_141521780_35 *v34;
    struct s_141521780_40 *v36;
    struct s_141521780_41 *v37;
    struct s_141521780_42 *v38, *v39;
    struct s_141532de0_0 *v43;
    uint128_t v44;
    double v46;
    int32_t v47, v48, v53;
    struct s_1414d64f0_1 *v51;
    struct s_1413849b0_0 *v54;
    uint8_t local_48[16];
    uint8_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    v1 = (struct s_141521780_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    if ((int32_t)a1->f0x38_32 < 2) {
        return;
    }
    v2 = (struct s_141521780_33 *)a1->f0x30_64;
    v3 = a1->f0x3c_32;
    v4 = *(ptr_u *)(v2->f0xe8_64 + 48);
    if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v5 = 0;
    } else {
        v5 = ((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3));
    }
    v6 = *(uint8_t *)v5;
    if (v6 == 8 || v6 == 11) {
        v7 = (struct class_14201eb68 *)VCALL(v4, 10)(v4, 128, 0) /* likely */;
        if (v7 == NULL) {
            v8 = 0;
            v9 = local_38;
            v10 = *(ptr_u *)local_48;
            v11 = *(ptr_u *)&local_48[8];
            v12 = NULL;
        } else {
            v13 = (struct s_141521780_33 *)a1->f0x30_64;
            v14 = a1->f0x3c_32;
            if (v14 > (v13->f0x30_32 << 5) - 32 + (uint32_t)((v13->f0x8_64 - v13->f0x10_64) >> 5)) {
                v15 = NULL;
            } else {
                v15 = (struct s_141521780_37 *)(((uint64_t)(v14 & 0x1f) << 5) + *(uint64_u *)(v13->f0x28_64 + ((uint64_t)v14 >> 5 << 3)));
            }
            v16 = v15->f0x0_8;
            if (v16 == 8) {
                v10 = (struct s_141521780_39 *)v15->f0x8_64;
                local_38 = 0;
                *(ptr_u *)local_48 = v10;
                if (v10 != NULL) {
                    v10->f0x18_32 = (v10->f0x18_32 + 1) & 0x8fffffff;
                }
                v11 = (struct s_141521780_38 *)v15->f0x10_64;
                *(uint64_u *)&local_48[8] = 0;
                if (v11 == NULL) {
                    v9 = 0;
                    v11 = NULL;
                } else {
                    v17 = v15->f0x18_8 & 1;
                    *(ptr_u *)&local_48[8] = v11;
                    v18 = v17 != 0;
                    v9 = v18;
                    local_38 = v18;
                    if (!v18) {
                        v11->f0x18_32 = (v11->f0x18_32 + 1) & 0x8fffffff;
                    }
                }
            } else if (v16 == 11) {
                sub_141521110(v15, local_48, v13);
                v9 = local_38;
                v10 = *(ptr_u *)local_48;
                v11 = *(ptr_u *)&local_48[8];
            } else {
                *(uint128_u *)local_48 = 0;
                v11 = *(ptr_u *)&local_48[8];
                v10 = *(ptr_u *)local_48;
                local_38 = 0;
                v9 = 0;
            }
            v12 = (struct class_14201eb68 *)class_14201eb68__ctor(v7, local_48, (void *)v13 + 232);
            v8 = 1;
        }
        if ((v8 & 1) == 0) {
            v19 = 1;
        } else {
            if ((v9 & 2) == 0 && v10 != NULL) {
                v20 = v10->f0x18_32;
                if ((v20 & 0x3ffffff) != 0) {
                    v10->f0x18_32 = v20 - 1;
                    sub_14151f780(v10);
                }
            }
            if ((v9 & 1) != 0 || v11 == NULL) {
                v19 = 1;
            } else {
                v21 = v11->f0x18_32;
                if ((v21 & 0x3ffffff) == 0) {
                    v19 = 1;
                } else {
                    v11->f0x18_32 = v21 - 1;
                    sub_14151f780(v11);
                    v19 = 1;
                }
            }
        }
    } else {
        if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
            v22 = NULL;
        } else {
            v22 = (void *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
        }
        if (*(uint8_t *)v22 != 6) {
            if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
                v23 = 0;
            } else {
                v23 = ((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3));
            }
            if (*(uint8_t *)v23 != 7) {
                return;
            }
            v24 = (struct class_14201eb68 *)VCALL(v4, 10)(v4, 128, 0, v22) /* likely */;
            if (v24 == NULL) {
                v25 = 0;
                v12 = NULL;
            } else {
                v26 = (struct s_141533860_0 *)sub_1414e0020(a1, 1);
                sub_141533860(v26, shadow_0, a1->f0x30_64, 0xffffffff, 0);
                v27 = (struct s_141532bf0_0 *)sub_1414e0020(a1, 0);
                v12 = (struct class_14201eb68 *)class_14201eb68__ctor_2(v24, sub_141532bf0(v27, a1->f0x30_64), shadow_0);
                v25 = 4;
            }
            if ((v25 & 4) == 0) {
                v19 = 2;
            } else {
                v28 = *(ptr_u *)shadow_0;
                v29 = v28->f0x18_32;
                v28->f0x18_32 = v29 - 1;
                if (v29 != 1) {
                    v19 = 2;
                } else {
                    sub_1413c5580(v28);
                    v19 = 2;
                }
            }
        } else {
            v30 = (struct class_14201eb68 *)VCALL(v4, 10)(v4, 128, 0, v22) /* likely */;
            if (v30 == NULL) {
                v31 = 0;
                v12 = NULL;
            } else {
                v32 = (struct s_141533860_0 *)sub_1414e0020(a1, 1);
                sub_141533860(v32, shadow_0, a1->f0x30_64, 0xffffffff, 0);
                v33 = (struct s_141533150_0 *)sub_1414e0020(a1, 0);
                v12 = (struct class_14201eb68 *)class_14201eb68__ctor_3(v30, sub_141533150(v33, a1->f0x30_64), shadow_0);
                v31 = 2;
            }
            if ((v31 & 2) == 0) {
                v19 = 2;
            } else {
                v34 = *(ptr_u *)shadow_0;
                v35 = v34->f0x18_32;
                v34->f0x18_32 = v35 - 1;
                if (v35 != 1) {
                    v19 = 2;
                } else {
                    sub_1413c5580(v34);
                    v19 = 2;
                }
            }
        }
    }
    if ((int32_t)a1->f0x38_32 > (int32_t)v19) {
        v36 = *(ptr_u *)(a1->f0x30_64 + 224);
        if (v36 != NULL) {
            v37 = (struct s_141521780_41 *)VCALL(v36, 69)(v36, 0) /* likely */;
            v38 = (struct s_141521780_42 *)v37->f0x70_64;
            if (v38 != NULL) {
                v38->f0x0_32 = v38->f0x0_32 + 1;
            } else {
                v38 = (struct s_141521780_42 *)sub_1413caf30(v37);
                if (v38 != NULL) {
                    v38->f0x0_32 = v38->f0x0_32 + 1;
                }
            }
            v39 = (struct s_141521780_42 *)v12->f0x70_64;
            if (v39 != NULL) {
                v39->f0x0_32 = v39->f0x0_32 - 1;
                if ((int32_t)v39->f0x0_32 <= 0) {
                    sub_1413ca3e0(v39);
                    v40 = *(ptr_u *)&g_14251f348;
                    VCALL(v40, 12)(v40, v39) /* likely */;
                }
            }
            v12->f0x70_64 = (uint64_t)v38;
        }
        v41 = (struct s_141521780_33 *)a1->f0x30_64;
        v42 = a1->f0x3c_32 - (uint32_t)v19;
        if (v42 > (v41->f0x30_32 << 5) - 32 + (uint32_t)((v41->f0x8_64 - v41->f0x10_64) >> 5)) {
            v43 = NULL;
        } else {
            v43 = (struct s_141532de0_0 *)(((uint64_t)(v42 & 0x1f) << 5) + *(uint64_u *)(v41->f0x28_64 + ((uint64_t)v42 >> 5 << 3)));
        }
        sub_141532de0(v43, v41, /*out xmm0*/ &v44);
        if (!(as_f64((uint64_t)v44) >= 9.223372036854776e18)) {
            v45 = 0;
        } else {
            v46 = as_f64((uint64_t)v44) - 9.223372036854776e18;
            v44 = insert128(v44, as_u64(v46), 0, 64);
            if (v46 >= 9.223372036854776e18) {
                v45 = 0;
            } else {
                v45 = 0x8000000000000000;
            }
        }
        v47 = v19 + 1;
        v12->f0x79_8 = a2;
        v12->f0x58_64 = (f64_to_i64_trunc(as_f64((uint64_t)v44)) + v45) * 1000;
        v48 = v47;
        while (v48 < (int32_t)a1->f0x38_32) {
            v49 = (struct s_141521780_33 *)a1->f0x30_64;
            v50 = a1->f0x3c_32 - v48;
            if (v50 > (v49->f0x30_32 << 5) - 32 + (uint32_t)((v49->f0x8_64 - v49->f0x10_64) >> 5)) {
                v51 = NULL;
            } else {
                v51 = (struct s_1414d64f0_1 *)(((uint64_t)(v50 & 0x1f) << 5) + *(uint64_u *)(v49->f0x28_64 + ((uint64_t)v50 >> 5 << 3)));
            }
            sub_141520ab0((void *)v12 + 64, __noarg, v12->f0x48_64 + 1);
            v52 = (void *)((v12->f0x48_64 << 5) - 32 + v12->f0x40_64);
            if (v52 != NULL) {
                sub_1414d64f0(v52, v51);
            }
            v53 = v48 + 1;
            v48 = v53;
        }
        v54 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16);
        v55 = sub_1413849b0(v54, v12);
        v56 = (struct s_141521780_32 *)a1->f0x8_64;
        if (v56->f0x0_8 >= 5) {
            sub_1414e77a0(v56);
        }
        v56->f0x0_8 = 3;
        v56->f0x8_64 = v_sitof32to64x2((uint64_t)(uint32_t)v55);
        v12->vt->vf1(v12, v54) /* likely */;
    }
    if (v12 != NULL) {
        sub_14135f700(v12);
    }
    return;
}
