/* sub_141727410 @ 0x141727410
 * 367 bytes, 3 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141727410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141727410_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141727410_1) == 12, "");

struct ExtensionScreenSpaceSurface; /* likely: a class, its layout is in types.h; fields used here: f0x22c_32, f0x230_32, f0x234_32, f0x238_32, f0x23c_32, f0x240_32, f0x244_32, f0x248_32, f0x24c_32, f0x250_32, f0x254_32, f0x258_32, f0x25c_32, f0x260_32, f0x264_32, f0x268_32, … (18 in all) */

struct s_141727410_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141727410_2) == 12, "");

// 0x141727410 sub_141727410 (367 bytes)
// likely: the result (heuristic)
float sub_141727410(struct ExtensionScreenSpaceSurface *a1, struct s_141727410_1 *a2, struct s_141727410_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x0_f32;
    v4 = (v1 + v1) / a1->f0x278_f32 - 1.0f;
    v5 = (v3 + v3) / a1->f0x274_f32 - 1.0f;
    v6 = (v4 * a1->f0x248_f32 + v5 * a1->f0x238_f32 + a1->f0x268_f32) / (1.0f - v2 * a1->f0x258_f32);
    v7 = v2 * v6;
    v8 = v4 * a1->f0x23c_f32 + v5 * a1->f0x22c_f32 + v7 * a1->f0x24c_f32 + a1->f0x25c_f32;
    a3->f0x0_f32 = v8;
    v9 = v4 * a1->f0x240_f32 + v5 * a1->f0x230_f32 + v7 * a1->f0x250_f32 + a1->f0x260_f32;
    a3->f0x4_f32 = v9;
    v10 = v4 * a1->f0x244_f32 + v5 * a1->f0x234_f32 + v7 * a1->f0x254_f32 + a1->f0x264_f32;
    a3->f0x8_f32 = v10;
    if (!f32_lessgreater(v6, 0.0f)) {
        v6 = 1.0f;
    }
    v11 = 1.0f / v6;
    v12 = v11 * v8;
    a3->f0x8_f32 = v11 * v10;
    a3->f0x0_f32 = v12;
    a3->f0x4_f32 = v11 * v9;
    return v12;
}
