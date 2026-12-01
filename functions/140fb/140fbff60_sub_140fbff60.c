/* sub_140fbff60 @ 0x140fbff60
 * 100 bytes, 3 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140fbff60(f32 a0@xmm0, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx, xmm0}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbff60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbff60_1) == 8, "");

// 0x140fbff60 sub_140fbff60 (100 bytes)
// likely: the result (heuristic)
float sub_140fbff60(float a1, struct s_140fbff60_1 *a2)
{
    float v1, v2, v3, v4;

    v1 = a1 * 0.5f + 0.70710677f - a1 * 0.20710677f * a1;
    v2 = v1 * v1;
    if (v2 > 1.0f) {
        v3 = 0.0f + a2->f0x0_f32;
        a2->f0x4_f32 = v2 + a2->f0x4_f32;
        a2->f0x0_f32 = v3;
        return v3;
    }
    v4 = 1.0f - v2 + a2->f0x0_f32;
    a2->f0x4_f32 = v2 + a2->f0x4_f32;
    a2->f0x0_f32 = v4;
    return v4;
}
