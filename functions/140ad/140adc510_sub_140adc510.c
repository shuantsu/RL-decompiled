/* sub_140adc510 @ 0x140adc510
 * 35 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140adc510(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140adc510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[524];
    union { uint32_t f0x20c_32; float f0x20c_f32; };
    union { uint32_t f0x210_32; float f0x210_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adc510_0) == 532, "");

// 0x140adc510 sub_140adc510 (35 bytes)
// likely: the result (heuristic)
int32_t sub_140adc510(struct s_140adc510_0 *a1)
{
    float v1;

    v1 = a1->f0x210_f32 * a1->f0x20c_f32;
    return (int32_t)f32_to_i32_nearest(v1 + v1 - 0.5f) >> 1;
}
