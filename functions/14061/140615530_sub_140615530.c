/* sub_140615530 @ 0x140615530
 * 91 bytes, 7 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_140615530(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140615530_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[72];
    union { uint32_t f0x1e4_32; float f0x1e4_f32; };
    union { uint32_t f0x1e8_32; float f0x1e8_f32; };
    union { uint32_t f0x1ec_32; float f0x1ec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140615530_0) == 496, "");

// 0x140615530 sub_140615530 (91 bytes)
// likely: the result (heuristic)
uint128_t sub_140615530(struct s_140615530_0 *a1)
{
    float v1, v2, v4, v5;
    uint128_t v3;

    v1 = a1->f0x1e8_f32;
    v2 = a1->f0x198_f32;
    if (!(v1 >= v2)) {
        if (v2 > v1) {
            return a1->f0x1ec_32;
        }
        v3 = 0x3f800000;
    } else {
        v4 = a1->f0x1e4_f32;
        v5 = (v2 - v4) / (v1 - v4) * a1->f0x1ec_f32;
        if (!(0.0f > v5)) {
            return (uint128_t)as_u32(f32_min_x86(v5, 1.0f));
        }
        v3 = 0;
    }
    return v3;
}
