/* sub_1417ab610 @ 0x1417ab610
 * 56 bytes, 7 blocks, 14 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417ab610(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ab610_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ab610_0) == 12, "");

// 0x1417ab610 sub_1417ab610 (56 bytes)
// likely: the result (heuristic)
float sub_1417ab610(struct s_1417ab610_0 *a1, float a2)
{
    float v1;

    if (a1->f0x0_32 == 0) {
        v1 = 1.0f;
    } else {
        v1 = a1->f0x0_f32;
    }
    if (a1->f0x4_32 != 0) {
        v1 = v1 * a1->f0x4_f32;
    }
    if (a1->f0x8_32 != 0) {
        v1 = v1 * a1->f0x8_f32;
    }
    return 0.23873241f / v1 * a2;
}
