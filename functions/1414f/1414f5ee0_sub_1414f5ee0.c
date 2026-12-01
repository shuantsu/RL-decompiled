/* sub_1414f5ee0 @ 0x1414f5ee0
 * 832 bytes, 33 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f5f4d sub_1413c4ca0
 *   0x1414f5f6a (indirect)
 *   0x1414f5f7b sub_1413c5580
 *   0x1414f5f8c sub_141532de0
 *   0x1414f5fc4 sub_1413c4ca0
 *   0x1414f5fe1 (indirect)
 *   0x1414f5ff2 sub_1413c5580
 *   0x1414f6003 sub_141532de0
 *   0x1414f603a sub_1413c4ca0
 *   0x1414f6057 (indirect)
 *   0x1414f6068 sub_1413c5580
 *   0x1414f6079 sub_141532de0
 *   0x1414f60b0 sub_1413c4ca0
 *   0x1414f60cd (indirect)
 *   0x1414f60de sub_1413c5580
 *   0x1414f60ef sub_141532de0
 *   0x1414f6129 sub_1413c4ca0
 *   0x1414f6146 (indirect)
 *   0x1414f6157 sub_1413c5580
 *   0x1414f6168 sub_141532de0
 *   0x1414f619f sub_1413c4ca0
 *   0x1414f61bc (indirect)
 *   0x1414f61cc sub_1413c5580
 *   0x1414f61dd sub_141532de0
 *   0x1414f61fe sub_1414e77a0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142022594 "tx"
 *   0x142022598 "ty"
 * globals:
 *   0x142015fb8 g_142015fb8 arg
 *   0x1420216cc g_1420216cc arg
 *   0x1420216d4 g_1420216d4 arg
 *   0x142022590 g_142022590 arg
 * interface:
 *   signature: i64@rax sub_1414f5ee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f5ee0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[4];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_1) == 32, "");

struct s_1414f5ee0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f5ee0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_2) == 240, "");

struct s_1414f5ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_0) == 40, "");

struct s_1414f5ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f5ee0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_32) == 48, "");

struct s_1414f5ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f5ee0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_33) == 32, "");

struct s_1414f5ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_34) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f5ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_35) == 28, "");

struct s_1414f5ee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_36) == 28, "");

struct s_1414f5ee0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_37) == 28, "");

struct s_1414f5ee0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_38) == 28, "");

struct s_1414f5ee0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_39) == 28, "");

struct s_1414f5ee0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_40) == 28, "");

struct s_1414f5ee0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_41) == 28, "");

struct s_1414f5ee0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_42) == 28, "");

struct s_1414f5ee0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_43) == 28, "");

struct s_1414f5ee0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_44) == 28, "");

struct s_1414f5ee0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_45) == 28, "");

struct s_1414f5ee0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f5ee0_46) == 28, "");

// 0x1414f5ee0 sub_1414f5ee0 (832 bytes)
// likely: the result (heuristic)
struct s_1414f5ee0_1 *sub_1414f5ee0(struct s_1414f5ee0_0 *a1, struct s_1414f5ee0_1 *a2, struct s_1414f5ee0_2 *a3)
{
    struct s_1414f5ee0_32 *v1;
    struct s_1414f5ee0_33 *v2;
    struct s_1414f5ee0_35 *v3;
    uint64_t v4, v9, v14, v19, v24, v29;
    struct s_1414f5ee0_36 *v5;
    uint32_t v6, v11, v16, v21, v26, v31;
    uint128_t v7, v12, v17, v22, v27, v32;
    struct s_1414f5ee0_37 *v8;
    struct s_1414f5ee0_38 *v10;
    struct s_1414f5ee0_39 *v13;
    struct s_1414f5ee0_40 *v15;
    struct s_1414f5ee0_41 *v18;
    struct s_1414f5ee0_42 *v20;
    struct s_1414f5ee0_43 *v23;
    struct s_1414f5ee0_44 *v25;
    struct s_1414f5ee0_45 *v28;
    struct s_1414f5ee0_46 *v30;
    uint8_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a2->f0x0_64 = 0x3f800000;
    local_48 = 0;
    v1 = (struct s_1414f5ee0_32 *)a3->f0xe8_64;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x14_64 = 0x3f800000;
    v2 = (struct s_1414f5ee0_33 *)v1->f0x28_64;
    a2->f0x1c_32 = 0;
    v3 = (struct s_1414f5ee0_35 *)sub_1413c4ca0(*(uint64_u *)(v2->f0x18_64 + 1560), &g_142015fb8, 1, 0);
    shadow_0 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, (void *)a3 + 232, &shadow_0, &local_48) /* likely */;
    v5 = (struct s_1414f5ee0_36 *)shadow_0;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    if ((uint8_t)v4 == 0) {
        a2->f0x0_32 = 0x3f800000;
    } else {
        sub_141532de0(&local_48, a3, /*out xmm0*/ &v7);
        a2->f0x0_f32 = (float)as_f64((uint64_t)v7);
    }
    v8 = (struct s_1414f5ee0_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 1560), &g_1420216d4, 1, 0);
    shadow_0 = (uint64_t)v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    v9 = VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, (void *)a3 + 232, &shadow_0, &local_48) /* likely */;
    v10 = (struct s_1414f5ee0_38 *)shadow_0;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    if ((uint8_t)v9 == 0) {
        a2->f0x10_32 = 0;
    } else {
        sub_141532de0(&local_48, a3, /*out xmm0*/ &v12);
        a2->f0x10_f32 = (float)as_f64((uint64_t)v12);
    }
    v13 = (struct s_1414f5ee0_39 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 1560), &g_142022590, 1, 0);
    shadow_0 = (uint64_t)v13;
    v13->f0x18_32 = v13->f0x18_32 + 1;
    v14 = VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, (void *)a3 + 232, &shadow_0, &local_48) /* likely */;
    v15 = (struct s_1414f5ee0_40 *)shadow_0;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    if ((uint8_t)v14 == 0) {
        a2->f0x4_32 = 0;
    } else {
        sub_141532de0(&local_48, a3, /*out xmm0*/ &v17);
        a2->f0x4_f32 = (float)as_f64((uint64_t)v17);
    }
    v18 = (struct s_1414f5ee0_41 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 1560), &g_1420216cc, 1, 0);
    shadow_0 = (uint64_t)v18;
    v18->f0x18_32 = v18->f0x18_32 + 1;
    v19 = VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, (void *)a3 + 232, &shadow_0, &local_48) /* likely */;
    v20 = (struct s_1414f5ee0_42 *)shadow_0;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    if ((uint8_t)v19 == 0) {
        a2->f0x14_32 = 0x3f800000;
    } else {
        sub_141532de0(&local_48, a3, /*out xmm0*/ &v22);
        a2->f0x14_f32 = (float)as_f64((uint64_t)v22);
    }
    v23 = (struct s_1414f5ee0_43 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 1560), "tx", 2, 0);
    shadow_0 = (uint64_t)v23;
    v23->f0x18_32 = v23->f0x18_32 + 1;
    v24 = VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, (void *)a3 + 232, &shadow_0, &local_48) /* likely */;
    v25 = (struct s_1414f5ee0_44 *)shadow_0;
    v26 = v25->f0x18_32;
    v25->f0x18_32 = v26 - 1;
    if (v26 == 1) {
        sub_1413c5580(v25);
    }
    if ((uint8_t)v24 == 0) {
        a2->f0xc_32 = 0;
    } else {
        sub_141532de0(&local_48, a3, /*out xmm0*/ &v27);
        a2->f0xc_f32 = (float)as_f64((uint64_t)v27);
    }
    v28 = (struct s_1414f5ee0_45 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24) + 1560), "ty", 2, 0);
    shadow_0 = (uint64_t)v28;
    v28->f0x18_32 = v28->f0x18_32 + 1;
    v29 = VCALL(&a1->f0x20_64, 11)((void *)a1 + 32, (void *)a3 + 232, &shadow_0, &local_48) /* likely */;
    v30 = (struct s_1414f5ee0_46 *)shadow_0;
    v31 = v30->f0x18_32;
    v30->f0x18_32 = v31 - 1;
    if (v31 == 1) {
        sub_1413c5580(v30);
    }
    if ((uint8_t)v29 == 0) {
        a2->f0x1c_32 = 0;
    } else {
        sub_141532de0(&local_48, a3, /*out xmm0*/ &v32);
        a2->f0x1c_f32 = (float)as_f64((uint64_t)v32);
    }
    if (local_48 >= 5) {
        sub_1414e77a0(&local_48);
    }
    return a2;
}
