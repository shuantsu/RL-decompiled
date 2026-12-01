/* sub_14151d010 @ 0x14151d010
 * 838 bytes, 34 blocks, 213 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151d045 (indirect)
 *   0x14151d057 class_14201e870::class_14201e870
 *   0x14151d07b (indirect)
 *   0x14151d097 sub_1414fd840
 *   0x14151d11b sub_14151f780
 *   0x14151d141 sub_141374390
 *   0x14151d180 (indirect)
 *   0x14151d18e sub_1414e77a0
 *   0x14151d1bd sub_14151f780
 *   0x14151d225 sub_141506b40
 *   0x14151d269 sub_141508580
 *   0x14151d295 sub_14152c640
 *   0x14151d2e2 sub_1415245a0
 *   0x14151d30f (indirect)
 *   0x14151d32a sub_1414e77a0
 *   0x14151d346 sub_14151f780
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016f20 g_142016f20 arg
 *   0x14201a758 g_14201a758 stored
 *   0x14201a7a0 g_14201a7a0 stored
 *   0x14201e688 g_14201e688 stored
 *   0x14201e6d0 g_14201e6d0 stored
 *   0x14201e778 g_14201e778 stored
 *   0x14201e7c0 g_14201e7c0 stored
 *   0x14201e868 g_14201e868 stored
 * interface:
 *   signature: i64@rax sub_14151d010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c5340_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14151d010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14151d010_32 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d010_0) == 17, "");

struct s_14151d010_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151d010_42 * */
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64; /* struct s_14151d010_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d010_1) == 104, "");

struct class_14201e870; /* likely: a class, its layout is in types.h */

struct s_14151d010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d010_32) == 28, "");

struct s_14151d010_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_14151d010_34 * */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[6];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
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
_Static_assert(sizeof(struct s_14151d010_33) == 184, "");

struct s_14151d010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d010_34) == 28, "");

struct s_14151d010_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151d010_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d010_35) == 48, "");

struct s_14151d010_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14151d010_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d010_36) == 32, "");

struct s_14151d010_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14151d010_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d010_37) == 64, "");

struct s_14151d010_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d010_38) == 40, "");

struct s_14151d010_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14151d010_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d010_39) == 48, "");

struct s_14151d010_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d010_40) == 32, "");

struct s_14151d010_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d010_41) == 40, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_14151d010_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151d010_42) == 32, "");

