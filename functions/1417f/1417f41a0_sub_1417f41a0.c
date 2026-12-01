/* sub_1417f41a0 @ 0x1417f41a0
 * 114 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f41b4 sub_1417f4030
 *   0x1417f41c9 sub_1417f4030
 *   0x1417f41df sub_1417f4030
 *   0x1417f41f6 sub_1417f4030
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_1417f41a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417f41a0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f41a0_0) == 16, "");

// 0x1417f41a0 sub_1417f41a0 (114 bytes)
// likely: the result (heuristic)
float sub_1417f41a0(struct s_1417f41a0_0 *a1)
{
    uint128_t v1, v3, v5, v7;
    float v2, v4, v6;

    v1 = sub_1417f4030(a1, 0, 1);
    v2 = as_f32((uint32_t)v1) * a1->f0x4_f32;
    v3 = sub_1417f4030(a1, 0, 0);
    v4 = v2 + as_f32((uint32_t)v3) * a1->f0x0_f32;
    v5 = sub_1417f4030(a1, 0, 2);
    v6 = v4 + as_f32((uint32_t)v5) * a1->f0x8_f32;
    v7 = sub_1417f4030(a1, 0, 3);
    return v6 + as_f32((uint32_t)v7) * a1->f0xc_f32;
}
