/* sub_14027f9b0 @ 0x14027f9b0
 * 401 bytes, 1 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14027f9b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027f9b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f9b0_1) == 16, "");

struct s_14027f9b0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027f9b0_0) == 48, "");

// 0x14027f9b0 sub_14027f9b0 (401 bytes)
// likely: the result (heuristic)
int32_t sub_14027f9b0(struct s_14027f9b0_0 *a1, struct s_14027f9b0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = a2->f0x0_f32;
    v2 = a2->f0xc_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    a1->f0xc_32 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x2c_32 = 0;
    v5 = 2.0f / (v3 * v3 + v1 * v1 + v4 * v4 + v2 * v2);
    v6 = v5 * v4;
    v7 = v5 * v3;
    v8 = v5 * v1;
    v9 = v6 * v1;
    v10 = v6 * v2;
    v11 = v7 * v1;
    v12 = v7 * v2;
    v13 = v8 * v1;
    v14 = v8 * v2;
    v15 = v6 * v4;
    v16 = v7 * v3;
    v17 = v6 * v3;
    a1->f0x0_f32 = 1.0f - (v15 + v16);
    a1->f0x4_f32 = v11 - v10;
    a1->f0x10_f32 = v11 + v10;
    a1->f0x8_f32 = v9 + v12;
    a1->f0x20_f32 = v9 - v12;
    a1->f0x18_f32 = v17 - v14;
    a1->f0x24_f32 = v17 + v14;
    a1->f0x14_f32 = 1.0f - (v15 + v13);
    a1->f0x28_f32 = 1.0f - (v16 + v13);
    return 0;
}
