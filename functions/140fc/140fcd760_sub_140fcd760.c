/* sub_140fcd760 @ 0x140fcd760
 * 193 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140fcd760(f32 a0@xmm0, f32 a1@xmm1, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {r8, xmm0, xmm1}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fcd760_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcd760_2) == 20, "");

// 0x140fcd760 sub_140fcd760 (193 bytes)
// likely: the result (heuristic)
float sub_140fcd760(float a1, float a2, struct s_140fcd760_2 *a3)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = a1 + a1;
    if (!(a2 >= 0.5f)) {
        v2 = 1.0f;
        v3 = a2 * 1.2f;
    } else {
        v2 = 0.8f;
        v3 = a2 * 0.8f;
    }
    v4 = v2 - v3;
    v5 = 1.0f - v4;
    a3->f0x0_f32 = f32_sqrt((2.0f - v1) * 0.33333334f * v5);
    a3->f0x4_f32 = f32_sqrt(v1 * 0.33333334f * v5);
    a3->f0x8_f32 = f32_sqrt(v5 * 0.33333334f);
    a3->f0xc_f32 = f32_sqrt((1.0f - a1) * v4);
    v6 = f32_sqrt(v4 * a1);
    a3->f0x10_f32 = v6;
    return v6;
}
