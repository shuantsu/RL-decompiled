/* sub_140973e40 @ 0x140973e40
 * 4433 bytes, 80 blocks, 1010 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409740c9 sub_140375a70
 *   0x1409742d9 sub_14038bc00
 *   0x1409743e0 sub_140975b40
 *   0x14097444a sub_1404649f0
 *   0x14097470b sub_140975b40
 *   0x1409749fe sqrt (import)
 *   0x140974a5a sub_140980c60
 *   0x140974ca0 sub_140974fa0
 *   0x140974ec9 sub_140977050
 * structure: 43 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140973e40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a9ff0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140973e40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140973e40_0) == 76, "");

struct s_140973e40_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140973e40_3) == 12, "");

struct s_140973e40_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[52];
            uint64_t f0x60_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
            uint8_t _pad1_0x24[64];
            uint32_t f0x64_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140973e40_1) == 104, "");

struct s_140973e40_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140973e40_32) == 12, "");

struct s_140973e40_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140973e40_33) == 12, "");

struct s_140973e40_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140973e40_34) == 12, "");

struct s_140973e40_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140973e40_35) == 12, "");

struct s_140973e40_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140973e40_36) == 12, "");

struct s_140973e40_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140973e40_37) == 24, "");

// 0x140973e40 sub_140973e40 (4433 bytes)
// likely: the result (heuristic)
int32_t sub_140973e40(struct s_140973e40_0 *a1, struct s_140973e40_1 *a2, void *a3, struct s_140973e40_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    struct s_140973e40_32 *v1;
    uint32_t v2, v10, v11, v12, v45, v46, v48, v60, v63, v76, v78, v80, v96, v97, v110, v137, v165;
    struct s_140973e40_33 *v3;
    struct s_140973e40_34 *v4;
    float v5, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44,
        v49, v50, v53, v54, v55, v56, v57, v58, v62, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v79, v82, v83, v84, v85, v89, v90, v91, v92, v93, v94, v95, v98, v99, v100, v101, v102, v104,
        v105, v106, v107, v114, v119, v125, v127, v128, v129, v130, v131, v132, v135, v136, v158, v159,
        v160, v187, v188, v189;
    uint128_t v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v52, v86, v87,
        v88, v116, v117, v118, v120, v121, v122, v123, v124, v126, v133, v138, v139, v140, v141, v142,
        v149, v150, v151, v153, v154, v155, v156, v157, v161, v162, v163, v164, v167, v168, v169, v170,
        v171, v178, v179, v180, v182, v183, v184, v185, v186, v190, v191, v192, v193, v196, v197, v198,
        v199, v200;
    struct s_140973e40_35 *v27;
    struct s_140973e40_36 *v43;
    uint64_t v47, v75, v103, v109, v111, v112, v115, v143, v146, v166, v172, v175, v194, v195, v201;
    struct s_140973e40_37 *v51;
    int32_t v59, v64, v81, v108, v144, v145, v147, v173, v174, v176, v202;
    void *v61, *v77, *v113, *v148, *v152, *v177, *v181;
    double v134;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint64_t local_2e0;
    uint8_t local_2d8[32];
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint32_t local_298;
    uint32_t local_294;
    uint64_t local_290;
    uint32_t local_288;
    uint8_t local_280[8];
    uint32_t local_278;
    uint8_t local_268[20];
    uint32_t local_254;
    uint8_t local_250;
    uint8_t local_248[16];
    uint8_t local_238[32];
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[8];
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[32];

    v1 = (struct s_140973e40_32 *)a6;
    v2 = a8;
    v3 = (struct s_140973e40_33 *)a5;
    *(ptr_u *)local_280 = a4;
    v4 = (struct s_140973e40_34 *)a7;
    a2->f0x28_32 = 0x3f800000;
    local_288 = 0;
    local_1b8 = (uint64_t)a3;
    local_2e0 = (uint64_t)v4;
    local_290 = (uint64_t)v3;
    *(uint64_u *)&local_248[8] = 0;
    *(uint128_u *)local_238 = 0;
    *(uint64_u *)&local_238[16] = 0;
    *(uint32_u *)&local_238[24] = 0;
    *(uint32_u *)&local_238[28] = 0xffffffff;
    local_218 = 0;
    local_208 = 0;
    *(uint64_u *)local_1f8 = 0;
    *(uint64_u *)&local_1f8[8] = 0;
    *(uint32_u *)local_1e8 = 0xffffffff;
    *(uint32_u *)&local_1e8[4] = 0;
    if ((int32_t)a1->f0x38_32 < 1) {
        v5 = 0.0f;
    } else {
        v6 = *(uint128_u *)(a3 + 16);
        v7 = *(uint128_u *)a3;
        v8 = *(uint128_u *)(a3 + 32);
        v9 = *(uint128_u *)(a3 + 48);
        v10 = a4->f0x0_32;
        v11 = a4->f0x4_32;
        v12 = a4->f0x8_32;
        *(uint64_u *)&local_2d8[12] = 0;
        *(uint64_u *)&local_2d8[4] = 0;
        v13 = insert128(*(uint128_u *)local_2d8, v10, 0, 32);
        *(uint64_u *)&local_2d8[24] = 0;
        *(uint128_u *)local_2d8 = v13;
        *(uint64_u *)local_2b8 = 0;
        *(uint32_u *)&local_2b8[12] = 0;
        v14 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v7), v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v6)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v8)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v9));
        v15 = *(uint128_u *)&local_2d8[16];
        v16 = insert128(v_shuffle32x4(v15, v15, 1, 0, 6, 7), v11, 0, 32);
        v17 = v_shuffle32x4(v16, v16, 1, 0, 6, 7);
        *(uint128_u *)&local_2d8[16] = v17;
        local_188 = v14;
        local_138 = v14;
        v18 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v6)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v8)), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v9));
        v19 = *(uint128_u *)local_2b8;
        v20 = insert128(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v12, 0, 32);
        v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        *(uint128_u *)local_2b8 = v21;
        local_1a8 = v18;
        local_128 = v18;
        v22 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 4, 4), v7), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v6)), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v8)), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v9));
        local_198 = v22;
        local_118 = v22;
        v23 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0, v7), v_fmul32x4(0, v6)), v_fmul32x4(0, v8)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9));
        local_108 = v23;
        v24 = sub_140375a70(0, v18, v22, v23);
        v25 = v1->f0x0_f32;
        v26 = v1->f0x8_f32;
        v27 = (struct s_140973e40_35 *)local_290;
        *(uint128_u *)local_2d8 = v24;
        *(uint128_u *)local_2b8 = __clobbered_xmm2;
        v28 = v1->f0x4_f32;
        v29 = as_f32((uint32_t)__clobbered_xmm1);
        *(uint128_u *)&local_2d8[16] = __clobbered_xmm1;
        v30 = as_f32((uint32_t)__clobbered_xmm2);
        v31 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 5, 5));
        v32 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
        v33 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 2, 2, 6, 6));
        *(uint128_u *)local_268 = __clobbered_xmm3;
        *(uint128_u *)local_2a8 = __clobbered_xmm3;
        local_2e8 = as_u32(v28 * v29 + v25 * as_f32((uint32_t)v24) + v26 * v30 + as_f32((uint32_t)__clobbered_xmm3));
        v34 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5));
        v35 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
        local_1d8 = local_2e8;
        v36 = v27->f0x8_f32;
        v37 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5));
        local_2e4 = as_u32(v28 * v34 + v25 * v31 + v26 * v32 + v37);
        local_1d4 = local_2e4;
        v38 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
        v39 = v27->f0x4_f32;
        v40 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
        v41 = v28 * v35 + v25 * v33 + v26 * v38 + v40;
        local_298 = as_u32(v39 * v29);
        local_294 = as_u32(v41);
        local_1d0 = as_u32(v41);
        v42 = v27->f0x0_f32;
        v43 = (struct s_140973e40_36 *)local_2e0;
        local_250 = 1;
        v44 = as_f32(local_298) + v42 * as_f32((uint32_t)v24) + v36 * v30 + *(float_u *)local_268;
        *(uint32_u *)local_268 = v43->f0x0_32 ^ 0x80000000;
        v45 = v43->f0x4_32;
        local_1c8 = as_u32(v44);
        v46 = v43->f0x8_32;
        *(uint32_u *)&local_268[4] = v45 ^ 0x80000000;
        v47 = v43->f0x0_64;
        v48 = v43->f0x8_32;
        v49 = v39 * v35 + v42 * v33 + v36 * v38 + v40;
        v50 = v39 * v34 + v42 * v31 + v36 * v32 + v37;
        *(uint32_u *)&local_268[8] = v46 ^ 0x80000000;
        *(uint64_u *)&local_268[12] = v47;
        local_254 = v48;
        local_298 = as_u32(v49);
        local_1c4 = as_u32(v50);
        local_1c0 = as_u32(v49);
        v51 = (struct s_140973e40_37 *)sub_14038bc00(local_268, local_f8, local_2d8);
        v4 = (struct s_140973e40_34 *)local_2e0;
        v52 = *(uint128_u *)&local_2d8[16];
        v53 = v51->f0x10_f32 - v51->f0x4_f32;
        v54 = v51->f0x14_f32 - v51->f0x8_f32;
        v5 = as_f32(local_288);
        v55 = (v51->f0xc_f32 - v51->f0x0_f32) * 0.5f;
        *(uint32_u *)&local_268[8] = v4->f0x8_32;
        local_178 = *(uint128_u *)local_2d8;
        local_158 = *(uint128_u *)local_2b8;
        *(uint64_u *)local_268 = v4->f0x0_64;
        v56 = v4->f0x0_f32;
        local_168 = v52;
        local_148 = *(uint128_u *)local_2a8;
        if (!f32_unordered(v56, v5) && !f32_lessgreater(v56, v5)) {
            v57 = v4->f0x4_f32;
            if (!f32_unordered(v57, v5) && !f32_lessgreater(v57, v5)) {
                v58 = v4->f0x8_f32;
                if (!f32_unordered(v58, v5) && !f32_lessgreater(v58, v5)) {
                    if ((int32_t)a1->f0x38_32 < 1) goto L_b13;
                    v59 = 0;
                    do {
                        v60 = a1->f0x48_32 & 1;
                        v61 = (void *)(((int64_t)v59 << 7) + a1->f0x30_64);
                        *(uint32_u *)&local_238[24] = a2->f0x28_32;
                        sub_140975b40(v61, local_248, &local_178, &local_1c8, &local_1d8, local_268, v60);
                        v62 = *(float_u *)&local_238[24];
                        if (a2->f0x28_f32 > v62) {
                            v63 = *(uint32_u *)&local_238[20];
                            a2->f0x1c_64 = *(uint64_u *)&local_238[12];
                            a2->f0x24_32 = v63;
                            a2->f0x28_f32 = v62;
                            if (v2 != 0) break;
                        }
                        v64 = v59 + 1;
                        v59 = v64;
                    } while (v59 < (int32_t)a1->f0x38_32);
                    v4 = (struct s_140973e40_34 *)local_2e0;
                    goto L_b13;
                }
            }
        }
        v65 = as_f32(local_2e8);
        v66 = as_f32(local_2e4);
        v67 = v55 + 0.1f;
        v68 = as_f32(local_294);
        v69 = v53 * 0.5f + 0.1f;
        v70 = v54 * 0.5f + 0.1f;
        v71 = f32_max_x86(v65, v44) + v67;
        v72 = f32_min_x86(v68, as_f32(local_298));
        v73 = f32_max_x86(v66, v50) + v69;
        v74 = f32_max_x86(v68, as_f32(local_298));
        local_2e8 = as_u32(v71);
        local_2e4 = as_u32(v73);
        if ((int32_t)a1->f0x38_32 >= 1) {
            v75 = 0;
            v76 = 0;
            for (;;) {
                v77 = (void *)(a1->f0x30_64 + v75);
                if (*(float_u *)(v77 + 96) > v71 || f32_min_x86(v65, v44) - v67 > *(float_u *)(v77 + 108)) goto continue_b30;
                if (*(float_u *)(v77 + 100) > v73 || f32_min_x86(v66, v50) - v69 > *(float_u *)(v77 + 112) || *(float_u *)(v77 + 104) > v74 + v70 || v72 - v70 > *(float_u *)(v77 + 116)) goto continue_b30;
                v78 = a1->f0x48_32 & 1;
                *(uint32_u *)&local_238[24] = 0x3f800000;
                sub_140975b40(v77, local_248, &local_178, &local_1c8, &local_1d8, local_268, v78);
                v79 = *(float_u *)&local_238[24];
                if (a2->f0x28_f32 > v79) {
                    v80 = *(uint32_u *)&local_238[20];
                    a2->f0x1c_64 = *(uint64_u *)&local_238[12];
                    a2->f0x24_32 = v80;
                    a2->f0x64_32 = *(uint32_u *)&local_1e8[4];
                    a2->f0x28_f32 = v79;
                    if (v2 != 0) {
                        a4 = *(ptr_u *)local_280;
                        a3 = (void *)local_1b8;
                        break;
                    }
                }
                v71 = as_f32(local_2e8);
                v73 = as_f32(local_2e4);
            continue_b30:
                v81 = v76 + 1;
                if (v81 >= (int32_t)a1->f0x38_32) {
                    a4 = *(ptr_u *)local_280;
                    a3 = (void *)local_1b8;
                    break;
                }
                v75 = v75 + 128;
                v76 = v81;
            }
            v4 = (struct s_140973e40_34 *)local_2e0;
        }
    L_b13:
        v82 = a2->f0x28_f32;
        if (!(1.0f > v82)) {
            v3 = (struct s_140973e40_33 *)local_290;
        } else {
            sub_1404649f0(&local_138, local_2d8);
            v83 = a2->f0x1c_f32;
            v84 = a2->f0x20_f32;
            v85 = a2->f0x24_f32;
            v86 = local_1a8;
            v87 = local_198;
            v88 = local_188;
            v89 = v84 * *(float_u *)&local_2d8[24] + v83 * *(float_u *)&local_2d8[8] + v85 * *(float_u *)&local_2b8[8] + *(float_u *)&local_2a8[8] * v5;
            a2->f0x1c_64 = ((uint64_t)as_u32(v84 * *(float_u *)&local_2d8[20] + v83 * *(float_u *)&local_2d8[4] + v85 * *(float_u *)&local_2b8[4] + *(float_u *)&local_2a8[4] * v5) << 32) | as_u32(v84 * *(float_u *)&local_2d8[16] + v83 * *(float_u *)local_2d8 + v85 * *(float_u *)local_2b8 + *(float_u *)local_2a8 * v5);
            v90 = as_f32((uint32_t)v_shuffle32x4(v86, v86, 2, 2, 6, 6));
            v91 = as_f32((uint32_t)v_shuffle32x4(v87, v87, 1, 1, 5, 5));
            a2->f0x24_f32 = v89;
            v92 = as_f32((uint32_t)v_shuffle32x4(v87, v87, 2, 2, 6, 6));
            v93 = as_f32((uint32_t)v_shuffle32x4(v88, v88, 1, 1, 5, 5));
            v94 = as_f32((uint32_t)v_shuffle32x4(v86, v86, 1, 1, 5, 5));
            v95 = as_f32((uint32_t)v_shuffle32x4(v88, v88, 2, 2, 6, 6));
            if (v5 > (v94 * v92 - v91 * v90) * as_f32((uint32_t)v88) - (v93 * v92 - v95 * v91) * as_f32((uint32_t)v86) + (v93 * v90 - v95 * v94) * as_f32((uint32_t)v87)) {
                v96 = a2->f0x20_32;
                v97 = a2->f0x24_32;
                a2->f0x1c_32 = a2->f0x1c_32 ^ 0x80000000;
                a2->f0x20_32 = v96 ^ 0x80000000;
                a2->f0x24_32 = v97 ^ 0x80000000;
            }
            v98 = a2->f0x1c_f32;
            v99 = a2->f0x20_f32;
            v100 = a2->f0x24_f32;
            v101 = v99 * v99 + v98 * v98 + v100 * v100;
            if (f32_unordered(v101, 1.0f) || f32_lessgreater(v101, 1.0f)) {
                if (!(1e-8f > v101)) {
                    v102 = 1.0f / f32_sqrt(v101);
                    v103 = v_shuffle32x4(insert128(0x3f800000, as_u32(v102 * v98), 0, 32), insert128(0x3f800000, as_u32(v102 * v99), 0, 32), 0, 4, 1, 5);
                    v104 = v102 * v100;
                } else {
                    v103 = ((uint64_t)as_u32(v5) << 32) | as_u32(v5);
                    v104 = v5;
                }
            } else {
                v103 = a2->f0x1c_64;
                v104 = a2->f0x24_f32;
            }
            v3 = (struct s_140973e40_33 *)local_290;
            a2->f0x1c_64 = v103;
            a2->f0x24_f32 = v104;
            v105 = (v3->f0x4_f32 - v1->f0x4_f32) * v82 + v1->f0x4_f32;
            v106 = (v3->f0x8_f32 - v1->f0x8_f32) * v82 + v1->f0x8_f32;
            a2->f0x10_f32 = (v3->f0x0_f32 - v1->f0x0_f32) * v82 + v1->f0x0_f32;
            a2->f0x14_f32 = v105;
            a2->f0x18_f32 = v106;
            if (v2 != 0) {
                return 0;
            }
            v4 = (struct s_140973e40_34 *)local_2e0;
        }
    }
    v107 = a4->f0x4_f32;
    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(a4->f0x0_f32 - v107) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return (uint32_t)!(1.0f > a2->f0x28_f32);
    }
    if (!(0.0001f > as_f32(as_u32(v107 - a4->f0x8_f32) & 0x7fffffff))) {
        return (uint32_t)!(1.0f > a2->f0x28_f32);
    }
    v108 = a1->f0x8_32;
    v109 = a9;
    local_2e8 = 0;
    if (v108 < 1) {
        v110 = v2;
    } else {
        v111 = 0;
        v112 = 0;
        v110 = v2;
        do {
            if ((uint32_t)v109 != 0 && (*(uint8_t *)(a1->f0x0_64 + v111 + 68) & 2) == 0) goto continue_b57;
            v113 = (void *)a1->f0x0_64;
            v114 = a4->f0x0_f32;
            *(uint32_u *)&local_238[24] = 0x3f800000;
            v115 = v111 + (uint64_t)v113;
            v116 = *(uint128_u *)v115;
            *(uint128_u *)&local_2d8[16] = *(uint128_u *)(v115 + 16);
            v117 = *(uint128_u *)(v115 + 48);
            *(uint128_u *)local_2d8 = v116;
            v118 = *(uint128_u *)(v115 + 32);
            *(uint128_u *)local_2a8 = v117;
            v119 = *(float_u *)&local_2a8[8] * a4->f0x8_f32;
            v120 = *(uint128_u *)local_2a8;
            *(uint128_u *)local_2b8 = v118;
            v121 = insert128(v120, as_u32(as_f32((uint32_t)v117) * v114), 0, 32);
            v122 = insert128(v_shuffle32x4(v121, v121, 1, 0, 6, 7), as_u32(*(float_u *)&local_2a8[4] * a4->f0x4_f32), 0, 32);
            v123 = insert128(v_shuffle32x4(v122, v122, 2, 1, 4, 7), as_u32(v119), 0, 32);
            v124 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
            *(uint128_u *)local_2a8 = v124;
            v125 = v4->f0x0_f32;
            v126 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v124, v124, 1, 1, 5, 5), *(uint128_u *)(a3 + 16)), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 4, 4), *(uint128_u *)a3)), v_fmul32x4(v_shuffle32x4(v124, v124, 2, 2, 6, 6), *(uint128_u *)(a3 + 32))), v_fmul32x4(v_shuffle32x4(v124, v124, 3, 3, 7, 7), *(uint128_u *)(a3 + 48)));
            if (f32_unordered(v125, v5) || f32_lessgreater(v125, v5)) {
                v127 = 1.0f;
            } else {
                v128 = v4->f0x4_f32;
                if (f32_unordered(v128, v5) || f32_lessgreater(v128, v5)) {
                    v127 = 1.0f;
                } else {
                    v129 = v4->f0x8_f32;
                    if (f32_unordered(v129, v5) || f32_lessgreater(v129, v5)) {
                        v127 = 1.0f;
                    } else {
                        v130 = v3->f0x0_f32 - v1->f0x0_f32;
                        v131 = v3->f0x4_f32 - v1->f0x4_f32;
                        v132 = v3->f0x8_f32 - v1->f0x8_f32;
                        *(uint32_u *)local_268 = v126;
                        *(uint32_u *)&local_268[8] = v_shuffle32x4(v126, v126, 2, 2, 6, 6);
                        *(uint32_u *)&local_268[4] = v_shuffle32x4(v126, v126, 1, 1, 5, 5);
                        *(float_u *)local_280 = v130;
                        *(float_u *)&local_280[4] = v131;
                        local_278 = as_u32(v132);
                        v133 = v_fconvert32to64x2((uint64_t)as_u32(v131 * v131 + v130 * v130 + v132 * v132));
                        if (0.0 > as_f64((uint64_t)v133)) {
                            v134 = as_f64((uint64_t)sqrt(v3, v112, v109, v4) /* likely */);
                        } else {
                            v134 = as_f64((uint64_t)v_fsqrt64x2(v133));
                        }
                        v135 = (float)v134;
                        if (v135 > 0.0001f) {
                            v136 = 1.0f / v135;
                            *(float_u *)local_280 = v130 * v136;
                            *(float_u *)&local_280[4] = v131 * v136;
                            local_278 = as_u32(v132 * v136);
                        }
                        sub_140980c60(local_248, local_268, v114 * *(float_u *)(v115 + 64), v1, local_280, v135);
                        v127 = *(float_u *)&local_238[24];
                        v112 = local_2e8;
                        v109 = a9;
                        v4 = (struct s_140973e40_34 *)local_2e0;
                        v5 = as_f32(local_288);
                    }
                }
            }
            v137 = a8;
            if (!(a2->f0x28_f32 > v127)) {
                v110 = v137;
            } else {
                v138 = *(uint128_u *)local_238;
                *(uint128_u *)a2 = *(uint128_u *)local_248;
                v139 = *(uint128_u *)&local_238[16];
                *(uint128_u *)&a2->f0x10_32 = v138;
                v140 = local_218;
                *(uint128_u *)&a2->f0x20_32 = v139;
                v141 = local_208;
                *(uint128_u *)((void *)a2 + 48) = v140;
                v142 = *(uint128_u *)local_1f8;
                *(uint128_u *)((void *)a2 + 64) = v141;
                v143 = *(uint64_u *)local_1e8;
                *(uint128_u *)((void *)a2 + 80) = v142;
                a2->f0x60_64 = v143;
                if (v137 != 0) {
                    return 0;
                }
                v110 = v137;
            }
        continue_b57:
            v3 = (struct s_140973e40_33 *)local_290;
            v144 = (uint32_t)v112 + 1;
            local_2e8 = v144;
            v111 = v111 + 80;
            v112 = (uint32_t)v144;
        } while (v144 < (int32_t)a1->f0x8_32);
    }
    v145 = a1->f0x18_32;
    local_2e8 = 0;
    if (v145 >= 1) {
        v146 = 0;
        v147 = 0;
        do {
            if ((uint32_t)v109 != 0) {
                if ((*(uint8_t *)(a1->f0x10_64 + v146 + 76) & 2) == 0) goto continue_b66;
                v147 = local_2e8;
            }
            v148 = (void *)a1->f0x10_64;
            v149 = *(uint128_u *)(a3 + 16);
            v150 = *(uint128_u *)a3;
            v151 = *(uint128_u *)(a3 + 32);
            v152 = v148 + v146;
            v153 = *(uint128_u *)v152;
            *(uint32_u *)&local_238[24] = 0x3f800000;
            v154 = *(uint128_u *)(v152 + 16);
            v155 = *(uint128_u *)(v152 + 32);
            v156 = *(uint128_u *)(v152 + 48);
            v157 = *(uint128_u *)(a3 + 48);
            v158 = a4->f0x0_f32;
            *(uint128_u *)local_2a8 = v156;
            v159 = *(float_u *)&local_2a8[4] * a4->f0x4_f32;
            v160 = *(float_u *)&local_2a8[8] * a4->f0x8_f32;
            *(uint128_u *)local_2d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 4, 4), v150), v_fmul32x4(v_shuffle32x4(v153, v153, 1, 1, 5, 5), v149)), v_fmul32x4(v_shuffle32x4(v153, v153, 2, 2, 6, 6), v151)), v_fmul32x4(v_shuffle32x4(v153, v153, 3, 3, 7, 7), v157));
            v161 = insert128(*(uint128_u *)local_2a8, as_u32(as_f32((uint32_t)v156) * v158), 0, 32);
            v162 = insert128(v_shuffle32x4(v161, v161, 1, 0, 6, 7), as_u32(v159), 0, 32);
            *(uint128_u *)&local_2d8[16] = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v154, v154, 0, 0, 4, 4), v150), v_fmul32x4(v_shuffle32x4(v154, v154, 1, 1, 5, 5), v149)), v_fmul32x4(v_shuffle32x4(v154, v154, 2, 2, 6, 6), v151)), v_fmul32x4(v_shuffle32x4(v154, v154, 3, 3, 7, 7), v157));
            v163 = insert128(v_shuffle32x4(v162, v162, 2, 1, 4, 7), as_u32(v160), 0, 32);
            v164 = v_shuffle32x4(v163, v163, 1, 2, 4, 7);
            *(uint128_u *)local_2b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v155, v155, 0, 0, 4, 4), v150), v_fmul32x4(v_shuffle32x4(v155, v155, 1, 1, 5, 5), v149)), v_fmul32x4(v_shuffle32x4(v155, v155, 2, 2, 6, 6), v151)), v_fmul32x4(v_shuffle32x4(v155, v155, 3, 3, 7, 7), v157));
            v165 = a1->f0x48_32 & 1;
            v166 = local_290;
            *(uint128_u *)local_2a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v164, v164, 0, 0, 4, 4), v150), v_fmul32x4(v_shuffle32x4(v164, v164, 1, 1, 5, 5), v149)), v_fmul32x4(v_shuffle32x4(v164, v164, 2, 2, 6, 6), v151)), v_fmul32x4(v_shuffle32x4(v164, v164, 3, 3, 7, 7), v157));
            sub_140974fa0(v148 + (int64_t)v147 * 80, local_248, local_2d8, v158, v166, v1, v4, v165);
            if (a2->f0x28_f32 > *(float_u *)&local_238[24]) {
                v167 = *(uint128_u *)local_238;
                *(uint128_u *)a2 = *(uint128_u *)local_248;
                v168 = *(uint128_u *)&local_238[16];
                *(uint128_u *)&a2->f0x10_32 = v167;
                v169 = local_218;
                *(uint128_u *)&a2->f0x20_32 = v168;
                v170 = local_208;
                *(uint128_u *)((void *)a2 + 48) = v169;
                v171 = *(uint128_u *)local_1f8;
                *(uint128_u *)((void *)a2 + 64) = v170;
                v172 = *(uint64_u *)local_1e8;
                *(uint128_u *)((void *)a2 + 80) = v171;
                a2->f0x60_64 = v172;
                if (v110 != 0) {
                    return 0;
                }
            }
            v109 = a9;
        continue_b66:
            v4 = (struct s_140973e40_34 *)local_2e0;
            v173 = local_2e8 + 1;
            local_2e8 = v173;
            v146 = v146 + 80;
            v147 = v173;
        } while (v147 < (int32_t)a1->f0x18_32);
    }
    v174 = a1->f0x28_32;
    local_2e8 = 0;
    if (v174 < 1) {
        return (uint32_t)!(1.0f > a2->f0x28_f32);
    }
    v175 = 0;
    v176 = 0;
    do {
        if ((uint32_t)v109 != 0) {
            if ((*(uint8_t *)(a1->f0x20_64 + v175 + 72) & 2) == 0) goto continue_b75;
            v176 = local_2e8;
        }
        v177 = (void *)a1->f0x20_64;
        v178 = *(uint128_u *)(a3 + 16);
        v179 = *(uint128_u *)a3;
        v180 = *(uint128_u *)(a3 + 32);
        v181 = v177 + v175;
        v182 = *(uint128_u *)v181;
        *(uint32_u *)&local_238[24] = 0x3f800000;
        v183 = *(uint128_u *)(v181 + 16);
        v184 = *(uint128_u *)(v181 + 32);
        v185 = *(uint128_u *)(v181 + 48);
        v186 = *(uint128_u *)(a3 + 48);
        v187 = a4->f0x0_f32;
        *(uint128_u *)local_2a8 = v185;
        v188 = *(float_u *)&local_2a8[4] * a4->f0x4_f32;
        v189 = *(float_u *)&local_2a8[8] * a4->f0x8_f32;
        *(uint128_u *)local_2d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v182, v182, 0, 0, 4, 4), v179), v_fmul32x4(v_shuffle32x4(v182, v182, 1, 1, 5, 5), v178)), v_fmul32x4(v_shuffle32x4(v182, v182, 2, 2, 6, 6), v180)), v_fmul32x4(v_shuffle32x4(v182, v182, 3, 3, 7, 7), v186));
        v190 = insert128(*(uint128_u *)local_2a8, as_u32(as_f32((uint32_t)v185) * v187), 0, 32);
        v191 = insert128(v_shuffle32x4(v190, v190, 1, 0, 6, 7), as_u32(v188), 0, 32);
        *(uint128_u *)&local_2d8[16] = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v183, v183, 0, 0, 4, 4), v179), v_fmul32x4(v_shuffle32x4(v183, v183, 1, 1, 5, 5), v178)), v_fmul32x4(v_shuffle32x4(v183, v183, 2, 2, 6, 6), v180)), v_fmul32x4(v_shuffle32x4(v183, v183, 3, 3, 7, 7), v186));
        v192 = insert128(v_shuffle32x4(v191, v191, 2, 1, 4, 7), as_u32(v189), 0, 32);
        v193 = v_shuffle32x4(v192, v192, 1, 2, 4, 7);
        *(uint128_u *)local_2b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v184, v184, 0, 0, 4, 4), v179), v_fmul32x4(v_shuffle32x4(v184, v184, 1, 1, 5, 5), v178)), v_fmul32x4(v_shuffle32x4(v184, v184, 2, 2, 6, 6), v180)), v_fmul32x4(v_shuffle32x4(v184, v184, 3, 3, 7, 7), v186));
        v194 = local_2e0;
        v195 = local_290;
        *(uint128_u *)local_2a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v193, v193, 0, 0, 4, 4), v179), v_fmul32x4(v_shuffle32x4(v193, v193, 1, 1, 5, 5), v178)), v_fmul32x4(v_shuffle32x4(v193, v193, 2, 2, 6, 6), v180)), v_fmul32x4(v_shuffle32x4(v193, v193, 3, 3, 7, 7), v186));
        sub_140977050(v177 + (int64_t)v176 * 80, local_248, local_2d8, v187, v195, v1, v194);
        if (a2->f0x28_f32 > *(float_u *)&local_238[24]) {
            v196 = *(uint128_u *)local_238;
            *(uint128_u *)a2 = *(uint128_u *)local_248;
            v197 = *(uint128_u *)&local_238[16];
            *(uint128_u *)&a2->f0x10_32 = v196;
            v198 = local_218;
            *(uint128_u *)&a2->f0x20_32 = v197;
            v199 = local_208;
            *(uint128_u *)((void *)a2 + 48) = v198;
            v200 = *(uint128_u *)local_1f8;
            *(uint128_u *)((void *)a2 + 64) = v199;
            v201 = *(uint64_u *)local_1e8;
            *(uint128_u *)((void *)a2 + 80) = v200;
            a2->f0x60_64 = v201;
            if (v110 != 0) {
                return 0;
            }
        }
        v109 = a9;
    continue_b75:
        v202 = local_2e8 + 1;
        local_2e8 = v202;
        v175 = v175 + 80;
        v176 = v202;
    } while (v176 < (int32_t)a1->f0x28_32);
    return (uint32_t)!(1.0f > a2->f0x28_f32);
}
