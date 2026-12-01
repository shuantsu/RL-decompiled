/* sub_14027a650 @ 0x14027a650
 * 436 bytes, 1 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027a7ca __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14027a650(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14027a650_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14027a650_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027a650_0) == 60, "");

struct s_14027a650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027a650_1) == 64, "");

// 0x14027a650 sub_14027a650 (436 bytes)
// likely: the result (heuristic)
struct s_14027a650_1 *sub_14027a650(struct s_14027a650_0 *a1, struct s_14027a650_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v19, v23, v24;
    uint32_t v10, v11, v12;
    uint128_t v13, v14, v15, v16, v17, v18, v20, v21, v22;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];

    v1 = a1->f0x0_f32;
    v2 = a1->f0x10_f32;
    v3 = a1->f0x20_f32;
    v4 = a1->f0x4_f32;
    v5 = a1->f0x14_f32;
    v6 = a1->f0x24_f32;
    v7 = a1->f0x8_f32;
    v8 = a1->f0x18_f32;
    v9 = a1->f0x28_f32;
    v10 = a1->f0x30_32;
    v11 = a1->f0x34_32;
    v12 = a1->f0x38_32;
    *(uint32_u *)&local_c8[12] = 0;
    v13 = insert128(*(uint128_u *)local_c8, as_u32(v1), 0, 32);
    *(uint32_u *)&local_b8[12] = 0;
    v14 = insert128(*(uint128_u *)local_b8, as_u32(v4), 0, 32);
    v15 = insert128(v_shuffle32x4(v13, v13, 1, 0, 6, 7), as_u32(v2), 0, 32);
    *(uint32_u *)&local_a8[12] = 0;
    v16 = insert128(v_shuffle32x4(v15, v15, 2, 1, 4, 7), as_u32(v3), 0, 32);
    v17 = insert128(v_shuffle32x4(v14, v14, 1, 0, 6, 7), as_u32(v5), 0, 32);
    *(uint128_u *)a2 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v18 = insert128(*(uint128_u *)local_a8, as_u32(v7), 0, 32);
    v19 = as_f32(v11 ^ 0x80000000);
    v20 = insert128(v_shuffle32x4(v18, v18, 1, 0, 6, 7), as_u32(v8), 0, 32);
    v21 = insert128(v_shuffle32x4(v17, v17, 2, 1, 4, 7), as_u32(v6), 0, 32);
    v22 = insert128(v_shuffle32x4(v20, v20, 2, 1, 4, 7), as_u32(v9), 0, 32);
    v23 = as_f32(v10 ^ 0x80000000);
    v24 = as_f32(v12 ^ 0x80000000);
    *(uint128_u *)((void *)a2 + 16) = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    *(uint128_u *)((void *)a2 + 32) = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
    a2->f0x30_f32 = v2 * v19 + v1 * v23 + v3 * v24;
    a2->f0x34_f32 = v5 * v19 + v4 * v23 + v6 * v24;
    a2->f0x38_f32 = v8 * v19 + v7 * v23 + v9 * v24;
    a2->f0x3c_32 = 0;
    return a2;
}
