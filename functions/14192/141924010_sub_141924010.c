/* sub_141924010 @ 0x141924010
 * 248 bytes, 4 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141924010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141924010_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924010_0) == 24, "");

struct s_141924010_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924010_2) == 12, "");

struct s_141924010_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141924010_1) == 12, "");

// 0x141924010 sub_141924010 (248 bytes)
// likely: the result (heuristic)
float sub_141924010(struct s_141924010_0 *a1, struct s_141924010_1 *a2, struct s_141924010_2 *a3)
{
    uint32_t v1, v11;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_f32;
    v3 = a1->f0x8_f32;
    a3->f0x0_32 = a1->f0x0_32;
    v4 = a3->f0x0_f32;
    a3->f0x4_32 = a1->f0x4_32;
    v5 = a1->f0xc_f32;
    v6 = a3->f0x4_f32;
    a3->f0x8_f32 = v5;
    v7 = v4 * v4 + v6 * v6 + v5 * v5;
    if (f32_lessgreater(v7, 0.0f)) {
        v8 = as_f32(v1 ^ 0x80000000);
        v9 = 1.0f / v7;
        v10 = v9 * (v5 * v2 - v4 * v3);
        a2->f0x0_f32 = v9 * (v6 * v3 - v5 * v8);
        a2->f0x8_f32 = (v4 * v8 - v6 * v2) * v9;
        a2->f0x4_f32 = v10;
        v11 = as_u32(v10);
    } else {
        v11 = 0;
    }
    return as_f32(v11);
}
