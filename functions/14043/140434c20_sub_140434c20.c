/* sub_140434c20 @ 0x140434c20
 * 1143 bytes, 10 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140435046 sub_140417690
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140434c20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434c20_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140434c20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[12];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[360];
    uint8_t f0x1b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434c20_1) == 437, "");

struct s_140434c20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140434c20_1 * */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434c20_0) == 128, "");

struct s_140434c20_3 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434c20_3) == 60, "");

// 0x140434c20 sub_140434c20 (1143 bytes)
// likely: the result (heuristic)
struct s_140434c20_0 *sub_140434c20(struct s_140434c20_0 *a1, struct s_140434c20_1 *a2, void *a3, struct s_140434c20_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = *(uint128_u *)a3;
    v2 = *(uint128_u *)(a3 + 16);
    v3 = *(uint128_u *)(a3 + 32);
    v4 = *(uint128_u *)((void *)a2 + 256);
    v5 = *(uint128_u *)((void *)a2 + 272);
    v6 = *(uint128_u *)((void *)a2 + 288);
    v7 = *(uint128_u *)(a3 + 48);
    v8 = *(uint128_u *)((void *)a2 + 304);
    *(uint128_u *)((void *)a1 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 4, 4), v4), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v5)), v_fmul32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), v8));
    *(uint128_u *)((void *)a1 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 4, 4), v4), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v5)), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), v8));
    *(uint128_u *)((void *)a1 + 48) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 4, 4), v4), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v5)), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v8));
    *(uint128_u *)((void *)a1 + 64) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 4, 4), v4), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v5)), v_fmul32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7), v8));
    v9 = a2->f0x20_f32;
    v10 = a2->f0x1c_f32;
    v11 = a2->f0x24_f32;
    v12 = v9 * a4->f0x18_f32 + v10 * a4->f0x8_f32 + v11 * a4->f0x28_f32 + a4->f0x38_f32;
    a1->f0x50_64 = ((uint64_t)as_u32(v9 * a4->f0x14_f32 + v10 * a4->f0x4_f32 + v11 * a4->f0x24_f32 + a4->f0x34_f32) << 32) | as_u32(v9 * a4->f0x10_f32 + v10 * a4->f0x0_f32 + v11 * a4->f0x20_f32 + a4->f0x30_f32);
    a1->f0x58_f32 = v12;
    v13 = a2->f0x34_f32;
    v14 = a2->f0x38_f32;
    v15 = a2->f0x3c_f32;
    v16 = v14 * a4->f0x10_f32 + v13 * a4->f0x0_f32 + v15 * a4->f0x20_f32 + a4->f0x30_f32 * 0.0f;
    v17 = v14 * a4->f0x14_f32 + v13 * a4->f0x4_f32 + v15 * a4->f0x24_f32 + a4->f0x34_f32 * 0.0f;
    v18 = v14 * a4->f0x18_f32 + v13 * a4->f0x8_f32 + v15 * a4->f0x28_f32 + a4->f0x38_f32 * 0.0f;
    v19 = v17 * v17 + v16 * v16 + v18 * v18;
    if (!(v19 > 1e-8f)) {
        v20 = 0.0f;
        v21 = 0.0f;
        v22 = 0.0f;
    } else {
        v23 = 1.0f / f32_sqrt(v19);
        v20 = v23 * v16;
        v21 = v23 * v17;
        v22 = v23 * v18;
    }
    a1->f0x5c_f32 = v20;
    a1->f0x60_f32 = v21;
    a1->f0x64_f32 = v22;
    v24 = a2->f0x40_f32;
    v25 = a2->f0x44_f32;
    v26 = a2->f0x48_f32;
    v27 = v25 * a4->f0x10_f32 + v24 * a4->f0x0_f32 + v26 * a4->f0x20_f32 + a4->f0x30_f32 * 0.0f;
    v28 = v25 * a4->f0x14_f32 + v24 * a4->f0x4_f32 + v26 * a4->f0x24_f32 + a4->f0x34_f32 * 0.0f;
    v29 = v25 * a4->f0x18_f32 + v24 * a4->f0x8_f32 + v26 * a4->f0x28_f32 + a4->f0x38_f32 * 0.0f;
    v30 = v28 * v28 + v27 * v27 + v29 * v29;
    if (!(v30 > 1e-8f)) {
        v31 = 0.0f;
        v32 = 0.0f;
        v33 = 0.0f;
    } else {
        v34 = 1.0f / f32_sqrt(v30);
        v31 = v34 * v27;
        v32 = v34 * v28;
        v33 = v34 * v29;
    }
    a1->f0x68_f32 = v31;
    a1->f0x6c_f32 = v32;
    a1->f0x70_f32 = v33;
    v35 = a1->f0x64_f32;
    v36 = a1->f0x60_f32;
    v37 = a1->f0x5c_f32;
    v38 = a1->f0x68_f32;
    if ((a2->f0x1b4_8 & 8) == 0) {
        v39 = 1.0f;
    } else {
        v39 = -1.0f;
    }
    v40 = as_f32((uint32_t)sub_140417690(a4)) * v39;
    a1->f0x74_f32 = v40 * (v36 * v33 - v35 * v32);
    a1->f0x78_f32 = v40 * (v38 * v35 - v37 * v33);
    a1->f0x7c_f32 = v40 * (v37 * v32 - v38 * v36);
    return a1;
}
