/* sub_141065510 @ 0x141065510
 * 90 bytes, 3 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: f32@xmm0 sub_141065510(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141065510_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065510_0) == 12, "");

// 0x141065510 sub_141065510 (90 bytes)
// likely: the result (heuristic)
float sub_141065510(struct s_141065510_0 *a1)
{
    float v1, v2;
    uint64_t v3;
    uint128_t v4;

    v1 = a1->f0x8_f32 - a1->f0x4_f32;
    if (!f32_lessgreater(v1, 0.0f)) {
        v2 = 0.0f;
    } else {
        v3 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
        *(uint64_u *)&g_142517c48 = v3;
        v4 = v_sitof32to64x2(v3 >> 33);
        v2 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v4, as_u64(as_f64((uint64_t)v4) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v1)))), 0, 64)));
    }
    return v2 + a1->f0x4_f32 + a1->f0x0_f32;
}
