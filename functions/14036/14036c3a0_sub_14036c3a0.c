/* sub_14036c3a0 @ 0x14036c3a0
 * 348 bytes, 1 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14036c3a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c3a0_0 (likely: the first parameter of 9 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14036c3a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c3a0_1) == 16, "");

struct s_14036c3a0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14036c3a0_0) == 64, "");

struct s_14036c3a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036c3a0_2) == 12, "");

// 0x14036c3a0 sub_14036c3a0 (348 bytes)
// likely: the result (heuristic)
struct s_14036c3a0_0 *sub_14036c3a0(struct s_14036c3a0_0 *a1, struct s_14036c3a0_1 *a2, struct s_14036c3a0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = v3 + v3;
    v5 = v2 + v2;
    v6 = v1 + v1;
    v7 = v4 * v3;
    v8 = v4 * v1;
    v9 = v5 * v2;
    v10 = v5 * v1;
    v11 = v6 * v1;
    v12 = a2->f0xc_f32;
    v13 = v6 * v12;
    v14 = v4 * v12;
    v15 = v5 * v12;
    v16 = v4 * v2;
    a1->f0x0_f32 = 1.0f - (v7 + v9);
    a1->f0x10_f32 = v10 - v14;
    a1->f0x20_f32 = v15 + v8;
    a1->f0x30_32 = a3->f0x0_32;
    a1->f0x4_f32 = v14 + v10;
    a1->f0x24_f32 = v16 - v13;
    a1->f0x14_f32 = 1.0f - (v7 + v11);
    a1->f0x34_32 = a3->f0x4_32;
    a1->f0x8_f32 = v8 - v15;
    a1->f0x18_f32 = v13 + v16;
    a1->f0x28_f32 = 1.0f - (v9 + v11);
    a1->f0x38_32 = a3->f0x8_32;
    a1->f0xc_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x3c_32 = 0x3f800000;
    return a1;
}
