/* sub_141758690 @ 0x141758690
 * 454 bytes, 1 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141758690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141758690_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758690_1) == 16, "");

struct s_141758690_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758690_2) == 12, "");

struct s_141758690_0 { /* likely: the fields this function accesses */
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
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758690_0) == 64, "");

// 0x141758690 sub_141758690 (454 bytes)
// likely: the result (heuristic)
struct s_141758690_0 *sub_141758690(struct s_141758690_0 *a1, struct s_141758690_1 *a2, struct s_141758690_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t v7, v8, v9;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x0_f32;
    v4 = a2->f0xc_f32;
    v5 = v4 * v1;
    v6 = v1 * v3;
    v7 = a3->f0x0_32;
    v8 = a3->f0x4_32;
    v9 = a3->f0x8_32;
    a1->f0xc_32 = 0;
    v10 = v2 * v2;
    v11 = v1 * v1;
    v12 = v3 * v3;
    v13 = v2 * v1;
    v14 = v10 + v10;
    v15 = v4 * v3;
    v16 = v11 + v11;
    v17 = v4 * v2;
    v18 = v2 * v3;
    v19 = v12 + v12;
    v20 = v18 - v5;
    a1->f0x0_f32 = 1.0f - (v16 + v14);
    v21 = v6 - v17;
    a1->f0x8_f32 = v20 + v20;
    v22 = v13 - v15;
    a1->f0x4_f32 = v17 + v17 + (v6 + v6);
    a1->f0x14_f32 = 1.0f - (v14 + v19);
    a1->f0x10_f32 = v21 + v21;
    a1->f0x1c_32 = 0;
    a1->f0x18_f32 = v13 + v13 + (v15 + v15);
    a1->f0x20_f32 = v5 + v5 + (v18 + v18);
    a1->f0x24_f32 = v22 + v22;
    a1->f0x28_f32 = 1.0f - (v16 + v19);
    a1->f0x2c_32 = 0;
    a1->f0x30_32 = v7;
    a1->f0x34_32 = v8;
    a1->f0x38_32 = v9;
    a1->f0x3c_32 = 0x3f800000;
    return a1;
}
