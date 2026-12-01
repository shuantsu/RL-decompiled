/* sub_1410f7ed0 @ 0x1410f7ed0
 * 2212 bytes, 8 blocks, 449 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410f7ed0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410f7ed0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f7ed0_1) == 20, "");

struct s_1410f7ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410f7ed0_32 * */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[4];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[64];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64; /* pointer */
    uint64_t f0xa8_64; /* pointer */
    uint64_t f0xb0_64; /* pointer */
    uint64_t f0xb8_64; /* pointer */
    uint64_t f0xc0_64; /* pointer */
    uint64_t f0xc8_64; /* pointer */
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64; /* pointer */
    uint64_t f0xe8_64; /* pointer */
    uint8_t _pad_0xf0[32];
    uint64_t f0x110_64; /* pointer */
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64; /* pointer */
    uint64_t f0x138_64; /* pointer */
    uint64_t f0x140_64; /* pointer */
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint8_t _pad_0x168[200];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f7ed0_0) == 580, "");

struct s_1410f7ed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f7ed0_32) == 28, "");

// 0x1410f7ed0 sub_1410f7ed0 (2212 bytes)
// likely: that there is no result (heuristic)
void sub_1410f7ed0(struct s_1410f7ed0_0 *a1, struct s_1410f7ed0_1 *a2)
{
    struct s_1410f7ed0_32 *v1;
    float v2, v3, v4, v12, v13, v14, v15, v16, v29, v31, v33, v52, v54, v69, v77, v79, v84, v88, v92;
    void *v5, *v20, *v21, *v23, *v25, *v26, *v37, *v39, *v41, *v44, *v45, *v46, *v56, *v58, *v65, *v67,
        *v71, *v73, *v75, *v93;
    uint64_t v6, v7, v8, v9, v10, v11, v17, v18, v19, v22, v27, v28, v30, v32, v43, v47, v55, v57, v61,
        v62, v63, v64, v66, v68, v70, v72, v74, v76, v94, v97, v98;
    uint128_t v24, v34, v35, v36, v38, v40, v42, v48, v49, v51, v60, v78, v80, v81, v82, v83, v85, v86,
        v87, v89, v90, v91, v95, v96;
    uint16_t v50;
    uint32_t v53, v59;
    uint8_t local_1d8[16];

    v1 = (struct s_1410f7ed0_32 *)a1->f0x10_64;
    v2 = a1->f0x238_f32;
    v3 = a1->f0x240_f32;
    v4 = a1->f0x23c_f32;
    v5 = (void *)a1->f0xb8_64;
    v6 = a1->f0x28_64;
    v7 = a1->f0x110_64;
    v8 = a1->f0x118_64;
    v9 = a1->f0x120_64;
    v10 = a1->f0x150_64;
    v11 = a1->f0x158_64;
    v12 = a1->f0x44_f32;
    v13 = a1->f0x48_f32;
    v14 = a1->f0x4c_f32;
    v15 = a1->f0x230_f32;
    v16 = a1->f0x234_f32;
    v17 = a1->f0x160_64;
    v18 = a1->f0x138_64;
    v19 = a1->f0x140_64;
    v20 = (void *)a1->f0x90_64;
    v21 = (void *)a2->f0x0_64;
    v22 = a1->f0x30_64;
    v23 = (void *)a1->f0xc0_64;
    v24 = insert128(0xc0000000, as_u32(-2.0f / (float)(int64_t)(uint64_t)v1->f0x18_32), 0, 32);
    v25 = (void *)a1->f0x38_64;
    v26 = (void *)a1->f0x98_64;
    v27 = a1->f0xa0_64;
    v28 = a1->f0xa8_64;
    v29 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x10_16));
    v30 = a1->f0xb0_64;
    v31 = (v1->f0x10_f32 - v4) * v29;
    v32 = a1->f0x130_64;
    v33 = (v1->f0x14_f32 - v3) * v29;
    v34 = *(uint128_u *)((void *)a1 + 384);
    v35 = *(uint128_u *)((void *)a1 + 368);
    v36 = *(uint128_u *)((void *)a1 + 432);
    v37 = (void *)a1 + 496;
    v38 = *(uint128_u *)v37;
    v39 = (void *)a1 + 512;
    v40 = *(uint128_u *)v39;
    v41 = (void *)a1 + 528;
    v42 = *(uint128_u *)v41;
    v43 = a1->f0xc8_64;
    v44 = (void *)a1->f0xd0_64;
    v45 = (void *)a1->f0xd8_64;
    v46 = (void *)a1->f0xe0_64;
    v47 = a1->f0xe8_64;
    v48 = *(uint128_u *)((void *)a1 + 400);
    v49 = *(uint128_u *)((void *)a1 + 448);
    v50 = a2->f0x12_16;
    v51 = *(uint128_u *)((void *)a1 + 464);
    if (v50 != 0) {
        v52 = v4;
        v53 = v50;
        v54 = v3;
        do {
            v55 = (uint64_t)v20 + 16;
            v56 = (void *)(v55 < v10 ? v55 : v7);
            v57 = (uint64_t)v26 + 16;
            v58 = (void *)(v57 < v10 ? v57 : v7 + 4);
            v59 = *(uint32_u *)v30;
            v60 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v28 << 32) | *(uint32_u *)v27) << 64) | (((uint64_t)*(uint32_u *)v26 << 32) | *(uint32_u *)v20), v35), v_fmul32x4(v36, v38));
            v61 = v27 + 16;
            v27 = v61 < v10 ? v61 : v7 + 8;
            v62 = v28 + 16;
            *(uint128_u *)local_1d8 = v60;
            v28 = v62 < v10 ? v62 : v7 + 12;
            v63 = v30 + 16;
            v30 = v63 < v11 ? v63 : v8;
            v64 = (uint64_t)v5 + 16;
            v65 = (void *)(v64 < v11 ? v64 : v8 + 4);
            v66 = (uint64_t)v23 + 16;
            v67 = (void *)(v66 < v11 ? v66 : v8 + 8);
            v40 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v43 << 32) | *(uint32_u *)v23) << 64) | (((uint64_t)*(uint32_u *)v5 << 32) | v59), v34), v_fmul32x4(v49, v40));
            v68 = v43 + 16;
            v43 = v68 < v11 ? v68 : v8 + 12;
            v69 = v52 + v31;
            v70 = (uint64_t)v44 + 16;
            v71 = (void *)(v70 < v17 ? v70 : v9);
            v72 = (uint64_t)v45 + 16;
            v73 = (void *)(v72 < v17 ? v72 : v9 + 4);
            v74 = (uint64_t)v46 + 16;
            v75 = (void *)(v74 < v17 ? v74 : v9 + 8);
            v42 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v47 << 32) | *(uint32_u *)v46) << 64) | (((uint64_t)*(uint32_u *)v45 << 32) | *(uint32_u *)v44), v48), v_fmul32x4(v51, v42));
            v76 = v47 + 16;
            v47 = v76 < v17 ? v76 : v9 + 12;
            v77 = *(float_u *)v21;
            v78 = v_fadd32x4(v_fmul32x4(v42, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fadd32x4(v_fmul32x4(v60, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fmul32x4(v40, u128(0xbf8000003f800000, 0xbf8000003f800000))));
            v79 = *(float_u *)(v21 + ((uint64_t)a2->f0x10_16 << 2));
            v80 = v_fadd32x4(insert128(v78, (uint64_t)(v78 >> 64), 0, 64), v78);
            v81 = v_fadd32x4(v_fmul32x4(v42, u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fadd32x4(v_fmul32x4(v60, u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v40, u128(0xbf800000bf800000, 0x3f8000003f800000))));
            v82 = v_fadd32x4(insert128(v81, (uint64_t)(v81 >> 64), 0, 64), v81);
            v83 = v_fadd32x4(v42, v_fadd32x4(v40, v60));
            v84 = v54 + v33;
            v85 = v_fadd32x4(insert128(v83, (uint64_t)(v83 >> 64), 0, 64), v83);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), v85);
            v38 = *(uint128_u *)local_1d8;
            v87 = v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 4, 4), v_shuffle32x4(v24, v24, 0, 0, 4, 4));
            v88 = v77 + v79;
            *(float_u *)v21 = v77 * v69 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 1, 1, 5, 5), v80)) * v84;
            v89 = v_fadd32x4(v87, v38);
            v90 = v_fadd32x4(v87, v42);
            v91 = v_fadd32x4(v87, v40);
            *(float_u *)(v21 + ((uint64_t)a2->f0x10_16 << 2)) = v79 * v69 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 1, 1, 5, 5), v82)) * v84;
            v16 = v2 * v16 + v88 - v15;
            if (v6 == 0) {
                v92 = v16;
            } else {
                v92 = *(float_u *)v22;
                v93 = (void *)(v22 + 4);
                *(float_u *)v22 = v16;
                v22 = v93 != v25 ? (uint64_t)v93 : v6;
            }
            v94 = v32 + 16;
            v95 = insert128(((uint128_t)as_u32(v12) << 96) | (((uint128_t)as_u32(v12) << 64) | (((uint64_t)as_u32(v12) << 32) | as_u32(v12))), as_u32(v12 * v92 + v13 * v14), 0, 32);
            v96 = v_shuffle32x4(v95, v95, 0, 0, 4, 4);
            *(uint128_u *)v32 = v_fadd32x4(v96, v_shuffle32x4(v89, v_shuffle32x4(v89, v91, 3, 3, 4, 4), 1, 2, 4, 7));
            v32 = v94 < v10 ? v94 : v7;
            v97 = v18 + 16;
            *(uint128_u *)v18 = v_fadd32x4(v96, v_shuffle32x4(v91, v_shuffle32x4(v91, v90, 3, 3, 4, 4), 1, 2, 4, 7));
            v18 = v97 < v11 ? v97 : v8;
            v98 = v19 + 16;
            *(uint128_u *)v19 = v_fadd32x4(v96, v_shuffle32x4(v90, v_shuffle32x4(v90, v89, 3, 3, 4, 4), 1, 2, 4, 7));
            v19 = v98 < v17 ? v98 : v9;
            v20 = v56;
            v52 = v69;
            v15 = v88;
            v14 = v92;
            v53 = v53 - 1;
            v23 = v67;
            v45 = v73;
            v46 = v75;
            v21 = v21 + 4;
            v26 = v58;
            v5 = v65;
            v44 = v71;
            v54 = v84;
        } while (v53 != 0);
        *(uint64_u *)local_1d8 = v30;
        v14 = v92;
        v15 = v88;
        v30 = *(uint64_u *)local_1d8;
        v20 = v56;
        v23 = v67;
        v45 = v73;
        v46 = v75;
        v26 = v58;
        v5 = v65;
        v44 = v71;
    }
    a1->f0x4c_f32 = v14;
    a1->f0x230_f32 = v15;
    a1->f0x234_f32 = v16;
    a1->f0xb0_64 = v30;
    a1->f0xb8_64 = (uint64_t)v5;
    a1->f0xc0_64 = (uint64_t)v23;
    a1->f0xc8_64 = v43;
    a1->f0xd0_64 = (uint64_t)v44;
    a1->f0x30_64 = v22;
    a1->f0xd8_64 = (uint64_t)v45;
    a1->f0x98_64 = (uint64_t)v26;
    a1->f0xe0_64 = (uint64_t)v46;
    a1->f0xa0_64 = v27;
    *(uint128_u *)v37 = v38;
    *(uint128_u *)v41 = v42;
    a1->f0xe8_64 = v47;
    *(uint128_u *)v39 = v40;
    a1->f0x130_64 = v32;
    a1->f0x138_64 = v18;
    a1->f0x140_64 = v19;
    a1->f0x90_64 = (uint64_t)v20;
    a1->f0xa8_64 = v28;
    return;
}
