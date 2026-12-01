/* sub_1417f44e0 @ 0x1417f44e0
 * 257 bytes, 1 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_1417f44e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1417f44e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f44e0_0) == 36, "");

// 0x1417f44e0 sub_1417f44e0 (257 bytes)
// likely: the result (heuristic)
float sub_1417f44e0(struct s_1417f44e0_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = a1->f0x14_f32;
    v2 = a1->f0x8_f32;
    v3 = a1->f0x10_f32;
    v4 = v2 - v1;
    v5 = v2 - a1->f0x20_f32;
    v6 = v1 - a1->f0x20_f32;
    v7 = a1->f0xc_f32;
    v8 = a1->f0x4_f32;
    v9 = a1->f0x0_f32;
    v10 = v8 - v3;
    v11 = v8 - a1->f0x1c_f32;
    v12 = v3 - a1->f0x1c_f32;
    v13 = v9 - a1->f0x18_f32;
    v14 = v9 - v7;
    v15 = v7 - a1->f0x18_f32;
    return f32_sqrt(v13 * v13 + v11 * v11 + v5 * v5) + f32_sqrt(v14 * v14 + v10 * v10 + v4 * v4) + f32_sqrt(v15 * v15 + v12 * v12 + v6 * v6);
}
