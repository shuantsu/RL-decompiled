/* sub_1410f8780 @ 0x1410f8780
 * 2787 bytes, 8 blocks, 554 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 10 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410f8780(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410f8780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f8780_1) == 20, "");

struct s_1410f8780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410f8780_32 * */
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
_Static_assert(sizeof(struct s_1410f8780_0) == 580, "");

struct s_1410f8780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f8780_32) == 28, "");

// 0x1410f8780 sub_1410f8780 (2787 bytes)
// likely: that there is no result (heuristic)
void sub_1410f8780(struct s_1410f8780_0 *a1, struct s_1410f8780_1 *a2)
{
    struct s_1410f8780_32 *v1;
    float v2, v3, v4, v12, v13, v14, v15, v16, v30, v31, v33, v63, v65, v93, v96, v97, v103, v111, v112;
    void *v5, *v21, *v23, *v26, *v29, *v37, *v39, *v41, *v43, *v44, *v45, *v47, *v48, *v49, *v51, *v53,
        *v55, *v57, *v61, *v67, *v69, *v71, *v74, *v76, *v78, *v81, *v83, *v85, *v88, *v90, *v92, *v95,
        *v113;
    uint64_t v6, v7, v8, v9, v10, v11, v17, v18, v19, v20, v22, v25, v27, v28, v32, v46, v50, v66, v68,
        v70, v72, v73, v75, v77, v79, v80, v82, v84, v86, v87, v89, v91, v94, v114, v117, v118, v119;
    uint128_t v24, v34, v35, v36, v38, v40, v42, v52, v54, v56, v58, v59, v62, v98, v99, v100, v101, v102,
        v104, v105, v106, v107, v108, v109, v110, v115, v116;
    uint16_t v60;
    uint32_t v64;

    v1 = (struct s_1410f8780_32 *)a1->f0x10_64;
    v2 = a1->f0x238_f32;
    v3 = a1->f0x240_f32;
    v4 = a1->f0x23c_f32;
    v5 = (void *)a1->f0x98_64;
    v6 = a1->f0x28_64;
    v7 = a1->f0x110_64;
    v8 = a1->f0x118_64;
    v9 = a1->f0x120_64;
    v10 = a1->f0x128_64;
    v11 = a1->f0x150_64;
    v12 = a1->f0x44_f32;
    v13 = a1->f0x48_f32;
    v14 = a1->f0x4c_f32;
    v15 = a1->f0x230_f32;
    v16 = a1->f0x234_f32;
    v17 = a1->f0x158_64;
    v18 = a1->f0x138_64;
    v19 = a1->f0x140_64;
    v20 = a1->f0x148_64;
    v21 = (void *)a2->f0x0_64;
    v22 = a1->f0x30_64;
    v23 = (void *)a1->f0xa0_64;
    v24 = insert128(0xc0000000, as_u32(-2.0f / (float)(int64_t)(uint64_t)v1->f0x18_32), 0, 32);
    v25 = a1->f0xa8_64;
    v26 = (void *)a1->f0x38_64;
    v27 = a1->f0x160_64;
    v28 = a1->f0x168_64;
    v29 = (void *)a1->f0x90_64;
    v30 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x10_16));
    v31 = (v1->f0x10_f32 - v4) * v30;
    v32 = a1->f0x130_64;
    v33 = (v1->f0x14_f32 - v3) * v30;
    v34 = *(uint128_u *)((void *)a1 + 384);
    v35 = *(uint128_u *)((void *)a1 + 368);
    v36 = *(uint128_u *)((void *)a1 + 432);
    v37 = (void *)a1 + 496;
    v38 = *(uint128_u *)v37;
    v39 = (void *)a1 + 512;
    v40 = *(uint128_u *)v39;
    v41 = (void *)a1 + 544;
    v42 = *(uint128_u *)v41;
    v43 = (void *)a1->f0xb0_64;
    v44 = (void *)a1->f0xb8_64;
    v45 = (void *)a1->f0xc0_64;
    v46 = a1->f0xc8_64;
    v47 = (void *)a1->f0xd0_64;
    v48 = (void *)a1->f0xd8_64;
    v49 = (void *)a1->f0xe0_64;
    v50 = a1->f0xe8_64;
    v51 = (void *)a1->f0xf0_64;
    v52 = *(uint128_u *)((void *)a1 + 400);
    v53 = (void *)a1->f0xf8_64;
    v54 = *(uint128_u *)((void *)a1 + 416);
    v55 = (void *)a1->f0x100_64;
    v56 = *(uint128_u *)((void *)a1 + 448);
    v57 = (void *)a1->f0x108_64;
    v58 = *(uint128_u *)((void *)a1 + 464);
    v59 = *(uint128_u *)((void *)a1 + 480);
    v60 = a2->f0x12_16;
    v61 = (void *)a1 + 528;
    v62 = *(uint128_u *)v61;
    if (v60 != 0) {
        v63 = v4;
        v64 = v60;
        v65 = v3;
        do {
            v66 = (uint64_t)v29 + 16;
            v67 = (void *)(v66 < v11 ? v66 : v7);
            v68 = (uint64_t)v5 + 16;
            v69 = (void *)(v68 < v11 ? v68 : v7 + 4);
            v70 = (uint64_t)v23 + 16;
            v71 = (void *)(v70 < v11 ? v70 : v7 + 8);
            v38 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v25 << 32) | *(uint32_u *)v23) << 64) | (((uint64_t)*(uint32_u *)v5 << 32) | *(uint32_u *)v29), v35), v_fmul32x4(v38, v36));
            v72 = v25 + 16;
            v25 = v72 < v11 ? v72 : v7 + 12;
            v73 = (uint64_t)v43 + 16;
            v74 = (void *)(v73 < v17 ? v73 : v8);
            v75 = (uint64_t)v44 + 16;
            v76 = (void *)(v75 < v17 ? v75 : v8 + 4);
            v77 = (uint64_t)v45 + 16;
            v78 = (void *)(v77 < v17 ? v77 : v8 + 8);
            v79 = v46 + 16;
            v40 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v46 << 32) | *(uint32_u *)v45) << 64) | (((uint64_t)*(uint32_u *)v44 << 32) | *(uint32_u *)v43), v34), v_fmul32x4(v56, v40));
            v46 = v79 < v17 ? v79 : v8 + 12;
            v80 = (uint64_t)v47 + 16;
            v81 = (void *)(v80 < v27 ? v80 : v9);
            v82 = (uint64_t)v48 + 16;
            v83 = (void *)(v82 < v27 ? v82 : v9 + 4);
            v84 = (uint64_t)v49 + 16;
            v85 = (void *)(v84 < v27 ? v84 : v9 + 8);
            v62 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v50 << 32) | *(uint32_u *)v49) << 64) | (((uint64_t)*(uint32_u *)v48 << 32) | *(uint32_u *)v47), v52), v_fmul32x4(v58, v62));
            v86 = v50 + 16;
            v50 = v86 < v27 ? v86 : v9 + 12;
            v87 = (uint64_t)v51 + 16;
            v88 = (void *)(v87 < v28 ? v87 : v10);
            v89 = (uint64_t)v53 + 16;
            v90 = (void *)(v89 < v28 ? v89 : v10 + 4);
            v91 = (uint64_t)v55 + 16;
            v92 = (void *)(v91 < v28 ? v91 : v10 + 8);
            v93 = v63 + v31;
            v94 = (uint64_t)v57 + 16;
            v95 = (void *)(v94 < v28 ? v94 : v10 + 12);
            v96 = *(float_u *)v21;
            v42 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v57 << 32) | *(uint32_u *)v55) << 64) | (((uint64_t)*(uint32_u *)v53 << 32) | *(uint32_u *)v51), v54), v_fmul32x4(v59, v42));
            v97 = *(float_u *)(v21 + ((uint64_t)a2->f0x10_16 << 2));
            v98 = v_fadd32x4(v_fmul32x4(v42, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fadd32x4(v_fadd32x4(v_fmul32x4(v38, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fmul32x4(v40, u128(0xbf8000003f800000, 0xbf8000003f800000))), v_fmul32x4(v62, u128(0xbf8000003f800000, 0xbf8000003f800000))));
            v99 = v_fadd32x4(insert128(v98, (uint64_t)(v98 >> 64), 0, 64), v98);
            v100 = v_fadd32x4(v_fmul32x4(v42, u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fadd32x4(v_fadd32x4(v_fmul32x4(v38, u128(0xbf800000bf800000, 0x3f8000003f800000)), v_fmul32x4(v40, u128(0xbf800000bf800000, 0x3f8000003f800000))), v_fmul32x4(v62, u128(0xbf800000bf800000, 0x3f8000003f800000))));
            v101 = v_fadd32x4(insert128(v100, (uint64_t)(v100 >> 64), 0, 64), v100);
            v102 = v_fadd32x4(v42, v_fadd32x4(v_fadd32x4(v40, v38), v62));
            v103 = v65 + v33;
            v104 = v_fadd32x4(insert128(v102, (uint64_t)(v102 >> 64), 0, 64), v102);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 1, 1, 5, 5), v104);
            v106 = v_fmul32x4(v_shuffle32x4(v105, v105, 0, 0, 4, 4), v_shuffle32x4(v24, v24, 0, 0, 4, 4));
            v107 = v_fadd32x4(v106, v38);
            v108 = v_fadd32x4(v106, v42);
            *(float_u *)v21 = v96 * v93 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), v99)) * v103;
            v109 = v_fadd32x4(v106, v62);
            *(float_u *)(v21 + ((uint64_t)a2->f0x10_16 << 2)) = v97 * v93 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v101)) * v103;
            v110 = v_fadd32x4(v106, v40);
            v111 = v96 + v97;
            v16 = v2 * v16 + v111 - v15;
            if (v6 == 0) {
                v112 = v16;
            } else {
                v112 = *(float_u *)v22;
                v113 = (void *)(v22 + 4);
                *(float_u *)v22 = v16;
                v22 = v113 != v26 ? (uint64_t)v113 : v6;
            }
            v114 = v32 + 16;
            v115 = insert128(((uint128_t)as_u32(v12) << 96) | (((uint128_t)as_u32(v12) << 64) | (((uint64_t)as_u32(v12) << 32) | as_u32(v12))), as_u32(v12 * v112 + v13 * v14), 0, 32);
            v116 = v_shuffle32x4(v115, v115, 0, 0, 4, 4);
            *(uint128_u *)v32 = v_fadd32x4(v116, v_shuffle32x4(v107, v_shuffle32x4(v107, v110, 3, 3, 4, 4), 1, 2, 4, 7));
            v32 = v114 < v11 ? v114 : v7;
            v117 = v18 + 16;
            *(uint128_u *)v18 = v_fadd32x4(v116, v_shuffle32x4(v110, v_shuffle32x4(v110, v109, 3, 3, 4, 4), 1, 2, 4, 7));
            v18 = v117 < v17 ? v117 : v8;
            v118 = v19 + 16;
            *(uint128_u *)v19 = v_fadd32x4(v116, v_shuffle32x4(v109, v_shuffle32x4(v109, v108, 3, 3, 4, 4), 1, 2, 4, 7));
            v19 = v118 < v27 ? v118 : v9;
            v119 = v20 + 16;
            *(uint128_u *)v20 = v_fadd32x4(v116, v_shuffle32x4(v108, v_shuffle32x4(v108, v107, 3, 3, 4, 4), 1, 2, 4, 7));
            v20 = v119 < v28 ? v119 : v10;
            v29 = v67;
            v63 = v93;
            v15 = v111;
            v14 = v112;
            v64 = v64 - 1;
            v44 = v76;
            v45 = v78;
            v48 = v83;
            v49 = v85;
            v53 = v90;
            v55 = v92;
            v57 = v95;
            v21 = v21 + 4;
            v5 = v69;
            v43 = v74;
            v47 = v81;
            v51 = v88;
            v65 = v103;
            v23 = v71;
        } while (v64 != 0);
        v14 = v112;
        v15 = v111;
        v29 = v67;
        v44 = v76;
        v45 = v78;
        v48 = v83;
        v49 = v85;
        v53 = v90;
        v55 = v92;
        v57 = v95;
        v5 = v69;
        v43 = v74;
        v47 = v81;
        v51 = v88;
        v23 = v71;
    }
    a1->f0x4c_f32 = v14;
    a1->f0x230_f32 = v15;
    a1->f0x234_f32 = v16;
    a1->f0x90_64 = (uint64_t)v29;
    a1->f0x98_64 = (uint64_t)v5;
    a1->f0xa0_64 = (uint64_t)v23;
    a1->f0xa8_64 = v25;
    a1->f0xb0_64 = (uint64_t)v43;
    a1->f0xb8_64 = (uint64_t)v44;
    a1->f0xc0_64 = (uint64_t)v45;
    a1->f0xc8_64 = v46;
    a1->f0xd0_64 = (uint64_t)v47;
    a1->f0xd8_64 = (uint64_t)v48;
    a1->f0xe0_64 = (uint64_t)v49;
    a1->f0xe8_64 = v50;
    a1->f0xf0_64 = (uint64_t)v51;
    a1->f0xf8_64 = (uint64_t)v53;
    a1->f0x100_64 = (uint64_t)v55;
    a1->f0x148_64 = v20;
    *(uint128_u *)v39 = v40;
    *(uint128_u *)v41 = v42;
    a1->f0x108_64 = (uint64_t)v57;
    a1->f0x30_64 = v22;
    *(uint128_u *)v37 = v38;
    *(uint128_u *)v61 = v62;
    a1->f0x130_64 = v32;
    a1->f0x138_64 = v18;
    a1->f0x140_64 = v19;
    return;
}
