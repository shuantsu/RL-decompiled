/* sub_14151db00 @ 0x14151db00
 * 1212 bytes, 49 blocks, 304 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151db41 (indirect)
 *   0x14151dbcd sub_14151f780
 *   0x14151dbff sub_1414fd840
 *   0x14151dc41 (indirect)
 *   0x14151dc4f sub_1414e77a0
 *   0x14151dc80 sub_14151f780
 *   0x14151dcb4 sub_1414dd280
 *   0x14151dcd9 (indirect)
 *   0x14151dcf0 sub_1414fd840
 *   0x14151dd75 sub_14151f780
 *   0x14151dd97 sub_1413741b0
 *   0x14151dda0 sub_1413741b0
 *   0x14151dde0 (indirect)
 *   0x14151ddee sub_1414e77a0
 *   0x14151de1d sub_14151f780
 *   0x14151de85 sub_141506b40
 *   0x14151dec9 sub_141508580
 *   0x14151def0 sub_14152c640
 *   0x14151df44 sub_1415245a0
 *   0x14151df71 (indirect)
 *   0x14151df8c sub_1414e77a0
 *   0x14151dfa8 sub_14151f780
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142017540 g_142017540 arg
 *   0x142017800 g_142017800 arg
 *   0x14201a758 g_14201a758 stored
 *   0x14201a7a0 g_14201a7a0 addr|arg|stored
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 *   0x14201f8f0 g_14201f8f0 stored
 *   0x14201f938 g_14201f938 stored
 *   0x14201f9e0 g_14201f9e0 stored
 *   0x14201fa28 g_14201fa28 stored
 *   0x14201fad0 g_14201fad0 stored
 *   0x14201fae8 g_14201fae8 stored
 *   0x14201fb70 g_14201fb70 stored
 * interface:
 *   signature: i64@rax sub_14151db00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14151db00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_4094 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_0) == 17, "");

struct s_14151db00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151db00_48 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64; /* struct s_14151db00_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_1) == 104, "");

struct class_14201fae8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_8, f0x58_64, f0x60_16, f0x68_64, f0x70_64 */

struct s_14151db00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151db00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_32) == 48, "");

struct s_14151db00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14151db00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_33) == 32, "");

struct s_14151db00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14151db00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_34) == 64, "");

struct s_14151db00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_35) == 40, "");

struct s_14151db00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_36) == 28, "");

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_14151db00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151db00_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_37) == 48, "");

struct s_14151db00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_38) == 32, "");

struct s_14151db00_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_14151db00_40 * */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[22];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t f0x90_8;
    uint8_t _pad_0x91[7];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[7];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_39) == 184, "");

struct s_14151db00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_40) == 28, "");

struct s_14151db00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151db00_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_41) == 48, "");

struct s_14151db00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14151db00_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_42) == 32, "");

struct s_14151db00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14151db00_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_43) == 64, "");

struct s_14151db00_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_44) == 40, "");

struct s_14151db00_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151db00_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_45) == 48, "");

struct s_14151db00_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_46) == 32, "");

struct s_14151db00_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_47) == 40, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14151db00_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151db00_48) == 32, "");

