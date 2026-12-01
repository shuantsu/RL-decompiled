/* sub_141755c20 @ 0x141755c20
 * 104 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141755c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141755c20_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141755c20_2) == 12, "");

struct s_141755c20_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141755c20_0) == 12, "");

struct s_141755c20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141755c20_1) == 12, "");

// 0x141755c20 sub_141755c20 (104 bytes)
// likely: the result (heuristic)
struct s_141755c20_0 *sub_141755c20(struct s_141755c20_0 *a1, struct s_141755c20_1 *a2, struct s_141755c20_2 *a3, float a4)
{
    float v1, v2, v3;

    v1 = 1.0f - a4;
    v2 = v1 * a2->f0x4_f32 + a4 * a3->f0x4_f32;
    v3 = v1 * a2->f0x8_f32 + a4 * a3->f0x8_f32;
    a1->f0x0_f32 = v1 * a2->f0x0_f32 + a4 * a3->f0x0_f32;
    a1->f0x4_f32 = v2;
    a1->f0x8_f32 = v3;
    return a1;
}
