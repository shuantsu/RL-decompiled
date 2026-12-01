/* sub_140531010 @ 0x140531010
 * 454 bytes, 1 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_140531010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140531010_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140531010_2) == 12, "");

struct s_140531010_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140531010_0) == 64, "");

struct s_140531010_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140531010_1) == 12, "");

struct s_140531010_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140531010_3) == 12, "");

// 0x140531010 sub_140531010 (454 bytes)
// likely: the result (heuristic)
struct s_140531010_0 *sub_140531010(struct s_140531010_0 *a1, struct s_140531010_1 *a2, struct s_140531010_2 *a3, struct s_140531010_3 *a4)
{
    uint64_t v1, v2, v3;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = (int32_t)a3->f0x8_32;
    v2 = (int32_t)a3->f0x0_32;
    v3 = (int32_t)a3->f0x4_32;
    v4 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v1 >> 2) & 0x3fff) << 2));
    v5 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v2 >> 2) & 0x3fff) << 2));
    v6 = v5 * v4;
    v7 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v3 >> 2) & 0x3fff) << 2));
    v8 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v1 + 0x4000) >> 2) & 0x3fff) << 2));
    v9 = v8 * v5;
    v10 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v2 + 0x4000) >> 2) & 0x3fff) << 2));
    v11 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v3 + 0x4000) >> 2) & 0x3fff) << 2));
    a1->f0x0_f32 = v11 * v10 * a2->f0x0_f32;
    a1->f0x4_f32 = v10 * v7 * a2->f0x0_f32;
    v12 = v5 * a2->f0x0_f32;
    a1->f0xc_32 = 0;
    a1->f0x8_f32 = v12;
    a1->f0x10_f32 = (v6 * v11 - v8 * v7) * a2->f0x4_f32;
    a1->f0x14_f32 = (v6 * v7 + v11 * v8) * a2->f0x4_f32;
    v13 = as_f32(as_u32(v4) ^ 0x80000000) * v10 * a2->f0x4_f32;
    a1->f0x1c_32 = 0;
    a1->f0x18_f32 = v13;
    a1->f0x20_f32 = as_f32(as_u32(v9 * v11 + v7 * v4) ^ 0x80000000) * a2->f0x8_f32;
    a1->f0x24_f32 = (v11 * v4 - v9 * v7) * a2->f0x8_f32;
    v14 = v10 * v8 * a2->f0x8_f32;
    a1->f0x2c_32 = 0;
    a1->f0x28_f32 = v14;
    a1->f0x30_32 = a4->f0x0_32;
    a1->f0x34_32 = a4->f0x4_32;
    a1->f0x38_32 = a4->f0x8_32;
    a1->f0x3c_32 = 0x3f800000;
    return a1;
}
