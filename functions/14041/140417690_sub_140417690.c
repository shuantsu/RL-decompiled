/* sub_140417690 @ 0x140417690
 * 414 bytes, 1 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_140417690(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c3a0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140417690_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417690_0) == 64, "");

// 0x140417690 sub_140417690 (414 bytes)
// likely: the result (heuristic)
float sub_140417690(struct s_140417690_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = a1->f0x8_f32;
    v2 = a1->f0xc_f32;
    v3 = a1->f0x18_f32;
    v4 = a1->f0x28_f32;
    v5 = a1->f0x38_f32;
    v6 = a1->f0x2c_f32;
    v7 = a1->f0x3c_f32;
    v8 = a1->f0x24_f32;
    v9 = v1 * a1->f0x1c_f32 - v2 * v3;
    v10 = a1->f0x34_f32;
    v11 = v6 * v1 - v4 * v2;
    v12 = a1->f0x14_f32;
    v13 = v6 * v3 - v4 * a1->f0x1c_f32;
    v14 = a1->f0x4_f32;
    v15 = v7 * v1 - v5 * v2;
    v16 = v7 * v3 - v5 * a1->f0x1c_f32;
    v17 = v7 * v4 - v5 * v6;
    return (v17 * v12 - v16 * v8 + v13 * v10) * a1->f0x0_f32 - (v17 * v14 - v15 * v8 + v11 * v10) * a1->f0x10_f32 + (v16 * v14 - v15 * v12 + v9 * v10) * a1->f0x20_f32 - (v13 * v14 - v11 * v12 + v9 * v8) * a1->f0x30_f32;
}
