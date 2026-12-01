/* sub_14048b420 @ 0x14048b420
 * 1511 bytes, 6 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048b461 sub_14094ce20
 *   0x14048b81b sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: f32@xmm0 sub_14048b420(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140466ad0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14048b420_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14048b420_32 * */
            uint8_t _pad_0x8[28];
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint8_t _pad_0x30[32];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[8];
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            union { uint32_t f0x64_32; float f0x64_f32; };
            uint8_t _pad_0x68[312];
            union { uint32_t f0x1a0_32; float f0x1a0_f32; };
            union { uint32_t f0x1a4_32; float f0x1a4_f32; };
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            union { uint32_t f0x1b4_32; float f0x1b4_f32; };
            union { uint32_t f0x1b8_32; float f0x1b8_f32; };
            union { uint32_t f0x1bc_32; float f0x1bc_f32; };
            union { uint32_t f0x1c0_32; float f0x1c0_f32; };
            union { uint32_t f0x1c4_32; float f0x1c4_f32; };
            union { uint32_t f0x1c8_32; float f0x1c8_f32; };
            union { uint32_t f0x1cc_32; float f0x1cc_f32; };
            uint8_t _pad_0x1d0[624];
            union { uint32_t f0x440_32; float f0x440_f32; };
            union { uint32_t f0x444_32; float f0x444_f32; };
            union { uint32_t f0x448_32; float f0x448_f32; };
            union { uint32_t f0x44c_32; float f0x44c_f32; };
            union { uint32_t f0x450_32; float f0x450_f32; };
            union { uint32_t f0x454_32; float f0x454_f32; };
            union { uint32_t f0x458_32; float f0x458_f32; };
            union { uint32_t f0x45c_32; float f0x45c_f32; };
            union { uint32_t f0x460_32; float f0x460_f32; };
            union { uint32_t f0x464_32; float f0x464_f32; };
            union { uint32_t f0x468_32; float f0x468_f32; };
            union { uint32_t f0x46c_32; float f0x46c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
            uint8_t _pad1_0x2c[48];
            uint64_t f0x5c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048b420_0) == 1136, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_14048b420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[212];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048b420_32) == 216, "");

