/* sub_141923f00 @ 0x141923f00
 * 264 bytes, 4 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141923f00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141923f00_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923f00_0) == 24, "");

struct s_141923f00_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923f00_1) == 12, "");

struct s_141923f00_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141923f00_2) == 12, "");

// 0x141923f00 sub_141923f00 (264 bytes)
// likely: the result (heuristic)
float sub_141923f00(struct s_141923f00_0 *a1, struct s_141923f00_1 *a2, struct s_141923f00_2 *a3)
{
    float v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13;
    uint32_t v5, v14;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x0_f32;
    v3 = a1->f0x4_f32;
    v4 = a1->f0xc_f32;
    v5 = a1->f0x10_32;
    v6 = v3 * v3 + v2 * v2 + v4 * v4;
    if (f32_lessgreater(v6, 0.0f)) {
        v7 = as_f32(v5 ^ 0x80000000);
        v8 = 1.0f / v6;
        v9 = v4 * a1->f0x14_f32 - v2 * v1;
        v10 = (v3 * v1 - v4 * v7) * v8;
        v11 = v3 * a1->f0x14_f32;
        a2->f0x0_f32 = v10;
        v12 = v9 * v8;
        a2->f0x4_f32 = v12;
        v13 = (v2 * v7 - v11) * v8;
        a2->f0x8_f32 = v13;
        a3->f0x0_f32 = v10 + v2;
        a3->f0x4_f32 = v12 + v3;
        a3->f0x8_f32 = v13 + v4;
        v14 = as_u32(v11);
    } else {
        v14 = 0;
    }
    return as_f32(v14);
}
