/* sub_141885320 @ 0x141885320
 * 185 bytes, 8 blocks, 47 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141885320(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141885320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885320_0) == 24, "");

// 0x141885320 sub_141885320 (185 bytes)
// likely: the result (heuristic)
float sub_141885320(struct s_141885320_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    if (!(as_f32((uint32_t)a2) >= 0.0f)) {
        v1 = -1.0f;
    } else {
        v1 = 1.0f;
    }
    v2 = a1->f0x8_f32;
    v3 = as_f32((uint32_t)(a2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    if (!(v3 >= v2)) {
        v4 = v3 / v2;
        v5 = v4 * v4;
        return (v5 - v5 * v4 + v4) * a1->f0xc_f32 * v1;
    }
    v6 = a1->f0x10_f32;
    if (v3 >= v6) {
        return a1->f0x14_f32 * v1;
    }
    v7 = a1->f0x14_f32 - a1->f0xc_f32;
    v8 = (v3 - v2) / (v6 - v2);
    v9 = v8 * v8;
    return (v7 * 3.0f * v9 - v9 * v8 * (v7 * 2.0f) + a1->f0xc_f32) * v1;
}
