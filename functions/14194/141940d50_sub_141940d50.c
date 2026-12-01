/* sub_141940d50 @ 0x141940d50
 * 568 bytes, 1 blocks, 115 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141940d50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141940d50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141940d50_1) == 24, "");

struct s_141940d50_0 { /* likely: the fields this function accesses */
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
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141940d50_0) == 72, "");

// 0x141940d50 sub_141940d50 (568 bytes)
// likely: the result (heuristic)
float sub_141940d50(struct s_141940d50_0 *a1, struct s_141940d50_1 *a2)
{
    float v1, v2;

    a2->f0x0_32 = 0x7f7fffff;
    a2->f0x4_32 = 0x7f7fffff;
    a2->f0x8_32 = 0x7f7fffff;
    a2->f0xc_32 = 0xff7fffff;
    a2->f0x10_32 = 0xff7fffff;
    a2->f0x14_32 = 0xff7fffff;
    a2->f0xc_f32 = f32_max_x86(a2->f0xc_f32, a1->f0x0_f32);
    a2->f0x10_f32 = f32_max_x86(a2->f0x10_f32, a1->f0x4_f32);
    a2->f0x14_f32 = f32_max_x86(a2->f0x14_f32, a1->f0x8_f32);
    a2->f0x0_f32 = f32_min_x86(a2->f0x0_f32, a1->f0x0_f32);
    v1 = a2->f0x8_f32;
    a2->f0x4_f32 = f32_min_x86(a1->f0x4_f32, a2->f0x4_f32);
    a2->f0x8_f32 = f32_min_x86(v1, a1->f0x8_f32);
    a2->f0xc_f32 = f32_max_x86(a1->f0x18_f32, a2->f0xc_f32);
    a2->f0x10_f32 = f32_max_x86(a2->f0x10_f32, a1->f0x1c_f32);
    a2->f0x14_f32 = f32_max_x86(a2->f0x14_f32, a1->f0x20_f32);
    a2->f0x0_f32 = f32_min_x86(a1->f0x18_f32, a2->f0x0_f32);
    a2->f0x4_f32 = f32_min_x86(a1->f0x1c_f32, a2->f0x4_f32);
    a2->f0x8_f32 = f32_min_x86(a1->f0x20_f32, a2->f0x8_f32);
    a2->f0xc_f32 = f32_max_x86(a1->f0x30_f32, a2->f0xc_f32);
    a2->f0x10_f32 = f32_max_x86(a2->f0x10_f32, a1->f0x34_f32);
    a2->f0x14_f32 = f32_max_x86(a2->f0x14_f32, a1->f0x38_f32);
    a2->f0x0_f32 = f32_min_x86(a1->f0x30_f32, a2->f0x0_f32);
    a2->f0x4_f32 = f32_min_x86(a1->f0x34_f32, a2->f0x4_f32);
    a2->f0x8_f32 = f32_min_x86(a1->f0x38_f32, a2->f0x8_f32);
    a2->f0xc_f32 = f32_max_x86(a1->f0xc_f32, a2->f0xc_f32);
    a2->f0x10_f32 = f32_max_x86(a2->f0x10_f32, a1->f0x10_f32);
    a2->f0x14_f32 = f32_max_x86(a2->f0x14_f32, a1->f0x14_f32);
    a2->f0x0_f32 = f32_min_x86(a1->f0xc_f32, a2->f0x0_f32);
    a2->f0x4_f32 = f32_min_x86(a1->f0x10_f32, a2->f0x4_f32);
    a2->f0x8_f32 = f32_min_x86(a1->f0x14_f32, a2->f0x8_f32);
    a2->f0xc_f32 = f32_max_x86(a1->f0x24_f32, a2->f0xc_f32);
    a2->f0x10_f32 = f32_max_x86(a2->f0x10_f32, a1->f0x28_f32);
    a2->f0x14_f32 = f32_max_x86(a2->f0x14_f32, a1->f0x2c_f32);
    a2->f0x0_f32 = f32_min_x86(a1->f0x24_f32, a2->f0x0_f32);
    a2->f0x4_f32 = f32_min_x86(a1->f0x28_f32, a2->f0x4_f32);
    a2->f0x8_f32 = f32_min_x86(a1->f0x2c_f32, a2->f0x8_f32);
    a2->f0xc_f32 = f32_max_x86(a1->f0x3c_f32, a2->f0xc_f32);
    a2->f0x10_f32 = f32_max_x86(a2->f0x10_f32, a1->f0x40_f32);
    a2->f0x14_f32 = f32_max_x86(a2->f0x14_f32, a1->f0x44_f32);
    a2->f0x0_f32 = f32_min_x86(a1->f0x3c_f32, a2->f0x0_f32);
    v2 = f32_min_x86(a1->f0x40_f32, a2->f0x4_f32);
    a2->f0x4_f32 = v2;
    a2->f0x8_f32 = f32_min_x86(a1->f0x44_f32, a2->f0x8_f32);
    return v2;
}
