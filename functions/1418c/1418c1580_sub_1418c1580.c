/* sub_1418c1580 @ 0x1418c1580
 * 294 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1418c1580(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c1580_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c1580_0) == 12, "");

struct s_1418c1580_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c1580_2) == 12, "");

// 0x1418c1580 sub_1418c1580 (294 bytes)
// likely: the result (heuristic)
__regs_t sub_1418c1580(struct s_1418c1580_0 *a1, float a2, struct s_1418c1580_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint64_t v11;

    v1 = a1->f0x0_f32;
    if (!(v1 > 0.0f)) {
        v2 = a3->f0x0_f32;
        v3 = as_f32(as_u32(v2) ^ 0x80000000);
    } else {
        v3 = a3->f0x0_f32;
        v2 = as_f32(as_u32(v3) ^ 0x80000000);
    }
    v4 = a1->f0x4_f32;
    if (!(v4 > 0.0f)) {
        v5 = a3->f0x4_f32;
        v6 = as_f32(as_u32(v5) ^ 0x80000000);
    } else {
        v6 = a3->f0x4_f32;
        v5 = as_f32(as_u32(v6) ^ 0x80000000);
    }
    v7 = a1->f0x8_f32;
    if (!(v7 > 0.0f)) {
        v8 = a3->f0x8_f32;
        v9 = as_f32(as_u32(v8) ^ 0x80000000);
    } else {
        v9 = a3->f0x8_f32;
        v8 = as_f32(as_u32(v9) ^ 0x80000000);
    }
    v10 = v1 * v2;
    if (v4 * v5 + v10 + v7 * v8 + a2 > 0.0f) {
        v11 = 0;
    } else {
        v11 = v4 * v6 + v1 * v3 + v7 * v9 + a2 >= 0.0f;
    }
    return __regs(/*rax*/ v11, /*xmm0*/ (uint128_t)as_u32(v10));
}
