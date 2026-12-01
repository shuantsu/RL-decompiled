/* sub_1410f46b0 @ 0x1410f46b0
 * 2668 bytes, 8 blocks, 522 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410f46b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410f46b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410f46b0_32 * */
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
_Static_assert(sizeof(struct s_1410f46b0_0) == 580, "");

struct s_1410f46b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f46b0_1) == 20, "");

struct s_1410f46b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f46b0_32) == 28, "");

// 0x1410f46b0 sub_1410f46b0 (2668 bytes)
// likely: that there is no result (heuristic)
void sub_1410f46b0(struct s_1410f46b0_0 *a1, struct s_1410f46b0_1 *a2)
{
    struct s_1410f46b0_32 *v1;
    float v2, v3, v4, v13, v14, v15, v16, v17, v28, v32, v33, v63, v64, v95, v96, v97, v108;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v18, v19, v20, v24, v25, v30, v31, v42, v50, v66, v68,
        v70, v72, v73, v75, v77, v79, v80, v82, v84, v86, v87, v89, v91, v93, v110, v113, v114, v115;
    void *v21, *v23, *v26, *v27, *v29, *v34, *v38, *v40, *v41, *v44, *v46, *v48, *v52, *v54, *v55, *v57,
        *v58, *v60, *v61, *v67, *v69, *v71, *v74, *v76, *v78, *v81, *v83, *v85, *v88, *v90, *v92, *v94,
        *v109;
    uint128_t v22, v35, v37, v39, v43, v45, v47, v49, v51, v53, v56, v59, v62, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v111, v112;
    uint16_t v36;
    uint32_t v65;

    v1 = (struct s_1410f46b0_32 *)a1->f0x10_64;
    v2 = a1->f0x238_f32;
    v3 = a1->f0x23c_f32;
    v4 = a1->f0x240_f32;
    v5 = a1->f0x28_64;
    v6 = a1->f0x110_64;
    v7 = a1->f0x118_64;
    v8 = a1->f0x120_64;
    v9 = a1->f0x128_64;
    v10 = a1->f0x150_64;
    v11 = a1->f0x158_64;
    v12 = a1->f0x130_64;
    v13 = a1->f0x44_f32;
    v14 = a1->f0x48_f32;
    v15 = a1->f0x4c_f32;
    v16 = a1->f0x230_f32;
    v17 = a1->f0x234_f32;
    v18 = a1->f0x138_64;
    v19 = a1->f0x140_64;
    v20 = a1->f0x148_64;
    v21 = (void *)a2->f0x0_64;
    v22 = insert128(0xc0000000, as_u32(-2.0f / (float)(int64_t)(uint64_t)v1->f0x18_32), 0, 32);
    v23 = (void *)a1->f0x38_64;
    v24 = a1->f0x160_64;
    v25 = a1->f0x168_64;
    v26 = (void *)a1->f0x90_64;
    v27 = (void *)a1->f0x98_64;
    v28 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x10_16));
    v29 = (void *)a1->f0xa0_64;
    v30 = a1->f0xa8_64;
    v31 = a1->f0x30_64;
    v32 = (v1->f0x10_f32 - v3) * v28;
    v33 = (v1->f0x14_f32 - v4) * v28;
    v34 = (void *)a1->f0xb0_64;
    v35 = *(uint128_u *)((void *)a1 + 368);
    v36 = a2->f0x12_16;
    v37 = *(uint128_u *)((void *)a1 + 432);
    v38 = (void *)a1 + 496;
    v39 = *(uint128_u *)v38;
    v40 = (void *)a1->f0xb8_64;
    v41 = (void *)a1->f0xc0_64;
    v42 = a1->f0xc8_64;
    v43 = *(uint128_u *)((void *)a1 + 384);
    v44 = (void *)a1->f0xd0_64;
    v45 = *(uint128_u *)((void *)a1 + 400);
    v46 = (void *)a1->f0xd8_64;
    v47 = *(uint128_u *)((void *)a1 + 416);
    v48 = (void *)a1->f0xe0_64;
    v49 = *(uint128_u *)((void *)a1 + 448);
    v50 = a1->f0xe8_64;
    v51 = *(uint128_u *)((void *)a1 + 464);
    v52 = (void *)a1->f0xf0_64;
    v53 = *(uint128_u *)((void *)a1 + 480);
    v54 = (void *)a1->f0xf8_64;
    v55 = (void *)a1 + 512;
    v56 = *(uint128_u *)v55;
    v57 = (void *)a1->f0x100_64;
    v58 = (void *)a1 + 528;
    v59 = *(uint128_u *)v58;
    v60 = (void *)a1->f0x108_64;
    v61 = (void *)a1 + 544;
    v62 = *(uint128_u *)v61;
    if (v36 != 0) {
        v63 = v3;
        v64 = v4;
        v65 = v36;
        do {
            v66 = (uint64_t)v26 + 16;
            v67 = (void *)(v66 < v10 ? v66 : v6);
            v68 = (uint64_t)v27 + 16;
            v69 = (void *)(v68 < v10 ? v68 : v6 + 4);
            v70 = (uint64_t)v29 + 16;
            v71 = (void *)(v70 < v10 ? v70 : v6 + 8);
            v39 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v30 << 32) | *(uint32_u *)v29) << 64) | (((uint64_t)*(uint32_u *)v27 << 32) | *(uint32_u *)v26), v35), v_fmul32x4(v39, v37));
            v72 = v30 + 16;
            v30 = v72 < v10 ? v72 : v6 + 12;
            v73 = (uint64_t)v34 + 16;
            v74 = (void *)(v73 < v11 ? v73 : v7);
            v75 = (uint64_t)v40 + 16;
            v76 = (void *)(v75 < v11 ? v75 : v7 + 4);
            v77 = (uint64_t)v41 + 16;
            v78 = (void *)(v77 < v11 ? v77 : v7 + 8);
            v79 = v42 + 16;
            v56 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v42 << 32) | *(uint32_u *)v41) << 64) | (((uint64_t)*(uint32_u *)v40 << 32) | *(uint32_u *)v34), v43), v_fmul32x4(v56, v49));
            v42 = v79 < v11 ? v79 : v7 + 12;
            v80 = (uint64_t)v44 + 16;
            v81 = (void *)(v80 < v24 ? v80 : v8);
            v82 = (uint64_t)v46 + 16;
            v83 = (void *)(v82 < v24 ? v82 : v8 + 4);
            v84 = (uint64_t)v48 + 16;
            v85 = (void *)(v84 < v24 ? v84 : v8 + 8);
            v59 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v50 << 32) | *(uint32_u *)v48) << 64) | (((uint64_t)*(uint32_u *)v46 << 32) | *(uint32_u *)v44), v45), v_fmul32x4(v59, v51));
            v86 = v50 + 16;
            v50 = v86 < v24 ? v86 : v8 + 12;
            v87 = (uint64_t)v52 + 16;
            v88 = (void *)(v87 < v25 ? v87 : v9);
            v89 = (uint64_t)v54 + 16;
            v90 = (void *)(v89 < v25 ? v89 : v9 + 4);
            v91 = (uint64_t)v57 + 16;
            v92 = (void *)(v91 < v25 ? v91 : v9 + 8);
            v93 = (uint64_t)v60 + 16;
            v94 = (void *)(v93 < v25 ? v93 : v9 + 12);
            v95 = v63 + v32;
            v96 = v64 + v33;
            v97 = *(float_u *)v21;
            v62 = v_fadd32x4(v_fmul32x4(((uint128_t)(((uint64_t)*(uint32_u *)v60 << 32) | *(uint32_u *)v57) << 64) | (((uint64_t)*(uint32_u *)v54 << 32) | *(uint32_u *)v52), v47), v_fmul32x4(v62, v53));
            v98 = v_fadd32x4(v_fmul32x4(v62, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fadd32x4(v_fadd32x4(v_fmul32x4(v39, u128(0xbf8000003f800000, 0xbf8000003f800000)), v_fmul32x4(v56, u128(0xbf8000003f800000, 0xbf8000003f800000))), v_fmul32x4(v59, u128(0xbf8000003f800000, 0xbf8000003f800000))));
            v99 = v_fadd32x4(insert128(v98, (uint64_t)(v98 >> 64), 0, 64), v98);
            v100 = v_fadd32x4(v62, v_fadd32x4(v_fadd32x4(v56, v39), v59));
            v101 = v_fadd32x4(insert128(v100, (uint64_t)(v100 >> 64), 0, 64), v100);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), v101);
            v103 = v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 4, 4), v_shuffle32x4(v22, v22, 0, 0, 4, 4));
            v104 = v_fadd32x4(v103, v62);
            v105 = v_fadd32x4(v103, v39);
            v106 = v_fadd32x4(v103, v59);
            v107 = v_fadd32x4(v103, v56);
            *(float_u *)v21 = v97 * v95 + as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), v99)) * v96;
            v17 = v2 * v17 + v97 - v16;
            if (v5 == 0) {
                v108 = v17;
            } else {
                v108 = *(float_u *)v31;
                v109 = (void *)(v31 + 4);
                *(float_u *)v31 = v17;
                v31 = v109 != v23 ? (uint64_t)v109 : v5;
            }
            v110 = v12 + 16;
            v111 = insert128(((uint128_t)as_u32(v13) << 96) | (((uint128_t)as_u32(v13) << 64) | (((uint64_t)as_u32(v13) << 32) | as_u32(v13))), as_u32(v13 * v108 + v14 * v15), 0, 32);
            v112 = v_shuffle32x4(v111, v111, 0, 0, 4, 4);
            *(uint128_u *)v12 = v_fadd32x4(v112, v_shuffle32x4(v105, v_shuffle32x4(v105, v107, 3, 3, 4, 4), 1, 2, 4, 7));
            v12 = v110 < v10 ? v110 : v6;
            v113 = v18 + 16;
            *(uint128_u *)v18 = v_fadd32x4(v112, v_shuffle32x4(v107, v_shuffle32x4(v107, v106, 3, 3, 4, 4), 1, 2, 4, 7));
            v18 = v113 < v11 ? v113 : v7;
            v114 = v19 + 16;
            *(uint128_u *)v19 = v_fadd32x4(v112, v_shuffle32x4(v106, v_shuffle32x4(v106, v104, 3, 3, 4, 4), 1, 2, 4, 7));
            v19 = v114 < v24 ? v114 : v8;
            v115 = v20 + 16;
            *(uint128_u *)v20 = v_fadd32x4(v112, v_shuffle32x4(v104, v_shuffle32x4(v104, v105, 3, 3, 4, 4), 1, 2, 4, 7));
            v20 = v115 < v25 ? v115 : v9;
            v26 = v67;
            v63 = v95;
            v64 = v96;
            v16 = v97;
            v15 = v108;
            v65 = v65 - 1;
            v41 = v78;
            v46 = v83;
            v48 = v85;
            v54 = v90;
            v57 = v92;
            v60 = v94;
            v27 = v69;
            v34 = v74;
            v44 = v81;
            v52 = v88;
            v21 = v21 + 4;
            v29 = v71;
            v40 = v76;
        } while (v65 != 0);
        v15 = v108;
        v16 = v97;
        v26 = v67;
        v41 = v78;
        v46 = v83;
        v48 = v85;
        v54 = v90;
        v57 = v92;
        v60 = v94;
        v27 = v69;
        v34 = v74;
        v44 = v81;
        v52 = v88;
        v29 = v71;
        v40 = v76;
    }
    a1->f0x4c_f32 = v15;
    a1->f0x230_f32 = v16;
    a1->f0x234_f32 = v17;
    a1->f0x90_64 = (uint64_t)v26;
    a1->f0x98_64 = (uint64_t)v27;
    a1->f0xa0_64 = (uint64_t)v29;
    a1->f0xa8_64 = v30;
    a1->f0xb0_64 = (uint64_t)v34;
    a1->f0xb8_64 = (uint64_t)v40;
    a1->f0xc0_64 = (uint64_t)v41;
    a1->f0xc8_64 = v42;
    a1->f0xd0_64 = (uint64_t)v44;
    a1->f0xd8_64 = (uint64_t)v46;
    a1->f0xe0_64 = (uint64_t)v48;
    a1->f0xe8_64 = v50;
    a1->f0xf0_64 = (uint64_t)v52;
    a1->f0xf8_64 = (uint64_t)v54;
    a1->f0x100_64 = (uint64_t)v57;
    a1->f0x140_64 = v19;
    a1->f0x108_64 = (uint64_t)v60;
    a1->f0x30_64 = v31;
    *(uint128_u *)v38 = v39;
    *(uint128_u *)v55 = v56;
    *(uint128_u *)v58 = v59;
    *(uint128_u *)v61 = v62;
    a1->f0x130_64 = v12;
    a1->f0x138_64 = v18;
    a1->f0x148_64 = v20;
    return;
}
