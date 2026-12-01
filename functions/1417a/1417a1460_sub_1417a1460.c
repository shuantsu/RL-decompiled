/* sub_1417a1460 @ 0x1417a1460
 * 1030 bytes, 1 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417a1460(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a1460_0 { /* likely: the fields this function accesses */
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
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a1460_0) == 64, "");

struct s_1417a1460_2 { /* likely: the fields this function accesses */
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
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a1460_2) == 64, "");

struct s_1417a1460_1 { /* likely: the fields this function accesses */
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
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a1460_1) == 64, "");

// 0x1417a1460 sub_1417a1460 (1030 bytes)
// likely: the result (heuristic)
struct s_1417a1460_1 *sub_1417a1460(struct s_1417a1460_0 *a1, struct s_1417a1460_1 *a2, struct s_1417a1460_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;

    v1 = a1->f0x4_f32;
    v2 = a1->f0x8_f32;
    v3 = a1->f0x0_f32;
    v4 = a1->f0xc_f32;
    v5 = a1->f0x10_f32;
    v6 = a3->f0xc_f32;
    v7 = a3->f0x1c_f32;
    v8 = a3->f0x24_f32;
    v9 = a3->f0x4_f32;
    v10 = a3->f0x18_f32;
    v11 = a3->f0x8_f32;
    v12 = a3->f0x14_f32;
    v13 = a3->f0x28_f32;
    v14 = a3->f0x2c_f32;
    v15 = a3->f0x3c_f32;
    a2->f0x0_f32 = v3 * a3->f0x0_f32 + v1 * a3->f0x10_f32 + v2 * a3->f0x20_f32 + v4 * a3->f0x30_f32;
    a2->f0x4_f32 = v9 * v3 + v12 * v1 + v8 * v2 + a3->f0x34_f32 * v4;
    v16 = a1->f0x18_f32;
    v17 = a1->f0x14_f32;
    a2->f0x8_f32 = v11 * v3 + v10 * v1 + v13 * v2 + a3->f0x38_f32 * v4;
    v18 = a1->f0x1c_f32;
    v19 = v16 * a3->f0x20_f32;
    v20 = v17 * a3->f0x10_f32;
    a2->f0xc_f32 = v6 * v3 + v7 * v1 + v14 * v2 + v15 * v4;
    v21 = v16 * a3->f0x24_f32;
    v22 = v5 * v9 + v17 * a3->f0x14_f32;
    a2->f0x10_f32 = v5 * a3->f0x0_f32 + v20 + v19 + v18 * a3->f0x30_f32;
    a2->f0x14_f32 = v22 + v21 + v18 * a3->f0x34_f32;
    v23 = a1->f0x24_f32;
    v24 = a1->f0x28_f32;
    v25 = v24 * a3->f0x20_f32;
    v26 = v23 * a3->f0x10_f32;
    v27 = a1->f0x2c_f32;
    a2->f0x18_f32 = v5 * v11 + v17 * v10 + v16 * v13 + v18 * a3->f0x38_f32;
    a2->f0x1c_f32 = v5 * v6 + v17 * v7 + v16 * v14 + v18 * v15;
    v28 = a1->f0x20_f32;
    v29 = v24 * a3->f0x24_f32;
    v30 = v28 * v9 + v23 * a3->f0x14_f32;
    a2->f0x20_f32 = v28 * a3->f0x0_f32 + v26 + v25 + v27 * a3->f0x30_f32;
    a2->f0x24_f32 = v30 + v29 + v27 * a3->f0x34_f32;
    a2->f0x28_f32 = v28 * v11 + v23 * v10 + v24 * v13 + v27 * a3->f0x38_f32;
    v31 = a1->f0x34_f32;
    v32 = a1->f0x38_f32;
    v33 = v31 * a3->f0x10_f32;
    v34 = v32 * a3->f0x20_f32;
    v35 = a1->f0x3c_f32;
    a2->f0x2c_f32 = v28 * v6 + v23 * v7 + v24 * v14 + v27 * v15;
    v36 = a1->f0x30_f32;
    v37 = v32 * a3->f0x24_f32;
    v38 = v36 * v9 + v31 * a3->f0x14_f32;
    a2->f0x30_f32 = v36 * a3->f0x0_f32 + v33 + v34 + v35 * a3->f0x30_f32;
    a2->f0x34_f32 = v38 + v37 + v35 * a3->f0x34_f32;
    a2->f0x38_f32 = v36 * v11 + v31 * v10 + v32 * v13 + v35 * a3->f0x38_f32;
    a2->f0x3c_f32 = v36 * v6 + v31 * v7 + v32 * v14 + v35 * v15;
    return a2;
}
