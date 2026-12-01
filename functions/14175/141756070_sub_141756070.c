/* sub_141756070 @ 0x141756070
 * 483 bytes, 1 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141756070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141756070_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141756070_1) == 36, "");

struct s_141756070_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141756070_2) == 36, "");

struct s_141756070_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141756070_0) == 36, "");

// 0x141756070 sub_141756070 (483 bytes)
// likely: the result (heuristic)
struct s_141756070_0 *sub_141756070(struct s_141756070_0 *a1, struct s_141756070_1 *a2, struct s_141756070_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = a2->f0x1c_f32;
    v2 = a2->f0x18_f32;
    v3 = a2->f0x20_f32;
    v4 = a3->f0xc_f32;
    v5 = a3->f0x18_f32;
    v6 = a3->f0x0_f32 * v2 + v4 * v1 + v5 * v3;
    v7 = a3->f0x4_f32 * v2 + a3->f0x10_f32 * v1 + a3->f0x1c_f32 * v3;
    v8 = a2->f0xc_f32;
    v9 = a2->f0x10_f32;
    v10 = a2->f0x0_f32;
    v11 = a3->f0x8_f32 * v2 + a3->f0x14_f32 * v1 + a3->f0x20_f32 * v3;
    v12 = a2->f0x14_f32;
    v13 = v8 * a3->f0x0_f32 + v9 * v4 + v12 * v5;
    v14 = a2->f0x4_f32;
    v15 = v8 * a3->f0x8_f32 + v9 * a3->f0x14_f32 + v12 * a3->f0x20_f32;
    v16 = v8 * a3->f0x4_f32 + v9 * a3->f0x10_f32 + v12 * a3->f0x1c_f32;
    v17 = a2->f0x8_f32;
    v18 = v17 * a3->f0x20_f32;
    v19 = v10 * a3->f0x8_f32 + v14 * a3->f0x14_f32;
    a1->f0x0_64 = ((uint64_t)as_u32(v10 * a3->f0x4_f32 + v14 * a3->f0x10_f32 + v17 * a3->f0x1c_f32) << 32) | as_u32(v10 * a3->f0x0_f32 + v14 * a3->f0xc_f32 + v17 * a3->f0x18_f32);
    a1->f0xc_64 = ((uint64_t)as_u32(v16) << 32) | as_u32(v13);
    a1->f0x8_f32 = v19 + v18;
    a1->f0x14_f32 = v15;
    a1->f0x18_64 = ((uint64_t)as_u32(v7) << 32) | as_u32(v6);
    a1->f0x20_f32 = v11;
    return a1;
}
