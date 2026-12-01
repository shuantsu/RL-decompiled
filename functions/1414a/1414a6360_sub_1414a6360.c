/* sub_1414a6360 @ 0x1414a6360
 * 1087 bytes, 53 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a63bd sub_141533300
 *   0x1414a643a sub_141533860
 *   0x1414a645a sub_141532050
 *   0x1414a6490 sub_14151f780
 *   0x1414a64a3 sub_1413c5580
 *   0x1414a64ee sub_141533150
 *   0x1414a6503 (indirect)
 *   0x1414a656b sub_141532d20
 *   0x1414a6597 (indirect)
 *   0x1414a65b6 sub_141533860
 *   0x1414a65d6 sub_141532050
 *   0x1414a660c sub_14151f780
 *   0x1414a6623 sub_1413c5580
 *   0x1414a667f sub_141533e10
 *   0x1414a66cd (indirect)
 *   0x1414a6700 sub_141533860
 *   0x1414a671c (indirect)
 *   0x1414a673f (indirect)
 *   0x1414a674c sub_1414e77a0
 *   0x1414a675b sub_1413c5580
 *   0x1414a677e sub_14151f780
 * structure: 29 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420191d0 g_1420191d0 stored
 *   0x142019304 g_142019304 arg
 * interface:
 *   signature: void sub_1414a6360(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a6360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414a6360_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6360_0) == 64, "");

struct s_1414a6360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[188];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6360_32) == 241, "");

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a6360_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6360_33) == 1, "");

struct s_1414a6360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6360_34) == 124, "");

struct s_1414a6360_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6360_35) == 28, "");

struct s_1414a6360_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6360_36) == 28, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_141532d20_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a6360_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6360_37) == 28, "");

struct s_1414a6360_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6360_38) == 28, "");

struct s_141533e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a6360_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a6360_39) == 28, "");

// 0x1414a6360 sub_1414a6360 (1087 bytes)
// likely: that there is no result (heuristic)
void sub_1414a6360(struct s_1414a6360_0 *a1)
{
    struct s_1414a6360_32 *v1, *v6, *v24, *v30;
    uint32_t v2, v7, v15, v17, v21, v23, v25, v28, v29, v31, v42, v43;
    uint8_t v3, v9, v33, v34;
    struct s_141533300_0 *v4;
    void *v5, *v36, *v40;
    struct s_1414a6360_33 *v8;
    struct s_1414a6360_34 *v10, *v13, *v19;
    struct s_141533150_0 *v11;
    uint64_t v12, v18, v27, v35;
    struct s_1414a6360_37 *v14;
    struct s_1414a6360_38 *v16;
    struct s_1414a6360_35 *v20;
    struct s_1414a6360_36 *v22;
    struct s_141532d20_0 *v26;
    struct s_141533e10_0 *v32;
    int32_t v37;
    int64_t v38;
    struct s_141533860_0 *v39;
    struct s_1414a6360_39 *v41;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50;
    uint8_t local_4f;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1414a6360_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    v3 = v1->f0xf0_8;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v4 = NULL;
    } else {
        v4 = (struct s_141533300_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    v5 = (void *)sub_141533300(v4, v1);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1414a6360_32 *)a1->f0x30_64;
    v7 = a1->f0x3c_32 - 1;
    if (v7 > (v6->f0x30_32 << 5) - 32 + (uint32_t)((v6->f0x8_64 - v6->f0x10_64) >> 5)) {
        v8 = NULL;
    } else {
        v8 = (struct s_1414a6360_33 *)(((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v6->f0x28_64 + ((uint64_t)v7 >> 5 << 3)));
    }
    v9 = v8->f0x0_8;
    if (v9 != 5) {
        if (v9 != 6) {
            if (v9 != 1) {
                return;
            }
            v10 = NULL;
        } else {
            if (v7 > (v6->f0x30_32 << 5) - 32 + (uint32_t)((v6->f0x8_64 - v6->f0x10_64) >> 5)) {
                v11 = NULL;
            } else {
                v11 = (struct s_141533150_0 *)(((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v6->f0x28_64 + ((uint64_t)v7 >> 5 << 3)));
            }
            v10 = (struct s_1414a6360_34 *)sub_141533150(v11, v6);
            if (v10 != NULL) {
                if ((uint32_t)VCALL(&v10->f0x20_64, 2)((void *)v10 + 32) /* likely */ != 7) {
                    if ((uint32_t)VCALL(&v10->f0x20_64, 2)((void *)v10 + 32) /* likely */ != 8) {
                        return;
                    }
                    sub_141533860(v8, shadow_0, a1->f0x30_64, 0xffffffff, 0);
                    v12 = sub_141532050(&shadow_3, a1->f0x30_64, shadow_0, &g_142019304, 0x3fffffff);
                    v13 = *(ptr_u *)v12;
                    if (v13 != NULL) {
                        v13->f0x18_32 = (v13->f0x18_32 + 1) & 0x8fffffff;
                    }
                    v14 = (struct s_1414a6360_37 *)shadow_3;
                    v10 = *(ptr_u *)v12;
                    if (v14 != NULL) {
                        v15 = v14->f0x18_32;
                        if ((v15 & 0x3ffffff) != 0) {
                            v14->f0x18_32 = v15 - 1;
                            sub_14151f780(v14);
                        }
                    }
                    v16 = *(ptr_u *)shadow_0;
                    v17 = v16->f0x18_32;
                    v16->f0x18_32 = v17 - 1;
                    if (v17 == 1) {
                        sub_1413c5580(v16);
                    }
                } else {
                    v10->f0x18_32 = (v10->f0x18_32 + 1) & 0x8fffffff;
                }
            }
        }
    } else {
        sub_141533860(v8, shadow_0, v6, 0xffffffff, 0);
        v18 = sub_141532050(&shadow_2, a1->f0x30_64, shadow_0, &g_142019304, 0x3fffffff);
        v19 = *(ptr_u *)v18;
        if (v19 != NULL) {
            v19->f0x18_32 = (v19->f0x18_32 + 1) & 0x8fffffff;
        }
        v20 = (struct s_1414a6360_35 *)shadow_2;
        v10 = *(ptr_u *)v18;
        if (v20 != NULL) {
            v21 = v20->f0x18_32;
            if ((v21 & 0x3ffffff) != 0) {
                v20->f0x18_32 = v21 - 1;
                sub_14151f780(v20);
            }
        }
        v22 = *(ptr_u *)shadow_0;
        v23 = v22->f0x18_32;
        v22->f0x18_32 = v23 - 1;
        if (v23 == 1) {
            sub_1413c5580(v22);
        }
    }
    v24 = (struct s_1414a6360_32 *)a1->f0x30_64;
    v25 = a1->f0x3c_32 - 2;
    if (v25 > (v24->f0x30_32 << 5) - 32 + (uint32_t)((v24->f0x8_64 - v24->f0x10_64) >> 5)) {
        v26 = NULL;
    } else {
        v26 = (struct s_141532d20_0 *)(((uint64_t)(v25 & 0x1f) << 5) + *(uint64_u *)(v24->f0x28_64 + ((uint64_t)v25 >> 5 << 3)));
    }
    v27 = sub_141532d20(v26, v24);
    v28 = (v27 & 0xffffffffffffff00) | ((uint8_t)v27 & 7);
    v29 = a1->f0x38_32;
    *(uint32_u *)shadow_0 = v28;
    if (v29 != 3) {
        v30 = (struct s_1414a6360_32 *)a1->f0x30_64;
        v31 = a1->f0x3c_32 - 3;
        if (v31 > (v30->f0x30_32 << 5) - 32 + (uint32_t)((v30->f0x8_64 - v30->f0x10_64) >> 5)) {
            v32 = NULL;
        } else {
            v32 = (struct s_141533e10_0 *)(((uint64_t)(v31 & 0x1f) << 5) + *(uint64_u *)(v30->f0x28_64 + ((uint64_t)v31 >> 5 << 3)));
        }
        v33 = (uint8_t)sub_141533e10(v32, v30);
        v28 = *(uint32_u *)shadow_0;
    } else {
        v33 = v3 == 5 ? (uint32_t)0xffffffff : 0;
    }
    v34 = v33 & 7;
    v35 = a1->f0x30_64 + 232;
    if (v10 == NULL) {
        local_50 = v28;
        v36 = *(ptr_u *)v5;
        *(ptr_u *)local_68 = (void *)&g_1420191d0;
        local_60 = (uint64_t)v5;
        local_58 = v35;
        local_4f = v34;
        VTCALL(v36, 8)(v5, v35, local_68, (uint32_t)((uint64_t)v10 + 12), 0) /* likely */;
        return;
    }
    v37 = v10->f0x78_32;
    if (v37 >= 1) {
        v38 = 0;
        do {
            v39 = *(ptr_u *)(v10->f0x70_64 + (v38 << 3));
            if (v39 == NULL) goto continue_b47;
            sub_141533860(v39, &shadow_1, a1->f0x30_64, 0xffffffff, 0);
            v40 = *(ptr_u *)v5;
            *(uint16_u *)local_68 = 0;
            if ((uint8_t)VTCALL(v40, 5)(v5, v35, &shadow_1, local_68) /* likely */ != 0) {
                VCALL(v5, 7)(v5, v35, &shadow_1, (~v34 & *(uint8_t *)&local_68[1]) | *(uint8_t *)shadow_0) /* likely */;
            }
            if (*(uint8_t *)local_68 >= 5) {
                sub_1414e77a0(local_68);
            }
            v41 = (struct s_1414a6360_39 *)shadow_1;
            v42 = v41->f0x18_32;
            v41->f0x18_32 = v42 - 1;
            if (v42 == 1) {
                sub_1413c5580(v41);
            }
        continue_b47:
            v38 = v38 + 1;
        } while (v38 < v37);
    }
    v43 = v10->f0x18_32;
    if ((v43 & 0x3ffffff) != 0) {
        v10->f0x18_32 = v43 - 1;
        sub_14151f780(v10);
    }
    return;
}
