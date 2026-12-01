/* sub_141461700 @ 0x141461700
 * 243 bytes, 1 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141461700(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141461700_2 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_141461700_2) == 64, "");

struct s_141461700_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141461700_1) == 16, "");

// 0x141461700 sub_141461700 (243 bytes)
// likely: the result (heuristic)
float sub_141461700(uint64_t a1, struct s_141461700_1 *a2, struct s_141461700_2 *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3, v4;

    v1 = as_f32(a5);
    v2 = as_f32(a7);
    v3 = as_f32(a6);
    a2->f0x0_f32 = v1 * a3->f0x4_f32 + a4 * a3->f0x0_f32 + v3 * a3->f0x8_f32 + v2 * a3->f0xc_f32;
    a2->f0x4_f32 = a4 * a3->f0x10_f32 + v1 * a3->f0x14_f32 + v3 * a3->f0x18_f32 + v2 * a3->f0x1c_f32;
    v4 = v2 * a3->f0x2c_f32;
    a2->f0x8_f32 = a4 * a3->f0x20_f32 + v1 * a3->f0x24_f32 + v3 * a3->f0x28_f32 + v4;
    a2->f0xc_f32 = a4 * a3->f0x30_f32 + v1 * a3->f0x34_f32 + v3 * a3->f0x38_f32 + v2 * a3->f0x3c_f32;
    return v4;
}
