/* sub_1408cc820 @ 0x1408cc820
 * 87 bytes, 6 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1408cc820(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408cc820_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408cc820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[16];
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cc820_0) == 180, "");

// 0x1408cc820 sub_1408cc820 (87 bytes)
// likely: the result (heuristic)
float sub_1408cc820(struct s_1408cc820_0 *a1, uint128_t a2, float a3)
{
    uint128_t v1;
    float v2;

    if (!(0.0f > as_f32((uint32_t)a2))) {
        v1 = insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), 1.0f)), 0, 32);
    } else {
        v1 = 0;
    }
    a1->f0xac_32 = v1;
    v2 = as_f32((uint32_t)(insert128(v1, as_u32(as_f32((uint32_t)v1) - a1->f0x98_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * f32_max_x86(a3, 0.0f);
    a1->f0xb0_f32 = v2;
    if (0.0f >= v2) {
        a1->f0x98_32 = v1;
        a1->f0xb0_32 = 0;
    }
    return v2;
}
