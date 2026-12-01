/* sub_141519010 @ 0x141519010
 * 1290 bytes, 57 blocks, 331 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141519054 sub_1414f45b0
 *   0x141519065 sub_141519850
 *   0x14151908b sub_14151f780
 *   0x1415190ad sub_14151f780
 *   0x1415190c8 (indirect)
 *   0x141519154 sub_14151f780
 *   0x141519186 sub_1414fd840
 *   0x1415191c8 (indirect)
 *   0x1415191d6 sub_1414e77a0
 *   0x141519207 sub_14151f780
 *   0x141519245 (indirect)
 *   0x141519261 sub_1414fd840
 *   0x1415192e6 sub_14151f780
 *   0x141519342 (indirect)
 *   0x141519350 sub_1414e77a0
 *   0x14151937f sub_14151f780
 *   0x1415193e4 sub_141506b40
 *   0x141519428 sub_141508580
 *   0x141519454 sub_14152c640
 *   0x1415194a7 sub_1415245a0
 *   0x1415194d7 (indirect)
 *   0x1415194ea sub_1414e77a0
 *   0x141519506 sub_14151f780
 * structure: 32 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142017060 g_142017060 arg
 *   0x14201a758 g_14201a758 stored
 *   0x14201a7a0 g_14201a7a0 addr|arg|stored
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 *   0x14201ff60 g_14201ff60 stored
 *   0x14201ffa8 g_14201ffa8 stored
 *   0x142020868 g_142020868 stored
 *   0x1420208b0 g_1420208b0 stored
 *   0x142020958 g_142020958 stored
 *   0x142020960 g_142020960 stored
 * interface:
 *   signature: i64@rax sub_141519010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_141519010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_4107 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_0) == 17, "");

struct s_141519010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141519010_32 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64; /* struct s_141519010_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_1) == 96, "");

struct s_141519010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141519010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_32) == 32, "");

struct s_141519010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64; /* struct s_141519010_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_33) == 616, "");

struct s_141519010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_34) == 28, "");

struct s_141519010_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_35) == 28, "");

struct s_141519010_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_36) == 28, "");

struct class_142020960; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_8, f0x58_64, f0x60_16, f0x68_64 */

struct s_141519010_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141519010_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_37) == 48, "");

struct s_141519010_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141519010_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_38) == 32, "");

struct s_141519010_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141519010_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_39) == 64, "");

struct s_141519010_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_40) == 40, "");

struct s_141519010_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_41) == 28, "");

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_141519010_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141519010_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_42) == 48, "");

struct s_141519010_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_43) == 32, "");

struct class_142020868; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_8, f0x58_64, f0x60_16, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_8, f0x90_64, … (19 in all) */

struct s_141519010_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_44) == 28, "");

struct s_141519010_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141519010_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_45) == 48, "");

struct s_141519010_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141519010_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_46) == 32, "");

struct s_141519010_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141519010_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_47) == 64, "");

struct s_141519010_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_48) == 40, "");

struct s_141519010_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141519010_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_49) == 48, "");

struct s_141519010_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_50) == 32, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_141519010_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141519010_51) == 40, "");

