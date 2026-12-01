/* sub_141872fe0 @ 0x141872fe0
 * 89 bytes, 10 blocks, 24 instructions; found by GapScan (Low confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_141872fe0(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141872fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141872fe0_0) == 148, "");

// 0x141872fe0 sub_141872fe0 (89 bytes)
// likely: the result (heuristic)
uint128_t sub_141872fe0(struct s_141872fe0_0 *a1, float a2)
{
    float v1, v2, v3, v4;
    uint128_t v5;

    if (!(a2 > 0.0f)) {
        v1 = a1->f0x8c_f32;
        if (v1 > 0.0f) {
            v2 = a1->f0x84_f32;
            if (!(a2 > v2)) {
                return (uint128_t)as_u32(v1);
            }
            return (uint128_t)as_u32(v1 / v2 * a2);
        }
    } else {
        v3 = a1->f0x90_f32;
        if (v3 > 0.0f) {
            v4 = a1->f0x88_f32;
            if (a2 >= v4) {
                v5 = (uint128_t)as_u32(v3);
            } else {
                v5 = (uint128_t)as_u32(v3 / v4 * a2);
            }
            return v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    return 0;
}
