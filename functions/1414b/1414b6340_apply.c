/* apply @ 0x1414b6340
 * name: apply (registration table, likely)
 * registered (likely) as "apply" in the table at 0x1420174f0 (4 entries)
 * 1115 bytes, 65 blocks, 319 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b6378 sub_1414e77a0
 *   0x1414b63d2 sub_141533300
 *   0x1414b63e9 (indirect)
 *   0x1414b63fa (indirect)
 *   0x1414b6482 sub_141533150
 *   0x1414b649b (indirect)
 *   0x1414b64f4 sub_141517940
 *   0x1414b6506 sub_1414d64f0
 *   0x1414b6588 (indirect)
 *   0x1414b65b0 sub_14151f780
 *   0x1414b6673 (indirect)
 *   0x1414b669b sub_14151f780
 *   0x1414b66c7 sub_14151f780
 *   0x1414b66de sub_14151f780
 *   0x1414b66f9 sub_1414e77a0
 *   0x1414b6711 sub_1415147e0
 *   0x1414b6725 sub_1414d8df0
 *   0x1414b6734 sub_1414e77a0
 *   0x1414b6752 sub_14151f780
 *   0x1414b675f sub_14135f720
 *   0x1414b677b sub_14151f780
 * structure: 41 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: void apply(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b6340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b6340_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1414b6340_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6340_0) == 64, "");

struct s_1414b6340_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6340_32) == 1, "");

struct s_1414b6340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b6340_38 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6340_33) == 52, "");

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b6340_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b6340_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6340_34) == 32, "");

struct s_1414b6340_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6340_35) == 12, "");

struct s_1414b6340_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6340_36) == 28, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b6340_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6340_37) == 124, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414b6340_38 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6340_38) == 1, "");

struct s_1414b6340_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6340_39) == 28, "");

struct s_1414b6340_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6340_40) == 28, "");

struct s_1414b6340_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6340_41) == 28, "");

struct s_1414b6340_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6340_42) == 28, "");

// 0x1414b6340 apply (1115 bytes)
// likely: that there is no result (heuristic)
void apply(struct s_1414b6340_0 *a1)
{
    struct s_1414b6340_32 *v1;
    struct s_1414b6340_35 *v2;
    struct s_1414b6340_36 *v3;
    struct s_1414b6340_33 *v4, *v11, *v17, *v24, *v35, *v46;
    uint32_t v5, v12, v26, v31, v33, v34, v36, v43, v45, v48, v49;
    struct s_141533300_0 *v6;
    struct s_1414b6340_34 *v7;
    void *v8, *v22, *v27, *v37;
    int32_t v9, v14, v15;
    struct s_1414b6340_37 *v10;
    struct s_141533150_0 *v13;
    int64_t v16;
    struct s_1414d64f0_1 *v18;
    uint64_t v19, v21, v25, v38, v39;
    struct s_1414b6340_38 *v20, *v47;
    struct s_1414b6340_40 *v23, *v44;
    uint8_t v28, v29, v40, v41;
    struct s_1414b6340_41 *v30;
    struct s_1414b6340_42 *v32;
    struct s_1414b6340_39 *v42;
    uint8_t local_98;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[16];
    uint8_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_1414b6340_32 *)a1->f0x8_64;
    shadow_1 = 0;
    shadow_0 = 0;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    if ((int32_t)a1->f0x38_32 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v4 = (struct s_1414b6340_33 *)a1->f0x30_64;
        v5 = a1->f0x3c_32;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141533300_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        v7 = (struct s_1414b6340_34 *)sub_141533300(v6, v4);
        shadow_0 = (uint64_t)v7;
        if (v7 == NULL) {
            v2 = NULL;
            v3 = NULL;
        } else if ((uint32_t)VCALL(v7, 2)(v7) /* likely */ - 2 > 3) {
            v3 = (void *)v7 - 32;
            shadow_1 = (uint64_t)v3;
            if ((uint64_t)v7 == 32) {
                v2 = NULL;
            } else {
                v8 = (void *)v7 - 8;
                *(uint32_u *)v8 = (*(uint32_u *)v8 + 1) & 0x8fffffff;
                v2 = NULL;
            }
        } else if ((uint32_t)VCALL(v7, 2)(v7) /* likely */ - 2 > 3) {
            v2 = NULL;
            v3 = NULL;
        } else {
            v2 = (struct s_1414b6340_35 *)v7->f0x18_64;
            if (v2 == NULL) {
                v3 = NULL;
            } else {
                v2->f0x8_32 = v2->f0x8_32 + 1;
                v3 = NULL;
            }
        }
    }
    if ((int32_t)a1->f0x38_32 < 2) {
        v9 = 0;
        v10 = NULL;
    } else {
        v11 = (struct s_1414b6340_33 *)a1->f0x30_64;
        v12 = a1->f0x3c_32 - 1;
        if (v12 > (v11->f0x30_32 << 5) - 32 + (uint32_t)((v11->f0x8_64 - v11->f0x10_64) >> 5)) {
            v13 = NULL;
        } else {
            v13 = (struct s_141533150_0 *)(((uint64_t)(v12 & 0x1f) << 5) + *(uint64_u *)(v11->f0x28_64 + ((uint64_t)v12 >> 5 << 3)));
        }
        v10 = (struct s_1414b6340_37 *)sub_141533150(v13, v11);
        if (v10 == NULL) {
            v9 = 0;
            v10 = NULL;
        } else if ((uint32_t)VCALL(&v10->f0x20_64, 2)((void *)v10 + 32) /* likely */ != 7) {
            v9 = 0;
            v10 = NULL;
        } else {
            v10->f0x18_32 = (v10->f0x18_32 + 1) & 0x8fffffff;
            v14 = v10->f0x78_32;
            if (v14 < 1) {
                v9 = v14;
            } else {
                v15 = v14 - 1;
                if (v15 < 0) {
                    v9 = v14;
                } else {
                    v16 = v15;
                    do {
                        v17 = (struct s_1414b6340_33 *)a1->f0x30_64;
                        v18 = *(ptr_u *)(v10->f0x70_64 + (v16 << 3));
                        v17->f0x8_64 = v17->f0x8_64 + 32;
                        v19 = v17->f0x8_64;
                        shadow_2 = (uint64_t)v18;
                        if (v19 >= v17->f0x18_64) {
                            sub_141517940((void *)v17 + 8);
                            v18 = (struct s_1414d64f0_1 *)shadow_2;
                        }
                        v20 = (struct s_1414b6340_38 *)v17->f0x8_64;
                        if (v20 != NULL) {
                            sub_1414d64f0(v20, v18);
                        }
                        v16 = v16 - 1;
                    } while (v16 > -1);
                    v9 = v14;
                    v3 = (struct s_1414b6340_36 *)shadow_1;
                }
            }
        }
    }
    v21 = a1->f0x18_64;
    local_98 = 0;
    if (v21 == 0) {
        v22 = (void *)a1->f0x10_64;
        v23 = (struct s_1414b6340_40 *)(v22 == NULL ? 0 : (uint64_t)v22 - 32);
        if (v23 != NULL) {
            v23->f0x18_32 = (v23->f0x18_32 + 1) & 0x8fffffff;
        }
        v24 = (struct s_1414b6340_33 *)a1->f0x30_64;
        v25 = v24->f0x8_64 - v24->f0x10_64;
        v26 = v24->f0x30_32 << 5;
        local_70 = (uint64_t)&local_98;
        local_68 = shadow_0;
        v27 = (void *)v23->f0x0_64;
        local_48 = (uint64_t)v24;
        local_3c = v26 - 32 + (uint32_t)(v25 >> 5);
        local_78 = (uint64_t)&g_14201a6a0;
        local_50 = 0;
        *(uint128_u *)local_60 = 0;
        local_40 = v9;
        VTCALL(v27, 10)(v23, &local_78, 0, 0) /* likely */;
        v28 = local_50;
        local_78 = (uint64_t)&g_14201a6a0;
        if ((v28 & 2) != 0) {
            v29 = v28;
        } else {
            v30 = *(ptr_u *)local_60;
            if (v30 == NULL) {
                v29 = v28;
            } else {
                v31 = v30->f0x18_32;
                if ((v31 & 0x3ffffff) == 0) {
                    v29 = v28;
                } else {
                    v30->f0x18_32 = v31 - 1;
                    sub_14151f780(v30);
                    v29 = local_50;
                }
            }
        }
        *(uint64_u *)local_60 = 0;
        if ((v29 & 1) == 0) {
            v32 = *(ptr_u *)&local_60[8];
            if (v32 != NULL) {
                v33 = v32->f0x18_32;
                if ((v33 & 0x3ffffff) != 0) {
                    v32->f0x18_32 = v33 - 1;
                    sub_14151f780(v32);
                }
            }
        }
        v34 = v23->f0x18_32;
        if ((v34 & 0x3ffffff) != 0) {
            v23->f0x18_32 = v34 - 1;
            sub_14151f780(v23);
        }
    } else {
        v35 = (struct s_1414b6340_33 *)a1->f0x30_64;
        v36 = (v35->f0x30_32 << 5) - 32 + (uint32_t)((v35->f0x8_64 - v35->f0x10_64) >> 5);
        local_70 = (uint64_t)&local_98;
        v37 = (void *)a1->f0x18_64;
        v38 = shadow_0;
        local_48 = (uint64_t)v35;
        v39 = a1->f0x20_64;
        local_3c = v36;
        local_78 = (uint64_t)&g_14201a6a0;
        local_68 = v38;
        local_50 = 0;
        *(uint128_u *)local_60 = 0;
        local_40 = v9;
        VCALL(v37, 10)(v37, &local_78, v39, 0) /* likely */;
        v40 = local_50;
        local_78 = (uint64_t)&g_14201a6a0;
        if ((v40 & 2) != 0) {
            v41 = v40;
        } else {
            v42 = *(ptr_u *)local_60;
            if (v42 == NULL) {
                v41 = v40;
            } else {
                v43 = v42->f0x18_32;
                if ((v43 & 0x3ffffff) == 0) {
                    v41 = v40;
                } else {
                    v42->f0x18_32 = v43 - 1;
                    sub_14151f780(v42);
                    v41 = local_50;
                }
            }
        }
        *(uint64_u *)local_60 = 0;
        if ((v41 & 1) == 0) {
            v44 = *(ptr_u *)&local_60[8];
            if (v44 != NULL) {
                v45 = v44->f0x18_32;
                if ((v45 & 0x3ffffff) != 0) {
                    v44->f0x18_32 = v45 - 1;
                    sub_14151f780(v44);
                }
            }
        }
    }
    if (v9 >= 1) {
        v46 = (struct s_1414b6340_33 *)a1->f0x30_64;
        do {
            v47 = (struct s_1414b6340_38 *)v46->f0x8_64;
            if (v47->f0x0_8 >= 5) {
                sub_1414e77a0(v47);
            }
            v46->f0x8_64 = v46->f0x8_64 - 32;
            if (v46->f0x8_64 < v46->f0x10_64) {
                sub_1415147e0((void *)v46 + 8);
            }
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    sub_1414d8df0(a1->f0x8_64, &local_98);
    if (local_98 >= 5) {
        sub_1414e77a0(&local_98);
    }
    if (v10 != NULL) {
        v48 = v10->f0x18_32;
        if ((v48 & 0x3ffffff) != 0) {
            v10->f0x18_32 = v48 - 1;
            sub_14151f780(v10);
        }
    }
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    if (v3 != NULL) {
        v49 = v3->f0x18_32;
        if ((v49 & 0x3ffffff) != 0) {
            v3->f0x18_32 = v49 - 1;
            sub_14151f780(v3);
        }
    }
    return;
}