// 0x14151d010 sub_14151d010 (838 bytes)
// likely: the result (heuristic)
struct s_14151d010_0 *sub_14151d010(struct s_14151d010_0 *a1, struct s_14151d010_1 *a2)
{
    void *v1, *v4, *v13;
    struct class_14201e870 *v2;
    struct s_14151d010_32 *v3, *v16;
    struct s_14151d010_33 *v5;
    struct s_14151d010_34 *v6, *v10, *v14;
    struct s_14151d010_35 *v7;
    uint64_t v8;
    struct s_14151d010_36 *v9;
    uint32_t v11, v15, v19;
    struct s_14151d010_39 *v12;
    struct s_14151d010_41 *v17;
    struct s_1415245a0_1 *v18;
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
    v2 = (struct class_14201e870 *)VCALL(v1, 10)(v1, 112, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14151d010_32 *)class_14201e870__ctor(v2, &local_58);
    }
    a1->f0x10_8 = 0;
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_64 = 0;
    v4 = (void *)a2->f0x30_64;
    v5 = (struct s_14151d010_33 *)VCALL(v4, 10)(v4, 184, 0) /* likely */;
    if (v5 != NULL) {
        v6 = (struct s_14151d010_34 *)sub_1414fd840(a2, 1);
        v7 = (struct s_14151d010_35 *)local_58;
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = (struct s_14151d010_36 *)v7->f0x28_64;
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
        v5->f0x0_64 = (uint64_t)&g_14201a758;
        v5->f0x20_64 = (uint64_t)&g_14201a7a0;
        v5->f0x38_64 = 0;
        v5->f0x50_8 = 0;
        v5->f0x40_64 = 0;
        v5->f0x48_64 = 0;
        v5->f0x58_64 = 0;
        v5->f0x60_16 = 0;
        v10 = (struct s_14151d010_34 *)v5->f0x30_64;
        if (v10 != NULL) {
            v11 = v10->f0x18_32;
            if ((v11 & 0x3ffffff) != 0) {
                v10->f0x18_32 = v11 - 1;
                sub_14151f780(v10);
            }
        }
        v5->f0x30_64 = 0;
        v5->f0x0_64 = (uint64_t)&g_14201e688;
        v5->f0x68_64 = 0;
        v5->f0x20_64 = (uint64_t)&g_14201e6d0;
        sub_141374390((void *)v5 + 112);
        if (v5->f0x30_64 == 0) {
            v12 = (struct s_14151d010_39 *)local_58;
            v13 = (void *)v5->f0x20_64;
            *(uint8_t *)shadow_0 = 3;
            local_48 = 10;
            VTCALL(v13, 10)((void *)v5 + 32, &local_58, *(uint64_u *)(v12->f0x28_64 + 24) + 936, &local_48, shadow_0) /* likely */;
            if (local_48 >= 5) {
                sub_1414e77a0(&local_48);
            }
        }
        if (v6 != NULL) {
            v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
        }
        v14 = (struct s_14151d010_34 *)v5->f0x30_64;
        if (v14 != NULL) {
            v15 = v14->f0x18_32;
            if ((v15 & 0x3ffffff) != 0) {
                v14->f0x18_32 = v15 - 1;
                sub_14151f780(v14);
            }
        }
        v5->f0x30_64 = (uint64_t)v6;
        v5->f0x90_8 = 0;
        v5->f0x80_64 = 0;
        v5->f0x88_64 = 0;
        v5->f0xa8_8 = 0;
        v5->f0x98_64 = 0;
        v5->f0xa0_64 = 0;
        v5->f0xb0_64 = 0;
        v5->f0x0_64 = (uint64_t)&g_14201e778;
        v5->f0x20_64 = (uint64_t)&g_14201e7c0;
        v5->f0x78_64 = (uint64_t)&g_14201e868;
        sub_141506b40((void *)v5 + 120, v5, &local_58, a1);
        shadow_1 = 1;
        v5->f0x0_64 = (uint64_t)&g_14201e778;
        v5->f0x20_64 = (uint64_t)&g_14201e7c0;
        v5->f0x78_64 = (uint64_t)&g_14201e868;
        sub_141508580((void *)v5 + 120, v5, &local_58, &g_142016f20, &shadow_1);
        v5->f0x18_32 = (v5->f0x18_32 + 1) & 0x8fffffff;
    }
    *(ptr_u *)shadow_0 = v5;
    sub_14152c640(a2, 4, shadow_0);
    v16 = (struct s_14151d010_32 *)a1->f0x0_64;
    v17 = (struct s_14151d010_41 *)a2->f0x60_64;
    *(uint8_t *)shadow_0 = 0;
    local_48 = 8;
    local_30 = 0;
    local_40 = (uint64_t)v16;
    if (v16 != NULL) {
        v16->f0x18_32 = v16->f0x18_32 + 1;
        v16->f0x18_32 = v16->f0x18_32 & 0x8fffffff;
    }
    v18 = (struct s_1415245a0_1 *)a1->f0x8_64;
    local_38 = 0;
    if (v18 != NULL) {
        sub_1415245a0(&local_40, v18, a1->f0x10_8 & 1);
    }
    VCALL(&v17->f0x20_64, 10)((void *)v17 + 32, &local_58, *(uint64_u *)(a2->f0x28_64 + 24) + 344, &local_48, shadow_0) /* likely */;
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    if (v5 != NULL) {
        v19 = v5->f0x18_32;
        if ((v19 & 0x3ffffff) != 0) {
            v5->f0x18_32 = v19 - 1;
            sub_14151f780(v5);
        }
    }
    return a1;
}
