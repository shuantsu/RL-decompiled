/* sub_14198f760 @ 0x14198f760
 * 309 bytes, 4 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14198f760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14198f760_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f760_3) == 12, "");

struct s_14198f760_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f760_1) == 12, "");

struct s_14198f760_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f760_2) == 12, "");

struct s_14198f760_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14198f760_0) == 16, "");

// 0x14198f760 sub_14198f760 (309 bytes)
// likely: the result (heuristic)
struct s_14198f760_0 *sub_14198f760(struct s_14198f760_0 *a1, struct s_14198f760_1 *a2, struct s_14198f760_2 *a3, struct s_14198f760_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = a4->f0x8_f32 - a2->f0x8_f32;
    v2 = a4->f0x0_f32 - a2->f0x0_f32;
    v3 = a3->f0x4_f32 - a2->f0x4_f32;
    v4 = a3->f0x8_f32 - a2->f0x8_f32;
    v5 = a3->f0x0_f32 - a2->f0x0_f32;
    v6 = a4->f0x4_f32 - a2->f0x4_f32;
    v7 = v2 * v4 - v1 * v5;
    v8 = v1 * v3 - v6 * v4;
    v9 = v6 * v5 - v2 * v3;
    v10 = v7 * v7 + v8 * v8 + v9 * v9;
    if (!(v10 > 0.0f)) {
        v11 = 0.0f;
        v12 = 0.0f;
        v13 = 0.0f;
    } else {
        v14 = 1.0f / f32_sqrt(v10);
        v11 = v7 * v14;
        v12 = v8 * v14;
        v13 = v9 * v14;
    }
    a1->f0x4_f32 = v11;
    a1->f0x0_f32 = v12;
    a1->f0x8_f32 = v13;
    a1->f0xc_32 = as_u32(v11 * a2->f0x4_f32 + v12 * a2->f0x0_f32 + v13 * a2->f0x8_f32) ^ 0x80000000;
    return a1;
}
