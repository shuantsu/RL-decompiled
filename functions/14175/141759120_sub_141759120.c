/* sub_141759120 @ 0x141759120
 * 133 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141759120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141759120_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759120_2) == 12, "");

struct s_141759120_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759120_0) == 12, "");

struct s_141759120_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141759120_1) == 12, "");

// 0x141759120 sub_141759120 (133 bytes)
// likely: the result (heuristic)
float sub_141759120(struct s_141759120_0 *a1, struct s_141759120_1 *a2, struct s_141759120_2 *a3)
{
    float v1, v2, v3;

    v1 = a2->f0x8_f32 - a1->f0x8_f32;
    v2 = a2->f0x0_f32 - a1->f0x0_f32;
    v3 = a2->f0x4_f32 - a1->f0x4_f32;
    return ((a3->f0x4_f32 - a1->f0x4_f32) * v3 + (a3->f0x0_f32 - a1->f0x0_f32) * v2 + (a3->f0x8_f32 - a1->f0x8_f32) * v1) / (v3 * v3 + v2 * v2 + v1 * v1);
}
