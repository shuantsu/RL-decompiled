/* sub_140297040 @ 0x140297040
 * 4661 bytes, 91 blocks, 1040 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402973e2 sub_140290ae0
 *   0x140297483 class_141a61ba8::class_141a61ba8
 *   0x1402974d5 class_141a61ba8::class_141a61ba8
 *   0x1402975d1 sqrtf (import)
 *   0x1402976b8 sqrtf (import)
 *   0x14029772a sqrtf (import)
 *   0x1402977c7 sqrtf (import)
 *   0x1402978df sqrtf (import)
 *   0x140297a1a sqrtf (import)
 *   0x140297ad6 sqrtf (import)
 *   0x140297b3c atan2f (import)
 *   0x140297b9b sinf (import)
 *   0x140297be8 sqrtf (import)
 *   0x140297bf5 cosf (import)
 *   0x140297c39 sub_14027f9b0
 *   0x140297caa sinf (import)
 *   0x140297ce0 sqrtf (import)
 *   0x140297cee cosf (import)
 *   0x140297df1 sub_140283440
 *   0x140297e85 sinf (import)
 *   0x140297ebb sqrtf (import)
 *   0x140297ec9 cosf (import)
 *   0x140297fcc sub_140283440
 *   0x140298060 sinf (import)
 *   0x140298096 sqrtf (import)
 *   0x1402980a4 cosf (import)
 *   0x1402981aa sub_140283440
 *   0x1402981fd class_141a60c50::class_141a60c50 (3)
 *   0x140298208 class_141a60c50::class_141a60c50 (3)
 *   0x140298217 __security_check_cookie
 * structure: 45 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 14 loads from read-only memory folded
 * globals:
 *   0x141a61578 g_141a61578 stored
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_140297040(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140297040_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140297040_1) == 44, "");

struct s_140297040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_140297040_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140297040_0) == 32, "");

struct s_140297040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[24];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[12];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140297040_32) == 148, "");

struct s_140297040_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140297040_33) == 16, "");

// 0x140297040 sub_140297040 (4661 bytes)
// likely: the result (heuristic)
uint64_t sub_140297040(struct s_140297040_0 *a1, struct s_140297040_1 *a2, uint32_t a3, uint32_t a4)
{
    int64_t v1;
    uint32_t v2, v27, v39, v40, v41, v43, v46, v48, v49, v50, v54, v56, v57, v62, v63;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25, v28,
        v29, v30, v33, v34, v35, v68, v69, v70, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v103, v104, v105, v106, v107, v108, v109,
        v110, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v128, v129, v130, v131, v132, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v151, v152, v153, v154, v157, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v171,
        v172, v174, v175, v180, v181, v182, v183, v184, v185, v186, v189, v190, v191, v195, v196, v197,
        v198, v200, v201, v202, v203, v205, v206, v207, v211, v212, v213, v214, v216, v217, v218, v219,
        v221, v222, v223, v227, v228, v229, v230, v232, v233, v234, v235;
    struct s_140297040_32 *v12;
    void *v14, *v15, *v17, *v31, *v52, *v58, *v64, *v66, *v74, *v77, *v133, *v134, *v136, *v188, *v204,
        *v220;
    int32_t v26, v32, v37, v38, v42, v44, v45, v47, v51, v59, v71, v72;
    uint64_t v36, v53, v60, v61, v65, v67, v76, v135;
    struct s_140297040_33 *v55;
    uint128_t v73, v75, v78, v100, v102, v111, v127, v137, v149, v150, v155, v156, v169, v170, v173, v177,
        v178, v179, v187, v192, v193, v194, v199, v208, v209, v210, v215, v224, v225, v226, v231;
    uint8_t v158;
    bool v176;
    uint8_t local_278[32];
    uint32_t local_258;
    uint32_t local_254;
    uint32_t local_250;
    uint32_t local_24c;
    uint32_t local_248;
    uint32_t local_244;
    uint32_t local_240;
    uint8_t local_238[16];
    uint64_t local_228;
    uint32_t local_220;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint64_t local_1a8;
    uint32_t local_1a0;
    uint8_t local_178[32];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[48];
    uint8_t local_f8[12];
    uint32_t local_ec;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint32_t local_dc;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_278;
    v2 = a1->f0x8_32;
    if (v2 == a3 && a1->f0xc_32 == a4) {
        return v1;
    }
    *(uint64_u *)local_f8 = 0xffffffffffffffff;
    *(uint64_u *)local_e8 = 0xffffffffffffffff;
    v3 = a2->f0x18_f32 - a2->f0x8_f32;
    v4 = a2->f0x14_f32 - a2->f0x4_f32;
    v5 = a2->f0x10_f32 - a2->f0x0_f32;
    v6 = a2->f0x28_f32 - a2->f0x8_f32;
    v7 = a2->f0x24_f32 - a2->f0x4_f32;
    v8 = a2->f0x20_f32 - a2->f0x0_f32;
    v9 = v7 * v5 - v8 * v4;
    v10 = v8 * v3 - v6 * v5;
    v11 = v6 * v4 - v7 * v3;
    v12 = (struct s_140297040_32 *)a1->f0x18_64;
    v13 = v12->f0x90_f32;
    if (v13 > v11 * v11 + v10 * v10 + v9 * v9) {
        return v1;
    }
    v14 = (void *)a1->f0x10_64;
    v15 = v14 + 8;
    v16 = *(float_u *)(v14 + 24) - *(float_u *)v15;
    v17 = v14 + 4;
    v18 = *(float_u *)(v14 + 20) - *(float_u *)v17;
    v19 = *(float_u *)(v14 + 16) - *(float_u *)v14;
    v20 = *(float_u *)(v14 + 40) - *(float_u *)v15;
    v21 = *(float_u *)(v14 + 36) - *(float_u *)v17;
    v22 = *(float_u *)(v14 + 32) - *(float_u *)v14;
    v23 = v21 * v19 - v22 * v18;
    v24 = v22 * v16 - v20 * v19;
    v25 = v20 * v18 - v21 * v16;
    if (v13 > v25 * v25 + v24 * v24 + v23 * v23) {
        return v1;
    }
    v26 = 0;
    v1 = 0;
    v27 = 0;
    do {
        v28 = *(float_u *)(v14 + 8);
        v29 = *(float_u *)(v14 + 4);
        v30 = *(float_u *)v14;
        v31 = (void *)a2 + 4;
        v32 = 0;
        do {
            v33 = v28 - *(float_u *)(v31 + 4);
            v34 = v29 - *(float_u *)v31;
            v35 = v30 - *(float_u *)(v31 - 4);
            if (v13 > v35 * v35 + v34 * v34 + v33 * v33) {
                v36 = (uint64_t)local_178 + (v1 << 2);
                *(uint32_u *)(v36 + 128) = v26;
                *(uint32_u *)(v36 + 144) = v32;
                v1 = v1 + 1;
                if (v1 > 2) {
                    return v1;
                }
                v27 = v27 + 1;
            }
            v37 = v32 + 1;
            v31 = v31 + 16;
            v32 = v37;
        } while (v32 < 3);
        if (v1 > 2) {
            return v1;
        }
        v38 = v26 + 1;
        v14 = v14 + 16;
        v26 = v38;
    } while (v26 < 3);
    if (v27 != 2) {
        return v1;
    }
    v39 = *(uint32_u *)local_f8;
    local_244 = v39;
    v40 = *(uint32_u *)&local_f8[4];
    if (v39 != 0) {
        local_254 = *(uint32_u *)&local_e8[4];
        local_250 = *(uint32_u *)local_e8;
        v41 = v39;
        v42 = v40;
    } else if (v40 != v27) {
        local_254 = *(uint32_u *)&local_e8[4];
        local_250 = *(uint32_u *)local_e8;
        v41 = v39;
        v42 = v40;
    } else {
        local_244 = v27;
        local_250 = *(uint32_u *)&local_e8[4];
        local_254 = *(uint32_u *)local_e8;
        v41 = v27;
        v42 = 0;
    }
    v43 = (v2 << 21) | a1->f0xc_32;
    v44 = ~(v43 << 15) + v43;
    v45 = ((v44 >> 10) ^ v44) * 9;
    v46 = (v45 >> 6) ^ v45;
    v47 = v46 + ~(v46 << 11);
    v48 = (v47 >> 16) ^ v47;
    v49 = (v12->f0x50_32 - 1) & v48;
    if (v49 < v12->f0xc_32) {
        v50 = *(uint32_u *)(v12->f0x18_64 + ((int64_t)(int32_t)v49 << 2));
        if (v50 == -1) {
            v51 = v50;
        } else {
            v52 = (void *)v12->f0x78_64;
            v51 = v50;
            for (;;) {
                v53 = (int64_t)v51 << 2;
                if (v43 == *(uint32_u *)(v52 + v53)) break;
                v54 = *(uint32_u *)(v12->f0x38_64 + v53);
                if (v54 == -1) {
                    v51 = v54;
                    break;
                }
                v51 = v54;
            }
        }
        if (v51 != -1) {
            v55 = (struct s_140297040_33 *)(((int64_t)v51 << 4) + v12->f0x58_64);
            if (v55 != NULL) goto L_b30;
        }
    }
    *(uint64_u *)&local_f8[4] = 0;
    local_ec = 0;
    *(uint32_u *)local_f8 = 0;
    local_258 = v43;
    sub_140290ae0((void *)v12 + 8, &local_258, local_f8);
    v12 = (struct s_140297040_32 *)a1->f0x18_64;
    v56 = (v12->f0x50_32 - 1) & v48;
    if (v56 < v12->f0xc_32) {
        v57 = *(uint32_u *)(v12->f0x18_64 + ((int64_t)(int32_t)v56 << 2));
        v58 = (void *)v12->f0x78_64;
        v59 = v57;
        while (v59 != -1) {
            v60 = v59;
            v61 = v60 << 2;
            if (v43 == *(uint32_u *)(v58 + v61)) {
                v55 = (struct s_140297040_33 *)((v60 << 4) + v12->f0x58_64);
                goto L_b30;
            }
            v62 = *(uint32_u *)(v12->f0x38_64 + v61);
            v59 = v62;
        }
    }
    v55 = NULL;
L_b30:
    v63 = v41 + v42;
    local_248 = 3 - v63;
    v64 = (void *)a1->f0x10_64;
    v65 = (int64_t)(int32_t)local_244 << 4;
    *(uint64_u *)local_e8 = v65;
    v66 = v64 + ((int64_t)v42 << 4);
    v67 = v65 + (uint64_t)v64;
    v68 = *(float_u *)(v66 + 8) - *(float_u *)(v67 + 8);
    v69 = *(float_u *)(v66 + 4) - *(float_u *)(v67 + 4);
    v70 = *(float_u *)v66 - *(float_u *)v67;
    class_141a61ba8__ctor((struct class_141a61ba8 *)&local_228);
    local_228 = (uint64_t)&g_141a61578;
    local_220 = 1;
    *(uint128_u *)local_1d8 = *(uint128_u *)v64;
    *(uint128_u *)local_1c8 = *(uint128_u *)(v64 + 16);
    *(uint128_u *)local_1b8 = *(uint128_u *)(v64 + 32);
    v71 = local_254;
    v72 = local_250;
    class_141a61ba8__ctor((struct class_141a61ba8 *)&local_1a8);
    local_1a8 = (uint64_t)&g_141a61578;
    local_1a0 = 1;
    v73 = *(uint128_u *)((void *)a2 + ((int64_t)v71 << 4));
    local_158 = v73;
    v74 = (void *)a2 + ((int64_t)v72 << 4);
    v75 = *(uint128_u *)v74;
    local_148 = v75;
    v76 = 3 - v71 - v72;
    v77 = (void *)a2 + (v76 << 4);
    v78 = *(uint128_u *)v77;
    local_138 = v78;
    v79 = *(float_u *)&local_1c8[8] - *(float_u *)&local_1d8[8];
    v80 = *(float_u *)&local_1c8[4] - *(float_u *)&local_1d8[4];
    v81 = *(float_u *)local_1c8 - *(float_u *)local_1d8;
    v82 = *(float_u *)&local_1b8[8] - *(float_u *)&local_1d8[8];
    v83 = *(float_u *)&local_1b8[4] - *(float_u *)&local_1d8[4];
    v84 = *(float_u *)local_1b8 - *(float_u *)local_1d8;
    v85 = v83 * v81 - v84 * v80;
    local_258 = as_u32(v85);
    v86 = v84 * v79 - v82 * v81;
    v87 = v82 * v80 - v83 * v79;
    v88 = v85 * v85;
    v89 = v87 * v87 + v86 * v86 + v88;
    if (0.0f > v89) {
        v90 = as_f32((uint32_t)sqrtf(&local_1a8, v88, v12, v81) /* likely */);
    } else {
        v90 = f32_sqrt(v89);
    }
    v91 = 1.0f / v90;
    v92 = v87 * v91;
    v93 = v91 * v86;
    v94 = v91 * as_f32(local_258);
    local_244 = as_u32(v94);
    v95 = as_f32((uint32_t)v_shuffle32x4(v73, v73, 2, 2, 6, 6));
    v96 = as_f32((uint32_t)v_shuffle32x4(v75, v75, 2, 2, 6, 6)) - v95;
    v97 = as_f32((uint32_t)v_shuffle32x4(v73, v73, 1, 1, 5, 5));
    v98 = as_f32((uint32_t)v_shuffle32x4(v75, v75, 1, 1, 5, 5)) - v97;
    v99 = as_f32((uint32_t)v75) - as_f32((uint32_t)v73);
    v100 = v_shuffle32x4(v78, v78, 2, 2, 6, 6);
    v101 = as_f32((uint32_t)v100) - v95;
    v102 = v_shuffle32x4(v78, v78, 1, 1, 5, 5);
    v103 = as_f32((uint32_t)v102) - v97;
    v104 = as_f32((uint32_t)v78) - as_f32((uint32_t)v73);
    v105 = v103 * v99 - v104 * v98;
    v106 = v104 * v96 - v101 * v99;
    v107 = v103 * v96;
    v108 = v101 * v98 - v107;
    v109 = v105 * v105;
    v110 = v108 * v108 + v106 * v106 + v109;
    v111 = insert128(v100, as_u32(v110), 0, 32);
    if (0.0f > v110) {
        v112 = as_f32((uint32_t)sqrtf(v111, insert128(v102, as_u32(v109), 0, 32), insert128(v102, as_u32(v107), 0, 32)) /* likely */);
    } else {
        v112 = f32_sqrt(v110);
    }
    v113 = 1.0f / v112;
    *(uint128_u *)local_238 = insert128(v100, as_u32(v108 * v113), 0, 32);
    local_254 = as_u32(v113 * v106);
    v114 = v113 * v105;
    local_250 = as_u32(v114);
    v115 = v68 * v68;
    v116 = v70 * v70 + v69 * v69 + v115;
    if (0.0f > v116) {
        v117 = as_f32((uint32_t)sqrtf(v116, v115) /* likely */);
    } else {
        v117 = f32_sqrt(v116);
    }
    v118 = 1.0f / v117;
    v119 = v70 * v118;
    v120 = v69 * v118;
    v121 = v68 * v118;
    v122 = v93 * v119 - v120 * v92;
    local_258 = as_u32(v122);
    v123 = v121 * v92 - v94 * v119;
    local_24c = as_u32(v123);
    v124 = v94 * v120 - v93 * v121;
    v125 = v122 * v122;
    v126 = v124 * v124 + v123 * v123 + v125;
    v127 = insert128(0x3f800000, as_u32(v126), 0, 32);
    if (0.0f > v126) {
        v128 = as_f32((uint32_t)sqrtf(v127, insert128(0x3f800000, as_u32(v125), 0, 32), v127, insert128(0x3f800000, as_u32(v122), 0, 32)) /* likely */);
        v122 = as_f32(local_258);
    } else {
        v128 = f32_sqrt(v126);
    }
    v129 = 1.0f / v128;
    v130 = v129 * v124;
    v131 = v129 * as_f32(local_24c);
    v132 = v129 * v122;
    v133 = (void *)a1->f0x10_64;
    v134 = v133 + ((int64_t)(int32_t)local_248 << 4);
    v135 = *(uint64_u *)local_e8;
    v136 = v133 + v135;
    if (!(0.0f > (*(float_u *)(v134 + 4) - *(float_u *)(v136 + 4)) * v131 + (*(float_u *)v134 - *(float_u *)v136) * v130 + (*(float_u *)(v134 + 8) - *(float_u *)(v136 + 8)) * v132)) {
        v137 = insert128(0x3f800000, as_u32(v130), 0, 32);
    } else {
        v137 = insert128(0x3f800000, as_u32(v130 * -1.0f), 0, 32);
        v131 = v131 * -1.0f;
        v132 = v132 * -1.0f;
    }
    v138 = as_f32((uint32_t)*(uint128_u *)local_238);
    v139 = v119 * as_f32(local_254) - v120 * v138;
    local_248 = as_u32(v139);
    v140 = v121 * v138 - v119 * v114;
    local_24c = as_u32(v140);
    v141 = v120 * v114 - v121 * as_f32(local_254);
    v142 = v141 * v141 + v140 * v140 + v139 * v139;
    if (0.0f > v142) {
        v143 = as_f32((uint32_t)sqrtf(v133, v135, v142, -1.0f) /* likely */);
        v139 = as_f32(local_248);
        v144 = -1.0f;
    } else {
        v143 = f32_sqrt(v142);
        v144 = -1.0f;
    }
    v145 = 1.0f / v143;
    v146 = v145 * v141;
    v147 = v145 * as_f32(local_24c);
    v148 = v145 * v139;
    if (!(0.0f > (*(float_u *)(v77 + 4) - *(float_u *)(v74 + 4)) * v147 + (*(float_u *)v77 - *(float_u *)v74) * v146 + (*(float_u *)(v77 + 8) - *(float_u *)(v74 + 8)) * v148)) {
        v149 = insert128(0x3f800000, as_u32(v147), 0, 32);
        v150 = insert128(0x3f800000, as_u32(v148), 0, 32);
    } else {
        v149 = insert128(0x3f800000, as_u32(v147 * v144), 0, 32);
        v146 = v146 * v144;
        v150 = insert128(0x3f800000, as_u32(v148 * v144), 0, 32);
    }
    v151 = as_f32((uint32_t)v137) * as_f32((uint32_t)v149) - v146 * v131;
    local_258 = as_u32(v151);
    v152 = v132 * v146 - as_f32((uint32_t)v137) * as_f32((uint32_t)v150);
    local_24c = as_u32(v152);
    v153 = as_f32((uint32_t)v150) * v131 - as_f32((uint32_t)v149) * v132;
    local_248 = as_u32(v153);
    v154 = v153 * v153 + v152 * v152 + v151 * v151;
    v155 = insert128(v150, as_u32(v154), 0, 32);
    if (*(float_u *)(a1->f0x18_64 + 140) > v154) {
        v156 = 0;
        v157 = as_f32(local_244);
        v158 = 0;
    } else {
        if (0.0f > v154) {
            v159 = as_f32((uint32_t)sqrtf(v155, 0.5f, v155, insert128(v137, as_u32(v151), 0, 32)) /* likely */);
            v153 = as_f32(local_248);
        } else {
            v159 = f32_sqrt(v154);
        }
        v160 = 1.0f / v159;
        v161 = v160 * v153;
        *(float_u *)local_e8 = v161;
        v162 = v160 * as_f32(local_24c);
        local_240 = as_u32(v162);
        v163 = v160 * as_f32(local_258);
        local_258 = as_u32(v163);
        v164 = v161 * v131 - v162 * as_f32((uint32_t)v137);
        v165 = v163 * as_f32((uint32_t)v137) - v161 * v132;
        local_248 = as_u32(v165);
        v166 = v162 * v132 - v163 * v131;
        local_24c = as_u32(v166);
        v167 = v164 * v164;
        v168 = v166 * v166 + v165 * v165 + v167;
        v169 = insert128(0x3f800000, as_u32(v168), 0, 32);
        if (0.0f > v168) {
            sqrtf(v169, insert128(0x3f800000, as_u32(v167), 0, 32), v169, insert128(0x3f800000, as_u32(v166), 0, 32), /*out xmm0*/ &v170) /* likely */;
            v171 = as_f32((uint32_t)v170);
            v165 = as_f32(local_248);
        } else {
            v171 = f32_sqrt(v168);
        }
        v172 = 1.0f / v171;
        v173 = insert128(v149, as_u32(as_f32((uint32_t)v149) * v131 + v146 * as_f32((uint32_t)v137) + as_f32((uint32_t)v150) * v132), 0, 32);
        v174 = v172 * as_f32(local_24c) * v146;
        v156 = insert128(0x40490fdb, as_u32(3.1415927f - as_f32((uint32_t)atan2f(insert128(0x3f800000, as_u32(v172 * v165 * as_f32((uint32_t)v149) + v174 + v172 * v164 * as_f32((uint32_t)v150)), 0, 32), v173, insert128(0x3f800000, as_u32(v174), 0, 32)) /* likely */)), 0, 32);
        v157 = as_f32(local_244);
        v175 = v93 * as_f32((uint32_t)v149) + v92 * v146 + as_f32((uint32_t)v150) * v157;
        v176 = 0.0f > v175;
        if (!v176) {
            v156 = v156 ^ 0x80000000;
        }
        v177 = v156 ^ 0x80000000;
        v178 = insert128(v177, as_u32(as_f32((uint32_t)v177) * 0.5f), 0, 32);
        v179 = sinf(v178, insert128(0x3f800000, as_u32(v175), 0, 32)) /* likely */;
        v180 = as_f32(local_240);
        v181 = *(float_u *)local_e8;
        v182 = as_f32(local_258);
        v183 = v182 * v182;
        v184 = v180 * v180 + v181 * v181 + v183;
        if (0.0f > v184) {
            v185 = as_f32((uint32_t)sqrtf(v184, 0.0, v183) /* likely */);
        } else {
            v185 = f32_sqrt(v184);
        }
        v186 = as_f32((uint32_t)v179) / v185;
        v187 = cosf(v178) /* likely */;
        *(float_u *)local_f8 = v186 * v181;
        *(float_u *)&local_f8[4] = v186 * v180;
        *(float_u *)&local_f8[8] = v186 * v182;
        local_ec = v187;
        sub_14027f9b0(local_128, local_f8);
        v158 = v176;
    }
    if (v63 == 1) {
        v188 = (void *)a1->f0x10_64;
        v189 = *(float_u *)(v188 + 8) - *(float_u *)(v188 + 24);
        v190 = *(float_u *)(v188 + 4) - *(float_u *)(v188 + 20);
        v191 = *(float_u *)v188 - *(float_u *)(v188 + 16);
        *(float_u *)local_e8 = v191;
        v192 = v156 ^ 0x80000000;
        v193 = insert128(v192, as_u32(as_f32((uint32_t)v192) * 0.5f), 0, 32);
        v194 = sinf(v193, 0.5f) /* likely */;
        v195 = v189 * v189;
        v196 = v191 * v191 + v190 * v190 + v195;
        if (0.0f > v196) {
            v197 = as_f32((uint32_t)sqrtf(v196, 0.0, v195) /* likely */);
        } else {
            v197 = f32_sqrt(v196);
        }
        v198 = as_f32((uint32_t)v194) / v197;
        v199 = cosf(v193) /* likely */;
        v200 = v198 * v189;
        v201 = v198 * v190;
        v202 = v198 * *(float_u *)local_e8;
        v203 = as_f32(as_u32(v202) ^ 0x80000000);
        *(float_u *)local_f8 = v201 * v157 + as_f32((uint32_t)v199) * v92 - v200 * v93;
        *(float_u *)&local_f8[4] = v200 * v92 + as_f32((uint32_t)v199) * v93 - v202 * v157;
        *(float_u *)&local_f8[8] = v202 * v93 + as_f32((uint32_t)v199) * v157 - v201 * v92;
        local_ec = as_u32(v203 * v92 - v201 * v93 - v200 * v157);
        *(float_u *)local_e8 = v203;
        *(uint32_u *)&local_e8[4] = as_u32(v201) ^ 0x80000000;
        local_e0 = as_u32(v200) ^ 0x80000000;
        local_dc = v199;
        sub_140283440(local_f8, local_e8);
        if (0.0f > *(float_u *)&local_f8[4] * as_f32(local_254) + *(float_u *)local_f8 * *(float_u *)local_238 + *(float_u *)&local_f8[8] * as_f32(local_250)) {
            v55->f0x0_32 = v55->f0x0_32 | 8;
        }
        v55->f0x4_32 = v192;
        if (v158 != 0) {
            v55->f0x0_32 = v55->f0x0_32 | 1;
        }
    } else if (v63 == 2) {
        v204 = (void *)a1->f0x10_64;
        v205 = *(float_u *)(v204 + 40) - *(float_u *)(v204 + 8);
        v206 = *(float_u *)(v204 + 36) - *(float_u *)(v204 + 4);
        v207 = *(float_u *)(v204 + 32) - *(float_u *)v204;
        *(float_u *)local_e8 = v207;
        v208 = v156 ^ 0x80000000;
        v209 = insert128(v208, as_u32(as_f32((uint32_t)v208) * 0.5f), 0, 32);
        v210 = sinf(v209, 0.5f) /* likely */;
        v211 = v205 * v205;
        v212 = v207 * v207 + v206 * v206 + v211;
        if (0.0f > v212) {
            v213 = as_f32((uint32_t)sqrtf(v212, 0.0, v211) /* likely */);
        } else {
            v213 = f32_sqrt(v212);
        }
        v214 = as_f32((uint32_t)v210) / v213;
        v215 = cosf(v209) /* likely */;
        v216 = v214 * v205;
        v217 = v214 * v206;
        v218 = v214 * *(float_u *)local_e8;
        v219 = as_f32(as_u32(v218) ^ 0x80000000);
        *(float_u *)local_f8 = v157 * v217 + as_f32((uint32_t)v215) * v92 - v93 * v216;
        *(float_u *)&local_f8[4] = v92 * v216 + as_f32((uint32_t)v215) * v93 - v157 * v218;
        *(float_u *)&local_f8[8] = v93 * v218 + as_f32((uint32_t)v215) * v157 - v92 * v217;
        local_ec = as_u32(v219 * v92 - v93 * v217 - v157 * v216);
        *(float_u *)local_e8 = v219;
        *(uint32_u *)&local_e8[4] = as_u32(v217) ^ 0x80000000;
        local_e0 = as_u32(v216) ^ 0x80000000;
        local_dc = v215;
        sub_140283440(local_f8, local_e8);
        if (0.0f > *(float_u *)&local_f8[4] * as_f32(local_254) + *(float_u *)local_f8 * *(float_u *)local_238 + *(float_u *)&local_f8[8] * as_f32(local_250)) {
            v55->f0x0_32 = v55->f0x0_32 | 0x20;
        }
        v55->f0xc_32 = v208;
        if (v158 != 0) {
            v55->f0x0_32 = v55->f0x0_32 | 4;
        }
    } else if (v63 == 3) {
        v220 = (void *)a1->f0x10_64;
        v221 = *(float_u *)(v220 + 24) - *(float_u *)(v220 + 40);
        v222 = *(float_u *)(v220 + 20) - *(float_u *)(v220 + 36);
        v223 = *(float_u *)(v220 + 16) - *(float_u *)(v220 + 32);
        *(float_u *)local_e8 = v223;
        v224 = v156 ^ 0x80000000;
        v225 = insert128(v224, as_u32(as_f32((uint32_t)v224) * 0.5f), 0, 32);
        v226 = sinf(v225, 0.5f) /* likely */;
        v227 = v221 * v221;
        v228 = v223 * v223 + v222 * v222 + v227;
        if (0.0f > v228) {
            v229 = as_f32((uint32_t)sqrtf(v228, 0.0, v227) /* likely */);
        } else {
            v229 = f32_sqrt(v228);
        }
        v230 = as_f32((uint32_t)v226) / v229;
        v231 = cosf(v225) /* likely */;
        v232 = v230 * v221;
        v233 = v230 * v222;
        v234 = v230 * *(float_u *)local_e8;
        v235 = as_f32(as_u32(v234) ^ 0x80000000);
        *(float_u *)local_f8 = v157 * v233 + as_f32((uint32_t)v231) * v92 - v93 * v232;
        *(float_u *)&local_f8[4] = v92 * v232 + as_f32((uint32_t)v231) * v93 - v157 * v234;
        *(float_u *)&local_f8[8] = v93 * v234 + as_f32((uint32_t)v231) * v157 - v92 * v233;
        local_ec = as_u32(v235 * v92 - v93 * v233 - v157 * v232);
        *(float_u *)local_e8 = v235;
        *(uint32_u *)&local_e8[4] = as_u32(v233) ^ 0x80000000;
        local_e0 = as_u32(v232) ^ 0x80000000;
        local_dc = v231;
        sub_140283440(local_f8, local_e8);
        if (0.0f > *(float_u *)&local_f8[4] * as_f32(local_254) + *(float_u *)local_f8 * *(float_u *)local_238 + *(float_u *)&local_f8[8] * as_f32(local_250)) {
            v55->f0x0_32 = v55->f0x0_32 | 0x10;
        }
        v55->f0x8_32 = v224;
        if (v158 != 0) {
            v55->f0x0_32 = v55->f0x0_32 | 2;
        }
    }
    class_141a60c50__ctor_3((struct class_141a60c50 *)&local_1a8);
    v1 = class_141a60c50__ctor_3((struct class_141a60c50 *)&local_228);
    return v1;
}
