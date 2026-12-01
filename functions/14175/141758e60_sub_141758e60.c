/* sub_141758e60 @ 0x141758e60
 * 284 bytes, 1 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x142557930 g_142557930 write 4
 *   0x142557934 g_142557934 write 4
 *   0x142557938 g_142557938 write 4
 * interface:
 *   signature: i64@rax sub_141758e60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141758e60_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758e60_0) == 12, "");

struct s_141758e60_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758e60_3) == 12, "");

struct s_141758e60_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758e60_2) == 12, "");

struct s_141758e60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758e60_1) == 16, "");

// 0x141758e60 sub_141758e60 (284 bytes)
// likely: the result (heuristic)
struct s_141758e60_0 *sub_141758e60(struct s_141758e60_0 *a1, struct s_141758e60_1 *a2, struct s_141758e60_2 *a3, struct s_141758e60_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = a4->f0x8_f32 - a3->f0x8_f32;
    v2 = a4->f0x4_f32 - a3->f0x4_f32;
    v3 = a4->f0x0_f32 - a3->f0x0_f32;
    *(float_u *)&g_142557938 = v1;
    *(float_u *)&g_142557934 = v2;
    *(float_u *)&g_142557930 = v3;
    v4 = a3->f0x4_f32;
    v5 = a3->f0x0_f32;
    v6 = a3->f0x8_f32;
    v7 = a2->f0x4_f32;
    v8 = a2->f0x0_f32;
    v9 = a2->f0x8_f32;
    v10 = as_f32(as_u32((v8 * v5 + v7 * v4 + v9 * v6 + a2->f0xc_f32) / (v8 * v3 + v7 * v2 + v9 * v1)) ^ 0x80000000);
    a1->f0x0_f32 = v5 + v3 * v10;
    a1->f0x4_f32 = v4 + v2 * v10;
    a1->f0x8_f32 = v6 + v1 * v10;
    return a1;
}
