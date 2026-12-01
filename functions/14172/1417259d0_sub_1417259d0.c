/* sub_1417259d0 @ 0x1417259d0
 * 1777 bytes, 5 blocks, 392 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417259d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm4, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417259d0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1417259d0_0) == 64, "");

// 0x1417259d0 sub_1417259d0 (1777 bytes)
// likely: that there is no result (heuristic)
void sub_1417259d0(struct s_1417259d0_0 *a1, void *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    uint128_t v54, v55;
    uint64_t v56;
    void *v57;

    v1 = a1->f0x2c_f32;
    v2 = a1->f0x28_f32;
    v3 = a1->f0x24_f32;
    v4 = (v2 * a1->f0x3c_f32 - v1 * a1->f0x38_f32) * a1->f0x14_f32 - (v3 * a1->f0x3c_f32 - v1 * a1->f0x34_f32) * a1->f0x18_f32 + (v3 * a1->f0x38_f32 - v2 * a1->f0x34_f32) * a1->f0x1c_f32;
    *(float_u *)a2 = v4;
    v5 = a1->f0x2c_f32;
    v6 = a1->f0x28_f32;
    v7 = a1->f0x24_f32;
    v8 = as_f32(as_u32((v6 * a1->f0x3c_f32 - v5 * a1->f0x38_f32) * a1->f0x4_f32 - (v7 * a1->f0x3c_f32 - v5 * a1->f0x34_f32) * a1->f0x8_f32 + (v7 * a1->f0x38_f32 - v6 * a1->f0x34_f32) * a1->f0xc_f32) ^ 0x80000000);
    *(float_u *)(a2 + 4) = v8;
    v9 = a1->f0x1c_f32;
    v10 = a1->f0x18_f32;
    v11 = a1->f0x14_f32;
    v12 = (v10 * a1->f0x3c_f32 - v9 * a1->f0x38_f32) * a1->f0x4_f32 - (v11 * a1->f0x3c_f32 - v9 * a1->f0x34_f32) * a1->f0x8_f32 + (v11 * a1->f0x38_f32 - v10 * a1->f0x34_f32) * a1->f0xc_f32;
    *(float_u *)(a2 + 8) = v12;
    v13 = a1->f0x1c_f32;
    v14 = a1->f0x18_f32;
    v15 = a1->f0x14_f32;
    v16 = as_f32(as_u32((v14 * a1->f0x2c_f32 - v13 * a1->f0x28_f32) * a1->f0x4_f32 - (v15 * a1->f0x2c_f32 - v13 * a1->f0x24_f32) * a1->f0x8_f32 + (v15 * a1->f0x28_f32 - v14 * a1->f0x24_f32) * a1->f0xc_f32) ^ 0x80000000);
    *(float_u *)(a2 + 12) = v16;
    v17 = a1->f0x2c_f32;
    v18 = a1->f0x28_f32;
    v19 = a1->f0x20_f32;
    *(uint32_u *)(a2 + 16) = as_u32((v18 * a1->f0x3c_f32 - v17 * a1->f0x38_f32) * a1->f0x10_f32 - (v19 * a1->f0x3c_f32 - v17 * a1->f0x30_f32) * a1->f0x18_f32 + (v19 * a1->f0x38_f32 - v18 * a1->f0x30_f32) * a1->f0x1c_f32) ^ 0x80000000;
    v20 = a1->f0x2c_f32;
    v21 = a1->f0x28_f32;
    v22 = a1->f0x20_f32;
    *(float_u *)(a2 + 20) = (v21 * a1->f0x3c_f32 - v20 * a1->f0x38_f32) * a1->f0x0_f32 - (v22 * a1->f0x3c_f32 - v20 * a1->f0x30_f32) * a1->f0x8_f32 + (v22 * a1->f0x38_f32 - v21 * a1->f0x30_f32) * a1->f0xc_f32;
    v23 = a1->f0x1c_f32;
    v24 = a1->f0x18_f32;
    v25 = a1->f0x10_f32;
    *(uint32_u *)(a2 + 24) = as_u32((v24 * a1->f0x3c_f32 - v23 * a1->f0x38_f32) * a1->f0x0_f32 - (v25 * a1->f0x3c_f32 - v23 * a1->f0x30_f32) * a1->f0x8_f32 + (v25 * a1->f0x38_f32 - v24 * a1->f0x30_f32) * a1->f0xc_f32) ^ 0x80000000;
    v26 = a1->f0x1c_f32;
    v27 = a1->f0x18_f32;
    v28 = a1->f0x10_f32;
    *(float_u *)(a2 + 28) = (v27 * a1->f0x2c_f32 - v26 * a1->f0x28_f32) * a1->f0x0_f32 - (v28 * a1->f0x2c_f32 - v26 * a1->f0x20_f32) * a1->f0x8_f32 + (v28 * a1->f0x28_f32 - v27 * a1->f0x20_f32) * a1->f0xc_f32;
    v29 = a1->f0x2c_f32;
    v30 = a1->f0x24_f32;
    v31 = a1->f0x20_f32;
    *(float_u *)(a2 + 32) = (v30 * a1->f0x3c_f32 - v29 * a1->f0x34_f32) * a1->f0x10_f32 - (v31 * a1->f0x3c_f32 - v29 * a1->f0x30_f32) * a1->f0x14_f32 + (v31 * a1->f0x34_f32 - v30 * a1->f0x30_f32) * a1->f0x1c_f32;
    v32 = a1->f0x2c_f32;
    v33 = a1->f0x24_f32;
    v34 = a1->f0x20_f32;
    *(uint32_u *)(a2 + 36) = as_u32((v33 * a1->f0x3c_f32 - v32 * a1->f0x34_f32) * a1->f0x0_f32 - (v34 * a1->f0x3c_f32 - v32 * a1->f0x30_f32) * a1->f0x4_f32 + (v34 * a1->f0x34_f32 - v33 * a1->f0x30_f32) * a1->f0xc_f32) ^ 0x80000000;
    v35 = a1->f0x1c_f32;
    v36 = a1->f0x14_f32;
    v37 = a1->f0x10_f32;
    *(float_u *)(a2 + 40) = (v36 * a1->f0x3c_f32 - v35 * a1->f0x34_f32) * a1->f0x0_f32 - (v37 * a1->f0x3c_f32 - v35 * a1->f0x30_f32) * a1->f0x4_f32 + (v37 * a1->f0x34_f32 - v36 * a1->f0x30_f32) * a1->f0xc_f32;
    v38 = a1->f0x1c_f32;
    v39 = a1->f0x14_f32;
    v40 = a1->f0x10_f32;
    *(uint32_u *)(a2 + 44) = as_u32((v39 * a1->f0x2c_f32 - v38 * a1->f0x24_f32) * a1->f0x0_f32 - (v40 * a1->f0x2c_f32 - v38 * a1->f0x20_f32) * a1->f0x4_f32 + (v40 * a1->f0x24_f32 - v39 * a1->f0x20_f32) * a1->f0xc_f32) ^ 0x80000000;
    v41 = a1->f0x28_f32;
    v42 = a1->f0x24_f32;
    v43 = a1->f0x20_f32;
    *(uint32_u *)(a2 + 48) = as_u32((v42 * a1->f0x38_f32 - v41 * a1->f0x34_f32) * a1->f0x10_f32 - (v43 * a1->f0x38_f32 - v41 * a1->f0x30_f32) * a1->f0x14_f32 + (v43 * a1->f0x34_f32 - v42 * a1->f0x30_f32) * a1->f0x18_f32) ^ 0x80000000;
    v44 = a1->f0x28_f32;
    v45 = a1->f0x24_f32;
    v46 = a1->f0x20_f32;
    *(float_u *)(a2 + 52) = (v45 * a1->f0x38_f32 - v44 * a1->f0x34_f32) * a1->f0x0_f32 - (v46 * a1->f0x38_f32 - v44 * a1->f0x30_f32) * a1->f0x4_f32 + (v46 * a1->f0x34_f32 - v45 * a1->f0x30_f32) * a1->f0x8_f32;
    v47 = a1->f0x18_f32;
    v48 = a1->f0x14_f32;
    v49 = a1->f0x10_f32;
    *(uint32_u *)(a2 + 56) = as_u32((v48 * a1->f0x38_f32 - v47 * a1->f0x34_f32) * a1->f0x0_f32 - (v49 * a1->f0x38_f32 - v47 * a1->f0x30_f32) * a1->f0x4_f32 + (v49 * a1->f0x34_f32 - v48 * a1->f0x30_f32) * a1->f0x8_f32) ^ 0x80000000;
    v50 = a1->f0x18_f32;
    v51 = a1->f0x14_f32;
    v52 = a1->f0x10_f32;
    *(float_u *)(a2 + 60) = (v51 * a1->f0x28_f32 - v50 * a1->f0x24_f32) * a1->f0x0_f32 - (v52 * a1->f0x28_f32 - v50 * a1->f0x20_f32) * a1->f0x4_f32 + (v52 * a1->f0x24_f32 - v51 * a1->f0x20_f32) * a1->f0x8_f32;
    v53 = a1->f0x10_f32 * v8 + a1->f0x0_f32 * v4 + v12 * a1->f0x20_f32 + v16 * a1->f0x30_f32;
    if (!f32_lessgreater(v53, 0.0f)) {
        v53 = 1.0f;
    }
    v54 = insert128(0x3f800000, as_u32(1.0f / v53), 0, 32);
    v55 = v_shuffle32x4(v54, v54, 0, 0, 4, 4);
    v56 = 2;
    do {
        *(uint128_u *)a2 = v_fmul32x4(v55, *(uint128_u *)a2);
        v57 = a2 + 16;
        *(uint128_u *)v57 = v_fmul32x4(v55, *(uint128_u *)v57);
        a2 = a2 + 32;
        v56 = v56 - 1;
    } while (v56 != 0);
    return;
}