// 0x14151db00 sub_14151db00 (1212 bytes)
// likely: the result (heuristic)
struct s_14151db00_0 *sub_14151db00(struct s_14151db00_0 *a1, struct s_14151db00_1 *a2)
{
    void *v1, *v6, *v11, *v14, *v23;
    struct class_14201fae8 *v2, *v26;
    struct s_14151db00_32 *v3;
    uint64_t v4, v18;
    struct s_14151db00_33 *v5;
    struct s_14151db00_36 *v7, *v9, *v12;
    uint32_t v8, v13, v21, v25, v29;
    struct s_14151db00_37 *v10;
    struct s_14151db00_39 *v15;
    struct s_14151db00_40 *v16, *v20, *v24;
    struct s_14151db00_41 *v17;
    struct s_14151db00_42 *v19;
    struct s_14151db00_45 *v22;
    struct s_14151db00_47 *v27;
    struct s_1415245a0_1 *v28;
    uint64_t local_68;
    uint8_t local_60;
    uint8_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x30_64;
    local_68 = (uint64_t)a2;
    local_60 = 8;
    v2 = (struct class_14201fae8 *)VCALL(v1, 10)(v1, 120, 0) /* likely */;
    if (v2 != NULL) {
        v3 = (struct s_14151db00_32 *)local_68;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_14151db00_33 *)v3->f0x28_64;
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = *(uint64_u *)(*(uint64_u *)(v5->f0x18_64 + 56) + 32);
            }
        }
        v2->f0x8_64 = v4;
        v2->f0x18_32 = 1;
        v2->f0x28_64 = 0;
        v2->f0x30_64 = 0;
        v2->vt = (void *)&g_14201a758;
        v6 = (void *)v2 + 32;
        *(ptr_u *)v6 = (void *)&g_14201a7a0;
        v2->f0x38_64 = 0;
        v2->f0x50_8 = 0;
        v2->f0x40_64 = 0;
        v2->f0x48_64 = 0;
        v2->f0x58_64 = 0;
        v2->f0x60_16 = 0;
        v7 = (struct s_14151db00_36 *)v2->f0x30_64;
        if (v7 != NULL) {
            v8 = v7->f0x18_32;
            if ((v8 & 0x3ffffff) != 0) {
                v7->f0x18_32 = v8 - 1;
                sub_14151f780(v7);
            }
        }
        v2->f0x30_64 = 0;
        v2->vt = (void *)&g_14201a978;
        *(ptr_u *)v6 = (void *)&g_14201aa00;
        v2->f0x68_64 = (uint64_t)sub_1415050d0;
        v9 = (struct s_14151db00_36 *)sub_1414fd840(local_68, 7);
        if (v2->f0x30_64 == 0) {
            v10 = (struct s_14151db00_37 *)local_68;
            v11 = *(ptr_u *)v6;
            *(uint8_t *)shadow_0 = 3;
            local_58 = 10;
            ((struct class_14201a6b0_vtbl *)v11)->vf10__purecall(v6, &local_68, *(uint64_u *)(v10->f0x28_64 + 24) + 936, &local_58, shadow_0) /* likely */;
            if (local_58 >= 5) {
                sub_1414e77a0(&local_58);
            }
        }
        if (v9 != NULL) {
            v9->f0x18_32 = (v9->f0x18_32 + 1) & 0x8fffffff;
        }
        v12 = (struct s_14151db00_36 *)v2->f0x30_64;
        if (v12 != NULL) {
            v13 = v12->f0x18_32;
            if ((v13 & 0x3ffffff) != 0) {
                v12->f0x18_32 = v13 - 1;
                sub_14151f780(v12);
            }
        }
        v2->f0x30_64 = (uint64_t)v9;
        v2->vt = (void *)&g_14201fae8;
        *(ptr_u *)v6 = (void *)&g_14201fb70;
        v2->f0x70_64 = 0;
        sub_1414dd280(v6, &local_68, &g_142017800, 7);
    }
    a1->f0x10_8 = 0;
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = 0;
    v14 = (void *)a2->f0x30_64;
    v15 = (struct s_14151db00_39 *)VCALL(v14, 10)(v14, 184, 0) /* likely */;
    if (v15 != NULL) {
        v16 = (struct s_14151db00_40 *)sub_1414fd840(a2, 1);
        v17 = (struct s_14151db00_41 *)local_68;
        if (v17 == NULL) {
            v18 = 0;
        } else {
            v19 = (struct s_14151db00_42 *)v17->f0x28_64;
            if (v19 == NULL) {
                v18 = 0;
            } else {
                v18 = *(uint64_u *)(*(uint64_u *)(v19->f0x18_64 + 56) + 32);
            }
        }
        v15->f0x8_64 = v18;
        v15->f0x18_32 = 1;
        v15->f0x28_64 = 0;
        v15->f0x30_64 = 0;
        v15->f0x0_64 = (uint64_t)&g_14201a758;
        v15->f0x20_64 = (uint64_t)&g_14201a7a0;
        v15->f0x38_64 = 0;
        v15->f0x50_8 = 0;
        v15->f0x40_64 = 0;
        v15->f0x48_64 = 0;
        v15->f0x58_64 = 0;
        v15->f0x60_16 = 0;
        v20 = (struct s_14151db00_40 *)v15->f0x30_64;
        if (v20 != NULL) {
            v21 = v20->f0x18_32;
            if ((v21 & 0x3ffffff) != 0) {
                v20->f0x18_32 = v21 - 1;
                sub_14151f780(v20);
            }
        }
        v15->f0x30_64 = 0;
        v15->f0x0_64 = (uint64_t)&g_14201f8f0;
        v15->f0x20_64 = (uint64_t)&g_14201f938;
        sub_1413741b0((void *)v15 + 104);
        sub_1413741b0((void *)v15 + 112);
        if (v15->f0x30_64 == 0) {
            v22 = (struct s_14151db00_45 *)local_68;
            v23 = (void *)v15->f0x20_64;
            *(uint8_t *)shadow_0 = 3;
            local_58 = 10;
            VTCALL(v23, 10)((void *)v15 + 32, &local_68, *(uint64_u *)(v22->f0x28_64 + 24) + 936, &local_58, shadow_0) /* likely */;
            if (local_58 >= 5) {
                sub_1414e77a0(&local_58);
            }
        }
        if (v16 != NULL) {
            v16->f0x18_32 = (v16->f0x18_32 + 1) & 0x8fffffff;
        }
        v24 = (struct s_14151db00_40 *)v15->f0x30_64;
        if (v24 != NULL) {
            v25 = v24->f0x18_32;
            if ((v25 & 0x3ffffff) != 0) {
                v24->f0x18_32 = v25 - 1;
                sub_14151f780(v24);
            }
        }
        v15->f0x30_64 = (uint64_t)v16;
        v15->f0x90_8 = 0;
        v15->f0x80_64 = 0;
        v15->f0x88_64 = 0;
        v15->f0xa8_8 = 0;
        v15->f0x98_64 = 0;
        v15->f0xa0_64 = 0;
        v15->f0xb0_64 = 0;
        v15->f0x0_64 = (uint64_t)&g_14201f9e0;
        v15->f0x20_64 = (uint64_t)&g_14201fa28;
        v15->f0x78_64 = (uint64_t)&g_14201fad0;
        sub_141506b40((void *)v15 + 120, v15, &local_68, a1);
        shadow_1 = 1;
        v15->f0x0_64 = (uint64_t)&g_14201f9e0;
        v15->f0x20_64 = (uint64_t)&g_14201fa28;
        v15->f0x78_64 = (uint64_t)&g_14201fad0;
        sub_141508580((void *)v15 + 120, v15, &local_68, &g_142017540, &shadow_1);
        v15->f0x18_32 = (v15->f0x18_32 + 1) & 0x8fffffff;
    }
    *(ptr_u *)shadow_0 = v15;
    sub_14152c640(a2, 44, shadow_0);
    v26 = (struct class_14201fae8 *)a1->f0x0_64;
    v27 = (struct s_14151db00_47 *)a2->f0x60_64;
    *(uint8_t *)shadow_0 = 0;
    local_58 = 8;
    local_40 = 0;
    local_50 = (uint64_t)v26;
    if (v26 != NULL) {
        v26->f0x18_32 = v26->f0x18_32 + 1;
        v26->f0x18_32 = v26->f0x18_32 & 0x8fffffff;
    }
    v28 = (struct s_1415245a0_1 *)a1->f0x8_64;
    local_48 = 0;
    if (v28 != NULL) {
        sub_1415245a0(&local_50, v28, a1->f0x10_8 & 1);
    }
    VCALL(&v27->f0x20_64, 10)((void *)v27 + 32, &local_68, *(uint64_u *)(a2->f0x28_64 + 24) + 664, &local_58, shadow_0) /* likely */;
    if (local_58 >= 5) {
        sub_1414e77a0(&local_58);
    }
    if (v15 != NULL) {
        v29 = v15->f0x18_32;
        if ((v29 & 0x3ffffff) != 0) {
            v15->f0x18_32 = v29 - 1;
            sub_14151f780(v15);
        }
    }
    return a1;
}
