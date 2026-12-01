/* call @ 0x1414b6980
 * name: call (registration table, likely)
 * registered (likely) as "call" in the table at 0x1420174f0 (4 entries)
 * 1038 bytes, 61 blocks, 287 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b69c6 sub_1414e77a0
 *   0x1414b6a1a sub_141533300
 *   0x1414b6a31 (indirect)
 *   0x1414b6a42 (indirect)
 *   0x1414b6af5 sub_141517940
 *   0x1414b6b06 sub_1414d64f0
 *   0x1414b6b8a (indirect)
 *   0x1414b6bb2 sub_14151f780
 *   0x1414b6c6c (indirect)
 *   0x1414b6c94 sub_14151f780
 *   0x1414b6cbe sub_14151f780
 *   0x1414b6cd5 sub_14151f780
 *   0x1414b6cfc sub_1414e77a0
 *   0x1414b6d14 sub_1415147e0
 *   0x1414b6d27 sub_1414d8df0
 *   0x1414b6d4e sub_1414e77a0
 *   0x1414b6d5b sub_14135f720
 *   0x1414b6d7f sub_14151f780
 * structure: 36 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * interface:
 *   signature: void call(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b6980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b6980_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1414b6980_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6980_0) == 64, "");

struct s_1414b6980_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6980_32) == 1, "");

struct s_1414b6980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b6980_37 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6980_33) == 52, "");

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b6980_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414b6980_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6980_34) == 32, "");

struct s_1414b6980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6980_35) == 12, "");

struct s_1414b6980_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6980_36) == 28, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414b6980_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6980_37) == 1, "");

struct s_1414b6980_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6980_38) == 28, "");

struct s_1414b6980_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6980_39) == 28, "");

struct s_1414b6980_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6980_40) == 28, "");

struct s_1414b6980_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6980_41) == 28, "");

// 0x1414b6980 call (1038 bytes)
// likely: that there is no result (heuristic)
void call(struct s_1414b6980_0 *a1)
{
    struct s_1414b6980_32 *v1;
    struct s_1414b6980_36 *v2;
    struct s_1414b6980_35 *v3;
    struct s_1414b6980_33 *v4, *v13, *v21, *v32, *v43;
    uint32_t v5, v14, v23, v28, v30, v31, v33, v40, v42, v45;
    struct s_141533300_0 *v6;
    struct s_1414b6980_34 *v7;
    void *v8, *v19, *v24, *v34;
    int32_t v9, v10, v11, v12, v17;
    struct s_1414d64f0_1 *v15;
    struct s_1414b6980_37 *v16, *v44;
    uint64_t v18, v22, v35, v36;
    struct s_1414b6980_39 *v20, *v41;
    uint8_t v25, v26, v37, v38;
    struct s_1414b6980_40 *v27;
    struct s_1414b6980_41 *v29;
    struct s_1414b6980_38 *v39;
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

    v1 = (struct s_1414b6980_32 *)a1->f0x8_64;
    shadow_1 = 0;
    shadow_0 = 0;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    if ((int32_t)a1->f0x38_32 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v4 = (struct s_1414b6980_33 *)a1->f0x30_64;
        v5 = a1->f0x3c_32;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141533300_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        v7 = (struct s_1414b6980_34 *)sub_141533300(v6, v4);
        shadow_0 = (uint64_t)v7;
        if (v7 == NULL) {
            v2 = NULL;
            v3 = NULL;
        } else if ((uint32_t)VCALL(v7, 2)(v7) /* likely */ - 2 > 3) {
            v2 = (void *)v7 - 32;
            shadow_1 = (uint64_t)v2;
            if ((uint64_t)v7 == 32) {
                v3 = NULL;
            } else {
                v8 = (void *)v7 - 8;
                *(uint32_u *)v8 = (*(uint32_u *)v8 + 1) & 0x8fffffff;
                v3 = NULL;
            }
        } else if ((uint32_t)VCALL(v7, 2)(v7) /* likely */ - 2 > 3) {
            v2 = NULL;
            v3 = NULL;
        } else {
            v3 = (struct s_1414b6980_35 *)v7->f0x18_64;
            if (v3 == NULL) {
                v2 = NULL;
            } else {
                v3->f0x8_32 = v3->f0x8_32 + 1;
                v2 = NULL;
            }
        }
    }
    v9 = a1->f0x38_32;
    if (v9 < 2) {
        v10 = 0;
    } else {
        v11 = v9 - 1;
        if (v11 >= 1) {
            v12 = v11;
            do {
                v13 = (struct s_1414b6980_33 *)a1->f0x30_64;
                v14 = a1->f0x3c_32 - v12;
                if (v14 > (v13->f0x30_32 << 5) - 32 + (uint32_t)((v13->f0x8_64 - v13->f0x10_64) >> 5)) {
                    v15 = NULL;
                } else {
                    v15 = (struct s_1414d64f0_1 *)(((uint64_t)(v14 & 0x1f) << 5) + *(uint64_u *)(v13->f0x28_64 + ((uint64_t)v14 >> 5 << 3)));
                }
                v13->f0x8_64 = v13->f0x8_64 + 32;
                if (v13->f0x8_64 >= v13->f0x18_64) {
                    sub_141517940((void *)v13 + 8);
                }
                v16 = (struct s_1414b6980_37 *)v13->f0x8_64;
                if (v16 != NULL) {
                    sub_1414d64f0(v16, v15);
                }
                v17 = v12 - 1;
                v12 = v17;
            } while (v12 > 0);
            v2 = (struct s_1414b6980_36 *)shadow_1;
        }
        v10 = v11;
    }
    v18 = a1->f0x18_64;
    local_98 = 0;
    if (v18 == 0) {
        v19 = (void *)a1->f0x10_64;
        v20 = (struct s_1414b6980_39 *)(v19 == NULL ? 0 : (uint64_t)v19 - 32);
        if (v20 != NULL) {
            v20->f0x18_32 = (v20->f0x18_32 + 1) & 0x8fffffff;
        }
        v21 = (struct s_1414b6980_33 *)a1->f0x30_64;
        v22 = v21->f0x8_64 - v21->f0x10_64;
        v23 = v21->f0x30_32 << 5;
        local_70 = (uint64_t)&local_98;
        local_68 = shadow_0;
        v24 = (void *)v20->f0x0_64;
        local_48 = (uint64_t)v21;
        local_3c = v23 - 32 + (uint32_t)(v22 >> 5);
        local_78 = (uint64_t)&g_14201a6a0;
        local_50 = 0;
        *(uint128_u *)local_60 = 0;
        local_40 = v10;
        VTCALL(v24, 10)(v20, &local_78, 0, 0) /* likely */;
        v25 = local_50;
        local_78 = (uint64_t)&g_14201a6a0;
        if ((v25 & 2) != 0) {
            v26 = v25;
        } else {
            v27 = *(ptr_u *)local_60;
            if (v27 == NULL) {
                v26 = v25;
            } else {
                v28 = v27->f0x18_32;
                if ((v28 & 0x3ffffff) == 0) {
                    v26 = v25;
                } else {
                    v27->f0x18_32 = v28 - 1;
                    sub_14151f780(v27);
                    v26 = local_50;
                }
            }
        }
        *(uint64_u *)local_60 = 0;
        if ((v26 & 1) == 0) {
            v29 = *(ptr_u *)&local_60[8];
            if (v29 != NULL) {
                v30 = v29->f0x18_32;
                if ((v30 & 0x3ffffff) != 0) {
                    v29->f0x18_32 = v30 - 1;
                    sub_14151f780(v29);
                }
            }
        }
        v31 = v20->f0x18_32;
        if ((v31 & 0x3ffffff) != 0) {
            v20->f0x18_32 = v31 - 1;
            sub_14151f780(v20);
        }
    } else {
        v32 = (struct s_1414b6980_33 *)a1->f0x30_64;
        v33 = (v32->f0x30_32 << 5) - 32 + (uint32_t)((v32->f0x8_64 - v32->f0x10_64) >> 5);
        local_70 = (uint64_t)&local_98;
        v34 = (void *)a1->f0x18_64;
        v35 = shadow_0;
        local_48 = (uint64_t)v32;
        v36 = a1->f0x20_64;
        local_3c = v33;
        local_78 = (uint64_t)&g_14201a6a0;
        local_68 = v35;
        local_50 = 0;
        *(uint128_u *)local_60 = 0;
        local_40 = v10;
        VCALL(v34, 10)(v34, &local_78, v36, 0) /* likely */;
        v37 = local_50;
        local_78 = (uint64_t)&g_14201a6a0;
        if ((v37 & 2) != 0) {
            v38 = v37;
        } else {
            v39 = *(ptr_u *)local_60;
            if (v39 == NULL) {
                v38 = v37;
            } else {
                v40 = v39->f0x18_32;
                if ((v40 & 0x3ffffff) == 0) {
                    v38 = v37;
                } else {
                    v39->f0x18_32 = v40 - 1;
                    sub_14151f780(v39);
                    v38 = local_50;
                }
            }
        }
        *(uint64_u *)local_60 = 0;
        if ((v38 & 1) == 0) {
            v41 = *(ptr_u *)&local_60[8];
            if (v41 != NULL) {
                v42 = v41->f0x18_32;
                if ((v42 & 0x3ffffff) != 0) {
                    v41->f0x18_32 = v42 - 1;
                    sub_14151f780(v41);
                }
            }
        }
    }
    if (v10 >= 1) {
        v43 = (struct s_1414b6980_33 *)a1->f0x30_64;
        do {
            v44 = (struct s_1414b6980_37 *)v43->f0x8_64;
            if (v44->f0x0_8 >= 5) {
                sub_1414e77a0(v44);
            }
            v43->f0x8_64 = v43->f0x8_64 - 32;
            if (v43->f0x8_64 < v43->f0x10_64) {
                sub_1415147e0((void *)v43 + 8);
            }
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    sub_1414d8df0(a1->f0x8_64, &local_98);
    if (local_98 >= 5) {
        sub_1414e77a0(&local_98);
    }
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    if (v2 != NULL) {
        v45 = v2->f0x18_32;
        if ((v45 & 0x3ffffff) != 0) {
            v2->f0x18_32 = v45 - 1;
            sub_14151f780(v2);
        }
    }
    return;
}
