/* sub_141386f10 @ 0x141386f10
 * 550 bytes, 1 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141386f10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141386f10_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386f10_0) == 32, "");

struct s_141386f10_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386f10_2) == 16, "");

struct s_141386f10_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141386f10_1) == 16, "");

// 0x141386f10 sub_141386f10 (550 bytes)
// likely: the result (heuristic)
float sub_141386f10(struct s_141386f10_0 *a1, struct s_141386f10_1 *a2, struct s_141386f10_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;

    v1 = a1->f0x0_f32;
    v2 = a3->f0x4_f32;
    v3 = a1->f0x18_f32;
    v4 = a1->f0x10_f32;
    v5 = a1->f0x1c_f32;
    v6 = a1->f0x8_f32;
    v7 = a1->f0x4_f32;
    v8 = v7 * v2;
    v9 = a1->f0xc_f32;
    v10 = a3->f0x0_f32;
    v11 = a1->f0x14_f32;
    v12 = v1 * v10;
    v13 = v11 * v2;
    v14 = v4 * v10;
    v15 = a3->f0xc_f32;
    v16 = v11 * v15;
    v17 = v12 + v8 + v6 + v9;
    v18 = v13 + v14 + v3 + v5;
    v19 = a3->f0x8_f32;
    v20 = v1 * v19;
    v21 = v4 * v19;
    v22 = v7 * v15;
    v23 = v20 + v8 + v6 + v9;
    v24 = v13 + v21 + v3 + v5;
    v25 = v20 + v22 + v6 + v9;
    v26 = v16 + v21 + v3 + v5;
    v27 = v16 + v14 + v3 + v5;
    v28 = v12 + v22 + v6 + v9;
    v29 = f32_min_x86(f32_min_x86(f32_min_x86(v17, v23), v25), v28);
    a2->f0x0_f32 = v29;
    a2->f0x8_f32 = f32_max_x86(f32_max_x86(f32_max_x86(v17, v23), v25), v28);
    a2->f0xc_f32 = f32_max_x86(f32_max_x86(f32_max_x86(v18, v24), v26), v27);
    a2->f0x4_f32 = f32_min_x86(f32_min_x86(f32_min_x86(v18, v24), v26), v27);
    return v29;
}
