/* sub_140aa5470 @ 0x140aa5470
 * 3883 bytes, 11 blocks, 855 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa552b sub_140382860
 *   0x140aa5d0f sub_140a90690
 *   0x140aa5de4 fmodf (import)
 *   0x140aa5e05 fmodf (import)
 *   0x140aa5e22 sub_140375a70
 *   0x140aa60de sub_140375a70
 *   0x140aa6210 sub_140375a70
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: i32@rax sub_140aa5470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i32 a10@stack+0x58)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 52 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140aa5470_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa5470_1) == 12, "");

struct s_140aa5470_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[12];
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[12];
            union { uint32_t f0x38_32; float f0x38_f32; };
            uint8_t _pad_0x3c[12];
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t _pad_0x4c[12];
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint8_t _pad_0x5c[12];
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t _pad_0x6c[12];
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint8_t _pad_0x7c[12];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[132];
            union { uint32_t f0x110_32; float f0x110_f32; };
            union { uint32_t f0x114_32; float f0x114_f32; };
            uint32_t f0x118_32;
            union { uint32_t f0x11c_32; float f0x11c_f32; };
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa5470_0) == 300, "");

struct s_140aa5470_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140aa5470_3) == 12, "");

struct s_140aa5470_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa5470_32) == 28, "");

struct s_140aa5470_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa5470_33) == 16, "");

// 0x140aa5470 sub_140aa5470 (3883 bytes)
// likely: the result (heuristic)
int32_t sub_140aa5470(struct s_140aa5470_0 *a1, struct s_140aa5470_1 *a2, void *a3, struct s_140aa5470_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    struct s_140aa5470_32 *v1;
    uint32_t v2, v3, v4, v13, v15, v67, v68, v100, v102, v103, v144, v147, v191;
    float v5, v6, v7, v8, v9, v10, v11, v14, v16, v17, v18, v19, v20, v40, v51, v52, v55, v57, v59, v60,
        v63, v64, v65, v66, v69, v95, v96, v97, v98, v99, v101, v132, v133, v134, v135, v139, v140, v141,
        v142, v143, v145, v146, v148, v153, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183,
        v184, v185, v186, v188, v189, v190, v192;
    uint64_t v12;
    uint128_t v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39,
        v41, v42, v43, v44, v46, v47, v49, v50, v53, v54, v56, v58, v62, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v136, v137, v138, v149,
        v150, v151, v152, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v187;
    void *v38, *v45, *v48;
    struct s_140aa5470_33 *v61;
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint32_t local_298;
    uint8_t local_290[8];
    uint32_t local_288;
    uint8_t local_280[8];
    uint32_t local_270;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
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
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];

    v1 = (struct s_140aa5470_32 *)a5;
    v2 = a11;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = a2->f0x8_32;
    v3 = a1->f0x124_32;
    v4 = (v3 ^ a9) & 1;
    a1->f0x128_32 = v2;
    a1->f0x124_32 = (v4 ^ v3) | 2;
    a1->f0x120_32 = v1->f0x18_32;
    sub_140382860(a4, &local_270, &local_260);
    v5 = a4->f0x0_f32;
    v6 = a4->f0x4_f32;
    v7 = a4->f0x8_f32;
    v8 = v6 * v6 + v5 * v5 + v7 * v7;
    if (f32_unordered(v8, 1.0f) || f32_lessgreater(v8, 1.0f)) {
        if (!(1e-8f > v8)) {
            v9 = 1.0f / f32_sqrt(v8);
            v10 = v5 * v9;
            *(float_u *)local_290 = v10;
            v11 = v6 * v9;
            v7 = v7 * v9;
        } else {
            *(uint32_u *)local_290 = 0;
            v11 = 0.0f;
            v10 = 0.0f;
            v7 = 0.0f;
        }
    } else {
        v12 = a4->f0x0_64;
        *(uint64_u *)local_280 = v12;
        v11 = *(float_u *)&local_280[4];
        *(uint64_u *)local_290 = v12;
        v10 = as_f32((uint32_t)v12);
    }
    v13 = local_26c;
    v14 = as_f32(local_260);
    v15 = local_268;
    v16 = as_f32(local_25c);
    v17 = as_f32(local_258);
    v18 = as_f32(local_270 ^ 0x80000000);
    *(uint32_u *)&local_2c8[12] = 0;
    v19 = as_f32(v15 ^ 0x80000000);
    *(uint32_u *)&local_2d8[12] = 0;
    v20 = as_f32(v13 ^ 0x80000000);
    v21 = insert128(*(uint128_u *)local_2c8, as_u32(v20), 0, 32);
    *(uint32_u *)&local_2b8[12] = 0;
    v22 = insert128(v_shuffle32x4(v21, v21, 1, 0, 6, 7), as_u32(v16), 0, 32);
    *(uint32_u *)&local_2a8[12] = 0x3f800000;
    v23 = *(uint128_u *)local_2a8;
    v24 = insert128(v_shuffle32x4(v22, v22, 2, 1, 4, 7), as_u32(v11), 0, 32);
    v25 = *(uint128_u *)a3;
    v26 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v27 = insert128(*(uint128_u *)local_2d8, as_u32(v18), 0, 32);
    *(uint128_u *)local_2c8 = v26;
    v28 = insert128(v_shuffle32x4(v27, v27, 1, 0, 6, 7), as_u32(v14), 0, 32);
    v29 = insert128(*(uint128_u *)local_2b8, as_u32(v19), 0, 32);
    v30 = insert128(v_shuffle32x4(v29, v29, 1, 0, 6, 7), as_u32(v17), 0, 32);
    v31 = insert128(v_shuffle32x4(v28, v28, 2, 1, 4, 7), (uint32_t)*(uint64_u *)local_290, 0, 32);
    v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v33 = insert128(v23, as_u32(v20 * 0.0f + v18 * 0.0f + v19 * 0.0f), 0, 32);
    v34 = insert128(v_shuffle32x4(v30, v30, 2, 1, 4, 7), as_u32(v7), 0, 32);
    v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    local_248 = v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v26);
    v36 = v_fadd32x4(local_248, v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v32));
    *(uint128_u *)local_2d8 = v32;
    *(uint128_u *)local_2b8 = v35;
    v37 = insert128(v_shuffle32x4(v33, v33, 1, 0, 6, 7), as_u32(v16 * 0.0f + v14 * 0.0f + v17 * 0.0f), 0, 32);
    v38 = a3 + 16;
    v39 = *(uint128_u *)v38;
    v40 = as_f32(a7);
    v41 = insert128(v_shuffle32x4(v37, v37, 2, 1, 4, 7), as_u32(v11 * 0.0f + v10 * 0.0f + v7 * 0.0f), 0, 32);
    v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    *(uint128_u *)local_2a8 = v42;
    v43 = v_fadd32x4(v_fadd32x4(v36, v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v35)), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v42));
    local_248 = v43;
    v44 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v26), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v32)), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v35)), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v42));
    v45 = a3 + 32;
    v46 = *(uint128_u *)v45;
    local_118 = v44;
    v47 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v26), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 4, 4), v32)), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v35)), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v42));
    v48 = a3 + 48;
    v49 = *(uint128_u *)v48;
    local_188 = v47;
    v50 = v_shuffle32x4(v43, v43, 2, 2, 6, 6);
    *(uint128_u *)local_f8 = v50;
    v51 = as_f32((uint32_t)v50) * v1->f0x0_f32;
    v52 = v1->f0x18_f32;
    v53 = v_shuffle32x4(v44, v44, 2, 2, 6, 6);
    *(uint128_u *)local_108 = v53;
    v54 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), v26), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 4, 4), v32)), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), v35)), v_fmul32x4(v_shuffle32x4(v49, v49, 3, 3, 7, 7), v42));
    v55 = v51 + as_f32((uint32_t)v53) * v1->f0x4_f32;
    v56 = v_shuffle32x4(v47, v47, 2, 2, 6, 6);
    *(uint128_u *)local_e8 = v56;
    v57 = as_f32((uint32_t)v56) * v1->f0x8_f32;
    v58 = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
    local_178 = v54;
    *(uint128_u *)local_d8 = v58;
    v59 = v55 + v57 + as_f32((uint32_t)v58) + v52;
    v60 = f32_max_x86(v59 - (v52 + v52), v40);
    v61 = (struct s_140aa5470_33 *)a6;
    v62 = v_shuffle32x4(v43, v43, 1, 1, 5, 5);
    v63 = v59 - v40;
    local_298 = as_u32(v60);
    v64 = v60 + as_f32(a8);
    a1->f0x11c_f32 = v40;
    v65 = v61->f0x8_f32;
    v66 = v61->f0xc_f32;
    v67 = v61->f0x4_32;
    v68 = v61->f0x0_32;
    *(uint32_u *)local_2c8 = 0;
    *(uint64_u *)&local_2c8[4] = 0x3f800000;
    local_148 = v62;
    local_288 = as_u32(f32_min_x86(v64, 524288.0f));
    *(uint64_u *)local_2d8 = 0x3f800000;
    *(uint32_u *)&local_2d8[8] = 0;
    *(uint64_u *)local_2b8 = 0;
    v69 = v65 * v59 + v66;
    *(uint64_u *)local_2a8 = 0;
    local_168 = v_shuffle32x4(v43, v43, 3, 3, 7, 7);
    v70 = v_shuffle32x4(v43, v43, 0, 0, 4, 4);
    local_138 = v70;
    local_158 = v_shuffle32x4(v44, v44, 3, 3, 7, 7);
    local_218 = v53;
    local_228 = v_shuffle32x4(v44, v44, 0, 0, 4, 4);
    local_238 = v_shuffle32x4(v44, v44, 1, 1, 5, 5);
    local_1d8 = v_shuffle32x4(v47, v47, 3, 3, 7, 7);
    local_1e8 = v56;
    local_1f8 = v_shuffle32x4(v47, v47, 0, 0, 4, 4);
    v71 = *(uint128_u *)local_2c8;
    local_208 = v_shuffle32x4(v47, v47, 1, 1, 5, 5);
    local_198 = v_shuffle32x4(v54, v54, 3, 3, 7, 7);
    local_1a8 = v58;
    local_1b8 = v_shuffle32x4(v54, v54, 0, 0, 4, 4);
    v72 = insert128(v_shuffle32x4(v71, v71, 3, 0, 5, 6), v67, 0, 32);
    v73 = v_shuffle32x4(v72, v72, 1, 2, 7, 4);
    local_1c8 = v_shuffle32x4(v54, v54, 1, 1, 5, 5);
    local_128 = v50;
    *(uint128_u *)local_2c8 = v73;
    v74 = *(uint128_u *)local_2d8;
    v75 = *(uint128_u *)local_2b8;
    v76 = local_168;
    v77 = insert128(v_shuffle32x4(v75, v75, 2, 0, 5, 7), as_u32(v69 / v63), 0, 32);
    v78 = v_fmul32x4(local_208, v73);
    *(uint32_u *)local_2c8 = 0;
    v79 = insert128(v_shuffle32x4(v77, v77, 3, 1, 6, 4), as_u32(v65), 0, 32);
    v80 = insert128(v_shuffle32x4(v74, v74, 3, 0, 5, 6), v68, 0, 32);
    v81 = v_shuffle32x4(v79, v79, 1, 2, 7, 4);
    v82 = *(uint128_u *)local_2a8;
    *(uint64_u *)&local_2c8[4] = 0x3f800000;
    v83 = v_shuffle32x4(v80, v80, 1, 2, 7, 4);
    v84 = insert128(v_shuffle32x4(v82, v82, 2, 0, 5, 7), as_u32(as_f32(as_u32(v40) ^ 0x80000000) * v69 / v63), 0, 32);
    *(uint128_u *)local_2d8 = v83;
    v85 = local_158;
    v86 = insert128(v_shuffle32x4(v84, v84, 3, 1, 6, 4), as_u32(v66), 0, 32);
    *(uint128_u *)local_2b8 = v81;
    v87 = v_shuffle32x4(v86, v86, 1, 2, 7, 4);
    *(uint64_u *)local_2d8 = 0x3f800000;
    *(uint128_u *)local_2a8 = v87;
    v88 = v_fmul32x4(local_228, v83);
    *(uint32_u *)&local_2d8[8] = 0;
    *(uint128_u *)((void *)a1 + 16) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v62, v73), v_fmul32x4(v70, v83)), v_fmul32x4(v50, v81)), v_fmul32x4(v76, v87));
    v89 = v_fadd32x4(v78, v_fmul32x4(local_1f8, v83));
    v90 = v_fmul32x4(local_1b8, v83);
    v91 = v_fmul32x4(local_1e8, v81);
    *(uint128_u *)((void *)a1 + 32) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_238, v73), v88), v_fmul32x4(local_218, v81)), v_fmul32x4(v85, v87));
    v92 = v_fmul32x4(local_1a8, v81);
    v93 = v_fmul32x4(local_1c8, v73);
    *(uint128_u *)((void *)a1 + 48) = v_fadd32x4(v_fadd32x4(v89, v91), v_fmul32x4(local_1d8, v87));
    v94 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v93, v90), v92), v_fmul32x4(local_198, v87));
    v95 = as_f32(local_298);
    v96 = v59 - v95;
    v97 = as_f32(as_u32(v95) ^ 0x80000000);
    *(float_u *)local_290 = v97;
    *(uint128_u *)((void *)a1 + 64) = v94;
    v98 = v61->f0x8_f32;
    v99 = v61->f0xc_f32;
    v100 = v61->f0x0_32;
    v101 = v98 * v59 + v99;
    v102 = a9;
    v103 = v61->f0x4_32;
    v104 = *(uint128_u *)local_2c8;
    v105 = *(uint128_u *)local_2d8;
    *(uint64_u *)local_2b8 = 0;
    *(uint64_u *)local_2a8 = 0;
    v106 = *(uint128_u *)local_2b8;
    v107 = insert128(v_shuffle32x4(v106, v106, 2, 0, 5, 7), as_u32(v101 / v96), 0, 32);
    v108 = *(uint128_u *)local_2a8;
    v109 = insert128(v_shuffle32x4(v104, v104, 3, 0, 5, 6), v103, 0, 32);
    v110 = v_shuffle32x4(v109, v109, 1, 2, 7, 4);
    v111 = insert128(v_shuffle32x4(v105, v105, 3, 0, 5, 6), v100, 0, 32);
    v112 = v_fmul32x4(local_238, v110);
    v113 = insert128(v_shuffle32x4(v108, v108, 2, 0, 5, 7), as_u32(v97 * v101 / v96), 0, 32);
    v114 = v_shuffle32x4(v111, v111, 1, 2, 7, 4);
    v115 = insert128(v_shuffle32x4(v107, v107, 3, 1, 6, 4), as_u32(v98), 0, 32);
    v116 = v_shuffle32x4(v115, v115, 1, 2, 7, 4);
    v117 = insert128(v_shuffle32x4(v113, v113, 3, 1, 6, 4), as_u32(v99), 0, 32);
    v118 = v_fadd32x4(v_fmul32x4(local_148, v110), v_fmul32x4(local_138, v114));
    v119 = v_shuffle32x4(v117, v117, 1, 2, 7, 4);
    v120 = v_fmul32x4(local_128, v116);
    *(uint128_u *)local_2c8 = v110;
    *(uint128_u *)local_2d8 = v114;
    *(uint128_u *)local_2b8 = v116;
    *(uint128_u *)local_2a8 = v119;
    v121 = v_fmul32x4(local_228, v114);
    *(uint128_u *)((void *)a1 + 80) = v_fadd32x4(v_fadd32x4(v118, v120), v_fmul32x4(v76, v119));
    v122 = v_fmul32x4(local_208, v110);
    v123 = v_fmul32x4(local_1f8, v114);
    *(uint128_u *)((void *)a1 + 96) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v112, v121), v_fmul32x4(local_218, v116)), v_fmul32x4(v85, v119));
    v124 = v_fmul32x4(local_1c8, v110);
    v125 = v_fmul32x4(local_1b8, v114);
    *(uint128_u *)((void *)a1 + 112) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v122, v123), v_fmul32x4(local_1e8, v116)), v_fmul32x4(local_1d8, v119));
    *(uint128_u *)((void *)a1 + 128) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v124, v125), v_fmul32x4(local_1a8, v116)), v_fmul32x4(local_198, v119));
    if (v102 != 0) {
        sub_140a90690(176, local_280, v2 == 0);
        v126 = local_188;
        v127 = (uint128_t)a1->f0x0_32 ^ 0x80000000;
        v128 = (uint128_t)a1->f0x4_32 ^ 0x80000000;
        v129 = local_178;
        v130 = local_118;
        v131 = local_248;
        v132 = as_f32(a1->f0x8_32 ^ 0x80000000);
        v133 = as_f32((uint32_t)v127) * as_f32((uint32_t)v_shuffle32x4(v131, v131, 1, 1, 5, 5));
        v134 = as_f32((uint32_t)v128) * as_f32((uint32_t)v130) + as_f32((uint32_t)v127) * as_f32((uint32_t)v131) + v132 * as_f32((uint32_t)v126) + as_f32((uint32_t)v129);
        v135 = as_f32((uint32_t)v128) * as_f32((uint32_t)v_shuffle32x4(v130, v130, 1, 1, 5, 5)) + v133 + v132 * as_f32((uint32_t)v_shuffle32x4(v126, v126, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(v129, v129, 1, 1, 5, 5));
        v136 = fmodf(insert128(v128, as_u32(v134), 0, 32), insert128(0x40000000, as_u32(2.0f / (float)(int64_t)(uint64_t)(*(uint32_u *)local_280 - 10)), 0, 32), insert128(v127, as_u32(v133), 0, 32), v126) /* likely */;
        v137 = fmodf(insert128(v128, as_u32(v135), 0, 32), insert128(0x40000000, as_u32(2.0f / (float)(int64_t)(uint64_t)(*(uint32_u *)&local_280[4] - 10)), 0, 32)) /* likely */;
        v138 = sub_140375a70(0, v130, local_188, local_178);
        v139 = v134 - as_f32((uint32_t)v136);
        v140 = v135 - as_f32((uint32_t)v137);
        v141 = as_f32((uint32_t)v128) * *(float_u *)local_108 + as_f32((uint32_t)v127) * *(float_u *)local_f8 + v132 * *(float_u *)local_e8 + *(float_u *)local_d8 - 0.0f;
        v85 = local_158;
        a1->f0x0_32 = as_u32(v140 * as_f32((uint32_t)__clobbered_xmm1) + v139 * as_f32((uint32_t)v138) + v141 * as_f32((uint32_t)__clobbered_xmm2) + as_f32((uint32_t)__clobbered_xmm3)) ^ 0x80000000;
        v76 = local_168;
        a1->f0x4_32 = as_u32(v140 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) + v139 * as_f32((uint32_t)v_shuffle32x4(v138, v138, 1, 1, 5, 5)) + v141 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5))) ^ 0x80000000;
        a1->f0x8_32 = as_u32(v140 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) + v139 * as_f32((uint32_t)v_shuffle32x4(v138, v138, 2, 2, 6, 6)) + v141 * as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6))) ^ 0x80000000;
    }
    v142 = v61->f0x8_f32;
    v143 = v61->f0xc_f32;
    v144 = v61->f0x0_32;
    v145 = as_f32(local_288);
    *(uint32_u *)local_2c8 = 0;
    v146 = v145 - as_f32(local_298);
    v147 = v61->f0x4_32;
    v148 = v142 * v145 + v143;
    *(uint64_u *)&local_2c8[4] = 0x3f800000;
    v149 = *(uint128_u *)local_2c8;
    v150 = insert128(v_shuffle32x4(v149, v149, 3, 0, 5, 6), v147, 0, 32);
    *(uint64_u *)local_2d8 = 0x3f800000;
    v151 = local_138;
    v152 = v_shuffle32x4(v150, v150, 1, 2, 7, 4);
    v153 = v148 * *(float_u *)local_290;
    *(uint32_u *)&local_2d8[8] = 0;
    v154 = *(uint128_u *)local_2d8;
    *(uint64_u *)local_2b8 = 0;
    *(uint64_u *)local_2a8 = 0;
    v155 = *(uint128_u *)local_2b8;
    v156 = insert128(v_shuffle32x4(v155, v155, 2, 0, 5, 7), as_u32(v148 / v146), 0, 32);
    v157 = v_fmul32x4(v152, local_208);
    v158 = insert128(v_shuffle32x4(v154, v154, 3, 0, 5, 6), v144, 0, 32);
    v159 = v_shuffle32x4(v158, v158, 1, 2, 7, 4);
    v160 = v_fmul32x4(v152, local_238);
    v161 = v_fmul32x4(v152, local_1c8);
    v162 = insert128(v_shuffle32x4(v156, v156, 3, 1, 6, 4), as_u32(v142), 0, 32);
    v163 = *(uint128_u *)local_2a8;
    v164 = v_shuffle32x4(v162, v162, 1, 2, 7, 4);
    v165 = insert128(v_shuffle32x4(v163, v163, 2, 0, 5, 7), as_u32(v153 / v146), 0, 32);
    v166 = insert128(v_shuffle32x4(v165, v165, 3, 1, 6, 4), as_u32(v143), 0, 32);
    v167 = v_shuffle32x4(v166, v166, 1, 2, 7, 4);
    v168 = v_fmul32x4(v159, local_228);
    *(uint128_u *)((void *)a1 + 144) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v152, local_148), v_fmul32x4(v151, v159)), v_fmul32x4(v164, local_128)), v_fmul32x4(v167, v76));
    v169 = v_fmul32x4(v164, local_1e8);
    v170 = v_fmul32x4(v164, local_1a8);
    v171 = v_fmul32x4(v159, local_1f8);
    v172 = v_fmul32x4(v159, local_1b8);
    *(uint128_u *)((void *)a1 + 160) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v160, v168), v_fmul32x4(v164, local_218)), v_fmul32x4(v167, v85));
    *(uint128_u *)((void *)a1 + 176) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v157, v171), v169), v_fmul32x4(v167, local_1d8));
    *(uint128_u *)((void *)a1 + 192) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v161, v172), v170), v_fmul32x4(v167, local_198));
    v173 = sub_140375a70(0, *(uint128_u *)v38, *(uint128_u *)v45, *(uint128_u *)v48);
    v174 = a4->f0x0_f32;
    v175 = a4->f0x4_f32;
    v176 = a4->f0x8_f32;
    v177 = v1->f0x18_f32;
    v178 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5));
    v179 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5));
    v180 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
    v181 = as_f32((uint32_t)__clobbered_xmm2);
    v182 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6));
    v183 = as_f32((uint32_t)__clobbered_xmm1);
    v184 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6));
    v185 = as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
    v186 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
    a1->f0x110_f32 = ((v175 * v178 + v174 * as_f32((uint32_t)v_shuffle32x4(v173, v173, 1, 1, 5, 5)) + v176 * v179 + v180) * v177 + v1->f0x4_f32) * a1->f0x68_f32 + ((v175 * v183 + v174 * as_f32((uint32_t)v173) + v176 * v181 + v185) * v177 + v1->f0x0_f32) * a1->f0x58_f32 + ((v175 * v184 + v174 * as_f32((uint32_t)v_shuffle32x4(v173, v173, 2, 2, 6, 6)) + v176 * v182 + v186) * v177 + v1->f0x8_f32) * a1->f0x78_f32 + a1->f0x88_f32;
    v187 = sub_140375a70(0, *(uint128_u *)v38, *(uint128_u *)v45, *(uint128_u *)v48);
    v188 = a4->f0x0_f32;
    v189 = a4->f0x4_f32;
    v190 = a4->f0x8_f32;
    v191 = a10;
    v192 = v1->f0x18_f32;
    a1->f0x114_f32 = ((v189 * v178 + v188 * as_f32((uint32_t)v_shuffle32x4(v187, v187, 1, 1, 5, 5)) + v190 * v179 + v180) * v192 + v1->f0x4_f32) * a1->f0x28_f32 + ((v189 * v183 + v188 * as_f32((uint32_t)v187) + v190 * v181 + v185) * v192 + v1->f0x0_f32) * a1->f0x18_f32 + ((v189 * v184 + v188 * as_f32((uint32_t)v_shuffle32x4(v187, v187, 2, 2, 6, 6)) + v190 * v182 + v186) * v192 + v1->f0x8_f32) * a1->f0x38_f32 + a1->f0x48_f32;
    if (v191 != 0) {
        a1->f0x110_32 = v1->f0x18_32;
    }
    a1->f0x118_32 = 0x3f800000;
    return 1;
}
