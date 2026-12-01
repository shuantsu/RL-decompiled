/* sub_1409a7620 @ 0x1409a7620
 * 208 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a7640 sub_1409a73e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1409a7620(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a7620_1 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a7620_1) == 48, "");

struct s_1409a7620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a7620_0) == 48, "");

// 0x1409a7620 sub_1409a7620 (208 bytes)
// likely: the result (heuristic)
float sub_1409a7620(struct s_1409a7620_0 *a1, struct s_1409a7620_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7;

    sub_1409a73e0(a1, a2);
    v1 = a1->f0x28_f32 * -1.0f;
    v2 = a1->f0x24_f32 * -1.0f;
    v3 = a1->f0x2c_f32 * -1.0f;
    v4 = v1 * a2->f0x1c_f32;
    v5 = v3 * a2->f0x20_f32;
    v6 = v2 * a2->f0x18_f32 + v4;
    v7 = v1 * a2->f0x4_f32 + v2 * a2->f0x0_f32 + v3 * a2->f0x8_f32;
    a2->f0x28_f32 = v2 * a2->f0xc_f32 + v1 * a2->f0x10_f32 + v3 * a2->f0x14_f32;
    a2->f0x24_f32 = v7;
    a2->f0x2c_f32 = v6 + v5;
    return v4;
}
