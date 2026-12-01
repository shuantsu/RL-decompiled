/* sub_140ebf730 @ 0x140ebf730
 * 209 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140ebf730(i64 a0@rcx (unused), i64 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rdx, xmm2}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ebf730_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ebf730_1) == 36, "");

// 0x140ebf730 sub_140ebf730 (209 bytes)
// likely: the result (heuristic)
float sub_140ebf730(uint64_t a1, struct s_140ebf730_1 *a2, float a3)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a2->f0x18_f32;
    v2 = a2->f0xc_f32;
    v3 = a2->f0x1c_f32 * 0.5f * a3 * a3 + (a3 * a2->f0x10_f32 + a2->f0x4_f32);
    v4 = a2->f0x20_f32 * 0.5f * a3 * a3 + (a3 * a2->f0x14_f32 + a2->f0x8_f32);
    a2->f0x0_f32 = v1 * 0.5f * a3 * a3 + (v2 * a3 + a2->f0x0_f32);
    a2->f0x4_f32 = v3;
    a2->f0x8_f32 = v4;
    v5 = a3 * a2->f0x1c_f32 + a2->f0x10_f32;
    v6 = a3 * a2->f0x20_f32 + a2->f0x14_f32;
    a2->f0xc_f32 = v1 * a3 + v2;
    a2->f0x10_f32 = v5;
    a2->f0x14_f32 = v6;
    return v5;
}
