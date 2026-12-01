/* sub_141769b60 @ 0x141769b60
 * 132 bytes, 1 blocks, 30 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141769b60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141769b60_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769b60_2) == 12, "");

struct s_141769b60_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769b60_0) == 16, "");

struct s_141769b60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769b60_1) == 12, "");

// 0x141769b60 sub_141769b60 (132 bytes)
// likely: the result (heuristic)
struct s_141769b60_0 *sub_141769b60(struct s_141769b60_0 *a1, struct s_141769b60_1 *a2, struct s_141769b60_2 *a3)
{
    float v1, v2, v3, v4, v5;

    v1 = (a3->f0x0_f32 - a2->f0x0_f32) * 0.5f;
    v2 = (a3->f0x4_f32 - a2->f0x4_f32) * 0.5f;
    v3 = (a3->f0x8_f32 - a2->f0x8_f32) * 0.5f;
    a1->f0xc_f32 = f32_sqrt(v2 * v2 + v1 * v1 + v3 * v3) + 0.0001f;
    v4 = v2 + a2->f0x4_f32;
    v5 = v3 + a2->f0x8_f32;
    a1->f0x0_f32 = v1 + a2->f0x0_f32;
    a1->f0x4_f32 = v4;
    a1->f0x8_f32 = v5;
    return a1;
}