// 0x141519010 sub_141519010 (1290 bytes)
// likely: the result (heuristic)
struct s_141519010_0 *sub_141519010(struct s_141519010_0 *a1, struct s_141519010_1 *a2)
{
    struct s_141519010_34 *v1;
    uint8_t v2;
    struct s_141519010_35 *v3;
    uint32_t v4, v6, v14, v19, v28, v31, v35;
    struct s_141519010_36 *v5;
    void *v7, *v12, *v17, *v20, *v26, *v34;
    struct class_142020960 *v8, *v32;
    struct s_141519010_37 *v9;
    uint64_t v10, v24;
    struct s_141519010_38 *v11;
    struct s_141519010_41 *v13, *v15, *v18;
    struct s_141519010_42 *v16;
    struct class_142020868 *v21;
    struct s_141519010_44 *v22, *v27, *v30;
    struct s_141519010_45 *v23;
    struct s_141519010_46 *v25;
    struct s_141519010_49 *v29;
    struct s_1415245a0_1 *v33;
    uint64_t local_68;
    uint8_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)(*(uint64_u *)(a2->f0x28_64 + 24) + 608);
    *(ptr_u *)shadow_0 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    if (sub_1414f45b0(a2, shadow_0) == 0) {
        sub_141519850(local_58, a2);
        v2 = *(uint8_t *)local_48;
        if ((v2 & 2) == 0) {
            v3 = *(ptr_u *)local_58;
            if (v3 != NULL) {
                v4 = v3->f0x18_32;
                if ((v4 & 0x3ffffff) != 0) {
                    v3->f0x18_32 = v4 - 1;
                    sub_14151f780(v3);
                }
            }
        }
        if ((v2 & 1) == 0) {
            v5 = (struct s_141519010_36 *)local_50;
            if (v5 != NULL) {
                v6 = v5->f0x18_32;
                if ((v6 & 0x3ffffff) != 0) {
                    v5->f0x18_32 = v6 - 1;
                    sub_14151f780(v5);
                }
            }
        }
    }
    v7 = (void *)a2->f0x30_64;
    local_68 = (uint64_t)a2;
    local_60 = 8;
    v8 = (struct class_142020960 *)VCALL(v7, 10)(v7, 112, 0) /* likely */;
    if (v8 != NULL) {
        v9 = (struct s_141519010_37 *)local_68;
        if (v9 == NULL) {
            v10 = 0;
        } else {
            v11 = (struct s_141519010_38 *)v9->f0x28_64;
            if (v11 == NULL) {
                v10 = 0;
            } else {
                v10 = *(uint64_u *)(*(uint64_u *)(v11->f0x18_64 + 56) + 32);
            }
        }
        v8->f0x8_64 = v10;
        v8->f0x18_32 = 1;
        v8->f0x28_64 = 0;
        v8->f0x30_64 = 0;
        v8->vt = (void *)&g_14201a758;
        v12 = (void *)v8 + 32;
        *(ptr_u *)v12 = (void *)&g_14201a7a0;
        v8->f0x38_64 = 0;
        v8->f0x50_8 = 0;
        v8->f0x40_64 = 0;
        v8->f0x48_64 = 0;
        v8->f0x58_64 = 0;
        v8->f0x60_16 = 0;
        v13 = (struct s_141519010_41 *)v8->f0x30_64;
        if (v13 != NULL) {
            v14 = v13->f0x18_32;
            if ((v14 & 0x3ffffff) != 0) {
                v13->f0x18_32 = v14 - 1;
                sub_14151f780(v13);
            }
        }
        v8->f0x30_64 = 0;
        v8->vt = (void *)&g_14201a978;
        *(ptr_u *)v12 = (void *)&g_14201aa00;
        v8->f0x68_64 = (uint64_t)sub_1415012f0;
        v15 = (struct s_141519010_41 *)sub_1414fd840(local_68, 7);
        if (v8->f0x30_64 == 0) {
            v16 = (struct s_141519010_42 *)local_68;
            v17 = *(ptr_u *)v12;
            *(uint8_t *)shadow_0 = 3;
            *(uint8_t *)local_58 = 10;
            ((struct class_14201a6b0_vtbl *)v17)->vf10__purecall(v12, &local_68, *(uint64_u *)(v16->f0x28_64 + 24) + 936, local_58, shadow_0) /* likely */;
            if (*(uint8_t *)local_58 >= 5) {
                sub_1414e77a0(local_58);
            }
        }
        if (v15 != NULL) {
            v15->f0x18_32 = (v15->f0x18_32 + 1) & 0x8fffffff;
        }
        v18 = (struct s_141519010_41 *)v8->f0x30_64;
        if (v18 != NULL) {
            v19 = v18->f0x18_32;
            if ((v19 & 0x3ffffff) != 0) {
                v18->f0x18_32 = v19 - 1;
                sub_14151f780(v18);
            }
        }
        v8->f0x30_64 = (uint64_t)v15;
        v8->vt = (void *)&g_142020960;
        *(ptr_u *)v12 = (void *)&g_14201aa00;
    }
    a1->f0x10_8 = 0;
    a1->f0x0_64 = (uint64_t)v8;
    a1->f0x8_64 = 0;
    v20 = (void *)a2->f0x30_64;
    v21 = (struct class_142020868 *)VCALL(v20, 10)(v20, 176, 0) /* likely */;
    if (v21 != NULL) {
        v22 = (struct s_141519010_44 *)sub_1414fd840(a2, 37);
        v23 = (struct s_141519010_45 *)local_68;
        if (v23 == NULL) {
            v24 = 0;
        } else {
            v25 = (struct s_141519010_46 *)v23->f0x28_64;
            if (v25 == NULL) {
                v24 = 0;
            } else {
                v24 = *(uint64_u *)(*(uint64_u *)(v25->f0x18_64 + 56) + 32);
            }
        }
        v21->f0x8_64 = v24;
        v21->f0x18_32 = 1;
        v21->f0x28_64 = 0;
        v21->f0x30_64 = 0;
        v21->vt = (void *)&g_14201a758;
        v26 = (void *)v21 + 32;
        *(ptr_u *)v26 = (void *)&g_14201a7a0;
        v21->f0x38_64 = 0;
        v21->f0x50_8 = 0;
        v21->f0x40_64 = 0;
        v21->f0x48_64 = 0;
        v21->f0x58_64 = 0;
        v21->f0x60_16 = 0;
        v27 = (struct s_141519010_44 *)v21->f0x30_64;
        if (v27 != NULL) {
            v28 = v27->f0x18_32;
            if ((v28 & 0x3ffffff) != 0) {
                v27->f0x18_32 = v28 - 1;
                sub_14151f780(v27);
            }
        }
        v21->f0x30_64 = 0;
        v21->vt = (void *)&g_14201ff60;
        *(ptr_u *)v26 = (void *)&g_14201ffa8;
        v21->f0x68_64 = 0;
        if (v21->f0x30_64 == 0) {
            *(uint8_t *)shadow_0 = 3;
            v29 = (struct s_141519010_49 *)local_68;
            *(uint8_t *)local_58 = 10;
            sub_14152ae20((struct class_14201a6b0 *)v26, &local_68, *(uint64_u *)(v29->f0x28_64 + 24) + 936, local_58, shadow_0) /* likely */;
            if (*(uint8_t *)local_58 >= 5) {
                sub_1414e77a0(local_58);
            }
        }
        if (v22 != NULL) {
            v22->f0x18_32 = (v22->f0x18_32 + 1) & 0x8fffffff;
        }
        v30 = (struct s_141519010_44 *)v21->f0x30_64;
        if (v30 != NULL) {
            v31 = v30->f0x18_32;
            if ((v31 & 0x3ffffff) != 0) {
                v30->f0x18_32 = v31 - 1;
                sub_14151f780(v30);
            }
        }
        v21->f0x30_64 = (uint64_t)v22;
        v21->f0x88_8 = 0;
        v21->f0x78_64 = 0;
        v21->f0x80_64 = 0;
        v21->f0xa0_8 = 0;
        v21->f0x90_64 = 0;
        v21->f0x98_64 = 0;
        v21->f0xa8_64 = 0;
        v21->vt = (void *)&g_142020868;
        *(ptr_u *)v26 = (void *)&g_1420208b0;
        v21->f0x70_64 = (uint64_t)&g_142020958;
        sub_141506b40((void *)v21 + 112, v21, &local_68, a1);
        shadow_1 = 0;
        v21->vt = (void *)&g_142020868;
        *(ptr_u *)v26 = (void *)&g_1420208b0;
        v21->f0x70_64 = (uint64_t)&g_142020958;
        sub_141508580((void *)v21 + 112, v21, &local_68, &g_142017060, &shadow_1);
        v21->f0x18_32 = (v21->f0x18_32 + 1) & 0x8fffffff;
    }
    *(ptr_u *)shadow_0 = v21;
    sub_14152c640(a2, 41, shadow_0);
    v32 = (struct class_142020960 *)a1->f0x0_64;
    *(uint8_t *)shadow_0 = 0;
    *(uint8_t *)local_58 = 8;
    local_40 = 0;
    local_50 = (uint64_t)v32;
    if (v32 != NULL) {
        v32->f0x18_32 = v32->f0x18_32 + 1;
        v32->f0x18_32 = v32->f0x18_32 & 0x8fffffff;
    }
    v33 = (struct s_1415245a0_1 *)a1->f0x8_64;
    *(uint64_u *)local_48 = 0;
    if (v33 != NULL) {
        sub_1415245a0(&local_50, v33, a1->f0x10_8 & 1);
    }
    v34 = (void *)(a2->f0x58_64 + 32);
    VCALL(v34, 10)(v34, &local_68, *(uint64_u *)(a2->f0x28_64 + 24) + 640, local_58, shadow_0) /* likely */;
    if (*(uint8_t *)local_58 >= 5) {
        sub_1414e77a0(local_58);
    }
    if (v21 != NULL) {
        v35 = v21->f0x18_32;
        if ((v35 & 0x3ffffff) != 0) {
            v21->f0x18_32 = v35 - 1;
            sub_14151f780(v21);
        }
    }
    return a1;
}
