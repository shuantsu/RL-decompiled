/* sub_141518980 @ 0x141518980
 * 852 bytes, 34 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415189b5 (indirect)
 *   0x1415189c7 class_14201e600::class_14201e600
 *   0x1415189eb (indirect)
 *   0x141518a07 sub_1414fd840
 *   0x141518a8b sub_14151f780
 *   0x141518ac3 sub_141374390
 *   0x141518b10 (indirect)
 *   0x141518b1e sub_1414e77a0
 *   0x141518b4d sub_14151f780
 *   0x141518ba5 sub_141506b40
 *   0x141518be7 sub_141508580
 *   0x141518c13 sub_14152c640
 *   0x141518c60 sub_1415245a0
 *   0x141518c8d (indirect)
 *   0x141518ca8 sub_1414e77a0
 *   0x141518cc4 sub_14151f780
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420181e0 g_1420181e0 arg
 *   0x14201a758 g_14201a758 stored
 *   0x14201a7a0 g_14201a7a0 stored
 *   0x14201e418 g_14201e418 stored
 *   0x14201e460 g_14201e460 stored
 *   0x14201e508 g_14201e508 stored
 *   0x14201e550 g_14201e550 stored
 *   0x14201e5f8 g_14201e5f8 stored
 * interface:
 *   signature: i64@rax sub_141518980(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_141518980_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141518980_32 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518980_0) == 17, "");

struct s_141518980_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141518980_41 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64; /* struct s_141518980_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518980_1) == 104, "");

struct class_14201e600; /* likely: a class, its layout is in types.h */

struct s_141518980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518980_32) == 28, "");

struct class_14201e508; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_8, f0x58_64, f0x60_16, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x90_32, f0x94_8, … (23 in all) */

struct s_141518980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518980_33) == 28, "");

struct s_141518980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141518980_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518980_34) == 48, "");

struct s_141518980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141518980_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518980_35) == 32, "");

struct s_141518980_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141518980_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518980_36) == 64, "");

struct s_141518980_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518980_37) == 40, "");

struct s_141518980_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141518980_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518980_38) == 48, "");

struct s_141518980_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518980_39) == 32, "");

struct s_141518980_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518980_40) == 40, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_141518980_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141518980_41) == 32, "");

