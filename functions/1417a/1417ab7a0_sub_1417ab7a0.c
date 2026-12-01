/* sub_1417ab7a0 @ 0x1417ab7a0
 * 71 bytes, 1 blocks, 17 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417ab7a0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ab7a0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ab7a0_0) == 12, "");

// 0x1417ab7a0 sub_1417ab7a0 (71 bytes)
// likely: the result (heuristic)
float sub_1417ab7a0(struct s_1417ab7a0_0 *a1, float a2, float a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5, v6;

    v1 = as_f32(a5);
    v2 = a2 * 0.083333336f;
    v3 = a3 * a3;
    v4 = v1 * v1;
    v5 = a4 * a4;
    a1->f0x0_f32 = (v4 + v5) * v2;
    v6 = (v3 + v4) * v2;
    a1->f0x4_f32 = v6;
    a1->f0x8_f32 = (v3 + v5) * v2;
    return v6;
}
