/* sub_14151e190 @ 0x14151e190
 * 872 bytes, 36 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151e1c9 (indirect)
 *   0x14151e25d sub_14151f780
 *   0x14151e28f sub_1414fd840
 *   0x14151e2d1 (indirect)
 *   0x14151e2df sub_1414e77a0
 *   0x14151e310 sub_14151f780
 *   0x14151e340 sub_1414dd280
 *   0x14151e36c (indirect)
 *   0x14151e38b sub_1414fd840
 *   0x14151e39d class_14201e298::class_14201e298
 *   0x14151e3e3 sub_1413c5580
 *   0x14151e40b sub_141508580
 *   0x14151e43a sub_14152c640
 *   0x14151e487 sub_1415245a0
 *   0x14151e4b4 (indirect)
 *   0x14151e4cc sub_1414e77a0
 *   0x14151e4e8 sub_14151f780
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142017080 g_142017080 arg
 *   0x142018520 g_142018520 arg
 *   0x14201a758 g_14201a758 stored
 *   0x14201a7a0 g_14201a7a0 stored
 *   0x14201a978 g_14201a978 stored
 *   0x14201aa00 g_14201aa00 stored
 *   0x14201e298 g_14201e298 stored
 *   0x14201e2e0 g_14201e2e0 stored
 *   0x14201e388 g_14201e388 stored
 *   0x14201e390 g_14201e390 stored
 * interface:
 *   signature: i64@rax sub_14151e190(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14151e190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151e190_44 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64; /* struct s_14151e190_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_1) == 104, "");

struct s_14151e190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_4068 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_0) == 17, "");

struct class_14201e390; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_8, f0x58_64, f0x60_16, f0x68_64 */

struct s_14151e190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151e190_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_32) == 48, "");

struct s_14151e190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14151e190_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_33) == 32, "");

struct s_14151e190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14151e190_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_34) == 64, "");

struct s_14151e190_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_35) == 40, "");

struct s_14151e190_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_36) == 28, "");

struct s_1414fd840_0; /* likely: accessed elsewhere (types.h) */

struct s_14151e190_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151e190_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_37) == 48, "");

struct s_14151e190_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_38) == 32, "");

struct class_14201e298; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x68_64 */

struct s_14152f950_2; /* likely: accessed elsewhere (types.h) */

struct s_14151e190_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151e190_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_39) == 48, "");

struct s_14151e190_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14151e190_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_40) == 32, "");

