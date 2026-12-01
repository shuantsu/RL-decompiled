/* sub_1419588b0 @ 0x1419588b0
 * 834 bytes, 1 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1419588b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419588b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1419588b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1419588b0_0 * */
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[36];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[16];
    uint32_t f0xac_32;
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[8];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419588b0_1) == 204, "");

struct s_1419588b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint64_t f0x60_64; /* struct s_1419588b0_1 * */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419588b0_0) == 112, "");

// 0x1419588b0 sub_1419588b0 (834 bytes)
// likely: the result (heuristic)
float sub_1419588b0(struct s_1419588b0_0 *a1, struct s_1419588b0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33;
    uint32_t v29;

    a1->f0x60_64 = (uint64_t)a2;
    a2->f0x30_64 = (uint64_t)a1;
    a1->f0x0_32 = a2->f0x50_32;
    a1->f0x4_32 = a2->f0x54_32;
    a1->f0x8_32 = a2->f0x58_32;
    a1->f0x10_32 = a2->f0x5c_32;
    a1->f0x14_32 = a2->f0x60_32;
    a1->f0x18_32 = a2->f0x64_32;
    a1->f0x20_32 = a1->f0x0_32;
    a1->f0x24_32 = a1->f0x4_32;
    a1->f0x28_32 = a1->f0x8_32;
    a1->f0x30_32 = a1->f0x10_32;
    a1->f0x34_32 = a1->f0x14_32;
    a1->f0x38_32 = a1->f0x18_32;
    a1->f0x2c_32 = a2->f0xac_32;
    v1 = a2->f0x94_f32;
    v2 = a2->f0x90_f32;
    v3 = a2->f0x98_f32;
    v4 = a2->f0x8c_f32;
    v5 = v1 + v1;
    v6 = v4 + v4;
    v7 = v2 + v2;
    v8 = v1 * v5;
    v9 = v1 * v6;
    v10 = v2 * v6;
    v11 = v3 * v6;
    v12 = v4 * v6;
    v13 = v1 * v7;
    v14 = v3 * v7;
    v15 = v3 * v5;
    v16 = v9 - v14;
    v17 = v14 + v9;
    v18 = v2 * v7;
    v19 = 1.0f - (v8 + v12);
    v20 = v15 + v10;
    v21 = v13 + v11;
    v22 = v10 - v15;
    v23 = v13 - v11;
    v24 = 1.0f - (v8 + v18);
    v25 = 1.0f - (v18 + v12);
    a1->f0x3c_f32 = v22 * a2->f0xb4_f32 * v22 + v24 * a2->f0xb0_f32 * v24 + v17 * a2->f0xb8_f32 * v17;
    a1->f0x40_f32 = v24 * a2->f0xb0_f32 * v20 + v22 * a2->f0xb4_f32 * v19 + v17 * a2->f0xb8_f32 * v23;
    v26 = v24 * a2->f0xb0_f32;
    v27 = v22 * a2->f0xb4_f32;
    v28 = v17 * a2->f0xb8_f32;
    a1->f0x48_32 = a1->f0x40_32;
    a1->f0x44_f32 = v26 * v16 + v27 * v21 + v28 * v25;
    v29 = a1->f0x44_32;
    a1->f0x4c_f32 = v19 * a2->f0xb4_f32 * v19 + v20 * a2->f0xb0_f32 * v20 + v23 * a2->f0xb8_f32 * v23;
    v30 = v19 * a2->f0xb4_f32;
    v31 = v23 * a2->f0xb8_f32;
    v32 = v20 * a2->f0xb0_f32;
    a1->f0x54_32 = v29;
    a1->f0x50_f32 = v30 * v21 + v32 * v16 + v31 * v25;
    a1->f0x58_32 = a1->f0x50_32;
    v33 = v16 * a2->f0xb0_f32 * v16;
    a1->f0x5c_f32 = v21 * a2->f0xb4_f32 * v21 + v33 + v25 * a2->f0xb8_f32 * v25;
    a1->f0x68_32 = a2->f0xc4_32;
    a1->f0x6c_32 = a2->f0xc8_32;
    return v33;
}
