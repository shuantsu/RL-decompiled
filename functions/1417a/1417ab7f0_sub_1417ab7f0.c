/* sub_1417ab7f0 @ 0x1417ab7f0
 * 69 bytes, 3 blocks, 17 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417ab7f0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, i8 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ab7f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ab7f0_0) == 12, "");

// 0x1417ab7f0 sub_1417ab7f0 (69 bytes)
// likely: the result (heuristic)
float sub_1417ab7f0(struct s_1417ab7f0_0 *a1, float a2, float a3, uint8_t a4)
{
    float v1, v2, v3;

    v1 = a2 * a3 * a3;
    a1->f0x0_f32 = v1;
    if (a4 == 0) {
        v2 = v1 * 0.4f;
        a1->f0x0_f32 = v2;
        a1->f0x4_f32 = v2;
        a1->f0x8_f32 = v2;
        return v2;
    }
    v3 = v1 * 0.6666667f;
    a1->f0x0_f32 = v3;
    a1->f0x4_f32 = v3;
    a1->f0x8_f32 = v3;
    return v3;
}
