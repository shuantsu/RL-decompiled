/* sub_14173ebc0 @ 0x14173ebc0
 * 31 bytes, 6 blocks, 12 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14173ebc0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173ebc0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173ebc0_0) == 16, "");

// 0x14173ebc0 sub_14173ebc0 (31 bytes)
// likely: the result (heuristic)
int8_t sub_14173ebc0(struct s_14173ebc0_0 *a1)
{
    float v1, v2, v3, v4;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x0_f32;
    if (!f32_unordered(v1, v2) && !f32_lessgreater(v1, v2)) {
        v3 = a1->f0xc_f32;
        v4 = a1->f0x4_f32;
        if (!f32_unordered(v3, v4) && !f32_lessgreater(v3, v4)) {
            return 1;
        }
    }
    return 0;
}
