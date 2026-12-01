/* sub_1417bd680 @ 0x1417bd680
 * 149 bytes, 1 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417bd680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bd680_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd680_2) == 12, "");

struct s_1417bd680_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd680_3) == 12, "");

struct s_1417bd680_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd680_1) == 12, "");

struct s_1417bd680_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd680_0) == 12, "");

// 0x1417bd680 sub_1417bd680 (149 bytes)
// likely: the result (heuristic)
float sub_1417bd680(struct s_1417bd680_0 *a1, struct s_1417bd680_1 *a2, struct s_1417bd680_2 *a3, struct s_1417bd680_3 *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v3, v4;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = 1.0f - v2 - v1;
    a1->f0x0_f32 = v3 * a2->f0x0_f32 + v2 * a3->f0x0_f32 + v1 * a4->f0x0_f32;
    v4 = v2 * a3->f0x4_f32;
    a1->f0x4_f32 = v3 * a2->f0x4_f32 + v4 + v1 * a4->f0x4_f32;
    a1->f0x8_f32 = v3 * a2->f0x8_f32 + v2 * a3->f0x8_f32 + v1 * a4->f0x8_f32;
    return v4;
}
