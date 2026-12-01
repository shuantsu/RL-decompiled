/* sub_140388470 @ 0x140388470
 * 403 bytes, 1 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_140388470(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140388470_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388470_3) == 12, "");

struct s_140388470_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388470_0) == 12, "");

struct s_140388470_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140388470_1) == 12, "");

// 0x140388470 sub_140388470 (403 bytes)
// likely: the result (heuristic)
struct s_140388470_1 *sub_140388470(struct s_140388470_0 *a1, struct s_140388470_1 *a2, int32_t a3, struct s_140388470_3 *a4)
{
    float v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint64_t v4;

    v1 = a4->f0x0_f32;
    v2 = a1->f0x0_f32;
    v3 = a4->f0x4_f32;
    v4 = a3;
    v5 = a4->f0x8_f32;
    v6 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v4 >> 2) & 0x3fff) << 2));
    v7 = v3 * v6;
    v8 = v1 * v6;
    v9 = v5 * v6;
    v10 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v4 + 0x4000) >> 2) & 0x3fff) << 2));
    v11 = 1.0f - v10;
    v12 = v5 * v1 * v11;
    v13 = v3 * v1 * v11;
    a2->f0x0_f32 = (v1 * v1 * v11 + v10) * v2 + (v13 - v9) * a1->f0x4_f32 + (v12 + v7) * a1->f0x8_f32;
    v14 = v5 * v3 * v11;
    v15 = (v14 + v8) * a1->f0x4_f32 + (v12 - v7) * v2 + (v5 * v5 * v11 + v10) * a1->f0x8_f32;
    a2->f0x4_f32 = (v3 * v3 * v11 + v10) * a1->f0x4_f32 + (v13 + v9) * v2 + (v14 - v8) * a1->f0x8_f32;
    a2->f0x8_f32 = v15;
    return a2;
}