struct s_14151e190_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[984];
    uint64_t f0x3d8_64; /* struct s_14151e190_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_41) == 992, "");

struct s_14151e190_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_42) == 28, "");

struct s_14151e190_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_43) == 40, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14151e190_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151e190_44) == 32, "");

// 0x14151e190 sub_14151e190 (872 bytes)
// likely: the result (heuristic)
struct s_14151e190_0 *sub_14151e190(struct s_14151e190_0 *a1, struct s_14151e190_1 *a2)
{
    void *v1, *v6, *v11, *v14;
    struct class_14201e390 *v2, *v19;
    struct s_14151e190_32 *v3;
    uint64_t v4;
    struct s_14151e190_33 *v5;
    struct s_14151e190_36 *v7, *v9, *v12;
    uint32_t v8, v13, v18, v22;
    struct s_14151e190_37 *v10;
    struct class_14201e298 *v15;
    struct s_14151e190_42 *v16, *v17;
    struct s_14151e190_43 *v20;
    struct s_1415245a0_1 *v21;
    uint64_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_58 = (uint64_t)a2;
    v1 = (void *)a2->f0x30_64;
    local_50 = 8;
    v2 = (struct class_14201e390 *)VCALL(v1, 10)(v1, 112, 0) /* likely */;
    if (v2 != NULL) {
        v3 = (struct s_14151e190_32 *)local_58;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v5 = (struct s_14151e190_33 *)v3->f0x28_64;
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
        v7 = (struct s_14151e190_36 *)v2->f0x30_64;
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
        v2->f0x68_64 = (uint64_t)sub_141505150;
        v9 = (struct s_14151e190_36 *)sub_1414fd840(local_58, 7);
        if (v2->f0x30_64 == 0) {
            v10 = (struct s_14151e190_37 *)local_58;
            v11 = *(ptr_u *)v6;
            *(uint8_t *)shadow_0 = 3;
            local_48 = 10;
            ((struct class_14201a6b0_vtbl *)v11)->vf10__purecall(v6, &local_58, *(uint64_u *)(v10->f0x28_64 + 24) + 936, &local_48, shadow_0) /* likely */;
            if (local_48 >= 5) {
                sub_1414e77a0(&local_48);
            }
        }
        if (v9 != NULL) {
            v9->f0x18_32 = (v9->f0x18_32 + 1) & 0x8fffffff;
        }
        v12 = (struct s_14151e190_36 *)v2->f0x30_64;
        if (v12 != NULL) {
            v13 = v12->f0x18_32;
            if ((v13 & 0x3ffffff) != 0) {
                v12->f0x18_32 = v13 - 1;
                sub_14151f780(v12);
            }
        }
        v2->f0x30_64 = (uint64_t)v9;
        v2->vt = (void *)&g_14201e390;
        *(ptr_u *)v6 = (void *)&g_14201aa00;
        sub_1414dd280(v6, &local_58, &g_142018520, 7);
    }
    a1->f0x10_8 = 0;
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = 0;
    v14 = (void *)a2->f0x30_64;
    v15 = (struct class_14201e298 *)VCALL(v14, 10)(v14, 176, 0) /* likely */;
    if (v15 != NULL) {
        class_14201e298__ctor(v15, &local_58, sub_1414fd840(a2, 1), a1);
        v15->vt = (void *)&g_14201e298;
        v15->class_14201a6b0_base.vt = (void *)&g_14201e2e0;
        v15->class_14201b088_base.vt = (void *)&g_14201e388;
        v16 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_58 + 40) + 24) + 984);
        v16->f0x18_32 = v16->f0x18_32 + 1;
        v17 = (struct s_14151e190_42 *)v15->f0x68_64;
        v18 = v17->f0x18_32;
        v17->f0x18_32 = v18 - 1;
        if (v18 == 1) {
            sub_1413c5580(v17);
        }
        v15->f0x68_64 = (uint64_t)v16;
        *(uint8_t *)shadow_0 = 1;
        sub_141508580(__noarg, v15, &local_58, &g_142017080, shadow_0);
        v15->f0x18_32 = (v15->f0x18_32 + 1) & 0x8fffffff;
    }
    *(ptr_u *)shadow_0 = v15;
    sub_14152c640(a2, 3, shadow_0);
    v19 = (struct class_14201e390 *)a1->f0x0_64;
    v20 = (struct s_14151e190_43 *)a2->f0x60_64;
    *(uint8_t *)shadow_0 = 0;
    local_48 = 8;
    local_30 = 0;
    local_40 = (uint64_t)v19;
    if (v19 != NULL) {
        v19->f0x18_32 = v19->f0x18_32 + 1;
        v19->f0x18_32 = v19->f0x18_32 & 0x8fffffff;
    }
    v21 = (struct s_1415245a0_1 *)a1->f0x8_64;
    local_38 = 0;
    if (v21 != NULL) {
        sub_1415245a0(&local_40, v21, a1->f0x10_8 & 1);
    }
    VCALL(&v20->f0x20_64, 10)((void *)v20 + 32, &local_58, *(uint64_u *)(a2->f0x28_64 + 24) + 336, &local_48, shadow_0) /* likely */;
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    if (v15 != NULL) {
        v22 = v15->f0x18_32;
        if ((v22 & 0x3ffffff) != 0) {
            v15->f0x18_32 = v22 - 1;
            sub_14151f780(v15);
        }
    }
    return a1;
}
