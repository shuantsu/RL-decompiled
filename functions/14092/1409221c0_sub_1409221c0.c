/* sub_1409221c0 @ 0x1409221c0
 * 1667 bytes, 6 blocks, 331 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409221d3 sub_140417690
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * interface:
 *   signature: i64@rax sub_1409221c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036c3a0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct class_141ce8f38; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32 */

struct s_1409221c0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409221c0_0) == 64, "");

// 0x1409221c0 sub_1409221c0 (1667 bytes)
// likely: the result (heuristic)
struct class_141ce8f38 *sub_1409221c0(struct s_1409221c0_0 *a1, struct class_141ce8f38 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    uint128_t v38, v39, v40;

    v1 = as_f32((uint32_t)sub_140417690(a1));
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        v2 = a1->f0x1c_f32;
        v3 = a1->f0x2c_f32;
        v4 = a1->f0x3c_f32;
        v5 = 1.0f / v1;
        v6 = a1->f0x38_f32;
        v7 = a1->f0x28_f32;
        v8 = a1->f0x18_f32;
        v9 = a1->f0x34_f32;
        v10 = v8 * v3 - v2 * v7;
        v11 = a1->f0x14_f32;
        v12 = a1->f0x24_f32;
        v13 = v4 * v8 - v6 * v2;
        v14 = v4 * v7 - v6 * v3;
        v15 = a1->f0x8_f32;
        v16 = as_f32(as_u32(v5) ^ 0x80000000);
        v17 = a1->f0xc_f32;
        v18 = v15 * v3 - v17 * v7;
        v19 = v15 * v4 - v17 * v6;
        v20 = a1->f0x4_f32;
        v21 = v15 * v2 - v17 * v8;
        v22 = a1->f0x10_f32;
        v23 = a1->f0x20_f32;
        v24 = a1->f0x30_f32;
        v25 = a1->f0x0_f32;
        v26 = v11 * v3 - v12 * v2;
        v27 = v11 * v4 - v9 * v2;
        v28 = v12 * v4 - v9 * v3;
        v29 = v20 * v3 - v17 * v12;
        v30 = v20 * v4 - v17 * v9;
        v31 = v20 * v2 - v17 * v11;
        v32 = v11 * v7 - v12 * v8;
        v33 = v11 * v6 - v9 * v8;
        v34 = v12 * v6 - v9 * v7;
        v35 = v20 * v7 - v15 * v12;
        v36 = v20 * v8 - v15 * v11;
        v37 = v20 * v6 - v15 * v9;
        *(float_u *)a2 = (v11 * v14 - v12 * v13 + v9 * v10) * v5;
        *(float_u *)((void *)a2 + 4) = (v20 * v14 - v12 * v19 + v9 * v18) * v16;
        a2->f0x8_f32 = (v20 * v13 - v11 * v19 + v9 * v21) * v5;
        a2->f0xc_f32 = (v20 * v10 - v11 * v18 + v12 * v21) * v16;
        a2->f0x10_f32 = (v22 * v14 - v23 * v13 + v24 * v10) * v16;
        a2->f0x14_f32 = (v14 * v25 - v23 * v19 + v24 * v18) * v5;
        a2->f0x18_f32 = (v13 * v25 - v22 * v19 + v24 * v21) * v16;
        a2->f0x1c_f32 = (v10 * v25 - v22 * v18 + v23 * v21) * v5;
        a2->f0x20_f32 = (v22 * v28 - v23 * v27 + v24 * v26) * v5;
        a2->f0x24_f32 = (v28 * v25 - v23 * v30 + v24 * v29) * v16;
        a2->f0x28_f32 = (v27 * v25 - v22 * v30 + v24 * v31) * v5;
        a2->f0x2c_f32 = (v26 * v25 - v22 * v29 + v23 * v31) * v16;
        a2->f0x30_f32 = (v22 * v34 - v23 * v33 + v24 * v32) * v16;
        a2->f0x34_f32 = (v34 * v25 - v23 * v37 + v24 * v35) * v5;
        a2->f0x38_f32 = (v33 * v25 - v22 * v37 + v24 * v36) * v16;
        a2->f0x3c_f32 = (v32 * v25 - v22 * v35 + v23 * v36) * v5;
    } else {
        v38 = *(uint128_u *)&g_1422b4c00;
        *(uint128_u *)a2 = *(uint128_u *)&g_1422b4bf0;
        v39 = *(uint128_u *)&g_1422b4c10;
        *(uint128_u *)&a2->f0x10_32 = v38;
        v40 = *(uint128_u *)&g_1422b4c20;
        *(uint128_u *)&a2->f0x20_32 = v39;
        *(uint128_u *)&a2->f0x30_32 = v40;
    }
    return a2;
}
