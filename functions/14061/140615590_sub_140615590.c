/* sub_140615590 @ 0x140615590
 * 163 bytes, 12 blocks, 42 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140615590(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140615590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[84];
    union { uint32_t f0x1f0_32; float f0x1f0_f32; };
    union { uint32_t f0x1f4_32; float f0x1f4_f32; };
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615590_0) == 508, "");

// 0x140615590 sub_140615590 (163 bytes)
// likely: the result (heuristic)
uint128_t sub_140615590(struct s_140615590_0 *a1)
{
    float v1, v2, v4, v5, v6, v8, v9, v10;
    uint128_t v3, v7;

    v1 = a1->f0x1f4_f32;
    v2 = a1->f0x198_f32;
    if (!(v1 >= v2)) {
        if (v2 > v1) {
            return a1->f0x1f8_32;
        }
        v3 = 0x3f800000;
    } else {
        v4 = a1->f0x1f8_f32;
        if (!(1.0f > v4)) {
            if (v4 > 1.0f) {
                v5 = a1->f0x1f0_f32;
                v6 = (v2 - v5) / (v1 - v5) * (v4 - 1.0f);
                if (0.0f > v6) {
                    v7 = 0;
                } else {
                    v7 = (uint128_t)as_u32(f32_min_x86(v6, 1.0f));
                }
                return insert128(v7, as_u32(as_f32((uint32_t)v7) + 1.0f), 0, 32);
            }
            v3 = 0x3f800000;
        } else {
            v8 = a1->f0x1f0_f32;
            v9 = (v2 - v8) / (v1 - v8) * (1.0f - v4);
            if (0.0f > v9) {
                v10 = 0.0f;
            } else {
                v10 = f32_min_x86(v9, 1.0f);
            }
            v3 = insert128(0x3f800000, as_u32(1.0f - v10), 0, 32);
        }
    }
    return v3;
}
