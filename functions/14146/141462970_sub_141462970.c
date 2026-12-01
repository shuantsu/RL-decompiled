/* sub_141462970 @ 0x141462970
 * 486 bytes, 1 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_141462970(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141462970_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141462970_0) == 32, "");

struct s_141462970_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141462970_2) == 32, "");

struct s_141462970_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141462970_3) == 32, "");

// 0x141462970 sub_141462970 (486 bytes)
// likely: the result (heuristic)
float sub_141462970(struct s_141462970_0 *a1, float a2, struct s_141462970_2 *a3, struct s_141462970_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = a1->f0xc_f32;
    v2 = a1->f0x8_f32;
    v3 = a1->f0x1c_f32;
    v4 = a1->f0x18_f32;
    v5 = a1->f0x4_f32;
    v6 = a1->f0x0_f32;
    v7 = (v1 - v5) * a2 + v5;
    v8 = a1->f0x10_f32;
    v9 = (v2 - v6) * a2 + v6;
    v10 = (v4 - v8) * a2 + v8;
    v11 = (v8 - v2) * a2 + v2;
    v12 = a1->f0x14_f32;
    a3->f0x0_f32 = v6;
    a3->f0x8_f32 = v9;
    a3->f0xc_f32 = v7;
    v13 = (v12 - v1) * a2 + v1;
    v14 = (v3 - v12) * a2 + v12;
    v15 = (v10 - v11) * a2 + v11;
    v16 = (v11 - v9) * a2 + v9;
    a3->f0x10_f32 = v16;
    v17 = (v13 - v7) * a2 + v7;
    v18 = (v14 - v13) * a2 + v13;
    a3->f0x4_f32 = v5;
    v19 = (v15 - v16) * a2 + v16;
    a3->f0x14_f32 = v17;
    a3->f0x18_f32 = v19;
    v20 = (v18 - v17) * a2 + v17;
    a3->f0x1c_f32 = v20;
    a4->f0x0_f32 = v19;
    a4->f0x4_f32 = v20;
    a4->f0x8_f32 = v15;
    a4->f0xc_f32 = v18;
    a4->f0x10_f32 = v10;
    a4->f0x14_f32 = v14;
    a4->f0x18_f32 = v4;
    a4->f0x1c_f32 = v3;
    return v20;
}
