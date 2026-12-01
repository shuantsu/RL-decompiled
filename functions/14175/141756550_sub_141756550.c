/* sub_141756550 @ 0x141756550
 * 136 bytes, 1 blocks, 29 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141756550(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141756550_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141756550_0) == 36, "");

struct s_141756550_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141756550_1) == 36, "");

// 0x141756550 sub_141756550 (136 bytes)
// likely: the result (heuristic)
struct s_141756550_0 *sub_141756550(struct s_141756550_0 *a1, struct s_141756550_1 *a2)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x4_f32;
    a1->f0x0_f32 = a1->f0x0_f32 - a2->f0x0_f32;
    v2 = a1->f0x8_f32;
    a1->f0x4_f32 = v1 - a2->f0x4_f32;
    a1->f0x8_f32 = v2 - a2->f0x8_f32;
    v3 = a1->f0x10_f32;
    a1->f0xc_f32 = a1->f0xc_f32 - a2->f0xc_f32;
    v4 = a1->f0x14_f32;
    a1->f0x10_f32 = v3 - a2->f0x10_f32;
    a1->f0x14_f32 = v4 - a2->f0x14_f32;
    v5 = a1->f0x1c_f32;
    a1->f0x18_f32 = a1->f0x18_f32 - a2->f0x18_f32;
    v6 = a1->f0x20_f32;
    a1->f0x1c_f32 = v5 - a2->f0x1c_f32;
    a1->f0x20_f32 = v6 - a2->f0x20_f32;
    return a1;
}
