/* sub_141757fa0 @ 0x141757fa0
 * 438 bytes, 1 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141757fa0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141757fa0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757fa0_1) == 16, "");

struct s_141757fa0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757fa0_2) == 12, "");

struct s_141757fa0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141757fa0_0) == 12, "");

// 0x141757fa0 sub_141757fa0 (438 bytes)
// likely: the result (heuristic)
struct s_141757fa0_0 *sub_141757fa0(struct s_141757fa0_0 *a1, struct s_141757fa0_1 *a2, struct s_141757fa0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;

    v1 = a2->f0x4_f32;
    v2 = a2->f0x8_f32;
    v3 = a2->f0x0_f32;
    v4 = a3->f0x4_f32;
    v5 = v2 * v2;
    v6 = v5 + v5;
    v7 = a2->f0xc_f32;
    v8 = v1 * v3;
    v9 = v7 * v1;
    v10 = v7 * v2;
    v11 = v8 - v10;
    v12 = v2 * v1;
    v13 = v2 * v3;
    v14 = v1 * v1;
    v15 = v7 * v3;
    v16 = v3 * v3;
    v17 = v14 + v14;
    v18 = v16 + v16;
    v19 = (v10 + v10 + (v8 + v8)) * a3->f0x0_f32;
    v20 = v13 - v9;
    v21 = (v20 + v20) * a3->f0x0_f32;
    a1->f0x0_f32 = (1.0f - (v17 + v6)) * a3->f0x0_f32 + (v11 + v11) * v4 + (v9 + v9 + (v13 + v13)) * a3->f0x8_f32;
    v22 = (1.0f - (v18 + v17)) * a3->f0x8_f32;
    v23 = v12 - v15;
    a1->f0x4_f32 = v19 + (1.0f - (v18 + v6)) * v4 + (v23 + v23) * a3->f0x8_f32;
    a1->f0x8_f32 = (v12 + v12 + (v15 + v15)) * v4 + v21 + v22;
    return a1;
}
