/* sub_14047d910 @ 0x14047d910
 * 938 bytes, 1 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_14047d910(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_14047d910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    union { uint32_t f0xbc_32; float f0xbc_f32; };
    union { uint32_t f0xc0_32; float f0xc0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047d910_0) == 196, "");

struct s_14047d910_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047d910_1) == 64, "");

// 0x14047d910 sub_14047d910 (938 bytes)
// likely: the result (heuristic)
struct s_14047d910_1 *sub_14047d910(struct s_14047d910_0 *a1, struct s_14047d910_1 *a2)
{
    uint64_t v1, v2, v3, v14, v16, v19;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31;

    v1 = (int32_t)a1->f0xa4_32;
    v2 = (int32_t)a1->f0x9c_32;
    v3 = (int32_t)a1->f0xa0_32;
    v4 = a1->f0xa8_f32;
    v5 = v4 * a1->f0xac_f32;
    v6 = a1->f0xb8_f32;
    v7 = a1->f0xbc_f32;
    v8 = a1->f0xc0_f32;
    v9 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v3 >> 2) & 0x3fff) << 2));
    v10 = v4 * a1->f0xb0_f32;
    v11 = v4 * a1->f0xb4_f32;
    v12 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v1 + 0x4000) >> 2) & 0x3fff) << 2));
    v13 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v3 + 0x4000) >> 2) & 0x3fff) << 2));
    v14 = ((uint64_t)((uint32_t)(v2 >> 2) & 0x3fff) << 2) + (uint64_t)g_1423c1880;
    v15 = *(float_u *)v14;
    v16 = ((uint64_t)((uint32_t)(v1 >> 2) & 0x3fff) << 2) + (uint64_t)g_1423c1880;
    v17 = *(float_u *)v16;
    v18 = v13 * v12;
    a2->f0xc_32 = 0;
    v19 = ((uint64_t)((uint32_t)((v2 + 0x4000) >> 2) & 0x3fff) << 2) + (uint64_t)g_1423c1880;
    v20 = *(float_u *)v19;
    v21 = v5 * v20;
    v22 = v13 * v20 * v5;
    a2->f0x8_f32 = v5 * v15;
    a2->f0x4_f32 = v21 * v9;
    a2->f0x0_f32 = v22;
    a2->f0x10_f32 = (v13 * v15 * v17 - v12 * v9) * v10;
    a2->f0x14_f32 = (v15 * v17 * v9 + v18) * v10;
    a2->f0x1c_32 = 0;
    v23 = v18 * *(float_u *)v14;
    a2->f0x2c_32 = 0;
    a2->f0x18_f32 = as_f32(as_u32(v20) ^ 0x80000000) * v10 * v17;
    v24 = v13 * *(float_u *)v16 - v12 * *(float_u *)v14 * v9;
    a2->f0x20_f32 = (v23 + v9 * v17) * as_f32(as_u32(v11) ^ 0x80000000);
    v25 = a1->f0x90_f32 - v22 * v6;
    v26 = *(float_u *)v14;
    a2->f0x24_f32 = v24 * v11;
    v27 = v20 * v12 * v11;
    v28 = v11 * v8 * *(float_u *)v16;
    v29 = v25 + v11 * v18 * v8 * v26 - v10 * v13 * v7 * v26 * *(float_u *)v16 + v10 * v12 * v7 * v9;
    a2->f0x28_f32 = v27;
    a2->f0x30_f32 = v29 + v28 * v9;
    v30 = *(float_u *)v16;
    a2->f0x34_f32 = a1->f0x94_f32 - (v11 * v13 * v8 * v30 + v10 * v18 * v7 + v21 * v6 * v9 - v11 * v12 * v8 * v26 * v9 + v10 * v7 * v26 * v30 * v9);
    v31 = v10 * *(float_u *)v19;
    a2->f0x3c_32 = 0x3f800000;
    a2->f0x38_f32 = a1->f0x98_f32 - (v5 * v6 * v26 + v27 * v8 - v31 * v7 * v30);
    return a2;
}
