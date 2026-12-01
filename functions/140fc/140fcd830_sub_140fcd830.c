/* sub_140fcd830 @ 0x140fcd830
 * 246 bytes, 3 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fcd830(f32 a0@xmm0, f32 a1@xmm1, i64 a2@r8, i8 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fcd830_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fcd830_2) == 12, "");

// 0x140fcd830 sub_140fcd830 (246 bytes)
// likely: that there is no result (heuristic)
void sub_140fcd830(float a1, float a2, struct s_140fcd830_2 *a3, uint8_t a4)
{
    float v1, v2, v3, v4, v5;
    uint64_t v6;

    v1 = a2 * 4.0f;
    v2 = 1.0f - a1;
    v3 = f32_max_x86((3.0f - v1) * 0.33333334f, 0.0f);
    v4 = f32_max_x86((v1 - 1.0f) * 0.33333334f, 0.0f);
    v5 = 1.0f - (v3 + v4);
    a3->f0x0_f32 = f32_sqrt(v4 * v2);
    a3->f0x4_f32 = f32_sqrt(v4 * a1);
    if ((a4 & 4) == 0) {
        v6 = 0;
    } else {
        a3->f0x8_32 = 0;
        v6 = 1;
    }
    *(float_u *)((void *)a3 + ((uint64_t)(uint32_t)(v6 + 2) << 2)) = f32_sqrt(v2 * v3);
    *(float_u *)((void *)a3 + ((uint64_t)(uint32_t)(v6 + 3) << 2)) = f32_sqrt(v3 * a1);
    *(float_u *)((void *)a3 + ((uint64_t)(uint32_t)(v6 + 4) << 2)) = f32_sqrt(v2 * v5);
    *(float_u *)((void *)a3 + ((uint64_t)(uint32_t)(v6 + 5) << 2)) = f32_sqrt(v5 * a1);
    return;
}
