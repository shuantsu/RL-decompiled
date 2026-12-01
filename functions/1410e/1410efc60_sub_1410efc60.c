/* sub_1410efc60 @ 0x1410efc60
 * 3552 bytes, 9 blocks, 690 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 20 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410efc60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410efc60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410efc60_1) == 20, "");

struct s_1410efc60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410efc60_32 * */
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
    uint64_t f0xf0_64; /* pointer */
    uint64_t f0xf8_64; /* pointer */
    uint64_t f0x100_64; /* pointer */
    uint64_t f0x108_64; /* pointer */
    uint64_t f0x110_64; /* pointer */
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64; /* pointer */
    uint64_t f0x128_64; /* pointer */
    uint64_t f0x130_64; /* pointer */
    uint64_t f0x138_64; /* pointer */
    uint64_t f0x140_64; /* pointer */
    uint64_t f0x148_64; /* pointer */
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[192];
    union { uint32_t f0x230_32; float f0x230_f32; };
    union { uint32_t f0x234_32; float f0x234_f32; };
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410efc60_0) == 580, "");

struct s_1410efc60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410efc60_32) == 28, "");

// 0x1410efc60 sub_1410efc60 (3552 bytes)
// likely: that there is no result (heuristic)
void sub_1410efc60(struct s_1410efc60_0 *a1, struct s_1410efc60_1 *a2)
{
    struct s_1410efc60_32 *v1;
    float v2, v3, v4, v15, v16, v17, v25, v27, v28, v30, v31, v64, v65, v95, v100, v101, v102, v104, v105,
        v113, v119, v123, v126;
    void *v5, *v18, *v20, *v22, *v26, *v34, *v38, *v41, *v42, *v43, *v44, *v45, *v46, *v49, *v51, *v59,
        *v61, *v67, *v69, *v71, *v75, *v77, *v79, *v81, *v83, *v85, *v90, *v92, *v127;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v23, v24, v29, v32, v40, v47, v48, v53, v55,
        v66, v68, v70, v72, v74, v76, v78, v80, v82, v84, v86, v87, v89, v91, v93, v94, v97, v128, v131,
        v132, v133;
    uint128_t v21, v33, v35, v36, v37, v39, v50, v52, v54, v56, v57, v60, v62, v73, v88, v96, v98, v99,
        v103, v106, v107, v108, v109, v110, v111, v112, v114, v115, v116, v117, v118, v120, v121, v122,
        v124, v125, v129, v130;
    uint16_t v58;
    uint32_t v63;

    v1 = (struct s_1410efc60_32 *)a1->f0x10_64;
    v2 = a1->f0x23c_f32;
    v3 = a1->f0x44_f32;
    v4 = a1->f0x240_f32;
    v5 = (void *)a1->f0x98_64;
    v6 = a1->f0x28_64;
    v7 = a1->f0x110_64;
    v8 = a1->f0x118_64;
    v9 = a1->f0x120_64;
    v10 = a1->f0x128_64;
    v11 = a1->f0x130_64;
    v12 = a1->f0x138_64;
    v13 = a1->f0x140_64;
    v14 = a1->f0x148_64;
    v15 = a1->f0x48_f32;
    v16 = a1->f0x230_f32;
    v17 = a1->f0x238_f32;
    v18 = (void *)a2->f0x0_64;
    v19 = a1->f0x160_64;
    v20 = (void *)a1->f0xa0_64;
    v21 = insert128(0xc0000000, as_u32(-2.0f / (float)(int64_t)(uint64_t)v1->f0x18_32), 0, 32);
    v22 = (void *)a1->f0x38_64;
    v23 = a1->f0x150_64;
    v24 = a1->f0x168_64;
    v25 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x10_16));
    v26 = (void *)a1->f0x90_64;
    v27 = a1->f0x234_f32;
    v28 = (v1->f0x10_f32 - v2) * v25;
    v29 = a1->f0x30_64;
    v30 = (v1->f0x14_f32 - v4) * v25;
    v31 = a1->f0x4c_f32;
    v32 = a1->f0x158_64;
    v33 = *(uint128_u *)((void *)a1 + 384);
    v34 = (void *)a1 + 528;
    v35 = *(uint128_u *)v34;
    v36 = *(uint128_u *)((void *)a1 + 368);
    v37 = *(uint128_u *)((void *)a1 + 432);
    v38 = (void *)a1 + 496;
    v39 = *(uint128_u *)v38;
    v40 = a1->f0xa8_64;
    v41 = (void *)a1->f0xb0_64;
    v42 = (void *)a1->f0xb8_64;
    v43 = (void *)a1->f0xc0_64;
    v44 = (void *)a1->f0xc8_64;
    v45 = (void *)a1->f0xd0_64;
    v46 = (void *)a1->f0xd8_64;
    v47 = a1->f0xe0_64;
    v48 = a1->f0xe8_64;
    v49 = (void *)a1->f0xf0_64;
    v50 = *(uint128_u *)((void *)a1 + 400);
    v51 = (void *)a1->f0xf8_64;
    v52 = *(uint128_u *)((void *)a1 + 416);
    v53 = a1->f0x100_64;
    v54 = *(uint128_u *)((void *)a1 + 448);
    v55 = a1->f0x108_64;
    v56 = *(uint128_u *)((void *)a1 + 464);
    v57 = *(uint128_u *)((void *)a1 + 480);
    v58 = a2->f0x12_16;
    v59 = (void *)a1 + 512;
    v60 = *(uint128_u *)v59;
    v61 = (void *)a1 + 544;
    v62 = *(uint128_u *)v61;
    if (v58 != 0) {
        v63 = v58;
        v64 = v4;
        v65 = v2;
        do {
            v66 = (uint64_t)v26 + 16;
            v67 = (void *)(v66 < v23 ? v66 : v7);
            v68 = (uint64_t)v5 + 16;
            v69 = (void *)(v68 < v23 ? v68 : v7 + 4);
            v70 = (uint64_t)v20 + 16;
            v71 = (void *)(v70 < v23 ? v70 : v7 + 8);
            v39 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v40 << 32) | *(uint32_u *)v20) << 64) | (((uint64_t)*(uint32_u *)v5 << 32) | *(uint32_u *)v26), v36), v_fmul32x4(v37, v39));
            v72 = v40 + 16;
            v40 = v72 < v23 ? v72 : v7 + 12;
            v73 = v_fmul32x4(v39, u128(0xbf800000bf800000, 0x3f8000003f800000));
            v74 = (uint64_t)v41 + 16;
            v75 = (void *)(v74 < v32 ? v74 : v8);
            v76 = (uint64_t)v42 + 16;
            v77 = (void *)(v76 < v32 ? v76 : v8 + 4);
            v78 = (uint64_t)v43 + 16;
            v79 = (void *)(v78 < v32 ? v78 : v8 + 8);
            v80 = (uint64_t)v44 + 16;
            v81 = (void *)(v80 < v32 ? v80 : v8 + 12);
            v60 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v44 << 32) | *(uint32_u *)v43) << 64) | (((uint64_t)*(uint32_u *)v42 << 32) | *(uint32_u *)v41), v33), v_fmul32x4(v54, v60));
            v82 = (uint64_t)v45 + 16;
            v83 = (void *)(v82 < v19 ? v82 : v9);
            v84 = (uint64_t)v46 + 16;
            v85 = (void *)(v84 < v19 ? v84 : v9 + 4);
            v86 = v47 + 16;
            v35 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v48 << 32) | *(uint32_u *)v47) << 64) | (((uint64_t)*(uint32_u *)v46 << 32) | *(uint32_u *)v45), v50), v_fmul32x4(v56, v35));
            v47 = v86 < v19 ? v86 : v9 + 8;
            v87 = v48 + 16;
            v48 = v87 < v19 ? v87 : v9 + 12;
            v88 = v_fmul32x4(v35, u128(0xbf800000bf800000, 0x3f8000003f800000));
            v89 = (uint64_t)v49 + 16;
            v90 = (void *)(v89 < v24 ? v89 : v10);
            v91 = (uint64_t)v51 + 16;
            v92 = (void *)(v91 < v24 ? v91 : v10 + 4);
            v93 = v53 + 16;
            v62 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v55 << 32) | *(uint32_u *)v53) << 64) | (((uint64_t)*(uint32_u *)v51 << 32) | *(uint32_u *)v49), v52), v_fmul32x4(v57, v62));
            v53 = v93 < v24 ? v93 : v10 + 8;
            v94 = v55 + 16;
            v55 = v94 < v24 ? v94 : v10 + 12;
            v95 = *(float_u *)v18;
            v96 = v_fmul32x4(v62, u128(0xbf800000bf800000, 0x3f8000003f800000));
            v97 = a2->f0x10_16;
            v98 = v_fadd32x4(v_fmul32x4(v62, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fadd32x4(v_fadd32x4(v_fmul32x4(v39, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fmul32x4(v60, u128(0xbf8000003f800000, 0xbf8000003f800000))), v_fmul32x4(v35, u128(0xbf8000003f800000, 0xbf8000003f800000))));
            v99 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0xbf800000bf800000, 0x3f8000003f800000), v60), v73), v88), v96);
            v100 = *(float_u *)(v18 + (v97 << 2));
            v101 = *(float_u *)(v18 + (v97 << 3));
            v102 = *(float_u *)(v18 + v97 * 20);
            v103 = v_fadd32x4(insert128(v98, (uint64_t)(v98 >> 64), 0, 64), v98);
            v104 = *(float_u *)(v18 + v97 * 12);
            v105 = *(float_u *)(v18 + (v97 << 4));
            v106 = v_fadd32x4(v_fmul32x4(v62, u128(0xbf8000003f800000, 0x3f800000bf800000)), v_fadd32x4(v_fadd32x4(v_fmul32x4(v39, u128(0xbf8000003f800000, 0x3f800000bf800000)), v_fmul32x4(u128(0xbf8000003f800000, 0x3f800000bf800000), v60)), v_fmul32x4(v35, u128(0xbf8000003f800000, 0x3f800000bf800000))));
            v107 = v_fadd32x4(insert128(v99, (uint64_t)(v99 >> 64), 0, 64), v99);
            v108 = v_fadd32x4(insert128(v106, (uint64_t)(v106 >> 64), 0, 64), v106);
            v109 = v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0xbf800000bf800000), v62), v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0xbf800000bf800000), v60), v73), v88));
            v110 = v_fadd32x4(insert128(v109, (uint64_t)(v109 >> 64), 0, 64), v109);
            v111 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v39, v60), v35), v62);
            v112 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v39, u128(0x3f800000bf800000, 0xbf800000bf800000)), v_fmul32x4(u128(0x3f800000bf800000, 0x3f8000003f800000), v60)), v_fmul32x4(u128(0x3f8000003f800000, 0xbf800000bf800000), v35)), v96);
            v113 = v65 + v28;
            v114 = v_fadd32x4(insert128(v112, (uint64_t)(v112 >> 64), 0, 64), v112);
            v115 = v_fadd32x4(v_fmul32x4(u128(0x3f800000bf800000, 0x3f800000bf800000), v62), v_fadd32x4(v_fadd32x4(v_fmul32x4(v39, u128(0xbf800000bf800000, 0xbf8000003f800000)), v_fmul32x4(u128(0xbf8000003f800000, 0x3f8000003f800000), v60)), v_fmul32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v35)));
            v116 = v_fadd32x4(insert128(v115, (uint64_t)(v115 >> 64), 0, 64), v115);
            v117 = v_fadd32x4(insert128(v111, (uint64_t)(v111 >> 64), 0, 64), v111);
            v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 1, 1, 5, 5), v117);
            v119 = v64 + v30;
            *(float_u *)v18 = v95 * v113 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 1, 1, 5, 5), v103)) * v119;
            *(float_u *)(v18 + ((uint64_t)a2->f0x10_16 << 2)) = v100 * v113 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v107, v107, 1, 1, 5, 5), v107)) * v119;
            *(float_u *)(v18 + ((uint64_t)a2->f0x10_16 << 3)) = v101 * v113 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 1, 1, 5, 5), v108)) * v119;
            *(float_u *)(v18 + (uint64_t)a2->f0x10_16 * 20) = v102 * v113 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v110, v110, 1, 1, 5, 5), v110)) * v119;
            *(float_u *)(v18 + (uint64_t)a2->f0x10_16 * 12) = v104 * v113 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v114, v114, 1, 1, 5, 5), v114)) * v119;
            v120 = v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 4, 4), v_shuffle32x4(v21, v21, 0, 0, 4, 4));
            *(float_u *)(v18 + ((uint64_t)a2->f0x10_16 << 4)) = v105 * v113 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 1, 1, 5, 5), v116)) * v119;
            v121 = v_fadd32x4(v35, v120);
            v122 = v_fadd32x4(v120, v39);
            v123 = v101 + v102 + v105 + (v95 + v100 + v104);
            v124 = v_fadd32x4(v120, v62);
            v125 = v_fadd32x4(v60, v120);
            v27 = v17 * v27 + v123 - v16;
            if (v6 == 0) {
                v126 = v27;
            } else {
                v126 = *(float_u *)v29;
                v127 = (void *)(v29 + 4);
                *(float_u *)v29 = v27;
                v29 = v127 != v22 ? (uint64_t)v127 : v6;
            }
            v128 = v11 + 16;
            v129 = insert128(((uint128_t)as_u32(v3) << 96) | (((uint128_t)as_u32(v3) << 64) | (((uint64_t)as_u32(v3) << 32) | as_u32(v3))), as_u32(v3 * v126 + v15 * v31), 0, 32);
            v130 = v_shuffle32x4(v129, v129, 0, 0, 4, 4);
            *(uint128_u *)v11 = v_fadd32x4(v_shuffle32x4(v122, v_shuffle32x4(v122, v125, 3, 3, 4, 4), 1, 2, 4, 7), v130);
            v11 = v128 < v23 ? v128 : v7;
            v131 = v12 + 16;
            *(uint128_u *)v12 = v_fadd32x4(v_shuffle32x4(v125, v_shuffle32x4(v125, v121, 3, 3, 4, 4), 1, 2, 4, 7), v130);
            v12 = v131 < v32 ? v131 : v8;
            v132 = v13 + 16;
            *(uint128_u *)v13 = v_fadd32x4(v_shuffle32x4(v121, v_shuffle32x4(v121, v124, 3, 3, 4, 4), 1, 2, 4, 7), v130);
            v13 = v132 < v19 ? v132 : v9;
            v133 = v14 + 16;
            *(uint128_u *)v14 = v_fadd32x4(v_shuffle32x4(v124, v_shuffle32x4(v124, v122, 3, 3, 4, 4), 1, 2, 4, 7), v130);
            v14 = v133 < v24 ? v133 : v10;
            v26 = v67;
            v63 = v63 - 1;
            v20 = v71;
            v42 = v77;
            v43 = v79;
            v44 = v81;
            v46 = v85;
            v51 = v92;
            v49 = v90;
            v41 = v75;
            v45 = v83;
            v64 = v119;
            v65 = v113;
            v16 = v123;
            v31 = v126;
            v18 = v18 + 4;
            v5 = v69;
        } while (v63 != 0);
        v31 = v126;
        v16 = v123;
        v26 = v67;
        v20 = v71;
        v42 = v77;
        v43 = v79;
        v44 = v81;
        v46 = v85;
        v51 = v92;
        v49 = v90;
        v41 = v75;
        v45 = v83;
        v5 = v69;
    }
    a1->f0x4c_f32 = v31;
    a1->f0x230_f32 = v16;
    a1->f0x234_f32 = v27;
    a1->f0x90_64 = (uint64_t)v26;
    a1->f0x98_64 = (uint64_t)v5;
    a1->f0xa0_64 = (uint64_t)v20;
    a1->f0xa8_64 = v40;
    a1->f0xb8_64 = (uint64_t)v42;
    a1->f0xc0_64 = (uint64_t)v43;
    a1->f0xc8_64 = (uint64_t)v44;
    a1->f0xd8_64 = (uint64_t)v46;
    a1->f0xe0_64 = v47;
    a1->f0xe8_64 = v48;
    a1->f0xf0_64 = (uint64_t)v49;
    a1->f0xf8_64 = (uint64_t)v51;
    a1->f0x100_64 = v53;
    a1->f0x138_64 = v12;
    *(uint128_u *)v38 = v39;
    a1->f0x108_64 = v55;
    a1->f0x30_64 = v29;
    *(uint128_u *)v59 = v60;
    *(uint128_u *)v34 = v35;
    *(uint128_u *)v61 = v62;
    a1->f0x130_64 = v11;
    a1->f0x140_64 = v13;
    a1->f0x148_64 = v14;
    a1->f0xb0_64 = (uint64_t)v41;
    a1->f0xd0_64 = (uint64_t)v45;
    return;
}
