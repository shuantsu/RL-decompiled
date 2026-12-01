/* sub_14189ef30 @ 0x14189ef30
 * 929 bytes, 1 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14189ef30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14189ef30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189ef30_1) == 16, "");

struct s_14189ef30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189ef30_2) == 16, "");

struct s_14189ef30_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189ef30_0) == 48, "");

// 0x14189ef30 sub_14189ef30 (929 bytes)
// likely: the result (heuristic)
float sub_14189ef30(struct s_14189ef30_0 *a1, struct s_14189ef30_1 *a2, struct s_14189ef30_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;

    v1 = a2->f0x4_f32;
    v2 = a3->f0x0_f32;
    v3 = a2->f0x8_f32;
    v4 = a2->f0x0_f32;
    v5 = a3->f0x8_f32;
    v6 = a3->f0x4_f32;
    v7 = a3->f0xc_f32;
    v8 = a2->f0xc_f32;
    v9 = v2 * v4;
    v10 = v5 * v3;
    v11 = v6 * v1;
    v12 = v1 * v7;
    v13 = v7 * v8 - (v11 + v9 + v10);
    v14 = v8 * 0.0f;
    v15 = v7 * 0.0f;
    v16 = v6 * v4;
    v17 = v6 * v8;
    v18 = v2 * v3;
    v19 = v5 * v4;
    v20 = v2 * v1;
    v21 = v3 * v7;
    a1->f0x8_f32 = v18 + v19 - v17 - v12;
    a1->f0x4_f32 = v20 + v16 - as_f32(as_u32(v5) ^ 0x80000000) * v8 - as_f32(as_u32(v3) ^ 0x80000000) * v7;
    v22 = v5 * v1;
    v23 = v6 * v3;
    a1->f0x0_f32 = v9 + v9 - v14 - v15 + v13;
    v24 = v5 * v8;
    a1->f0xc_f32 = v16 + v20 - v24 - v21;
    a1->f0x10_f32 = v11 + v11 - v14 - v15;
    a1->f0x14_f32 = v23 + v22 - as_f32(as_u32(v2) ^ 0x80000000) * v8 - as_f32(as_u32(v4) ^ 0x80000000) * v7;
    a1->f0x10_f32 = v13 + a1->f0x10_f32;
    v25 = v4 * v7;
    v26 = v2 * v8;
    a1->f0x18_f32 = v19 + v18 - as_f32(as_u32(v6) ^ 0x80000000) * v8 - as_f32(as_u32(v1) ^ 0x80000000) * v7;
    a1->f0x1c_f32 = v22 + v23 - v26 - v25;
    a1->f0x20_f32 = v13 + (v10 + v10 - v14 - v15);
    a1->f0x2c_f32 = v21 - v24 + (v20 - v16);
    a1->f0x24_f32 = v25 - v26 + (v23 - v22);
    v27 = v12 - v17 + (v19 - v18);
    a1->f0x28_f32 = v27;
    return v27;
}
