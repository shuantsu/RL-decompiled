/* sub_141769e80 @ 0x141769e80
 * 953 bytes, 1 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141769e80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141769e80_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769e80_1) == 12, "");

struct s_141769e80_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769e80_3) == 12, "");

struct s_141769e80_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769e80_2) == 12, "");

struct s_141769e80_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769e80_0) == 16, "");

struct s_141769e80_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141769e80_32) == 12, "");

// 0x141769e80 sub_141769e80 (953 bytes)
// likely: the result (heuristic)
struct s_141769e80_0 *sub_141769e80(struct s_141769e80_0 *a1, struct s_141769e80_1 *a2, struct s_141769e80_2 *a3, struct s_141769e80_3 *a4, uint64_t a5)
{
    struct s_141769e80_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;

    v1 = (struct s_141769e80_32 *)a5;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = a2->f0x0_f32;
    v5 = v1->f0x8_f32 - v3;
    v6 = v1->f0x0_f32 - v4;
    v7 = a4->f0x0_f32 - v4;
    v8 = a4->f0x4_f32 - v2;
    v9 = a3->f0x8_f32 - v3;
    v10 = v1->f0x4_f32 - v2;
    v11 = a3->f0x0_f32 - v4;
    v12 = a3->f0x4_f32 - v2;
    v13 = a4->f0x8_f32 - v3;
    *(float_u *)&a5 = v10;
    v14 = v11 * v11 + v12 * v12 + v9 * v9;
    v15 = v13 * v12;
    v16 = v13 * v11;
    v17 = v8 * v8 + v7 * v7 + v13 * v13;
    v18 = v7 * v12;
    v19 = v7 * v9;
    v20 = v8 * v11;
    v21 = as_f32((uint32_t)a5);
    v22 = v8 * v9;
    v23 = v21 * v21 + v6 * v6 + v5 * v5;
    v24 = v20 * v5 + v15 * v6 + v19 * v21 - v22 * v6 - v18 * v5 - v16 * v21;
    v25 = 1.0f / (v24 + v24);
    v26 = ((v19 - v16) * v23 + (v5 * v11 - v6 * v9) * v17 + (v6 * v13 - v5 * v7) * v14) * v25;
    v27 = ((v20 - v18) * v23 + (v6 * v12 - v10 * v11) * v17 + (v10 * v7 - v6 * v8) * v14) * v25;
    v28 = ((v15 - v22) * v23 + (v10 * v9 - v5 * v12) * v17 + (v5 * v8 - v10 * v13) * v14) * v25;
    a1->f0xc_f32 = f32_sqrt(v26 * v26 + v28 * v28 + v27 * v27) + 0.0001f;
    v29 = v26 + a2->f0x4_f32;
    v30 = v27 + a2->f0x8_f32;
    a1->f0x0_f32 = v28 + a2->f0x0_f32;
    a1->f0x4_f32 = v29;
    a1->f0x8_f32 = v30;
    return a1;
}
