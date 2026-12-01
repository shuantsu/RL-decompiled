/* sub_1402c57b0 @ 0x1402c57b0
 * 68 bytes, 9 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1402c57b0(i64 a0@rcx, f32 a1@xmm1, v128 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402c57b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    union { uint32_t f0x1f0_32; float f0x1f0_f32; };
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c57b0_0) == 504, "");

// 0x1402c57b0 sub_1402c57b0 (68 bytes)
// likely: the result (heuristic)
uint128_t sub_1402c57b0(struct s_1402c57b0_0 *a1, float a2, uint128_t a3)
{
    float v1;

    if (!(0.0f > a2)) {
        if (!(a2 > 1.0f)) {
            v1 = a2;
        } else {
            v1 = 1.0f;
        }
    } else {
        v1 = 0.0f;
    }
    a1->f0x1f0_f32 = v1;
    if (0.0f > as_f32((uint32_t)a3)) {
        a1->f0x1f4_32 = 0;
        return 0x3f800000;
    }
    if (as_f32((uint32_t)a3) > 1.0f) {
        a3 = 0x3f800000;
    }
    a1->f0x1f4_32 = a3;
    return a3;
}
