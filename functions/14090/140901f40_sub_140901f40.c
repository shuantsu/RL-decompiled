/* sub_140901f40 @ 0x140901f40
 * 436 bytes, 1 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140901f40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140901f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140901f40_0) == 208, "");

struct s_140901f40_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140901f40_1) == 64, "");

// 0x140901f40 sub_140901f40 (436 bytes)
// likely: the result (heuristic)
struct s_140901f40_1 *sub_140901f40(struct s_140901f40_0 *a1, struct s_140901f40_1 *a2, int32_t a3)
{
    uint64_t v1;
    float v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t v6, v7, v20;

    v1 = a1->f0xc8_64 + (int64_t)a3 * 80;
    v2 = *(float_u *)(v1 + 16);
    v3 = *(float_u *)(v1 + 20);
    v4 = *(float_u *)(v1 + 24);
    v5 = v2 + v2;
    v6 = *(uint32_u *)(v1 + 36);
    v7 = *(uint32_u *)(v1 + 40);
    v8 = v4 + v4;
    v9 = v3 + v3;
    v10 = v5 * v2;
    v11 = v8 * v4;
    v12 = v8 * v2;
    v13 = v9 * v3;
    v14 = v9 * v2;
    v15 = v8 * v3;
    v16 = *(float_u *)(v1 + 28);
    v17 = v16 * v5;
    v18 = v16 * v8;
    v19 = v16 * v9;
    v20 = *(uint32_u *)(v1 + 32);
    a2->f0x0_f32 = 1.0f - (v11 + v13);
    a2->f0x4_f32 = v18 + v14;
    a2->f0x8_f32 = v12 - v19;
    a2->f0xc_32 = 0;
    a2->f0x10_f32 = v14 - v18;
    a2->f0x14_f32 = 1.0f - (v11 + v10);
    a2->f0x18_f32 = v17 + v15;
    a2->f0x1c_32 = 0;
    a2->f0x20_f32 = v19 + v12;
    a2->f0x24_f32 = v15 - v17;
    a2->f0x28_f32 = 1.0f - (v13 + v10);
    a2->f0x2c_32 = 0;
    a2->f0x30_32 = v20;
    a2->f0x34_32 = v6;
    a2->f0x38_32 = v7;
    a2->f0x3c_32 = 0x3f800000;
    return a2;
}
