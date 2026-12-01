/* sub_1410ef100 @ 0x1410ef100
 * 2906 bytes, 9 blocks, 574 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 16 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410ef100(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ef100_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ef100_1) == 20, "");

struct s_1410ef100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410ef100_32 * */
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
_Static_assert(sizeof(struct s_1410ef100_0) == 580, "");

struct s_1410ef100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ef100_32) == 28, "");

// 0x1410ef100 sub_1410ef100 (2906 bytes)
// likely: that there is no result (heuristic)
void sub_1410ef100(struct s_1410ef100_0 *a1, struct s_1410ef100_1 *a2)
{
    struct s_1410ef100_32 *v1;
    float v2, v3, v4, v5, v15, v16, v24, v27, v28, v30, v32, v53, v54, v78, v79, v80, v81, v82, v83, v86,
        v93, v104, v107;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v21, v23, v25, v29, v44, v55, v57, v59, v60, v62,
        v64, v66, v68, v70, v72, v74, v76, v77, v109, v112, v113;
    void *v17, *v18, *v20, *v22, *v26, *v31, *v33, *v35, *v38, *v40, *v42, *v46, *v49, *v50, *v56, *v58,
        *v63, *v65, *v67, *v69, *v71, *v73, *v75, *v108;
    uint128_t v19, v34, v36, v37, v39, v41, v43, v45, v47, v51, v61, v84, v85, v87, v88, v89, v90, v91,
        v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v105, v106, v110, v111;
    uint16_t v48;
    uint32_t v52;

    v1 = (struct s_1410ef100_32 *)a1->f0x10_64;
    v2 = a1->f0x23c_f32;
    v3 = a1->f0x44_f32;
    v4 = a1->f0x240_f32;
    v5 = a1->f0x230_f32;
    v6 = a1->f0x28_64;
    v7 = a1->f0x110_64;
    v8 = a1->f0x118_64;
    v9 = a1->f0x120_64;
    v10 = a1->f0x150_64;
    v11 = a1->f0x158_64;
    v12 = a1->f0x130_64;
    v13 = a1->f0x138_64;
    v14 = a1->f0x140_64;
    v15 = a1->f0x48_f32;
    v16 = a1->f0x238_f32;
    v17 = (void *)a2->f0x0_64;
    v18 = (void *)a1->f0xb0_64;
    v19 = insert128(0xc0000000, as_u32(-2.0f / (float)(int64_t)(uint64_t)v1->f0x18_32), 0, 32);
    v20 = (void *)a1->f0x38_64;
    v21 = a1->f0x160_64;
    v22 = (void *)a1->f0x98_64;
    v23 = a1->f0xa0_64;
    v24 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x10_16));
    v25 = a1->f0xa8_64;
    v26 = (void *)a1->f0xb8_64;
    v27 = a1->f0x234_f32;
    v28 = (v1->f0x10_f32 - v2) * v24;
    v29 = a1->f0x30_64;
    v30 = a1->f0x4c_f32;
    v31 = (void *)a1->f0x90_64;
    v32 = (v1->f0x14_f32 - v4) * v24;
    v33 = (void *)a1->f0xd8_64;
    v34 = *(uint128_u *)((void *)a1 + 384);
    v35 = (void *)a1->f0xc0_64;
    v36 = *(uint128_u *)((void *)a1 + 368);
    v37 = *(uint128_u *)((void *)a1 + 432);
    v38 = (void *)a1 + 496;
    v39 = *(uint128_u *)v38;
    v40 = (void *)a1 + 512;
    v41 = *(uint128_u *)v40;
    v42 = (void *)a1->f0xe0_64;
    v43 = *(uint128_u *)((void *)a1 + 400);
    v44 = a1->f0xe8_64;
    v45 = *(uint128_u *)((void *)a1 + 448);
    v46 = (void *)a1->f0xc8_64;
    v47 = *(uint128_u *)((void *)a1 + 464);
    v48 = a2->f0x12_16;
    v49 = (void *)a1->f0xd0_64;
    v50 = (void *)a1 + 528;
    v51 = *(uint128_u *)v50;
    if (v48 != 0) {
        v52 = v48;
        v53 = v2;
        v54 = v4;
        do {
            v55 = (uint64_t)v31 + 16;
            v56 = (void *)(v55 < v10 ? v55 : v7);
            v57 = (uint64_t)v22 + 16;
            v58 = (void *)(v57 < v10 ? v57 : v7 + 4);
            v39 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v25 << 32) | *(uint32_u *)v23) << 64) | (((uint64_t)*(uint32_u *)v22 << 32) | *(uint32_u *)v31), v36), v_fmul32x4(v37, v39));
            v59 = v23 + 16;
            v23 = v59 < v10 ? v59 : v7 + 8;
            v60 = v25 + 16;
            v25 = v60 < v10 ? v60 : v7 + 12;
            v61 = v_fmul32x4(v39, u128(0xbf800000bf800000, 0x3f8000003f800000));
            v62 = (uint64_t)v18 + 16;
            v63 = (void *)(v62 < v11 ? v62 : v8);
            v64 = (uint64_t)v26 + 16;
            v65 = (void *)(v64 < v11 ? v64 : v8 + 4);
            v66 = (uint64_t)v35 + 16;
            v67 = (void *)(v66 < v11 ? v66 : v8 + 8);
            v68 = (uint64_t)v46 + 16;
            v69 = (void *)(v68 < v11 ? v68 : v8 + 12);
            v41 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v46 << 32) | *(uint32_u *)v35) << 64) | (((uint64_t)*(uint32_u *)v26 << 32) | *(uint32_u *)v18), v34), v_fmul32x4(v45, v41));
            v70 = (uint64_t)v49 + 16;
            v71 = (void *)(v70 < v21 ? v70 : v9);
            v72 = (uint64_t)v33 + 16;
            v73 = (void *)(v72 < v21 ? v72 : v9 + 4);
            v74 = (uint64_t)v42 + 16;
            v75 = (void *)(v74 < v21 ? v74 : v9 + 8);
            v51 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v44 << 32) | *(uint32_u *)v42) << 64) | (((uint64_t)*(uint32_u *)v33 << 32) | *(uint32_u *)v49), v43), v_fmul32x4(v47, v51));
            v76 = v44 + 16;
            v44 = v76 < v21 ? v76 : v9 + 12;
            v77 = a2->f0x10_16;
            v78 = *(float_u *)v17;
            v79 = *(float_u *)(v17 + (v77 << 2));
            v80 = *(float_u *)(v17 + (v77 << 3));
            v81 = *(float_u *)(v17 + v77 * 20);
            v82 = *(float_u *)(v17 + v77 * 12);
            v83 = *(float_u *)(v17 + (v77 << 4));
            v84 = v_fmul32x4(v51, u128(0xbf800000bf800000, 0x3f8000003f800000));
            v85 = v_fadd32x4(v_fmul32x4(v51, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fadd32x4(v_fmul32x4(v39, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fmul32x4(v41, u128(0xbf8000003f800000, 0xbf8000003f800000))));
            v86 = v53 + v28;
            v87 = v_fadd32x4(insert128(v85, (uint64_t)(v85 >> 64), 0, 64), v85);
            v88 = v_fadd32x4(v84, v_fadd32x4(v_fmul32x4(v41, u128(0x3f8000003f800000, 0xbf800000bf800000)), v61));
            v89 = v_fadd32x4(v84, v_fadd32x4(v_fmul32x4(v41, u128(0xbf800000bf800000, 0x3f8000003f800000)), v61));
            v90 = v_fadd32x4(insert128(v88, (uint64_t)(v88 >> 64), 0, 64), v88);
            v91 = v_fadd32x4(insert128(v89, (uint64_t)(v89 >> 64), 0, 64), v89);
            v92 = v_fadd32x4(v_fmul32x4(v51, u128(0xbf8000003f800000, 0x3f800000bf800000)), v_fadd32x4(v_fmul32x4(v39, u128(0xbf8000003f800000, 0x3f800000bf800000)), v_fmul32x4(v41, u128(0xbf8000003f800000, 0x3f800000bf800000))));
            v93 = v54 + v32;
            v94 = v_fadd32x4(insert128(v92, (uint64_t)(v92 >> 64), 0, 64), v92);
            v95 = v_fadd32x4(v_fmul32x4(v51, u128(0x3f8000003f800000, 0xbf800000bf800000)), v_fadd32x4(v_fmul32x4(v39, u128(0x3f800000bf800000, 0xbf800000bf800000)), v_fmul32x4(v41, u128(0x3f800000bf800000, 0x3f8000003f800000))));
            v96 = v_fadd32x4(insert128(v95, (uint64_t)(v95 >> 64), 0, 64), v95);
            v97 = v_fadd32x4(v_fmul32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v51), v_fadd32x4(v_fmul32x4(v39, u128(0xbf800000bf800000, 0xbf8000003f800000)), v_fmul32x4(u128(0xbf8000003f800000, 0x3f8000003f800000), v41)));
            v98 = v_fadd32x4(insert128(v97, (uint64_t)(v97 >> 64), 0, 64), v97);
            v99 = v_fadd32x4(v51, v_fadd32x4(v41, v39));
            v100 = v_fadd32x4(insert128(v99, (uint64_t)(v99 >> 64), 0, 64), v99);
            v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 1, 1, 5, 5), v100);
            *(float_u *)v17 = v78 * v86 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v87, v87, 1, 1, 5, 5), v87)) * v93;
            *(float_u *)(v17 + ((uint64_t)a2->f0x10_16 << 2)) = v79 * v86 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v91)) * v93;
            *(float_u *)(v17 + ((uint64_t)a2->f0x10_16 << 3)) = v80 * v86 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 1, 1, 5, 5), v94)) * v93;
            v102 = v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 4, 4), v_shuffle32x4(v19, v19, 0, 0, 4, 4));
            v103 = v_fadd32x4(v102, v39);
            v104 = v80 + v81 + v83 + (v78 + v79 + v82);
            *(float_u *)(v17 + (uint64_t)a2->f0x10_16 * 20) = v81 * v86 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v90, v90, 1, 1, 5, 5), v90)) * v93;
            *(float_u *)(v17 + (uint64_t)a2->f0x10_16 * 12) = v82 * v86 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 1, 1, 5, 5), v96)) * v93;
            v105 = v_fadd32x4(v102, v51);
            v106 = v_fadd32x4(v102, v41);
            *(float_u *)(v17 + ((uint64_t)a2->f0x10_16 << 4)) = v83 * v86 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 1, 1, 5, 5), v98)) * v93;
            v27 = v16 * v27 + v104 - v5;
            if (v6 == 0) {
                v107 = v27;
            } else {
                v107 = *(float_u *)v29;
                v108 = (void *)(v29 + 4);
                *(float_u *)v29 = v27;
                v29 = v108 != v20 ? (uint64_t)v108 : v6;
            }
            v109 = v12 + 16;
            v110 = insert128(((uint128_t)as_u32(v3) << 96) | (((uint128_t)as_u32(v3) << 64) | (((uint64_t)as_u32(v3) << 32) | as_u32(v3))), as_u32(v3 * v107 + v15 * v30), 0, 32);
            v111 = v_shuffle32x4(v110, v110, 0, 0, 4, 4);
            *(uint128_u *)v12 = v_fadd32x4(v111, v_shuffle32x4(v103, v_shuffle32x4(v103, v106, 3, 3, 4, 4), 1, 2, 4, 7));
            v12 = v109 < v10 ? v109 : v7;
            v112 = v13 + 16;
            *(uint128_u *)v13 = v_fadd32x4(v111, v_shuffle32x4(v106, v_shuffle32x4(v106, v105, 3, 3, 4, 4), 1, 2, 4, 7));
            v13 = v112 < v11 ? v112 : v8;
            v113 = v14 + 16;
            *(uint128_u *)v14 = v_fadd32x4(v111, v_shuffle32x4(v105, v_shuffle32x4(v105, v103, 3, 3, 4, 4), 1, 2, 4, 7));
            v14 = v113 < v21 ? v113 : v9;
            v31 = v56;
            v18 = v63;
            v52 = v52 - 1;
            v35 = v67;
            v46 = v69;
            v42 = v75;
            v33 = v73;
            v26 = v65;
            v49 = v71;
            v53 = v86;
            v54 = v93;
            v5 = v104;
            v30 = v107;
            v17 = v17 + 4;
            v22 = v58;
        } while (v52 != 0);
        v30 = v107;
        v5 = v104;
        v31 = v56;
        v49 = v71;
        v18 = v63;
        v35 = v67;
        v46 = v69;
        v42 = v75;
        v33 = v73;
        v26 = v65;
        v22 = v58;
    }
    a1->f0x4c_f32 = v30;
    a1->f0x230_f32 = v5;
    a1->f0x234_f32 = v27;
    a1->f0x90_64 = (uint64_t)v31;
    a1->f0x98_64 = (uint64_t)v22;
    a1->f0xa0_64 = v23;
    a1->f0xd0_64 = (uint64_t)v49;
    a1->f0xa8_64 = v25;
    a1->f0xd8_64 = (uint64_t)v33;
    a1->f0xc0_64 = (uint64_t)v35;
    a1->f0x138_64 = v13;
    a1->f0xe0_64 = (uint64_t)v42;
    *(uint128_u *)v38 = v39;
    *(uint128_u *)v40 = v41;
    a1->f0xc8_64 = (uint64_t)v46;
    a1->f0x30_64 = v29;
    *(uint128_u *)v50 = v51;
    a1->f0x130_64 = v12;
    a1->f0x140_64 = v14;
    a1->f0xb0_64 = (uint64_t)v18;
    a1->f0xb8_64 = (uint64_t)v26;
    a1->f0xe8_64 = v44;
    return;
}
