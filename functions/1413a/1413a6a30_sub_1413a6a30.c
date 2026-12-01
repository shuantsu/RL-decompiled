/* sub_1413a6a30 @ 0x1413a6a30
 * 191 bytes, 16 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1413a6a30(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a6a30_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6a30_0) == 20, "");

// 0x1413a6a30 sub_1413a6a30 (191 bytes)
// likely: the result (heuristic)
float sub_1413a6a30(struct s_1413a6a30_0 *a1, float a2, float a3, uint128_t a4)
{
    float v1, v2, v4, v5, v6, v7, v8, v9;
    uint32_t v3;

    v1 = a2 * a2;
    v2 = as_f32((uint32_t)a4) * as_f32((uint32_t)a4);
    v3 = as_u32(v2);
    a1->f0x0_f32 = a2;
    a1->f0x4_f32 = a3;
    a1->f0x8_32 = a4;
    a1->f0xc_f32 = v1;
    v4 = v1 - (a3 * a3 + v2);
    if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
        a1->f0x10_f32 = a2 / v4;
        return as_f32(v3);
    }
    if (f32_unordered(a3, 0.0f) || f32_lessgreater(a3, 0.0f)) {
        if (!(0.0f > a3)) {
            v5 = a3 - 1.0f;
        } else {
            v5 = a3 + 1.0f;
        }
        a1->f0x4_f32 = v5;
    }
    if (!f32_unordered(as_f32((uint32_t)a4), 0.0f) && !f32_lessgreater(as_f32((uint32_t)a4), 0.0f)) {
        v6 = a1->f0x8_f32;
        v7 = a1->f0x4_f32;
        v8 = v6 * v6;
        v4 = v1 - (v7 * v7 + v8);
        v3 = as_u32(v8);
        a1->f0x10_f32 = a2 / v4;
        return as_f32(v3);
    }
    if (!(0.0f > as_f32((uint32_t)a4))) {
        v9 = as_f32((uint32_t)a4) - 1.0f;
    } else {
        v9 = as_f32((uint32_t)a4) + 1.0f;
    }
    a1->f0x8_f32 = v9;
    v6 = a1->f0x8_f32;
    v7 = a1->f0x4_f32;
    v8 = v6 * v6;
    v4 = v1 - (v7 * v7 + v8);
    v3 = as_u32(v8);
    a1->f0x10_f32 = a2 / v4;
    return as_f32(v3);
}
