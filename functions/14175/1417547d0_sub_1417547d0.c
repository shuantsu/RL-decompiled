/* sub_1417547d0 @ 0x1417547d0
 * 279 bytes, 4 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417547d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417547d0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417547d0_3) == 12, "");

struct s_1417547d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417547d0_2) == 12, "");

struct s_1417547d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417547d0_1) == 12, "");

struct s_1417547d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417547d0_32) == 12, "");

// 0x1417547d0 sub_1417547d0 (279 bytes)
// likely: that there is no result (heuristic)
void sub_1417547d0(uint64_t a1, struct s_1417547d0_1 *a2, struct s_1417547d0_2 *a3, struct s_1417547d0_3 *a4, uint64_t a5)
{
    struct s_1417547d0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = (struct s_1417547d0_32 *)a5;
    v2 = a4->f0x0_f32;
    v3 = a4->f0x4_f32;
    v4 = a4->f0x8_f32;
    v5 = v4 - v1->f0x8_f32;
    v6 = v3 - v1->f0x4_f32;
    v7 = a3->f0x0_f32 - v2;
    v8 = a3->f0x8_f32 - v4;
    v9 = v2 - v1->f0x0_f32;
    v10 = a3->f0x4_f32 - v3;
    v11 = v7 * v5 - v8 * v9;
    v12 = v8 * v6 - v10 * v5;
    v13 = v10 * v9 - v7 * v6;
    v14 = f32_sqrt(v11 * v11 + v12 * v12 + v13 * v13);
    if (v14 >= 1e-6f) {
        v15 = 1.0f / v14;
    } else {
        v15 = 0.0f;
    }
    a2->f0x0_f32 = v15 * v12;
    a2->f0x4_f32 = v15 * v11;
    a2->f0x8_f32 = v15 * v13;
    return;
}
