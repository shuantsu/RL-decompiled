/* sub_1417f52e0 @ 0x1417f52e0
 * 824 bytes, 5 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f53d0 sub_141771df0
 *   0x1417f53e1 sub_141771df0
 *   0x1417f53f3 sub_141771df0
 *   0x1417f5413 sub_14177ad10
 *   0x1417f5424 sub_141771df0
 *   0x1417f5436 sub_141771df0
 *   0x1417f5457 sub_14177ad10
 *   0x1417f5469 sub_14177ad10
 *   0x1417f547b sub_141771df0
 *   0x1417f549c sub_141771df0
 *   0x1417f54ae sub_14177ad10
 *   0x1417f54c0 sub_141771df0
 *   0x1417f54e1 sub_141771df0
 *   0x1417f54f3 sub_141771df0
 *   0x1417f5504 sub_14177ad10
 *   0x1417f5524 sub_14177ad10
 *   0x1417f5536 sub_141771df0
 *   0x1417f5547 sub_14177ad10
 *   0x1417f5567 sub_14177ad10
 *   0x1417f5578 sub_14177ad10
 *   0x1417f5589 sub_14177ad10
 *   0x1417f55a9 sub_141771df0
 *   0x1417f55ba sub_14177ad10
 *   0x1417f55cb sub_14177ad10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417f52e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417b76b0_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417f52e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f52e0_1) == 96, "");

struct s_1417f52e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f52e0_0) == 60, "");

struct s_141771df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417f52e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f52e0_32) == 12, "");

struct s_1417f52e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f52e0_33) == 12, "");

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_1417f52e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f52e0_34) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417f52e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f52e0_35) == 12, "");

struct s_1417f52e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f52e0_36) == 12, "");

struct s_1417f52e0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f52e0_37) == 12, "");

struct s_1417f52e0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f52e0_38) == 12, "");

struct s_1417f52e0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f52e0_39) == 12, "");

// 0x1417f52e0 sub_1417f52e0 (824 bytes)
// likely: the result (heuristic)
int8_t sub_1417f52e0(struct s_1417f52e0_0 *a1, struct s_1417f52e0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_1417f52e0_32 *v12;
    struct s_1417f52e0_33 *v13;
    struct s_1417f52e0_34 *v14;
    struct s_1417f52e0_35 *v15;
    struct s_1417f52e0_36 *v16;
    struct s_1417f52e0_37 *v17;
    struct s_1417f52e0_38 *v18;
    struct s_1417f52e0_39 *v19;
    uint32_t v20;
    uint8_t v21;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_bc[12];
    uint8_t local_b0[12];
    uint8_t local_a4[12];
    uint8_t local_98[12];
    uint8_t local_8c[12];
    uint8_t local_80[12];
    uint8_t local_74[12];
    uint8_t local_68[12];
    uint8_t local_5c[20];

    if (a2 != NULL) {
        v1 = a1->f0xc_f32;
        v2 = a1->f0x24_f32;
        v3 = a1->f0x28_f32;
        v4 = a1->f0x2c_f32;
        v5 = a1->f0x30_f32;
        v6 = a1->f0x34_f32;
        v7 = a1->f0x1c_f32 * v1;
        v8 = a1->f0x20_f32 * v1;
        v9 = a1->f0x14_f32;
        local_f8 = as_u32(a1->f0x18_f32 * v1);
        v10 = a1->f0x10_f32;
        v11 = a1->f0x38_f32 * v9;
        local_e8 = as_u32(v2 * v10);
        local_e4 = as_u32(v3 * v10);
        local_e0 = as_u32(v4 * v10);
        local_f4 = as_u32(v7);
        local_f0 = as_u32(v8);
        local_d8 = as_u32(v5 * v9);
        local_d4 = as_u32(v6 * v9);
        local_d0 = as_u32(v11);
        v12 = (struct s_1417f52e0_32 *)sub_141771df0(sub_141771df0(sub_141771df0(a1, local_68, &local_f8), local_80, &local_e8), local_c8, &local_d8);
        a2->f0x0_64 = v12->f0x0_64;
        a2->f0x8_32 = v12->f0x8_32;
        v13 = (struct s_1417f52e0_33 *)sub_141771df0(sub_141771df0(sub_14177ad10(a1, local_c8, &local_f8), local_80, &local_e8), local_bc, &local_d8);
        a2->f0xc_64 = v13->f0x0_64;
        a2->f0x14_32 = v13->f0x8_32;
        v14 = (struct s_1417f52e0_34 *)sub_141771df0(sub_14177ad10(sub_14177ad10(a1, local_bc, &local_f8), local_c8, &local_e8), local_b0, &local_d8);
        a2->f0x18_64 = v14->f0x0_64;
        a2->f0x20_32 = v14->f0x8_32;
        v15 = (struct s_1417f52e0_35 *)sub_141771df0(sub_14177ad10(sub_141771df0(a1, local_b0, &local_f8), local_bc, &local_e8), local_a4, &local_d8);
        a2->f0x24_64 = v15->f0x0_64;
        a2->f0x2c_32 = v15->f0x8_32;
        v16 = (struct s_1417f52e0_36 *)sub_14177ad10(sub_141771df0(sub_141771df0(a1, local_a4, &local_f8), local_b0, &local_e8), local_98, &local_d8);
        a2->f0x30_64 = v16->f0x0_64;
        a2->f0x38_32 = v16->f0x8_32;
        v17 = (struct s_1417f52e0_37 *)sub_14177ad10(sub_141771df0(sub_14177ad10(a1, local_98, &local_f8), local_a4, &local_e8), local_8c, &local_d8);
        a2->f0x3c_64 = v17->f0x0_64;
        a2->f0x44_32 = v17->f0x8_32;
        v18 = (struct s_1417f52e0_38 *)sub_14177ad10(sub_14177ad10(sub_14177ad10(a1, local_8c, &local_f8), local_98, &local_e8), local_74, &local_d8);
        a2->f0x48_64 = v18->f0x0_64;
        a2->f0x50_32 = v18->f0x8_32;
        v19 = (struct s_1417f52e0_39 *)sub_14177ad10(sub_14177ad10(sub_141771df0(a1, local_74, &local_f8), local_8c, &local_e8), local_5c, &local_d8);
        a2->f0x54_64 = v19->f0x0_64;
        v20 = v19->f0x8_32;
        a2->f0x5c_32 = v20;
        v21 = 1;
    } else {
        v21 = 0;
    }
    return v21;
}
