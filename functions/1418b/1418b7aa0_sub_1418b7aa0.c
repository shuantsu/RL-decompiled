/* sub_1418b7aa0 @ 0x1418b7aa0
 * 485 bytes, 1 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1418b7aa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418b7aa0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7aa0_1) == 12, "");

struct s_1418b7aa0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7aa0_0) == 12, "");

struct s_1418b7aa0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7aa0_2) == 12, "");

struct s_1418b7aa0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b7aa0_3) == 24, "");

// 0x1418b7aa0 sub_1418b7aa0 (485 bytes)
// likely: the result (heuristic)
float sub_1418b7aa0(struct s_1418b7aa0_0 *a1, struct s_1418b7aa0_1 *a2, struct s_1418b7aa0_2 *a3, struct s_1418b7aa0_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x8_f32;
    v4 = a1->f0x8_f32;
    v5 = a1->f0x0_f32;
    v6 = a1->f0x4_f32;
    v7 = a3->f0x8_f32;
    v8 = a3->f0x4_f32;
    v9 = a3->f0x0_f32;
    v10 = v1 * (v5 - v9) + v2 * (v6 - v8) + v3 * (v4 - v7);
    v11 = v9 + v1 * v10;
    v12 = v8 + v2 * v10;
    v13 = v7 + v3 * v10;
    v14 = v5 - v11;
    v15 = v6 - v12;
    v16 = v4 - v13;
    v17 = f32_sqrt(v15 * v15 + v14 * v14 + v16 * v16) + 0.0001f;
    v18 = v11 - v17;
    v19 = v12 - v17;
    v20 = v13 - v17;
    v21 = v12 + v17;
    v22 = v11 + v17;
    v23 = v13 + v17;
    v24 = f32_max_x86(v19, a4->f0x10_f32);
    a4->f0xc_f32 = f32_max_x86(a4->f0xc_f32, v18);
    v25 = a4->f0x14_f32;
    a4->f0x10_f32 = v24;
    a4->f0x14_f32 = f32_max_x86(v25, v20);
    v26 = f32_min_x86(v20, a4->f0x8_f32);
    v27 = f32_min_x86(a4->f0x4_f32, v19);
    a4->f0x0_f32 = f32_min_x86(a4->f0x0_f32, v18);
    a4->f0x8_f32 = v26;
    a4->f0x4_f32 = v27;
    v28 = f32_max_x86(a4->f0x10_f32, v21);
    a4->f0xc_f32 = f32_max_x86(a4->f0xc_f32, v22);
    v29 = f32_max_x86(a4->f0x14_f32, v23);
    a4->f0x10_f32 = v28;
    a4->f0x14_f32 = v29;
    v30 = f32_min_x86(v23, a4->f0x8_f32);
    v31 = f32_min_x86(a4->f0x4_f32, v21);
    a4->f0x0_f32 = f32_min_x86(a4->f0x0_f32, v22);
    a4->f0x8_f32 = v30;
    a4->f0x4_f32 = v31;
    return v31;
}