// 0x14048b420 sub_14048b420 (1511 bytes)
// likely: the result (heuristic)
float sub_14048b420(struct s_14048b420_0 *a1, uint128_t a2, float a3)
{
    float v1, v2, v5, v42, v43, v44, v45, v46, v49, v51, v52, v54, v55, v57, v58, v59, v60, v61, v62,
        v63, v64, v65;
    uint128_t v3, v4, v6, v7, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v47, v53, v56;
    void *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25;
    double v48;
    uint32_t v50;

    v1 = a3 + a1->f0x50_f32;
    v2 = as_f32((uint32_t)a2) / f32_max_x86(1e-5f, v1 - as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)));
    if (0.0f > v2) {
        v3 = 0;
    } else {
        v3 = insert128(a2, as_u32(f32_min_x86(v2, 1.0f)), 0, 32);
    }
    v4 = v_shuffle32x4(v3, v3, 0, 0, 4, 4);
    v5 = 1.0f - as_f32((uint32_t)v3);
    v6 = insert128(0x3f800000, as_u32(v5), 0, 32);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 4, 4);
    v8 = (void *)a1 + 128;
    *(uint128_u *)v8 = v_fmul32x4(v7, *(uint128_u *)v8);
    v9 = (void *)a1 + 144;
    *(uint128_u *)v9 = v_fmul32x4(*(uint128_u *)v9, v7);
    v10 = (void *)a1 + 160;
    *(uint128_u *)v10 = v_fmul32x4(*(uint128_u *)v10, v7);
    v11 = (void *)a1 + 176;
    *(uint128_u *)v11 = v_fmul32x4(v7, *(uint128_u *)v11);
    v12 = (void *)a1 + 192;
    *(uint128_u *)v12 = v_fmul32x4(v7, *(uint128_u *)v12);
    v13 = (void *)a1 + 208;
    *(uint128_u *)v13 = v_fmul32x4(v7, *(uint128_u *)v13);
    v14 = (void *)a1 + 224;
    *(uint128_u *)v14 = v_fmul32x4(*(uint128_u *)v14, v7);
    v15 = (void *)a1 + 240;
    *(uint128_u *)v15 = v_fmul32x4(*(uint128_u *)v15, v7);
    v16 = (void *)a1 + 256;
    *(uint128_u *)v16 = v_fmul32x4(*(uint128_u *)v16, v7);
    v17 = (void *)a1 + 272;
    *(uint128_u *)v17 = v_fmul32x4(v7, *(uint128_u *)v17);
    v18 = (void *)a1 + 288;
    *(uint128_u *)v18 = v_fmul32x4(v7, *(uint128_u *)v18);
    v19 = (void *)a1 + 304;
    *(uint128_u *)v19 = v_fmul32x4(v7, *(uint128_u *)v19);
    v20 = (void *)a1 + 320;
    *(uint128_u *)v20 = v_fmul32x4(*(uint128_u *)v20, v7);
    v21 = (void *)a1 + 336;
    *(uint128_u *)v21 = v_fmul32x4(*(uint128_u *)v21, v7);
    v22 = (void *)a1 + 352;
    *(uint128_u *)v22 = v_fmul32x4(*(uint128_u *)v22, v7);
    v23 = (void *)a1 + 368;
    *(uint128_u *)v23 = v_fmul32x4(v7, *(uint128_u *)v23);
    v24 = (void *)a1 + 384;
    *(uint128_u *)v24 = v_fmul32x4(v7, *(uint128_u *)v24);
    v25 = (void *)a1 + 400;
    *(uint128_u *)v25 = v_fmul32x4(v7, *(uint128_u *)v25);
    v26 = *(uint128_u *)((void *)a1 + 848);
    v27 = *(uint128_u *)((void *)a1 + 864);
    v28 = *(uint128_u *)((void *)a1 + 880);
    v29 = *(uint128_u *)((void *)a1 + 896);
    v30 = *(uint128_u *)((void *)a1 + 912);
    v31 = *(uint128_u *)((void *)a1 + 928);
    v32 = v_fmul32x4(*(uint128_u *)((void *)a1 + 816), v4);
    v33 = v_fmul32x4(*(uint128_u *)((void *)a1 + 832), v4);
    *(uint128_u *)v8 = v_fadd32x4(v_fmul32x4(v4, *(uint128_u *)((void *)a1 + 800)), *(uint128_u *)v8);
    *(uint128_u *)v9 = v_fadd32x4(v32, *(uint128_u *)v9);
    *(uint128_u *)v10 = v_fadd32x4(v33, *(uint128_u *)v10);
    *(uint128_u *)v11 = v_fadd32x4(v_fmul32x4(v26, v4), *(uint128_u *)v11);
    *(uint128_u *)v12 = v_fadd32x4(v_fmul32x4(v27, v4), *(uint128_u *)v12);
    *(uint128_u *)v13 = v_fadd32x4(*(uint128_u *)v13, v_fmul32x4(v28, v4));
    *(uint128_u *)v14 = v_fadd32x4(*(uint128_u *)v14, v_fmul32x4(v29, v4));
    *(uint128_u *)v15 = v_fadd32x4(*(uint128_u *)v15, v_fmul32x4(v30, v4));
    *(uint128_u *)v16 = v_fadd32x4(*(uint128_u *)v16, v_fmul32x4(v31, v4));
    v34 = v_fmul32x4(*(uint128_u *)((void *)a1 + 960), v4);
    v35 = v_fmul32x4(*(uint128_u *)((void *)a1 + 1008), v4);
    v36 = v_fmul32x4(*(uint128_u *)((void *)a1 + 1024), v4);
    v37 = v_fmul32x4(*(uint128_u *)((void *)a1 + 976), v4);
    v38 = v_fmul32x4(*(uint128_u *)((void *)a1 + 992), v4);
    v39 = v_fmul32x4(*(uint128_u *)((void *)a1 + 1040), v4);
    v40 = v_fmul32x4(*(uint128_u *)((void *)a1 + 1056), v4);
    v41 = v_fmul32x4(*(uint128_u *)((void *)a1 + 1072), v4);
    *(uint128_u *)v17 = v_fadd32x4(v_fmul32x4(v4, *(uint128_u *)((void *)a1 + 944)), *(uint128_u *)v17);
    *(uint128_u *)v18 = v_fadd32x4(v34, *(uint128_u *)v18);
    *(uint128_u *)v19 = v_fadd32x4(v37, *(uint128_u *)v19);
    *(uint128_u *)v20 = v_fadd32x4(v38, *(uint128_u *)v20);
    *(uint128_u *)v21 = v_fadd32x4(*(uint128_u *)v21, v35);
    *(uint128_u *)v22 = v_fadd32x4(*(uint128_u *)v22, v36);
    *(uint128_u *)v23 = v_fadd32x4(v39, *(uint128_u *)v23);
    *(uint128_u *)v24 = v_fadd32x4(v40, *(uint128_u *)v24);
    *(uint128_u *)v25 = v_fadd32x4(v41, *(uint128_u *)v25);
    a1->f0x1ac_f32 = as_f32((uint32_t)v3) * a1->f0x44c_f32 + v5 * a1->f0x1ac_f32;
    v42 = a1->f0x5c_f32 - a1->f0x24_f32;
    v43 = a1->f0x60_f32 - a1->f0x28_f32;
    v44 = a1->f0x64_f32 - a1->f0x2c_f32;
    v45 = v44 * v44;
    v46 = v42 * v42 + v43 * v43 + v45;
    v47 = v_fconvert32to64x2((uint64_t)as_u32(v46));
    if (0.0 > as_f64((uint64_t)v47)) {
        v48 = as_f64((uint64_t)sqrt(v47, v45, v46) /* likely */);
    } else {
        v48 = as_f64((uint64_t)v_fsqrt64x2(v47));
    }
    v49 = (float)v48 * *(float_u *)(a1->f0x0_64 + 212);
    v50 = a1->f0x2c_32;
    a1->f0x5c_64 = a1->f0x24_64;
    a1->f0x64_32 = v50;
    v51 = f32_min_x86(v49, 1.0f);
    v52 = 1.0f - v51;
    v53 = insert128(0x3f800000, as_u32(v52), 0, 32);
    v54 = v52 * a1->f0x1a4_f32;
    v55 = v52 * a1->f0x1a0_f32;
    a1->f0x1a8_f32 = v52 * a1->f0x1a8_f32;
    a1->f0x1a4_f32 = v54;
    a1->f0x1a0_f32 = v55;
    v56 = v_shuffle32x4(v53, v53, 0, 0, 4, 4);
    *(uint128_u *)&a1->f0x1b0_32 = v_fmul32x4(v56, *(uint128_u *)&a1->f0x1b0_32);
    *(uint128_u *)&a1->f0x1c0_32 = v_fmul32x4(v56, *(uint128_u *)&a1->f0x1c0_32);
    v57 = v51 * a1->f0x448_f32 + a1->f0x1a8_f32;
    v58 = v51 * a1->f0x444_f32 + a1->f0x1a4_f32;
    a1->f0x1a0_f32 = v51 * a1->f0x440_f32 + v55;
    a1->f0x1a8_f32 = v57;
    a1->f0x1a4_f32 = v58;
    v59 = v51 * a1->f0x454_f32;
    v60 = v51 * a1->f0x458_f32;
    v61 = v51 * a1->f0x45c_f32;
    a1->f0x1b0_f32 = v51 * a1->f0x450_f32 + a1->f0x1b0_f32;
    a1->f0x1b4_f32 = v59 + a1->f0x1b4_f32;
    a1->f0x1b8_f32 = v60 + a1->f0x1b8_f32;
    a1->f0x1bc_f32 = v61 + a1->f0x1bc_f32;
    v62 = v51 * a1->f0x464_f32;
    v63 = v51 * a1->f0x468_f32;
    v64 = v51 * a1->f0x46c_f32;
    a1->f0x1c0_f32 = v51 * a1->f0x460_f32 + a1->f0x1c0_f32;
    v65 = v62 + a1->f0x1c4_f32;
    a1->f0x1c4_f32 = v65;
    a1->f0x1c8_f32 = v63 + a1->f0x1c8_f32;
    a1->f0x1cc_f32 = v64 + a1->f0x1cc_f32;
    return v65;
}
