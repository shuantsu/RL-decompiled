/* sub_141935290 @ 0x141935290
 * 569 bytes, 1 blocks, 117 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141935290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141935290_1 { /* likely: the fields this function accesses */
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
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935290_1) == 64, "");

struct s_141935290_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141935290_2) == 36, "");

struct s_141935290_0 { /* likely: the fields this function accesses */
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
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141935290_0) == 64, "");

// 0x141935290 sub_141935290 (569 bytes)
// likely: the result (heuristic)
float sub_141935290(struct s_141935290_0 *a1, struct s_141935290_1 *a2, struct s_141935290_2 *a3)
{
    float v1;

    a1->f0x0_f32 = a2->f0x0_f32 * a3->f0x0_f32 + a3->f0x4_f32 * a2->f0x4_f32 + a3->f0x8_f32 * a2->f0x8_f32;
    a1->f0x4_f32 = a3->f0x10_f32 * a2->f0x4_f32 + a3->f0xc_f32 * a2->f0x0_f32 + a3->f0x14_f32 * a2->f0x8_f32;
    a1->f0x8_f32 = a3->f0x1c_f32 * a2->f0x4_f32 + a3->f0x18_f32 * a2->f0x0_f32 + a3->f0x20_f32 * a2->f0x8_f32;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x10_f32 = a2->f0x14_f32 * a3->f0x4_f32 + a2->f0x10_f32 * a3->f0x0_f32 + a3->f0x8_f32 * a2->f0x18_f32;
    a1->f0x14_f32 = a2->f0x14_f32 * a3->f0x10_f32 + a2->f0x10_f32 * a3->f0xc_f32 + a3->f0x14_f32 * a2->f0x18_f32;
    a1->f0x18_f32 = a2->f0x14_f32 * a3->f0x1c_f32 + a2->f0x10_f32 * a3->f0x18_f32 + a3->f0x20_f32 * a2->f0x18_f32;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x20_f32 = a2->f0x20_f32 * a3->f0x0_f32 + a2->f0x24_f32 * a3->f0x4_f32 + a2->f0x28_f32 * a3->f0x8_f32;
    a1->f0x24_f32 = a2->f0x24_f32 * a3->f0x10_f32 + a2->f0x20_f32 * a3->f0xc_f32 + a2->f0x28_f32 * a3->f0x14_f32;
    a1->f0x28_f32 = a2->f0x24_f32 * a3->f0x1c_f32 + a2->f0x20_f32 * a3->f0x18_f32 + a2->f0x28_f32 * a3->f0x20_f32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x30_f32 = a2->f0x34_f32 * a3->f0x4_f32 + a2->f0x30_f32 * a3->f0x0_f32 + a2->f0x38_f32 * a3->f0x8_f32;
    a1->f0x34_f32 = a3->f0x10_f32 * a2->f0x34_f32 + a3->f0xc_f32 * a2->f0x30_f32 + a3->f0x14_f32 * a2->f0x38_f32;
    v1 = a3->f0x18_f32 * a2->f0x30_f32;
    a1->f0x38_f32 = a3->f0x1c_f32 * a2->f0x34_f32 + v1 + a3->f0x20_f32 * a2->f0x38_f32;
    a1->f0x3c_32 = a2->f0x3c_32;
    return v1;
}