// 0x141518980 sub_141518980 (852 bytes)
// likely: the result (heuristic)
struct s_141518980_0 *sub_141518980(struct s_141518980_0 *a1, struct s_141518980_1 *a2)
{
    void *v1, *v4, *v10, *v14, *v17;
    struct class_14201e600 *v2;
    struct s_141518980_32 *v3, *v18;
    struct class_14201e508 *v5;
    struct s_141518980_33 *v6, *v11, *v15;
    struct s_141518980_34 *v7;
    uint64_t v8;
    struct s_141518980_35 *v9;
    uint32_t v12, v16, v21;
    struct s_141518980_38 *v13;
    struct s_141518980_40 *v19;
    struct s_1415245a0_1 *v20;
    uint64_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x30_64;
    local_58 = (uint64_t)a2;
    local_50 = 8;
    v2 = (struct class_14201e600 *)VCALL(v1, 10)(v1, 112, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_141518980_32 *)class_14201e600__ctor(v2, &local_58);
    }
    a1->f0x10_8 = 0;
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_64 = 0;
    v4 = (void *)a2->f0x30_64;
    v5 = (struct class_14201e508 *)VCALL(v4, 10)(v4, 216, 0) /* likely */;
    if (v5 != NULL) {
        v6 = (struct s_141518980_33 *)sub_1414fd840(a2, 1);
        v7 = (struct s_141518980_34 *)local_58;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = (struct s_141518980_35 *)v7->f0x28_64;
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v8 = *(uint64_u *)(*(uint64_u *)(v9->f0x18_64 + 56) + 32);
            }
        }
        v5->f0x8_64 = v8;
        v5->f0x18_32 = 1;
        v5->f0x28_64 = 0;
        v5->f0x30_64 = 0;
        v5->vt = (void *)&g_14201a758;
        v10 = (void *)v5 + 32;
        *(ptr_u *)v10 = (void *)&g_14201a7a0;
        v5->f0x38_64 = 0;
        v5->f0x50_8 = 0;
        v5->f0x40_64 = 0;
        v5->f0x48_64 = 0;
        v5->f0x58_64 = 0;
        v5->f0x60_16 = 0;
        v11 = (struct s_141518980_33 *)v5->f0x30_64;
        if (v11 != NULL) {
            v12 = v11->f0x18_32;
            if ((v12 & 0x3ffffff) != 0) {
                v11->f0x18_32 = v12 - 1;
                sub_14151f780(v11);
            }
        }
        v5->f0x30_64 = 0;
        v5->vt = (void *)&g_14201e418;
        v5->f0x68_64 = 0;
        *(ptr_u *)v10 = (void *)&g_14201e460;
        v5->f0x70_64 = 0;
        v5->f0x78_64 = 0;
        v5->f0x80_64 = 0;
        sub_141374390((void *)v5 + 136);
        v5->f0x90_32 = 0;
        v5->f0x94_8 = 0;
        if (v5->f0x30_64 == 0) {
            v13 = (struct s_141518980_38 *)local_58;
            v14 = *(ptr_u *)v10;
            *(uint8_t *)shadow_0 = 3;
            local_48 = 10;
            ((struct class_14201a6b0_vtbl *)v14)->vf10__purecall(v10, &local_58, *(uint64_u *)(v13->f0x28_64 + 24) + 936, &local_48, shadow_0) /* likely */;
            if (local_48 >= 5) {
                sub_1414e77a0(&local_48);
            }
        }
        if (v6 != NULL) {
            v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
        }
        v15 = (struct s_141518980_33 *)v5->f0x30_64;
        if (v15 != NULL) {
            v16 = v15->f0x18_32;
            if ((v16 & 0x3ffffff) != 0) {
                v15->f0x18_32 = v16 - 1;
                sub_14151f780(v15);
            }
        }
        v5->f0x30_64 = (uint64_t)v6;
        v17 = (void *)v5 + 152;
        v5->f0xb0_8 = 0;
        v5->f0xa0_64 = 0;
        v5->f0xa8_64 = 0;
        v5->f0xc8_8 = 0;
        v5->f0xb8_64 = 0;
        v5->f0xc0_64 = 0;
        v5->f0xd0_64 = 0;
        v5->vt = (void *)&g_14201e508;
        *(ptr_u *)v10 = (void *)&g_14201e550;
        *(ptr_u *)v17 = (void *)&g_14201e5f8;
        sub_141506b40(v17, v5, &local_58, a1);
        shadow_1 = 1;
        v5->vt = (void *)&g_14201e508;
        *(ptr_u *)v10 = (void *)&g_14201e550;
        *(ptr_u *)v17 = (void *)&g_14201e5f8;
        sub_141508580(v17, v5, &local_58, &g_1420181e0, &shadow_1);
        v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
    }
    *(ptr_u *)shadow_0 = v5;
    sub_14152c640(a2, 2, shadow_0);
    v18 = (struct s_141518980_32 *)a1->f0x0_64;
    v19 = (struct s_141518980_40 *)a2->f0x60_64;
    *(uint8_t *)shadow_0 = 0;
    local_48 = 8;
    local_30 = 0;
    local_40 = (uint64_t)v18;
    if (v18 != NULL) {
        v18->f0x18_32 = v18->f0x18_32 + 1;
        v18->f0x18_32 = v18->f0x18_32 & 0x8fffffff;
    }
    v20 = (struct s_1415245a0_1 *)a1->f0x8_64;
    local_38 = 0;
    if (v20 != NULL) {
        sub_1415245a0(&local_40, v20, a1->f0x10_8 & 1);
    }
    VCALL(&v19->f0x20_64, 10)((void *)v19 + 32, &local_58, *(uint64_u *)(a2->f0x28_64 + 24) + 328, &local_48, shadow_0) /* likely */;
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    if (v5 != NULL) {
        v21 = v5->f0x18_32;
        if ((v21 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v21 - 1;
            sub_14151f780(v5);
        }
    }
    return a1;
}
