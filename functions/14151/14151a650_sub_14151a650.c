/* sub_14151a650 @ 0x14151a650
 * 770 bytes, 29 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151a684 (indirect)
 *   0x14151a696 class_14201a978::class_14201a978 (2)
 *   0x14151a6ba (indirect)
 *   0x14151a6de sub_1414fd840
 *   0x14151a783 (indirect)
 *   0x14151a791 sub_1414e77a0
 *   0x14151a7c0 sub_14151f780
 *   0x14151a822 sub_141506b40
 *   0x14151a866 sub_141508580
 *   0x14151a89a sub_14152c640
 *   0x14151a8e3 sub_1415245a0
 *   0x14151a913 (indirect)
 *   0x14151a926 sub_1414e77a0
 *   0x14151a942 sub_14151f780
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142017420 g_142017420 arg
 *   0x14201a758 g_14201a758 stored
 *   0x14201a7a0 g_14201a7a0 stored
 *   0x14201b090 g_14201b090 stored
 *   0x14201b0d8 g_14201b0d8 stored
 *   0x14201b180 g_14201b180 stored
 * interface:
 *   signature: i64@rax sub_14151a650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14151a650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151a650_40 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* struct s_14151a650_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151a650_1) == 72, "");

struct s_14151a650_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14151a650_32 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151a650_0) == 17, "");

struct class_14201a978; /* likely: a class, its layout is in types.h */

struct s_14151a650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151a650_32) == 28, "");

struct class_14201b090; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_8, f0x58_64, f0x60_16, f0x68_64, f0x70_64, f0x78_64, f0x80_8, f0x88_64, … (19 in all) */

struct s_14151a650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151a650_33) == 28, "");

struct s_14151a650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151a650_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151a650_34) == 48, "");

struct s_14151a650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14151a650_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151a650_35) == 32, "");

struct s_14151a650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14151a650_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151a650_36) == 64, "");

struct s_14151a650_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151a650_37) == 40, "");

struct s_14151a650_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151a650_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151a650_38) == 48, "");

struct s_14151a650_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151a650_39) == 32, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14151a650_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151a650_40) == 32, "");

struct s_14151a650_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151a650_41) == 40, "");

// 0x14151a650 sub_14151a650 (770 bytes)
// likely: the result (heuristic)
struct s_14151a650_0 *sub_14151a650(struct s_14151a650_0 *a1, struct s_14151a650_1 *a2)
{
    void *v1, *v4, *v15;
    struct class_14201a978 *v2;
    struct s_14151a650_32 *v3, *v13;
    struct class_14201b090 *v5;
    struct s_14151a650_33 *v6, *v11;
    struct s_14151a650_34 *v7;
    uint64_t v8;
    struct s_14151a650_35 *v9;
    struct s_14151a650_38 *v10;
    uint32_t v12, v16;
    struct s_1415245a0_1 *v14;
    uint64_t local_58;
    uint8_t local_50;
    uint8_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    local_58 = (uint64_t)a2;
    v1 = (void *)a2->f0x30_64;
    local_50 = 8;
    v2 = (struct class_14201a978 *)VCALL(v1, 10)(v1, 112, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14151a650_32 *)class_14201a978__ctor_2(v2, &local_58);
    }
    a1->f0x10_8 = 0;
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_64 = 0;
    v4 = (void *)a2->f0x30_64;
    v5 = (struct class_14201b090 *)VCALL(v4, 10)(v4, 168, 0) /* likely */;
    if (v5 != NULL) {
        v6 = (struct s_14151a650_33 *)sub_1414fd840(a2, 1);
        v7 = (struct s_14151a650_34 *)local_58;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = (struct s_14151a650_35 *)v7->f0x28_64;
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
        v5->f0x20_64 = (uint64_t)&g_14201a7a0;
        v5->f0x38_64 = 0;
        v5->f0x50_8 = 0;
        v5->f0x40_64 = 0;
        v5->f0x48_64 = 0;
        v5->f0x58_64 = 0;
        v5->f0x60_16 = 0;
        if (v5->f0x30_64 == 0) {
            *(uint8_t *)shadow_0 = 3;
            v10 = (struct s_14151a650_38 *)local_58;
            local_48 = 10;
            sub_14152ae20((struct class_14201a6b0 *)&v5->f0x20_64, &local_58, *(uint64_u *)(v10->f0x28_64 + 24) + 936, &local_48, shadow_0) /* likely */;
            if (local_48 >= 5) {
                sub_1414e77a0(&local_48);
            }
        }
        if (v6 != NULL) {
            v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
        }
        v11 = (struct s_14151a650_33 *)v5->f0x30_64;
        if (v11 != NULL) {
            v12 = v11->f0x18_32;
            if ((v12 & 0x3ffffff) != 0) {
                v11->f0x18_32 = v12 - 1;
                sub_14151f780(v11);
            }
        }
        v5->f0x30_64 = (uint64_t)v6;
        v5->f0x80_8 = 0;
        v5->f0x70_64 = 0;
        v5->f0x78_64 = 0;
        v5->f0x98_8 = 0;
        v5->f0x88_64 = 0;
        v5->f0x90_64 = 0;
        v5->f0xa0_64 = 0;
        v5->vt = (void *)&g_14201b090;
        v5->f0x20_64 = (uint64_t)&g_14201b0d8;
        v5->f0x68_64 = (uint64_t)&g_14201b180;
        sub_141506b40((void *)v5 + 104, v5, &local_58, a1);
        shadow_1 = 1;
        v5->vt = (void *)&g_14201b090;
        v5->f0x20_64 = (uint64_t)&g_14201b0d8;
        v5->f0x68_64 = (uint64_t)&g_14201b180;
        sub_141508580((void *)v5 + 104, v5, &local_58, &g_142017420, &shadow_1);
        v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
    }
    *(ptr_u *)shadow_0 = v5;
    sub_14152c640(a2, 17, shadow_0);
    v13 = (struct s_14151a650_32 *)a1->f0x0_64;
    *(uint8_t *)shadow_0 = 0;
    local_48 = 8;
    local_30 = 0;
    local_40 = (uint64_t)v13;
    if (v13 != NULL) {
        v13->f0x18_32 = v13->f0x18_32 + 1;
        v13->f0x18_32 = v13->f0x18_32 & 0x8fffffff;
    }
    v14 = (struct s_1415245a0_1 *)a1->f0x8_64;
    local_38 = 0;
    if (v14 != NULL) {
        sub_1415245a0(&local_40, v14, a1->f0x10_8 & 1);
    }
    v15 = (void *)(a2->f0x40_64 + 32);
    VCALL(v15, 10)(v15, &local_58, *(uint64_u *)(a2->f0x28_64 + 24) + 448, &local_48, shadow_0) /* likely */;
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    if (v5 != NULL) {
        v16 = v5->f0x18_32;
        if ((v16 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v16 - 1;
            sub_14151f780(v5);
        }
    }
    return a1;
}
