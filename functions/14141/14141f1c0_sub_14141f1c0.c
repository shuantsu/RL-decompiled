/* sub_14141f1c0 @ 0x14141f1c0
 * 141 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14141f1c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141f1c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141f1c0_1) == 8, "");

struct s_14141f1c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141f1c0_2) == 8, "");

struct s_14141f1c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141f1c0_0) == 8, "");

// 0x14141f1c0 sub_14141f1c0 (141 bytes)
// likely: the result (heuristic)
float sub_14141f1c0(struct s_14141f1c0_0 *a1, struct s_14141f1c0_1 *a2, struct s_14141f1c0_2 *a3, float a4, uint32_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x0_f32;
    v3 = a3->f0x0_f32 - v2;
    v4 = v1 - a1->f0x4_f32;
    v5 = a4 * as_f32(a5);
    v6 = a3->f0x4_f32 - v1;
    v7 = v2 - a1->f0x0_f32;
    v8 = (v6 * v4 + v3 * v7) / (v5 + v5);
    if (!(v3 * v4 > v6 * v7)) {
        v9 = v8;
    } else {
        v9 = 1.0f - v8;
    }
    return v9 - 0.5f;
}
