/* sub_141759030 @ 0x141759030
 * 227 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141759030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141759030_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759030_2) == 12, "");

struct s_141759030_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759030_0) == 12, "");

struct s_141759030_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759030_3) == 12, "");

struct s_141759030_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759030_1) == 12, "");

// 0x141759030 sub_141759030 (227 bytes)
// likely: the result (heuristic)
struct s_141759030_0 *sub_141759030(struct s_141759030_0 *a1, struct s_141759030_1 *a2, struct s_141759030_2 *a3, struct s_141759030_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = a2->f0x8_f32;
    v2 = a3->f0x8_f32 - v1;
    v3 = a2->f0x4_f32;
    v4 = a3->f0x4_f32 - v3;
    v5 = a2->f0x0_f32;
    v6 = a3->f0x0_f32 - v5;
    v7 = ((a4->f0x4_f32 - v3) * v4 + (a4->f0x0_f32 - v5) * v6 + (a4->f0x8_f32 - v1) * v2) / (v4 * v4 + v6 * v6 + v2 * v2);
    a1->f0x0_f32 = v5 + v6 * v7;
    a1->f0x4_f32 = v3 + v4 * v7;
    a1->f0x8_f32 = v1 + v2 * v7;
    return a1;
}
