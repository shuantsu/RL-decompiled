/* sub_140964fd0 @ 0x140964fd0
 * 408 bytes, 1 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140964fd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140964fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140964fd0_0) == 72, "");

struct s_140964fd0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140964fd0_1) == 25, "");

// 0x140964fd0 sub_140964fd0 (408 bytes)
// likely: the result (heuristic)
struct s_140964fd0_1 *sub_140964fd0(struct s_140964fd0_0 *a1, struct s_140964fd0_1 *a2, void *a3, float a4)
{
    uint128_t v1, v2, v6, v7, v8, v9, v10, v12;
    void *v3, *v4, *v5;
    float v11, v13, v14, v15, v16, v17, v18;

    v1 = *(uint128_u *)((void *)a1 + 32);
    v2 = *(uint128_u *)((void *)a1 + 48);
    v3 = a3 + 32;
    v4 = a3 + 16;
    v5 = a3 + 48;
    v6 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)v4), v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 4, 4), *(uint128_u *)a3)), v_fmul32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)v3)), v_fmul32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), *(uint128_u *)v5));
    v7 = insert128(v2, as_u32(as_f32((uint32_t)v2) * a4), 0, 32);
    v8 = insert128(v_shuffle32x4(v7, v7, 1, 0, 6, 7), as_u32(as_f32((uint32_t)(v2 >> 32)) * a4), 0, 32);
    v9 = insert128(v_shuffle32x4(v8, v8, 2, 1, 4, 7), as_u32(as_f32((uint32_t)(v2 >> 64)) * a4), 0, 32);
    v10 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
    v11 = a4 * a1->f0x40_f32;
    v12 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), *(uint128_u *)v4), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), *(uint128_u *)a3)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), *(uint128_u *)v3)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), *(uint128_u *)v5));
    v13 = a4 * 0.5f * a1->f0x44_f32;
    v14 = as_f32((uint32_t)v6 & 0x7fffffff) * v13;
    v15 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 5, 5) & 0x7fffffff) * v13;
    v16 = as_f32((uint32_t)v_shuffle32x4(v6, v6, 2, 2, 6, 6) & 0x7fffffff) * v13;
    a2->f0x0_f32 = as_f32((uint32_t)v12) - v14 - v11;
    v17 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 5, 5));
    a2->f0x4_f32 = v17 - v15 - v11;
    v18 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 2, 2, 6, 6));
    a2->f0x8_f32 = v18 - v16 - v11;
    a2->f0xc_f32 = v14 + as_f32((uint32_t)v12) + v11;
    a2->f0x10_f32 = v15 + v17 + v11;
    a2->f0x14_f32 = v16 + v18 + v11;
    a2->f0x18_8 = 1;
    return a2;
}
