/* sub_140b866f0 @ 0x140b866f0
 * 3993 bytes, 45 blocks, 848 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b8671b sub_14047d910
 *   0x140b86874 sub_140b7ad40
 *   0x140b86f2d sub_140388610
 *   0x140b874c8 sub_1405d8450
 *   0x140b874ee sub_1406055a0
 *   0x140b87501 sub_14086f180
 *   0x140b87541 memmove (import)
 *   0x140b87558 sub_1402d7bd0
 *   0x140b87581 sub_140324c10
 *   0x140b87679 __security_check_cookie
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 12 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 *   0x1423c5880 g_1423c5880 read 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142509b70 g_142509b70 read 4
 *   0x142509b74 g_142509b74 read 4
 *   0x142509b78 g_142509b78 read 4
 *   0x142509b7c g_142509b7c read 4
 *   0x142509d90 g_142509d90 read 4
 * interface:
 *   signature: void sub_140b866f0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0x278_64, f0x2a0_64, f0x2a8_32, f0x2f8_32, f0x330_32, f0x334_32 */

struct s_140b866f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b866f0_32) == 12, "");

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

struct s_140b866f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b866f0_33) == 120, "");

struct s_1406055a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14086f180_1; /* likely: accessed elsewhere (types.h) */

// 0x140b866f0 sub_140b866f0 (3993 bytes)
// likely: that there is no result (heuristic)
void sub_140b866f0(struct class_141d5df70 *a1)
{
    uint64_t v1, v4, v7, v9, v12, v21, v23, v25, v45, v100, v101, v104;
    int32_t v2, v5, v13, v14, v15, v17, v20, v159, v160, v161;
    void *v3, *v6, *v8, *v10, *v22;
    uint32_t v11, v16, v18, v19, v24, v110, v112, v113;
    float v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v81, v83, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v102, v103, v105, v106, v107, v108, v109, v111,
        v139, v140, v141, v143;
    int64_t v42;
    uint128_t v79, v82, v84, v99, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v142, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v155, v156, v157, v158;
    struct s_140b866f0_32 *v98;
    struct s_1405d8450_0 *v154;
    uint32_t local_2e8;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint8_t local_2cc[8];
    uint32_t local_2c4;
    uint32_t local_2b8;
    uint32_t local_2a8;
    uint32_t local_298;
    uint32_t local_294;
    uint32_t local_290;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint64_t local_258;
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[32];
    uint8_t local_1e8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[64];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    sub_14047d910(a1, &local_298);
    local_2d0 = 0;
    if ((int32_t)a1->f0x2a8_32 < 1) {
        return;
    }
    local_258 = 0;
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)a1->f0x2a0_64;
        local_2d4 = 0;
        if (*(int32_u *)(v3 + v1 + 24) < 1) goto continue_b42;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v1 + 16);
            local_2d8 = 0;
            v7 = v4 + (uint64_t)v6;
            v8 = (void *)(v7 + 40);
            if (*(int32_u *)v8 < 1) goto continue_b40;
            v9 = 0;
            do {
                v10 = (void *)(v7 + 32);
                v11 = a1->f0x330_32;
                v12 = v9 + *(uint64_u *)v10;
                v13 = f32_to_i32_trunc(*(float_u *)(v12 + 8));
                v14 = v11 - 1;
                v15 = f32_to_i32_trunc(*(float_u *)(v12 + 12));
                if (v13 > -1) {
                    v16 = v13 < v14 ? v13 : v14;
                } else {
                    v16 = 0;
                }
                if (v15 > -1) {
                    v17 = a1->f0x334_32 - 1;
                    v18 = v15 < v17 ? v15 : v17;
                } else {
                    v18 = 0;
                }
                if (((uint8_t)~(uint32_t)*(uint8_t *)((int32_t)(v11 * v18 + v16) + a1->f0x278_64) & 1) == 0) {
                    sub_14086f180(a1, *(uint64_u *)v12);
                    *(uint64_u *)v12 = 0;
                    v19 = local_2d8;
                    v20 = ~v19 + *(uint32_u *)v8;
                    if (v20 != 0) {
                        v21 = *(uint64_u *)v10;
                        memmove(v21 + v9, v21 + (int64_t)(int32_t)(v19 + 1) * 24, (int64_t)v20 * 24, v21) /* likely */;
                    }
                    *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
                    v22 = (void *)(v7 + 44);
                    v23 = sub_1402d7bd0(*(uint32_u *)v8, *(uint32_u *)v22, 24);
                    if ((uint32_t)v23 == *(uint32_u *)v22) {
                        v24 = v19;
                        goto continue_b38;
                    }
                    *(uint32_u *)v22 = v23;
                    v25 = *(uint64_u *)v10;
                    if (v25 != 0 || (int32_t)v23 >= 1) {
                        *(uint64_u *)v10 = sub_140324c10(v25, (uint32_t)(v23 * 3) << 3, 8) /* likely */;
                        v24 = v19;
                    } else {
                        v24 = v19;
                    }
                } else {
                    sub_140b7ad40(a1, local_118, (uint32_t)v13, (uint32_t)v15);
                    v26 = *(float_u *)&g_142509b70;
                    v27 = *(float_u *)&g_142509b74;
                    v28 = *(float_u *)&g_142509b78;
                    v29 = *(float_u *)&g_142509b7c;
                    v30 = v26 * *(float_u *)&local_118[8];
                    v31 = *(float_u *)&local_118[4];
                    v32 = *(float_u *)&local_108[4];
                    v33 = *(float_u *)&local_e8[4];
                    v34 = *(float_u *)&local_108[8];
                    v35 = *(float_u *)&local_f8[8];
                    v36 = 0.0f / (float)(int64_t)(uint64_t)a1->f0x2f8_32;
                    v37 = *(float_u *)local_118 * v26;
                    v38 = (float)(int64_t)(uint64_t)(uint32_t)v13 + v36;
                    v39 = *(float_u *)local_f8 * v28;
                    local_2e8 = as_u32((float)(int64_t)(uint64_t)(uint32_t)v15 + v36);
                    v40 = *(float_u *)&local_108[12];
                    v41 = as_f32(local_2e8);
                    v42 = *(uint32_u *)&g_142509d90;
                    v43 = v40 - v32;
                    v44 = *(float_u *)&local_f8[4];
                    v45 = *(int32_u *)(v12 + 20);
                    v46 = *(float_u *)g_1423c1880;
                    v47 = ((v37 + *(float_u *)local_108 * v27 + v39 + v29 * *(float_u *)local_e8) * v26 + (v31 * v26 + v32 * v27 + *(float_u *)&local_f8[4] * v28 + v33 * v29) * v27 + (v30 + v27 * v34 + v28 * v35 + v29 * *(float_u *)&local_e8[8]) * v28 + (*(float_u *)&local_118[12] * v26 + v40 * v27 + *(float_u *)&local_f8[12] * v28 + *(float_u *)&local_e8[12] * v29) * v29 - 32768.0f) * 0.0078125f;
                    v48 = v38 * as_f32(local_294);
                    v49 = v38 * as_f32(local_290);
                    v50 = v47 * as_f32(local_270);
                    v51 = v47 * as_f32(local_274);
                    local_2b8 = as_u32(v41 * as_f32(local_288) + v38 * as_f32(local_298) + v47 * as_f32(local_278) + as_f32(local_268));
                    v52 = v44 - v31;
                    v53 = *(float_u *)&local_e8[8] - v34;
                    v54 = v34 - *(float_u *)local_108;
                    v55 = *(float_u *)&local_f8[12] - v44 - v43;
                    v56 = v41 * as_f32(local_280) + v49 + v50 + as_f32(local_260);
                    local_2a8 = as_u32(v41 * as_f32(local_284) + v48 + v51 + as_f32(local_264));
                    v57 = 0.0f / (float)v42;
                    local_2e8 = as_u32(v56);
                    v58 = v35 - *(float_u *)&local_118[8];
                    v59 = *(float_u *)&g_1423c5880;
                    v60 = (v33 - v32 - v52) * v57 + v52;
                    v61 = (v35 - *(float_u *)local_f8 - v54) * v57 + v54;
                    v62 = (((v53 - v58) * v57 + v58 - v60) * v57 + v60) * 0.5f * 0.0078125f;
                    v63 = ((v55 * v57 + v43 - v61) * v57 + v61) * 0.5f * 0.0078125f;
                    v64 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v45 >> 2) & 0x3fff) << 2));
                    v65 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v45 + 0x4000) >> 2) & 0x3fff) << 2));
                    v66 = *(float_u *)(v7 + 20);
                    *(uint32_u *)&local_248[12] = 0;
                    *(uint32_u *)&local_238[12] = 0;
                    *(uint32_u *)&local_228[12] = 0;
                    *(uint32_u *)&local_218[12] = 0x3f800000;
                    v67 = v46 * v46;
                    v68 = v59 * v64;
                    v69 = v59 * v65;
                    *(float_u *)&local_248[4] = v68;
                    *(float_u *)&local_248[8] = v46;
                    *(float_u *)local_248 = v69;
                    *(float_u *)local_238 = v67 * v65 - v68;
                    *(float_u *)&local_238[4] = v67 * v64 + v69;
                    v70 = v46 * v59;
                    *(float_u *)&local_238[8] = as_f32(as_u32(v46) ^ 0x80000000) * v59;
                    *(float_u *)&local_228[8] = v59 * v59;
                    *(uint32_u *)local_218 = *(uint32_u *)&g_1423e7980;
                    *(uint32_u *)&local_218[8] = *(uint32_u *)&g_1423e7988;
                    *(uint32_u *)local_228 = as_u32(v46 * v64 + v70 * v65) ^ 0x80000000;
                    *(uint32_u *)&local_218[4] = *(uint32_u *)&g_1423e7984;
                    *(float_u *)&local_228[4] = v46 * v65 - v70 * v64;
                    if (!(0.0f > v66)) {
                        v71 = f32_min_x86(v66, 1.0f);
                    } else {
                        v71 = 0.0f;
                    }
                    v72 = v62 * 0.0f - v63;
                    v73 = v63 * 0.0f - v62;
                    v74 = v72 * 0.0f - v73;
                    v75 = 1.0f - v72 * v63;
                    v76 = v73 * v63 - 0.0f;
                    v77 = v76 * v76 + v75 * v75 + v74 * v74;
                    if (f32_unordered(v77, 1.0f) || f32_lessgreater(v77, 1.0f)) {
                        if (!(1e-8f > v77)) {
                            v78 = 1.0f / f32_sqrt(v77);
                            v79 = insert128(0x3f800000, as_u32(v78 * v76), 0, 32);
                            v80 = v78 * v74;
                            v81 = 1e-8f;
                            v82 = v79;
                            v83 = v80;
                            v84 = insert128(0x3f800000, as_u32(v78 * v75), 0, 32);
                        } else {
                            v81 = 1e-8f;
                            v79 = 0;
                            v80 = 0.0f;
                            v82 = 0;
                            v83 = 0.0f;
                            v84 = 0;
                        }
                    } else {
                        v81 = 1e-8f;
                        v79 = (uint128_t)as_u32(v76);
                        v80 = v74;
                        v82 = (uint128_t)as_u32(v76);
                        v83 = v74;
                        v84 = insert128(0x3f800000, as_u32(v75), 0, 32);
                    }
                    v85 = as_f32(local_288) * 0.0f + as_f32(local_298) + as_f32(local_278) * 0.0f + as_f32(local_268) * 0.0f;
                    v86 = as_f32(local_284) * 0.0f + as_f32(local_294) + as_f32(local_274) * 0.0f + as_f32(local_264) * 0.0f;
                    v87 = as_f32(local_280) * 0.0f + as_f32(local_290) + as_f32(local_270) * 0.0f + as_f32(local_260) * 0.0f;
                    v88 = v86 * v86 + v85 * v85 + v87 * v87;
                    if (!(v88 > v81)) {
                        v82 = v79;
                        v89 = 0.0f;
                        v83 = v80;
                        v90 = 0.0f;
                        v91 = 0.0f;
                    } else {
                        v92 = 1.0f / f32_sqrt(v88);
                        v89 = v92 * v86;
                        v90 = v92 * v87;
                        v91 = v92 * v85;
                    }
                    v93 = (as_f32((uint32_t)v82) - v89) * v71 + v89;
                    v94 = (as_f32((uint32_t)v84) - v91) * v71 + v91;
                    v95 = (v83 - v90) * v71 + v90;
                    v96 = v93 * v93 + v94 * v94 + v95 * v95;
                    if (f32_unordered(v96, 1.0f) || f32_lessgreater(v96, 1.0f)) {
                        if (!(v81 > v96)) {
                            v97 = 1.0f / f32_sqrt(v96);
                            *(float_u *)local_2cc = v97 * v94;
                            *(float_u *)&local_2cc[4] = v97 * v93;
                            local_2c4 = as_u32(v97 * v95);
                        } else {
                            *(uint64_u *)local_2cc = 0;
                            local_2c4 = 0;
                        }
                    } else {
                        local_2c4 = as_u32(v95);
                        *(uint64_u *)local_2cc = v_shuffle32x4(insert128(v84, as_u32(v94), 0, 32), insert128(v82, as_u32(v93), 0, 32), 0, 4, 1, 5);
                    }
                    v98 = (struct s_140b866f0_32 *)sub_140388610(local_2cc, local_1a8);
                    v99 = *(uint128_u *)local_248;
                    *(uint32_u *)&local_108[12] = 0;
                    *(uint32_u *)&local_118[12] = 0;
                    v100 = (int32_t)v98->f0x8_32;
                    v101 = (int32_t)v98->f0x0_32;
                    *(uint32_u *)&local_f8[12] = 0;
                    *(uint32_u *)&local_e8[12] = 0x3f800000;
                    v102 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v100 >> 2) & 0x3fff) << 2));
                    v103 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v101 >> 2) & 0x3fff) << 2));
                    v104 = (int32_t)v98->f0x4_32;
                    v105 = v103 * v102;
                    v106 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v104 >> 2) & 0x3fff) << 2));
                    v107 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v100 + 0x4000) >> 2) & 0x3fff) << 2));
                    v108 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v101 + 0x4000) >> 2) & 0x3fff) << 2));
                    v109 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v104 + 0x4000) >> 2) & 0x3fff) << 2));
                    v110 = *(uint32_u *)&g_1423e7980;
                    v111 = v107 * v103;
                    v112 = *(uint32_u *)&g_1423e7984;
                    v113 = *(uint32_u *)&g_1423e7988;
                    v114 = insert128(*(uint128_u *)local_108, as_u32(v105 * v109 - v107 * v106), 0, 32);
                    v115 = insert128(v_shuffle32x4(v114, v114, 1, 0, 6, 7), as_u32(v109 * v107 + v105 * v106), 0, 32);
                    v116 = insert128(v_shuffle32x4(v115, v115, 2, 1, 4, 7), as_u32(as_f32(as_u32(v102) ^ 0x80000000) * v108), 0, 32);
                    v117 = v_shuffle32x4(v116, v116, 1, 2, 4, 7);
                    v118 = v_fmul32x4(v_shuffle32x4(v99, v99, 1, 1, 5, 5), v117);
                    local_1b8 = v117;
                    *(uint128_u *)local_108 = v117;
                    local_1c8 = v118;
                    v119 = *(uint128_u *)local_238;
                    v120 = insert128(*(uint128_u *)local_118, as_u32(v109 * v108), 0, 32);
                    v121 = insert128(*(uint128_u *)local_f8, as_u32(v111 * v109 + v106 * v102) ^ 0x80000000, 0, 32);
                    v122 = insert128(*(uint128_u *)local_e8, v110, 0, 32);
                    v123 = local_1b8;
                    v124 = insert128(v_shuffle32x4(v120, v120, 1, 0, 6, 7), as_u32(v108 * v106), 0, 32);
                    v125 = insert128(v_shuffle32x4(v121, v121, 1, 0, 6, 7), as_u32(v109 * v102 - v111 * v106), 0, 32);
                    v126 = insert128(v_shuffle32x4(v122, v122, 1, 0, 6, 7), v112, 0, 32);
                    v127 = insert128(v_shuffle32x4(v124, v124, 2, 1, 4, 7), as_u32(v103), 0, 32);
                    v128 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
                    v129 = insert128(v_shuffle32x4(v125, v125, 2, 1, 4, 7), as_u32(v108 * v107), 0, 32);
                    v130 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
                    v131 = insert128(v_shuffle32x4(v126, v126, 2, 1, 4, 7), v113, 0, 32);
                    v132 = v_shuffle32x4(v131, v131, 1, 2, 4, 7);
                    *(uint128_u *)local_118 = v128;
                    *(uint128_u *)local_f8 = v130;
                    *(uint128_u *)local_e8 = v132;
                    v133 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v118, v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 4, 4), v128)), v_fmul32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), v130)), v_fmul32x4(v_shuffle32x4(v99, v99, 3, 3, 7, 7), v132));
                    v134 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), v123), v_fmul32x4(v_shuffle32x4(v119, v119, 0, 0, 4, 4), v128)), v_fmul32x4(v_shuffle32x4(v119, v119, 2, 2, 6, 6), v130)), v_fmul32x4(v_shuffle32x4(v119, v119, 3, 3, 7, 7), v132));
                    v135 = *(uint128_u *)local_228;
                    v136 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v135, v135, 1, 1, 5, 5), v123), v_fmul32x4(v_shuffle32x4(v135, v135, 0, 0, 4, 4), v128)), v_fmul32x4(v_shuffle32x4(v135, v135, 2, 2, 6, 6), v130)), v_fmul32x4(v_shuffle32x4(v135, v135, 3, 3, 7, 7), v132));
                    v137 = *(uint128_u *)local_218;
                    v138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v137, v137, 1, 1, 5, 5), v123), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 4, 4), v128)), v_fmul32x4(v_shuffle32x4(v137, v137, 2, 2, 6, 6), v130)), v_fmul32x4(v_shuffle32x4(v137, v137, 3, 3, 7, 7), v132));
                    v139 = a1->f0xa8_f32;
                    v140 = v139 * a1->f0xb0_f32;
                    *(uint64_u *)&local_208[12] = 0;
                    v141 = v139 * a1->f0xac_f32;
                    *(uint64_u *)&local_208[24] = 0;
                    v142 = *(uint128_u *)&local_208[16];
                    v143 = v139 * a1->f0xb4_f32;
                    *(uint64_u *)&local_208[4] = 0;
                    v144 = insert128(*(uint128_u *)local_208, as_u32(v141), 0, 32);
                    v145 = insert128(v_shuffle32x4(v142, v142, 1, 0, 6, 7), as_u32(v140), 0, 32);
                    v146 = v_shuffle32x4(v145, v145, 1, 0, 6, 7);
                    *(uint64_u *)local_1e8 = 0;
                    *(uint32_u *)&local_1e8[12] = 0;
                    v147 = *(uint128_u *)local_1e8;
                    v148 = insert128(v_shuffle32x4(v147, v147, 2, 0, 5, 7), as_u32(v143), 0, 32);
                    v149 = v_shuffle32x4(v148, v148, 1, 2, 4, 7);
                    *(uint128_u *)&local_208[16] = v146;
                    v150 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v133, v133, 1, 1, 5, 5), v146), v_fmul32x4(v_shuffle32x4(v133, v133, 0, 0, 4, 4), v144)), v_fmul32x4(v_shuffle32x4(v133, v133, 2, 2, 6, 6), v149)), v_fmul32x4(v_shuffle32x4(v133, v133, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                    *(uint128_u *)local_208 = v144;
                    *(uint128_u *)local_1e8 = v149;
                    v151 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v134, v134, 1, 1, 5, 5), v146), v_fmul32x4(v_shuffle32x4(v134, v134, 0, 0, 4, 4), v144)), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 2, 6, 6), v149)), v_fmul32x4(v_shuffle32x4(v134, v134, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                    v152 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v136, v136, 1, 1, 5, 5), v146), v_fmul32x4(v_shuffle32x4(v136, v136, 0, 0, 4, 4), v144)), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 2, 6, 6), v149)), v_fmul32x4(v_shuffle32x4(v136, v136, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                    v153 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v138, v138, 1, 1, 5, 5), v146), v_fmul32x4(v_shuffle32x4(v138, v138, 0, 0, 4, 4), v144)), v_fmul32x4(v_shuffle32x4(v138, v138, 2, 2, 6, 6), v149)), v_fmul32x4(v_shuffle32x4(v138, v138, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
                    v154 = *(ptr_u *)v12;
                    *(uint32_u *)&local_168[12] = 0x3f800000;
                    v155 = insert128(*(uint128_u *)local_168, local_2b8, 0, 32);
                    v156 = insert128(v_shuffle32x4(v155, v155, 1, 0, 6, 7), local_2a8, 0, 32);
                    v157 = insert128(v_shuffle32x4(v156, v156, 2, 1, 4, 7), local_2e8, 0, 32);
                    v158 = v_shuffle32x4(v157, v157, 1, 2, 4, 7);
                    *(uint128_u *)local_168 = v158;
                    local_158 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v150, v150, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v150, v150, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v150, v150, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v150, v150, 3, 3, 7, 7), v158));
                    local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v151, v151, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v151, v151, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v151, v151, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v151, v151, 3, 3, 7, 7), v158));
                    local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v152, v152, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v152, v152, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v152, v152, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v152, v152, 3, 3, 7, 7), v158));
                    local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v153, v153, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v153, v153, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v153, v153, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v153, v153, 3, 3, 7, 7), v158));
                    sub_1405d8450(v154, 0) /* likely */;
                    sub_1406055a0(*(uint64_u *)v12, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), a1, &local_158, 0) /* likely */;
                    v24 = local_2d8;
                }
            continue_b38:
                v159 = v24 + 1;
                local_2d8 = v159;
                v9 = v9 + 24;
            } while (v159 < *(int32_u *)v8);
            v5 = local_2d4;
            v1 = local_258;
        continue_b40:
            v3 = (void *)a1->f0x2a0_64;
            v160 = v5 + 1;
            local_2d4 = v160;
            v4 = v4 + 48;
            v5 = v160;
        } while (v5 < *(int32_u *)(v3 + v1 + 24));
        v2 = local_2d0;
    continue_b42:
        v161 = v2 + 1;
        v1 = v1 + 40;
        local_2d0 = v161;
        local_258 = v1;
        v2 = v161;
    } while (v2 < (int32_t)a1->f0x2a8_32);
    return;
}
