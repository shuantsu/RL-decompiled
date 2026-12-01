/* sub_141823030 @ 0x141823030
 * 119 bytes, 1 blocks, 27 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141823030(i64 a0@rcx (unused), i64 a1@rdx, f32 a2@xmm2, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r9, xmm2}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141823030_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141823030_1) == 12, "");

struct s_141823030_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141823030_3) == 12, "");

// 0x141823030 sub_141823030 (119 bytes)
// likely: the result (heuristic)
float sub_141823030(uint64_t a1, struct s_141823030_1 *a2, float a3, struct s_141823030_3 *a4)
{
    float v1, v2;

    v1 = 6.0f / a3;
    a4->f0x0_f32 = f32_sqrt(as_f32(as_u32((a2->f0x4_f32 - a2->f0x0_f32 + a2->f0x8_f32) * v1) & 0x7fffffff));
    a4->f0x4_f32 = f32_sqrt(as_f32(as_u32((a2->f0x0_f32 - a2->f0x4_f32 + a2->f0x8_f32) * v1) & 0x7fffffff));
    v2 = f32_sqrt(as_f32(as_u32((a2->f0x0_f32 + a2->f0x4_f32 - a2->f0x8_f32) * v1) & 0x7fffffff));
    a4->f0x8_f32 = v2;
    return v2;
}
