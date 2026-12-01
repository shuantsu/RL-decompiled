/* sub_141756320 @ 0x141756320
 * 190 bytes, 1 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141756320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141756320_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141756320_1) == 36, "");

struct s_141756320_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141756320_2) == 36, "");

struct s_141756320_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141756320_0) == 36, "");

// 0x141756320 sub_141756320 (190 bytes)
// likely: the result (heuristic)
struct s_141756320_0 *sub_141756320(struct s_141756320_0 *a1, struct s_141756320_1 *a2, struct s_141756320_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x20_f32 + a3->f0x20_f32;
    v2 = a2->f0xc_f32 + a3->f0xc_f32;
    v3 = a2->f0x10_f32 + a3->f0x10_f32;
    v4 = a2->f0x1c_f32 + a3->f0x1c_f32;
    v5 = a2->f0x14_f32 + a3->f0x14_f32;
    v6 = a2->f0x18_f32 + a3->f0x18_f32;
    v7 = a2->f0x8_f32 + a3->f0x8_f32;
    a1->f0x0_64 = ((uint64_t)as_u32(a2->f0x4_f32 + a3->f0x4_f32) << 32) | as_u32(a2->f0x0_f32 + a3->f0x0_f32);
    a1->f0xc_64 = ((uint64_t)as_u32(v3) << 32) | as_u32(v2);
    a1->f0x8_f32 = v7;
    a1->f0x14_f32 = v5;
    a1->f0x18_64 = ((uint64_t)as_u32(v4) << 32) | as_u32(v6);
    a1->f0x20_f32 = v1;
    return a1;
}
