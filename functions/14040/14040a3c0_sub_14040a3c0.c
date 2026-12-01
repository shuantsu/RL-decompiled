/* sub_14040a3c0 @ 0x14040a3c0
 * 499 bytes, 9 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_14040a3c0(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c3a0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14040a3c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040a3c0_0) == 44, "");

// 0x14040a3c0 sub_14040a3c0 (499 bytes)
// likely: the result (heuristic)
uint128_t sub_14040a3c0(struct s_14040a3c0_0 *a1, float a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17;
    uint128_t v13;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = a1->f0x10_f32;
    v5 = a1->f0x14_f32;
    v6 = a1->f0x18_f32;
    v7 = a1->f0x20_f32;
    v8 = a1->f0x24_f32;
    v9 = a1->f0x28_f32;
    v10 = v1 * v1 + v2 * v2 + v3 * v3;
    v11 = v4 * v4 + v5 * v5 + v6 * v6;
    v12 = v7 * v7 + v8 * v8 + v9 * v9;
    if (!(v10 - a2 >= 0.0f)) {
        v13 = 0x3f800000;
        v14 = 1.0f;
    } else {
        v13 = 0x3f800000;
        v14 = 1.0f / f32_sqrt(v10);
    }
    if (!(v11 - a2 >= 0.0f)) {
        v15 = as_f32((uint32_t)v13);
    } else {
        v15 = as_f32((uint32_t)v13) / f32_sqrt(v11);
    }
    v16 = v12 - a2;
    if (!(v16 >= 0.0f)) {
        v17 = as_f32((uint32_t)v13);
        v13 = (uint128_t)as_u32(v16);
    } else {
        v17 = as_f32((uint32_t)v13) / f32_sqrt(v12);
    }
    a1->f0x0_f32 = v1 * v14;
    a1->f0x4_f32 = v2 * v14;
    a1->f0x8_f32 = v3 * v14;
    a1->f0x10_f32 = v4 * v15;
    a1->f0x14_f32 = v5 * v15;
    a1->f0x18_f32 = v6 * v15;
    a1->f0x20_f32 = v7 * v17;
    a1->f0x24_f32 = v8 * v17;
    a1->f0x28_f32 = v9 * v17;
    return v13;
}
