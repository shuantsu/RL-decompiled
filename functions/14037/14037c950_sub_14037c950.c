/* sub_14037c950 @ 0x14037c950
 * 803 bytes, 7 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14037c950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14037c950_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037c950_3) == 12, "");

struct s_14037c950_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037c950_2) == 12, "");

struct s_14037c950_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037c950_1) == 12, "");

struct s_14037c950_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037c950_0) == 12, "");

struct s_14037c950_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037c950_32) == 12, "");

// 0x14037c950 sub_14037c950 (803 bytes)
// likely: the result (heuristic)
struct s_14037c950_0 *sub_14037c950(struct s_14037c950_0 *a1, struct s_14037c950_1 *a2, struct s_14037c950_2 *a3, struct s_14037c950_3 *a4, uint64_t a5)
{
    struct s_14037c950_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;

    v1 = (struct s_14037c950_32 *)a5;
    v2 = a3->f0x4_f32;
    v3 = a4->f0x4_f32 - v2;
    v4 = a3->f0x8_f32;
    v5 = a4->f0x8_f32 - v4;
    v6 = v1->f0x4_f32 - v2;
    v7 = v1->f0x8_f32 - v4;
    v8 = a3->f0x0_f32;
    v9 = v1->f0x0_f32 - v8;
    v10 = a4->f0x0_f32 - v8;
    v11 = v7 * v3 - v6 * v5;
    v12 = v9 * v5 - v7 * v10;
    v13 = v6 * v10 - v9 * v3;
    v14 = v12 * v12 + v11 * v11 + v13 * v13;
    if (f32_unordered(v14, 1.0f) || f32_lessgreater(v14, 1.0f)) {
        if (!(1e-8f > v14)) {
            v15 = 1.0f / f32_sqrt(v14);
            v16 = v15 * v13;
            v17 = v15 * v11;
            v18 = v15 * v12;
        } else {
            v16 = 0.0f;
            v17 = 0.0f;
            v18 = 0.0f;
        }
    } else {
        v16 = v13;
        v17 = v11;
        v18 = v12;
    }
    v19 = a2->f0x0_f32;
    v20 = a2->f0x8_f32;
    v21 = v8 - v19;
    v22 = a2->f0x4_f32;
    v23 = v4 - v20;
    v24 = v2 - v22;
    v25 = v1->f0x0_f32 - v19;
    v26 = a4->f0x0_f32 - v19;
    v27 = a4->f0x4_f32 - v22;
    v28 = 1.0f / (v17 * v11 + v18 * v12 + v16 * v13);
    v29 = v1->f0x4_f32;
    *(float_u *)&a5 = a4->f0x8_f32 - v20;
    v30 = v29 - v22;
    v31 = v1->f0x8_f32 - v20;
    v32 = ((v31 * v27 - v30 * as_f32((uint32_t)a5)) * v17 + (v25 * as_f32((uint32_t)a5) - v31 * v26) * v18 + (v30 * v26 - v25 * v27) * v16) * v28;
    a1->f0x0_f32 = v32;
    v33 = ((v23 * v30 - v24 * v31) * v17 + (v21 * v31 - v23 * v25) * v18 + (v24 * v25 - v21 * v30) * v16) * v28;
    a1->f0x4_f32 = v33;
    a1->f0x8_f32 = 1.0f - v32 - v33;
    return a1;
}
