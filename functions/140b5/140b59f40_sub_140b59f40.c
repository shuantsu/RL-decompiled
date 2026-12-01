/* sub_140b59f40 @ 0x140b59f40
 * 2232 bytes, 8 blocks, 462 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b59fb9 sub_14047d910
 *   0x140b59fdc sub_140375a70
 *   0x140b5a364 sub_140375a70
 *   0x140b5a4e2 sub_14038bc00
 *   0x140b5a630 fmodf (import)
 *   0x140b5a665 sinf (import)
 *   0x140b5a737 sinf (import)
 *   0x140b5a768 sub_140b45fe0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140b59f40(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d54898; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x290_32, f0x294_32, f0x298_32, f0x29c_32, f0x2a0_32, f0x2a4_32, f0x2b8_32, f0x2c0_64 */

struct s_140b59f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140b59f40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b59f40_32) == 624, "");

struct s_14047d910_0; /* likely: accessed elsewhere (types.h) */

struct s_140b59f40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[492];
    union { uint32_t f0x2f8_32; float f0x2f8_f32; };
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b59f40_33) == 768, "");

struct s_140b59f40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b59f40_34) == 28, "");

// 0x140b59f40 sub_140b59f40 (2232 bytes)
// likely: the result (heuristic)
float sub_140b59f40(struct class_141d54898 *a1, float a2)
{
    struct s_140b59f40_32 *v1, *v56;
    struct s_14047d910_0 *v2;
    struct s_140b59f40_33 *v3, *v57;
    uint128_t v4, v8, v9, v10, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v62,
        v76, v80, v86;
    float v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v58, v59, v60, v63, v65,
        v68, v71, v73, v75, v77, v78, v79, v81, v82, v83, v85, v87, v89;
    uint32_t v39, v64, v66, v69, v70, v72, v74;
    struct s_140b59f40_34 *v61;
    int32_t v67, v88;
    uint64_t v84;
    uint32_t local_1f8;
    uint32_t local_1e8;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1b8;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint8_t local_198[16];
    uint8_t local_188[8];
    uint8_t local_180[4];
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint64_t local_138;
    uint32_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[32];

    v1 = (struct s_140b59f40_32 *)a1->f0x2c0_64;
    v2 = (struct s_14047d910_0 *)a1->f0x90_64;
    local_1a0 = as_u32(a2);
    v3 = (struct s_140b59f40_33 *)v1->f0x268_64;
    sub_14047d910(v2, &local_178);
    v4 = sub_140375a70(0, *(uint128_u *)&v3->f0xe0_32, *(uint128_u *)&v3->f0xf0_32, *(uint128_u *)&v3->f0x100_32);
    v5 = as_f32(local_174);
    v6 = as_f32(local_170);
    v7 = as_f32(local_178);
    v8 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
    v9 = v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5);
    v10 = v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5);
    v11 = v5 * as_f32((uint32_t)__clobbered_xmm1) + v7 * as_f32((uint32_t)v4) + v6 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
    v12 = v5 * as_f32((uint32_t)v8) + v7 * as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 5, 5)) + v6 * as_f32((uint32_t)v9) + as_f32((uint32_t)v10) * 0.0f;
    v13 = v12 * v12 + v11 * v11 + 0.0f;
    if (!(v13 > 1e-8f)) {
        v14 = 0.0f;
    } else {
        v15 = 1.0f / f32_sqrt(v13);
        v11 = v11 * v15;
        v12 = v12 * v15;
        v14 = v15 * 0.0f;
    }
    v16 = v3->f0xe0_f32;
    v17 = v3->f0xd0_f32;
    v18 = v3->f0xf0_f32;
    v19 = v3->f0xe4_f32;
    v20 = v3->f0xd4_f32;
    v21 = v14 * 0.0f;
    v22 = v11 - v21;
    local_1d8 = as_u32(v18);
    v23 = v12 * 0.0f - v11 * 0.0f;
    local_1f8 = as_u32(v21 - v12);
    v24 = v3->f0x100_f32;
    local_1c8 = as_u32(v24);
    v25 = v3->f0xf4_f32;
    v26 = v24 * 0.0f;
    local_1d4 = as_u32(v25);
    v27 = v3->f0x104_f32;
    local_1a8 = as_u32(v27);
    v28 = v27 * 0.0f;
    v29 = v3->f0xd8_f32;
    local_1cc = as_u32(v16 * v12 + v17 * v11 + v14 * v18 + v26);
    v30 = v3->f0x108_f32;
    local_1a4 = as_u32(v30);
    v31 = v30 * 0.0f;
    v32 = v3->f0xf8_f32;
    local_1d0 = as_u32(v32);
    local_1b8 = as_u32(v19 * v12 + v20 * v11 + v14 * v25 + v28);
    v33 = v3->f0xe8_f32;
    local_1e8 = as_u32(v33 * v12);
    v34 = as_f32(local_1f8);
    v35 = as_f32(local_1f8) * v17 + v22 * v16;
    local_1e8 = as_u32(as_f32(local_1e8) + v29 * v11 + v14 * v32 + v31);
    v36 = as_f32(local_1d8);
    local_1d8 = as_u32(v35 + v23 * v36 + v26);
    v37 = as_f32(local_1d4);
    v38 = as_f32(local_1d0);
    local_16c = 0;
    *(uint32_u *)&local_168[12] = 0;
    v39 = local_1d8;
    *(uint32_u *)&local_158[12] = 0;
    *(uint32_u *)&local_148[12] = 0x3f800000;
    v40 = v34 * v29 + v22 * v33 + v23 * v38 + v31;
    v41 = v34 * v20 + v22 * v19 + v23 * v37 + v28;
    v42 = insert128(*(uint128_u *)local_148, local_1c8, 0, 32);
    v43 = insert128(*(uint128_u *)local_168, v39, 0, 32);
    v44 = insert128(v_shuffle32x4(v42, v42, 1, 0, 6, 7), local_1a8, 0, 32);
    v45 = insert128(*(uint128_u *)local_158, as_u32(v36), 0, 32);
    v46 = insert128(v_shuffle32x4(v45, v45, 1, 0, 6, 7), as_u32(v37), 0, 32);
    v47 = insert128(v_shuffle32x4(v43, v43, 1, 0, 6, 7), as_u32(v41), 0, 32);
    v48 = insert128(v_shuffle32x4(v46, v46, 2, 1, 4, 7), as_u32(v38), 0, 32);
    v49 = insert128(v_shuffle32x4(v47, v47, 2, 1, 4, 7), as_u32(v40), 0, 32);
    v50 = insert128(v_shuffle32x4(v44, v44, 2, 1, 4, 7), local_1a4, 0, 32);
    local_1d4 = as_u32(v41);
    local_1f8 = as_u32(v40);
    v51 = sub_140375a70(0, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_shuffle32x4(v50, v50, 1, 2, 4, 7));
    v52 = *(uint128_u *)&v3->f0xe0_32;
    v53 = *(uint128_u *)&v3->f0xd0_32;
    v54 = *(uint128_u *)&v3->f0xf0_32;
    v55 = *(uint128_u *)&v3->f0x100_32;
    local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v52), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 4, 4), v53)), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), v54)), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), v55));
    v56 = (struct s_140b59f40_32 *)a1->f0x2c0_64;
    local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v8, v52), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 0, 0, 4, 4), v53)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6), v54)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 3, 3, 7, 7), v55));
    local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v9, v52), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 0, 0, 4, 4), v53)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6), v54)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 3, 3, 7, 7), v55));
    local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v10, v52), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 0, 0, 4, 4), v53)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6), v54)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 3, 3, 7, 7), v55));
    v57 = (struct s_140b59f40_33 *)v56->f0x268_64;
    v58 = v57->f0x2fc_f32;
    v59 = v57->f0x2f8_f32 * 0.5f;
    *(uint32_u *)&local_198[8] = 0;
    v60 = v58 * 0.5f;
    *(uint32_u *)&local_188[4] = 0;
    *(float_u *)&local_198[12] = v59;
    *(uint32_u *)local_198 = as_u32(v59) ^ 0x80000000;
    *(uint32_u *)&local_198[4] = as_u32(v60) ^ 0x80000000;
    *(float_u *)local_188 = v60;
    *(uint8_t *)local_180 = 1;
    v61 = (struct s_140b59f40_34 *)sub_14038bc00(local_198, local_e8, &local_128);
    v62 = *(uint128_u *)v61;
    *(uint128_u *)local_198 = v62;
    *(uint64_u *)local_188 = v61->f0x10_64;
    v63 = *(float_u *)local_188;
    v64 = v61->f0x18_32;
    local_1d0 = a1->f0x2a4_32;
    v65 = v63 - as_f32((uint32_t)v_shuffle32x4(v62, v62, 1, 1, 5, 5));
    *(uint32_u *)local_180 = v64;
    if ((int32_t)a1->f0x294_32 >= 1) {
        v66 = 0x1ee7c0de;
        v67 = 0;
        do {
            v68 = a1->f0x2b8_f32;
            v69 = v66 * 0xbb38435 + 0x3619636b;
            v70 = v69 * 0xbb38435 + 0x3619636b;
            v71 = as_f32((v70 & 0x7fffff) | 0x3f800000);
            v72 = v70 * 0xbb38435 + 0x3619636b;
            v73 = as_f32((v72 & 0x7fffff) | 0x3f800000);
            v74 = v72 * 0xbb38435 + 0x3619636b;
            v75 = as_f32((v74 & 0x7fffff) | 0x3f800000);
            v76 = fmodf((v69 & 0x7fffff) | 0x3f800000, v65) /* likely */;
            v77 = v68 * as_f32(local_1d0);
            v78 = as_f32((uint32_t)v76) - (as_f32((uint32_t)v_shuffle32x4(v62, v62, 3, 3, 7, 7)) - as_f32((uint32_t)v62)) * 0.5f;
            v79 = (float)(int32_t)f32_to_i32_trunc(v73);
            v80 = sinf((v73 - v79 + v77) * 6.2831855f, v79, v77) /* likely */;
            v81 = as_f32((uint32_t)v80) * a1->f0x298_f32 + (v71 - (float)(int32_t)f32_to_i32_trunc(v71)) * v65 - v65 * 0.5f;
            v82 = as_f32(local_1d4) * v81 + as_f32(local_1b8) * v78 + v37 * 0.0f + as_f32(local_1a8);
            v83 = as_f32(local_1f8) * v81 + as_f32(local_1e8) * v78 + v38 * 0.0f + as_f32(local_1a4);
            v84 = ((uint64_t)as_u32(v82) << 32) | as_u32(as_f32(local_1d8) * v81 + as_f32(local_1cc) * v78 + v36 * 0.0f + as_f32(local_1c8));
            local_138 = v84;
            local_130 = as_u32(v83);
            v85 = (float)(int32_t)f32_to_i32_trunc(v75);
            v86 = sinf((v75 - v85 + v68 * a1->f0x2a4_f32) * 6.2831855f, v85, v82, v84) /* likely */;
            v87 = as_f32((uint32_t)v86) * a1->f0x2a0_f32;
            sub_140b45fe0(*(uint64_u *)(a1->f0x2c0_64 + 616), &local_138, v87, a1->f0x29c_32, 0);
            v88 = v67 + 1;
            v66 = v74;
            v67 = v88;
        } while (v67 < (int32_t)a1->f0x294_32);
    }
    v89 = as_f32(local_1a0) + a1->f0x2b8_f32;
    a1->f0x2b8_f32 = v89;
    return v89;
}
