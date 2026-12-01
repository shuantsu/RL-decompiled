/* sub_1410f2370 @ 0x1410f2370
 * 3413 bytes, 11 blocks, 667 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 16 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410f2370(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410f2370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f2370_1) == 20, "");

struct s_1410f2370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410f2370_32 * */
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
_Static_assert(sizeof(struct s_1410f2370_0) == 580, "");

struct s_1410f2370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f2370_32) == 28, "");

// 0x1410f2370 sub_1410f2370 (3413 bytes)
// likely: that there is no result (heuristic)
void sub_1410f2370(struct s_1410f2370_0 *a1, struct s_1410f2370_1 *a2)
{
    struct s_1410f2370_32 *v1;
    float v2, v3, v4, v15, v16, v17, v25, v27, v28, v30, v31, v63, v64, v77, v78, v96, v101, v102, v103,
        v105, v114, v115;
    void *v5, *v18, *v20, *v22, *v26, *v37, *v39, *v41, *v43, *v44, *v45, *v46, *v47, *v48, *v51, *v53,
        *v61, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v122;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v23, v24, v29, v32, v33, v49, v50, v55, v57,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v97, v123, v126,
        v127, v128;
    uint128_t v21, v34, v35, v36, v38, v40, v42, v52, v54, v56, v58, v59, v62, v95, v98, v99, v100, v104,
        v106, v107, v108, v109, v110, v111, v112, v113, v116, v117, v118, v119, v120, v121, v124, v125;
    uint16_t v60;
    uint32_t v76;

    v1 = (struct s_1410f2370_32 *)a1->f0x10_64;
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
    v33 = a1->f0xa8_64;
    v34 = *(uint128_u *)((void *)a1 + 384);
    v35 = *(uint128_u *)((void *)a1 + 368);
    v36 = *(uint128_u *)((void *)a1 + 432);
    v37 = (void *)a1 + 528;
    v38 = *(uint128_u *)v37;
    v39 = (void *)a1 + 544;
    v40 = *(uint128_u *)v39;
    v41 = (void *)a1 + 496;
    v42 = *(uint128_u *)v41;
    v43 = (void *)a1->f0xb0_64;
    v44 = (void *)a1->f0xb8_64;
    v45 = (void *)a1->f0xc0_64;
    v46 = (void *)a1->f0xc8_64;
    v47 = (void *)a1->f0xd0_64;
    v48 = (void *)a1->f0xd8_64;
    v49 = a1->f0xe0_64;
    v50 = a1->f0xe8_64;
    v51 = (void *)a1->f0xf0_64;
    v52 = *(uint128_u *)((void *)a1 + 400);
    v53 = (void *)a1->f0xf8_64;
    v54 = *(uint128_u *)((void *)a1 + 416);
    v55 = a1->f0x100_64;
    v56 = *(uint128_u *)((void *)a1 + 448);
    v57 = a1->f0x108_64;
    v58 = *(uint128_u *)((void *)a1 + 464);
    v59 = *(uint128_u *)((void *)a1 + 480);
    v60 = a2->f0x12_16;
    v61 = (void *)a1 + 512;
    v62 = *(uint128_u *)v61;
    if (v60 == 0) {
        v63 = v31;
        v64 = v16;
        v65 = v26;
        v66 = v43;
        v67 = v47;
        v68 = v20;
        v69 = v44;
        v70 = v45;
        v71 = v46;
        v72 = v48;
        v73 = v53;
        v74 = v51;
        v75 = v5;
    } else {
        v76 = v60;
        v77 = v2;
        v78 = v4;
        for (;;) {
            v79 = (uint64_t)v26 + 16;
            v65 = (void *)(v79 < v23 ? v79 : v7);
            v80 = (uint64_t)v5 + 16;
            v75 = (void *)(v80 < v23 ? v80 : v7 + 4);
            v81 = (uint64_t)v20 + 16;
            v68 = (void *)(v81 < v23 ? v81 : v7 + 8);
            v42 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v33 << 32) | *(uint32_u *)v20) << 64) | (((uint64_t)*(uint32_u *)v5 << 32) | *(uint32_u *)v26), v35), v_fmul32x4(v36, v42));
            v82 = v33 + 16;
            v33 = v82 < v23 ? v82 : v7 + 12;
            v83 = (uint64_t)v43 + 16;
            v66 = (void *)(v83 < v32 ? v83 : v8);
            v84 = (uint64_t)v44 + 16;
            v69 = (void *)(v84 < v32 ? v84 : v8 + 4);
            v85 = (uint64_t)v45 + 16;
            v70 = (void *)(v85 < v32 ? v85 : v8 + 8);
            v86 = (uint64_t)v46 + 16;
            v71 = (void *)(v86 < v32 ? v86 : v8 + 12);
            v62 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v46 << 32) | *(uint32_u *)v45) << 64) | (((uint64_t)*(uint32_u *)v44 << 32) | *(uint32_u *)v43), v34), v_fmul32x4(v56, v62));
            v87 = (uint64_t)v47 + 16;
            v67 = (void *)(v87 < v19 ? v87 : v9);
            v88 = (uint64_t)v48 + 16;
            v72 = (void *)(v88 < v19 ? v88 : v9 + 4);
            v89 = v49 + 16;
            v38 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v50 << 32) | *(uint32_u *)v49) << 64) | (((uint64_t)*(uint32_u *)v48 << 32) | *(uint32_u *)v47), v52), v_fmul32x4(v58, v38));
            v49 = v89 < v19 ? v89 : v9 + 8;
            v90 = v50 + 16;
            v50 = v90 < v19 ? v90 : v9 + 12;
            v91 = (uint64_t)v51 + 16;
            v74 = (void *)(v91 < v24 ? v91 : v10);
            v92 = (uint64_t)v53 + 16;
            v73 = (void *)(v92 < v24 ? v92 : v10 + 4);
            v93 = v55 + 16;
            v40 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v57 << 32) | *(uint32_u *)v55) << 64) | (((uint64_t)*(uint32_u *)v53 << 32) | *(uint32_u *)v51), v54), v_fmul32x4(v59, v40));
            v55 = v93 < v24 ? v93 : v10 + 8;
            v94 = v57 + 16;
            v57 = v94 < v24 ? v94 : v10 + 12;
            v95 = v_fmul32x4(v40, u128(0xbf800000bf800000, 0x3f8000003f800000));
            v96 = *(float_u *)v18;
            v97 = a2->f0x10_16;
            v98 = v_fadd32x4(v_fmul32x4(v40, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fadd32x4(v_fadd32x4(v_fmul32x4(v42, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fmul32x4(v62, u128(0xbf8000003f800000, 0xbf8000003f800000))), v_fmul32x4(v38, u128(0xbf8000003f800000, 0xbf8000003f800000))));
            v99 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v42, u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v62, u128(0xbf800000bf800000, 0x3f8000003f800000))), v_fmul32x4(v38, u128(0xbf800000bf800000, 0x3f8000003f800000))), v95);
            v100 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v42, u128(0x3f800000bf800000, 0xbf800000bf800000)), v_fmul32x4(v62, u128(0x3f800000bf800000, 0x3f8000003f800000))), v_fmul32x4(u128(0x3f8000003f800000, 0xbf800000bf800000), v38)), v95);
            v101 = *(float_u *)(v18 + (v97 << 2));
            v102 = *(float_u *)(v18 + (v97 << 3));
            v103 = *(float_u *)(v18 + v97 * 12);
            v104 = v_fadd32x4(insert128(v98, (uint64_t)(v98 >> 64), 0, 64), v98);
            v105 = *(float_u *)(v18 + (v97 << 4));
            v106 = v_fadd32x4(insert128(v99, (uint64_t)(v99 >> 64), 0, 64), v99);
            v107 = v_fadd32x4(v_fmul32x4(v40, u128(0xbf8000003f800000, 0x3f800000bf800000)), v_fadd32x4(v_fadd32x4(v_fmul32x4(v42, u128(0xbf8000003f800000, 0x3f800000bf800000)), v_fmul32x4(v62, u128(0xbf8000003f800000, 0x3f800000bf800000))), v_fmul32x4(v38, u128(0xbf8000003f800000, 0x3f800000bf800000))));
            v108 = v_fadd32x4(insert128(v100, (uint64_t)(v100 >> 64), 0, 64), v100);
            v109 = v_fadd32x4(insert128(v107, (uint64_t)(v107 >> 64), 0, 64), v107);
            v110 = v_fadd32x4(v_fmul32x4(v40, u128(0x3f800000bf800000, 0x3f800000bf800000)), v_fadd32x4(v_fadd32x4(v_fmul32x4(v42, u128(0xbf800000bf800000, 0xbf8000003f800000)), v_fmul32x4(u128(0xbf8000003f800000, 0x3f8000003f800000), v62)), v_fmul32x4(u128(0x3f800000bf800000, 0xbf8000003f800000), v38)));
            v111 = v_fadd32x4(insert128(v110, (uint64_t)(v110 >> 64), 0, 64), v110);
            v112 = v_fadd32x4(v40, v_fadd32x4(v_fadd32x4(v62, v42), v38));
            v113 = v_fadd32x4(insert128(v112, (uint64_t)(v112 >> 64), 0, 64), v112);
            v114 = v77 + v28;
            v115 = v78 + v30;
            v116 = v_fadd32x4(v_shuffle32x4(v113, v113, 1, 1, 5, 5), v113);
            v117 = v_fmul32x4(v_shuffle32x4(v116, v116, 0, 0, 4, 4), v_shuffle32x4(v21, v21, 0, 0, 4, 4));
            v118 = v_fadd32x4(v42, v117);
            v119 = v_fadd32x4(v38, v117);
            *(float_u *)v18 = v96 * v114 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v104)) * v115;
            *(float_u *)(v18 + ((uint64_t)a2->f0x10_16 << 2)) = v101 * v114 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 1, 1, 5, 5), v106)) * v115;
            *(float_u *)(v18 + ((uint64_t)a2->f0x10_16 << 3)) = v102 * v114 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 1, 1, 5, 5), v109)) * v115;
            *(float_u *)(v18 + (uint64_t)a2->f0x10_16 * 12) = v103 * v114 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 1, 1, 5, 5), v108)) * v115;
            v120 = v_fadd32x4(v40, v117);
            *(float_u *)(v18 + ((uint64_t)a2->f0x10_16 << 4)) = v105 * v114 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 1, 1, 5, 5), v111)) * v115;
            v121 = v_fadd32x4(v62, v117);
            v64 = v102 + v103 + (v96 + v101 + v105);
            v27 = v17 * v27 + v64 - v16;
            if (v6 == 0) {
                v63 = v27;
            } else {
                v63 = *(float_u *)v29;
                v122 = (void *)(v29 + 4);
                *(float_u *)v29 = v27;
                v29 = v122 != v22 ? (uint64_t)v122 : v6;
            }
            v123 = v11 + 16;
            v124 = insert128(((uint128_t)as_u32(v3) << 96) | (((uint128_t)as_u32(v3) << 64) | (((uint64_t)as_u32(v3) << 32) | as_u32(v3))), as_u32(v3 * v63 + v15 * v31), 0, 32);
            v125 = v_shuffle32x4(v124, v124, 0, 0, 4, 4);
            *(uint128_u *)v11 = v_fadd32x4(v_shuffle32x4(v118, v_shuffle32x4(v118, v121, 3, 3, 4, 4), 1, 2, 4, 7), v125);
            v11 = v123 < v23 ? v123 : v7;
            v126 = v12 + 16;
            *(uint128_u *)v12 = v_fadd32x4(v_shuffle32x4(v121, v_shuffle32x4(v121, v119, 3, 3, 4, 4), 1, 2, 4, 7), v125);
            v12 = v126 < v32 ? v126 : v8;
            v127 = v13 + 16;
            *(uint128_u *)v13 = v_fadd32x4(v_shuffle32x4(v119, v_shuffle32x4(v119, v120, 3, 3, 4, 4), 1, 2, 4, 7), v125);
            v13 = v127 < v19 ? v127 : v9;
            v128 = v14 + 16;
            *(uint128_u *)v14 = v_fadd32x4(v_shuffle32x4(v120, v_shuffle32x4(v120, v118, 3, 3, 4, 4), 1, 2, 4, 7), v125);
            v14 = v128 < v24 ? v128 : v10;
            if (v76 == 1) break;
            v26 = v65;
            v76 = v76 - 1;
            v20 = v68;
            v44 = v69;
            v45 = v70;
            v46 = v71;
            v48 = v72;
            v53 = v73;
            v51 = v74;
            v43 = v66;
            v47 = v67;
            v77 = v114;
            v78 = v115;
            v16 = v64;
            v31 = v63;
            v18 = v18 + 4;
            v5 = v75;
        }
    }
    a1->f0x4c_f32 = v63;
    a1->f0x230_f32 = v64;
    a1->f0x234_f32 = v27;
    a1->f0x90_64 = (uint64_t)v65;
    a1->f0x98_64 = (uint64_t)v75;
    a1->f0xa0_64 = (uint64_t)v68;
    a1->f0xa8_64 = v33;
    a1->f0xb8_64 = (uint64_t)v69;
    a1->f0xc0_64 = (uint64_t)v70;
    a1->f0xc8_64 = (uint64_t)v71;
    a1->f0xd8_64 = (uint64_t)v72;
    a1->f0xe0_64 = v49;
    a1->f0xe8_64 = v50;
    a1->f0xf0_64 = (uint64_t)v74;
    a1->f0xf8_64 = (uint64_t)v73;
    a1->f0x100_64 = v55;
    a1->f0x138_64 = v12;
    a1->f0x108_64 = v57;
    a1->f0x30_64 = v29;
    *(uint128_u *)v41 = v42;
    *(uint128_u *)v61 = v62;
    *(uint128_u *)v37 = v38;
    *(uint128_u *)v39 = v40;
    a1->f0x130_64 = v11;
    a1->f0x140_64 = v13;
    a1->f0x148_64 = v14;
    a1->f0xb0_64 = (uint64_t)v66;
    a1->f0xd0_64 = (uint64_t)v67;
    return;
}
