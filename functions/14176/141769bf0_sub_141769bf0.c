/* sub_141769bf0 @ 0x141769bf0
 * 646 bytes, 1 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141769bf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141769bf0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769bf0_2) == 12, "");

struct s_141769bf0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769bf0_1) == 12, "");

struct s_141769bf0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769bf0_3) == 12, "");

struct s_141769bf0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769bf0_0) == 16, "");

// 0x141769bf0 sub_141769bf0 (646 bytes)
// likely: the result (heuristic)
struct s_141769bf0_0 *sub_141769bf0(struct s_141769bf0_0 *a1, struct s_141769bf0_1 *a2, struct s_141769bf0_2 *a3, struct s_141769bf0_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = a3->f0x8_f32 - a2->f0x8_f32;
    v2 = a3->f0x4_f32 - a2->f0x4_f32;
    v3 = a4->f0x8_f32 - a2->f0x8_f32;
    v4 = a4->f0x0_f32 - a2->f0x0_f32;
    v5 = a3->f0x0_f32 - a2->f0x0_f32;
    v6 = a4->f0x4_f32 - a2->f0x4_f32;
    v7 = v3 * v2 - v6 * v1;
    v8 = v4 * v1 - v3 * v5;
    v9 = v6 * v5 - v4 * v2;
    v10 = v5 * v5 + v2 * v2 + v1 * v1;
    v11 = v7 * v7;
    v12 = v8 * v8;
    v13 = v9 * v9;
    v14 = v6 * v6 + v4 * v4 + v3 * v3;
    v15 = 1.0f / (v11 + v11 + (v12 + v12) + (v13 + v13));
    v16 = ((v8 * v1 - v9 * v2) * v14 + (v9 * v6 - v8 * v3) * v10) * v15;
    v17 = ((v9 * v5 - v7 * v1) * v14 + (v7 * v3 - v9 * v4) * v10) * v15;
    v18 = ((v7 * v2 - v8 * v5) * v14 + (v8 * v4 - v7 * v6) * v10) * v15;
    a1->f0xc_f32 = f32_sqrt(v17 * v17 + v16 * v16 + v18 * v18) + 0.0001f;
    v19 = v17 + a2->f0x4_f32;
    v20 = v18 + a2->f0x8_f32;
    a1->f0x0_f32 = v16 + a2->f0x0_f32;
    a1->f0x4_f32 = v19;
    a1->f0x8_f32 = v20;
    return a1;
}
