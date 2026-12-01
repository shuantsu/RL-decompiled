/* sub_141756660 @ 0x141756660
 * 161 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141756660(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141756660_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141756660_0) == 36, "");

// 0x141756660 sub_141756660 (161 bytes)
// likely: the result (heuristic)
float sub_141756660(struct s_141756660_0 *a1)
{
    float v1, v2, v3;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x18_f32;
    return a1->f0xc_f32 * a1->f0x1c_f32 * a1->f0x8_f32 + v1 * a1->f0x10_f32 * a1->f0x20_f32 + v2 * v3 * a1->f0x14_f32 - v1 * a1->f0x1c_f32 * a1->f0x14_f32 - v2 * a1->f0xc_f32 * a1->f0x20_f32 - v3 * a1->f0x10_f32 * a1->f0x8_f32;
}
