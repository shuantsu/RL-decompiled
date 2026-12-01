/* sub_140f8c140 @ 0x140f8c140
 * 230 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140f8c140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f8c140_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8c140_2) == 12, "");

struct s_140f8c140_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8c140_1) == 12, "");

struct s_140f8c140_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f8c140_0) == 12, "");

// 0x140f8c140 sub_140f8c140 (230 bytes)
// likely: the result (heuristic)
float sub_140f8c140(struct s_140f8c140_0 *a1, struct s_140f8c140_1 *a2, struct s_140f8c140_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a3->f0x0_f32 - a2->f0x0_f32;
    v2 = a3->f0x4_f32 - a2->f0x4_f32;
    v3 = a3->f0x8_f32 - a2->f0x8_f32;
    v4 = v2 * v2 + v1 * v1 + v3 * v3;
    v5 = (a1->f0x4_f32 - a2->f0x4_f32) * v2 + (a1->f0x0_f32 - a2->f0x0_f32) * v1 + (a1->f0x8_f32 - a2->f0x8_f32) * v3;
    if (v4 > 0.0f) {
        v5 = v5 / v4;
    }
    if (0.0f > v5) {
        v6 = 0.0f;
    } else {
        v6 = f32_min_x86(1.0f, v5);
    }
    v7 = v6 * v2 + a2->f0x4_f32 - a1->f0x4_f32;
    v8 = v6 * v3 + a2->f0x8_f32 - a1->f0x8_f32;
    v9 = v6 * v1 + a2->f0x0_f32 - a1->f0x0_f32;
    return v7 * v7 + v9 * v9 + v8 * v8;
}
