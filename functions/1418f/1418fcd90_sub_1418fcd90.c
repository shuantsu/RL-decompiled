/* sub_1418fcd90 @ 0x1418fcd90
 * 6969 bytes, 234 blocks, 1602 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418fcdf4 sub_1418fba90
 *   0x1418fd0a7 sub_141771df0
 *   0x1418fd0bb sub_141771df0
 *   0x1418fd0cd sub_141779e20
 *   0x1418fd0da sub_14178c850
 *   0x1418fd470 sub_141771df0
 *   0x1418fd5e0 sub_14177bcf0
 *   0x1418fd627 sub_14177bcf0
 *   0x1418fd707 sub_1418fb6e0
 *   0x1418fd724 sub_1418fa400
 *   0x1418fd766 sub_1418f9180
 *   0x1418fd783 sub_1418f8630
 *   0x1418fda38 sub_141771df0
 *   0x1418fda4b sub_141771df0
 *   0x1418fda5f sub_141779e20
 *   0x1418fda6d sub_14178c850
 *   0x1418fde3d sub_141771df0
 *   0x1418fdfa5 sub_14177bcf0
 *   0x1418fe030 sub_14177bcf0
 *   0x1418fe2b5 sub_141771df0
 *   0x1418fe2c9 sub_141771df0
 *   0x1418fe2dc sub_141779e20
 *   0x1418fe2ea sub_14178c850
 *   0x1418fe6a9 sub_141771df0
 *   0x1418fe809 sub_14177bcf0
 *   0x1418fe88f sub_14177bcf0
 * structure: 126 ifs, 0 switches, 10 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 29 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1418fcd90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f7a80_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1418fcd90_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_1418fcd90_3 * */
            uint64_t f0x18_64; /* struct s_1418fcd90_32 * */
            uint64_t f0x20_64; /* struct s_1418fcd90_32 * */
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint64_t f0x34_64;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[4];
            uint32_t f0x44_32;
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint8_t _pad_0x60[24];
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[8];
            uint32_t f0xa4_32;
            uint64_t f0xa8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
            uint8_t _pad1_0x80[4];
            uint64_t f0x84_64;
            uint8_t _pad1_0x8c[4];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fcd90_0) == 176, "");

struct s_1418fcd90_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint64_t f0x20_64; /* struct s_1418fcd90_33 * */
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64; /* pointer */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fcd90_3) == 72, "");

struct s_1418fcd90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418fcd90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fcd90_1) == 8, "");

struct s_1418fba90_2; /* likely: accessed elsewhere (types.h) */

struct s_1418fcd90_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* pointer */
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_1418fcd90_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fcd90_32) == 40, "");

struct s_1418fcd90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1418f9180_1 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418fcd90_33) == 48, "");

struct s_1418f9180_1; /* likely: accessed elsewhere (types.h) */

// 0x1418fcd90 sub_1418fcd90 (6969 bytes)
// likely: the result (heuristic)
int8_t sub_1418fcd90(struct s_1418fcd90_0 *a1, struct s_1418fcd90_1 *a2, struct s_1418fba90_2 *a3, struct s_1418fcd90_3 *a4)
{
    uint32_t v1, v2, v3, v8, v9, v12, v14, v23, v52, v59, v64, v71, v79, v84, v91, v101, v110, v111, v120,
        v122, v126, v128, v129, v132, v134, v136, v137, v140, v148, v179, v186, v193, v199, v206, v213,
        v220, v237, v239, v240, v241, v250, v282, v289, v294, v302, v309, v314, v320, v327, v333, v336,
        v338, v339, v340;
    uint64_t v4, v5, v13, v17, v18, v20, v121, v127, v135, v142, v143, v145, v238, v244, v245, v247, v337;
    struct s_1418fcd90_3 *v6;
    struct s_1418fcd90_32 *v7, *v10, *v11, *v15, *v29, *v109, *v131, *v133, *v139, *v154, *v236, *v242,
        *v256, *v335, *v341;
    void *v16, *v19, *v21, *v22, *v123, *v124, *v125, *v130, *v138, *v141, *v144, *v146, *v147, *v243,
        *v246, *v248, *v249;
    float v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v65,
        v66, v67, v68, v69, v70, v72, v73, v74, v75, v77, v78, v80, v81, v82, v83, v85, v86, v87, v88,
        v89, v90, v92, v93, v94, v95, v96, v97, v99, v100, v102, v103, v104, v105, v106, v107, v108, v149,
        v150, v151, v152, v153, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v180, v181, v182, v183,
        v184, v185, v187, v188, v189, v190, v191, v192, v194, v195, v196, v197, v198, v200, v201, v202,
        v203, v204, v205, v207, v208, v209, v210, v211, v212, v214, v215, v216, v217, v218, v219, v221,
        v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v251, v252,
        v253, v254, v255, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269,
        v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v283, v284, v285, v287,
        v288, v290, v291, v292, v293, v295, v296, v297, v298, v299, v300, v301, v303, v304, v305, v307,
        v308, v310, v311, v312, v313, v315, v316, v317, v318, v319, v321, v322, v323, v324, v325, v326,
        v328, v329, v330, v331, v332, v334;
    uint128_t v76, v98, v286, v306;
    struct s_1418fcd90_33 *v112, *v114, *v116, *v118;
    struct s_1418f9180_1 *v113, *v115, *v117, *v119;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint8_t local_128[8];
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint8_t local_f0[24];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x8_32;
    a1->f0x10_64 = (uint64_t)a4;
    v2 = v1 & 0x10;
    v3 = (v1 | 0x10) & 0xfffffffe;
    a1->f0x8_32 = v3;
    if (a4 == NULL) {
        return 0;
    }
    v4 = a4->f0x8_64;
    a1->f0x18_64 = v4;
    if (v4 == 0) {
        return 0;
    }
    v5 = sub_1418fba90(a1, a2, a3);
    if ((uint32_t)v5 != 0) {
        return 1;
    }
    v6 = (struct s_1418fcd90_3 *)a1->f0x10_64;
    if (v6 != NULL && (v6->f0x10_8 & 4) != 0) {
        v7 = (struct s_1418fcd90_32 *)a1->f0x18_64;
        v8 = v7->f0x10_32;
        if (v2 != 0) {
            if (v8 == 0) {
                return 1;
            }
            v9 = 0;
            do {
                v10 = (struct s_1418fcd90_32 *)a1->f0x20_64;
                a1->f0x8_32 = a1->f0x8_32 | 4;
                if (v10->f0x4_32 == v10->f0x0_32) {
                    sub_14177bcf0(v10, 1);
                }
                v11 = (struct s_1418fcd90_32 *)v10->f0x8_64;
                *(uint32_u *)((void *)v11 + ((uint64_t)v10->f0x4_32 << 2)) = v9;
                v12 = v9 + 1;
                v10->f0x4_32 = v10->f0x4_32 + 1;
                v9 = v12;
            } while (v9 < v8);
            return 1;
        }
        if (v8 == 0) {
            return 1;
        }
        v13 = 0;
        v14 = 0;
        do {
            v15 = (struct s_1418fcd90_32 *)a1->f0x18_64;
            v16 = (void *)v15->f0x20_64;
            v17 = v13 + v15->f0x18_64;
            v18 = *(uint32_u *)(v17 + 4);
            v19 = v16 + (uint64_t)*(uint32_u *)v17 * 12;
            v20 = *(uint32_u *)(v17 + 8);
            a1->f0x78_64 = *(uint64_u *)v19;
            a1->f0x80_32 = *(uint32_u *)(v19 + 8);
            v21 = v16 + v18 * 12;
            a1->f0x84_64 = *(uint64_u *)v21;
            a1->f0x8c_32 = *(uint32_u *)(v21 + 8);
            v22 = v16 + v20 * 12;
            a1->f0x90_64 = *(uint64_u *)v22;
            v23 = *(uint32_u *)(v22 + 8);
            a1->f0x98_32 = v23;
            a1->f0x44_32 = a1->f0x44_32 + 1;
            v24 = a1->f0x48_f32;
            v25 = a1->f0x84_f32 - v24;
            v26 = a1->f0x78_f32 - v24;
            v27 = a1->f0x54_f32;
            v28 = a1->f0x90_f32 - v24;
            local_198 = as_u32(v25);
            shadow_0 = as_u32(v26);
            local_158 = as_u32(v26);
            local_188 = as_u32(v25);
            shadow_3 = as_u32(v28);
            local_168 = as_u32(v28);
            if (f32_min_x86(f32_min_x86(v25, v26), v28) > v27) {
                v29 = (struct s_1418fcd90_32 *)(uint64_t)v23;
                goto continue_b65;
            }
            if (!(f32_max_x86(f32_max_x86(v25, v26), v28) >= as_f32((uint32_t)((uint128_t)as_u32(v27) ^ 0x80000000)))) {
                v29 = (struct s_1418fcd90_32 *)(uint64_t)v23;
                goto continue_b65;
            }
            v30 = a1->f0x4c_f32;
            v31 = a1->f0x88_f32 - v30;
            v32 = a1->f0x94_f32 - v30;
            v33 = a1->f0x58_f32;
            v34 = a1->f0x7c_f32 - v30;
            local_184 = as_u32(v31);
            local_164 = as_u32(v32);
            local_154 = as_u32(v34);
            if (f32_min_x86(v32, f32_min_x86(v31, v34)) > v33) {
                v29 = (struct s_1418fcd90_32 *)(uint64_t)v23;
                goto continue_b65;
            }
            if (!(f32_max_x86(f32_max_x86(v31, v34), v32) >= as_f32((uint32_t)((uint128_t)as_u32(v33) ^ 0x80000000)))) {
                v29 = (struct s_1418fcd90_32 *)(uint64_t)v23;
                goto continue_b65;
            }
            v35 = a1->f0x50_f32;
            v36 = a1->f0x8c_f32 - v35;
            v37 = a1->f0x98_f32 - v35;
            v38 = a1->f0x5c_f32;
            v39 = a1->f0x80_f32 - v35;
            local_194 = as_u32(v36);
            local_180 = as_u32(v36);
            local_150 = as_u32(v39);
            local_160 = as_u32(v37);
            if (f32_min_x86(v37, f32_min_x86(v36, v39)) > v38) {
                v29 = (struct s_1418fcd90_32 *)(uint64_t)v23;
                goto continue_b65;
            }
            v40 = as_f32(as_u32(v38) ^ 0x80000000);
            if (!(f32_max_x86(f32_max_x86(v36, v39), v37) >= v40)) {
                v29 = (struct s_1418fcd90_32 *)(uint64_t)v23;
                goto continue_b65;
            }
            sub_141771df0(&local_188, local_138, &local_158);
            sub_141771df0(&local_168, &local_178, &local_188);
            sub_141779e20(local_138, local_128, &local_178);
            v29 = (struct s_1418fcd90_32 *)sub_14178c850(local_128, &local_100);
            v41 = *(float_u *)local_128;
            v42 = v34 * v29->f0x4_f32 + v26 * v29->f0x0_f32 + v39 * v29->f0x8_f32;
            if (!(v41 > 0.0f)) {
                v43 = a1->f0x54_f32;
                v44 = as_f32(as_u32(v43) ^ 0x80000000);
            } else {
                v44 = a1->f0x54_f32;
                v43 = as_f32(as_u32(v44) ^ 0x80000000);
            }
            if (!(*(float_u *)&local_128[4] > 0.0f)) {
                v45 = a1->f0x58_f32;
                v46 = as_f32(as_u32(v45) ^ 0x80000000);
            } else {
                v46 = a1->f0x58_f32;
                v45 = as_f32(as_u32(v46) ^ 0x80000000);
            }
            v47 = as_f32(local_120);
            if (!(v47 > 0.0f)) {
                local_18c = as_u32(v38);
            } else {
                local_18c = as_u32(v40);
                v40 = v38;
            }
            if (v41 * v43 + *(float_u *)&local_128[4] * v45 + v47 * as_f32(local_18c) + v42 > 0.0f || !(v44 * *(float_u *)local_128 + v46 * *(float_u *)&local_128[4] + v40 * v47 + v42 >= 0.0f)) goto continue_b65;
            v48 = *(float_u *)&local_138[4];
            v49 = as_f32(local_130);
            v50 = v49 * v34 - v48 * v39;
            v51 = v49 * v32 - v48 * v37;
            if (v50 > v51) {
                v52 = as_u32(v51);
                v51 = v50;
                v50 = as_f32(v52);
            }
            v53 = as_f32(as_u32(v48) & 0x7fffffff);
            v54 = as_f32(as_u32(v49) & 0x7fffffff);
            v55 = v38 * v53 + v33 * v54;
            if (v50 > v55 || !(v51 >= as_f32(as_u32(v55) ^ 0x80000000))) goto continue_b65;
            v56 = *(float_u *)local_138;
            v57 = v56 * v39 - v49 * as_f32(shadow_0);
            v58 = v56 * v37 - v49 * as_f32(shadow_3);
            if (v57 > v58) {
                v59 = as_u32(v58);
                v58 = v57;
                v57 = as_f32(v59);
            }
            v60 = as_f32(as_u32(v56) & 0x7fffffff);
            v61 = v38 * v60 + v54 * a1->f0x54_f32;
            if (v57 > v61) goto continue_b65;
            if (!(v58 >= as_f32((uint32_t)((uint128_t)as_u32(v61) ^ 0x80000000)))) goto continue_b65;
            v62 = v48 * as_f32(local_198) - v56 * v31;
            v63 = v48 * as_f32(shadow_3) - v56 * v32;
            if (v62 > v63) {
                v64 = as_u32(v63);
                v63 = v62;
                v62 = as_f32(v64);
            }
            v65 = a1->f0x58_f32;
            v66 = v65 * v60 + v53 * a1->f0x54_f32;
            if (v62 > v66) goto continue_b65;
            if (!(v63 >= as_f32((uint32_t)((uint128_t)as_u32(v66) ^ 0x80000000)))) goto continue_b65;
            v67 = as_f32(local_174);
            v68 = as_f32(local_170);
            v69 = v68 * v34 - v67 * v39;
            v70 = v68 * v32 - v67 * v37;
            if (v69 > v70) {
                v71 = as_u32(v70);
                v70 = v69;
                v69 = as_f32(v71);
            }
            v72 = as_f32(as_u32(v67) & 0x7fffffff);
            v73 = as_f32((uint32_t)((uint128_t)as_u32(v68) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v74 = v38 * v72 + v73 * v65;
            if (v69 > v74 || !(v70 >= as_f32(as_u32(v74) ^ 0x80000000))) goto continue_b65;
            v75 = as_f32(local_178);
            v76 = (uint128_t)as_u32(v75) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v77 = v75 * v39 - v68 * as_f32(shadow_0);
            v78 = v75 * v37 - v68 * as_f32(shadow_3);
            if (v77 > v78) {
                v79 = as_u32(v78);
                v78 = v77;
                v77 = as_f32(v79);
            }
            v80 = a1->f0x54_f32;
            v81 = as_f32((uint32_t)v76) * v38 + v73 * v80;
            if (v77 > v81) goto continue_b65;
            if (!(v78 >= as_f32((uint32_t)(insert128(v76, as_u32(v81), 0, 32) ^ 0x80000000)))) goto continue_b65;
            v82 = v67 * as_f32(shadow_0) - v75 * v34;
            v83 = v67 * as_f32(local_198) - v75 * v31;
            if (v82 > v83) {
                v84 = as_u32(v83);
                v83 = v82;
                v82 = as_f32(v84);
            }
            v85 = as_f32((uint32_t)v76) * a1->f0x58_f32 + v72 * v80;
            if (v82 > v85 || !(v83 >= as_f32(as_u32(v85) ^ 0x80000000))) goto continue_b65;
            sub_141771df0(&local_158, &local_148, &local_168, /*out rax*/ &v29);
            v86 = as_f32(local_144);
            v87 = as_f32(local_140);
            v88 = as_f32(local_194);
            v89 = v87 * v34 - v86 * v39;
            v90 = v87 * v31 - v86 * v88;
            if (v89 > v90) {
                v91 = as_u32(v90);
                v90 = v89;
                v89 = as_f32(v91);
            }
            v92 = a1->f0x58_f32;
            v93 = as_f32(as_u32(v86) & 0x7fffffff);
            v94 = as_f32((uint32_t)((uint128_t)as_u32(v87) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v95 = v93 * v38 + v94 * v92;
            if (v89 > v95 || !(v90 >= as_f32(as_u32(v95) ^ 0x80000000))) goto continue_b65;
            v96 = as_f32(local_148);
            v97 = as_f32(local_198);
            v98 = (uint128_t)as_u32(v96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v99 = v96 * v88 - v87 * v97;
            v100 = v96 * v39 - v87 * as_f32(shadow_0);
            if (v100 > v99) {
                v101 = as_u32(v99);
                v99 = v100;
                v100 = as_f32(v101);
            }
            v102 = a1->f0x54_f32;
            v103 = as_f32((uint32_t)v98) * v38 + v94 * v102;
            if (v100 > v103) goto continue_b65;
            if (!(v99 >= as_f32((uint32_t)(insert128(v98, as_u32(v103), 0, 32) ^ 0x80000000)))) goto continue_b65;
            v104 = v86 * v97 - v96 * v31;
            v105 = v86 * as_f32(shadow_3) - v96 * v32;
            if (!(v104 > v105)) {
                v106 = v104;
                v107 = v105;
            } else {
                v106 = v105;
                v107 = v104;
            }
            v108 = as_f32((uint32_t)v98) * v92 + v93 * v102;
            if (v106 > v108 || !(v107 >= as_f32(as_u32(v108) ^ 0x80000000))) goto continue_b65;
            v109 = (struct s_1418fcd90_32 *)a1->f0x20_64;
            a1->f0x8_32 = a1->f0x8_32 | 4;
            if (v109->f0x4_32 == v109->f0x0_32) {
                sub_14177bcf0(v109, 1);
            }
            v29 = (struct s_1418fcd90_32 *)v109->f0x8_64;
            *(uint32_u *)((void *)v29 + ((uint64_t)v109->f0x4_32 << 2)) = v14;
            v109->f0x4_32 = v109->f0x4_32 + 1;
        continue_b65:
            v110 = v14 + 1;
            v13 = v13 + 12;
            v14 = v110;
        } while (v14 < v8);
        return 1;
    }
    if (a1->f0xa4_32 != 0) {
        a1->f0xa4_32 = 0;
    }
    a1->f0x20_64 = (uint64_t)a1 + 160;
    v111 = a4->f0x10_32;
    if (((uint8_t)~(v111 >> 1) & 1) != 0) {
        if (((uint8_t)v111 & 1) == 0) {
            v112 = (struct s_1418fcd90_33 *)a4->f0x20_64;
            v113 = (struct s_1418f9180_1 *)v112->f0x10_64;
            sub_1418f8630(a1, v113, (void *)v113 + (uint64_t)v112->f0x8_32 * 36);
        } else {
            v114 = (struct s_1418fcd90_33 *)a4->f0x20_64;
            a1->f0x28_64 = v114->f0x18_64;
            a1->f0x30_32 = v114->f0x20_32;
            a1->f0x34_64 = v114->f0x24_64;
            a1->f0x3c_32 = v114->f0x2c_32;
            v115 = (struct s_1418f9180_1 *)v114->f0x10_64;
            sub_1418f9180(a1, v115, (void *)v115 + (uint64_t)v114->f0x8_32 * 24);
        }
    } else if (((uint8_t)v111 & 1) == 0) {
        v116 = (struct s_1418fcd90_33 *)a4->f0x20_64;
        v117 = (struct s_1418f9180_1 *)v116->f0x10_64;
        sub_1418fa400(a1, v117, (void *)v117 + ((uint64_t)v116->f0x8_32 << 5));
    } else {
        v118 = (struct s_1418fcd90_33 *)a4->f0x20_64;
        a1->f0x28_64 = v118->f0x18_64;
        a1->f0x30_32 = v118->f0x20_32;
        a1->f0x34_64 = v118->f0x24_64;
        a1->f0x3c_32 = v118->f0x2c_32;
        v119 = (struct s_1418f9180_1 *)v118->f0x10_64;
        sub_1418fb6e0(a1, v119, (void *)v119 + (uint64_t)v118->f0x8_32 * 20);
    }
    v120 = a1->f0x8_32;
    if (((uint8_t)v120 & 4) == 0) {
        v7 = (struct s_1418fcd90_32 *)(uint64_t)v120;
        return 1;
    }
    a1->f0x8_32 = (v120 & 0xfffffff3) | (v1 & 1);
    v121 = a2->f0x0_64 + 4;
    if (*(uint32_u *)v121 != 0) {
        *(uint32_u *)v121 = 0;
    }
    v7 = (struct s_1418fcd90_32 *)a2->f0x0_64;
    v122 = a1->f0xa4_32;
    v123 = (void *)a1->f0xa8_64;
    a1->f0x20_64 = (uint64_t)v7;
    v124 = (void *)a4->f0x40_64;
    v125 = (void *)a4->f0x30_64;
    *(ptr_u *)local_128 = v125;
    if (v124 != NULL) {
        if (v2 != 0) {
            if (v122 == 0) {
                return 1;
            }
            v126 = v122;
            do {
                v127 = *(uint32_u *)v123;
                *(ptr_u *)local_138 = v123 + 4;
                v128 = *(uint32_u *)(v125 + (v127 << 2));
                v129 = (v128 & 0xf) + 1;
                v130 = v124 + ((uint64_t)v128 >> 4 << 2);
                do {
                    v131 = (struct s_1418fcd90_32 *)a1->f0x20_64;
                    v132 = *(uint32_u *)v130;
                    a1->f0x8_32 = a1->f0x8_32 | 4;
                    if (v131->f0x4_32 == v131->f0x0_32) {
                        sub_14177bcf0(v131, 1);
                    }
                    v133 = (struct s_1418fcd90_32 *)v131->f0x8_64;
                    *(uint32_u *)((void *)v133 + ((uint64_t)v131->f0x4_32 << 2)) = v132;
                    v131->f0x4_32 = v131->f0x4_32 + 1;
                    v129 = v129 - 1;
                    v130 = v130 + 4;
                } while (v129 != 0);
                v123 = *(ptr_u *)local_138;
                v126 = v126 - 1;
                v125 = *(ptr_u *)local_128;
            } while (v126 != 0);
            return 1;
        }
        if (v122 == 0) {
            return 1;
        }
        v134 = v122;
        do {
            v135 = *(uint32_u *)v123;
            *(ptr_u *)local_138 = v123 + 4;
            v136 = *(uint32_u *)(v125 + (v135 << 2));
            v137 = (v136 & 0xf) + 1;
            v138 = v124 + ((uint64_t)v136 >> 4 << 2);
            do {
                v139 = (struct s_1418fcd90_32 *)a1->f0x18_64;
                v140 = *(uint32_u *)v138;
                v141 = (void *)v139->f0x20_64;
                v142 = v139->f0x18_64 + (uint64_t)v140 * 12;
                v143 = *(uint32_u *)(v142 + 4);
                v144 = v141 + (uint64_t)*(uint32_u *)v142 * 12;
                v145 = *(uint32_u *)(v142 + 8);
                a1->f0x78_64 = *(uint64_u *)v144;
                a1->f0x80_32 = *(uint32_u *)(v144 + 8);
                v146 = v141 + v143 * 12;
                a1->f0x84_64 = *(uint64_u *)v146;
                a1->f0x8c_32 = *(uint32_u *)(v146 + 8);
                v147 = v141 + v145 * 12;
                a1->f0x90_64 = *(uint64_u *)v147;
                v148 = *(uint32_u *)(v147 + 8);
                a1->f0x98_32 = v148;
                a1->f0x44_32 = a1->f0x44_32 + 1;
                v149 = a1->f0x48_f32;
                v150 = a1->f0x54_f32;
                v151 = a1->f0x84_f32 - v149;
                v152 = a1->f0x78_f32 - v149;
                v153 = a1->f0x90_f32 - v149;
                local_118 = as_u32(v150);
                local_198 = as_u32(v151);
                local_158 = as_u32(v151);
                shadow_0 = as_u32(v152);
                local_148 = as_u32(v152);
                shadow_3 = as_u32(v153);
                local_110 = as_u32(v153);
                if (f32_min_x86(f32_min_x86(v151, v152), v153) > v150) {
                    v154 = (struct s_1418fcd90_32 *)(uint64_t)v148;
                    goto continue_b148;
                }
                if (!(f32_max_x86(f32_max_x86(v151, v152), v153) >= as_f32((uint32_t)((uint128_t)as_u32(v150) ^ 0x80000000)))) {
                    v154 = (struct s_1418fcd90_32 *)(uint64_t)v148;
                    goto continue_b148;
                }
                v155 = a1->f0x4c_f32;
                v156 = a1->f0x88_f32 - v155;
                v157 = a1->f0x94_f32 - v155;
                v158 = a1->f0x58_f32;
                v159 = a1->f0x7c_f32 - v155;
                local_194 = as_u32(v156);
                local_154 = as_u32(v156);
                local_144 = as_u32(v159);
                local_18c = as_u32(v157);
                local_10c = as_u32(v157);
                if (f32_min_x86(v157, f32_min_x86(v156, v159)) > v158) {
                    v154 = (struct s_1418fcd90_32 *)(uint64_t)v148;
                    goto continue_b148;
                }
                if (!(f32_max_x86(f32_max_x86(v156, v159), v157) >= as_f32((uint32_t)((uint128_t)as_u32(v158) ^ 0x80000000)))) {
                    v154 = (struct s_1418fcd90_32 *)(uint64_t)v148;
                    goto continue_b148;
                }
                v160 = a1->f0x50_f32;
                v161 = a1->f0x8c_f32 - v160;
                v162 = a1->f0x98_f32 - v160;
                v163 = a1->f0x5c_f32;
                v164 = a1->f0x80_f32 - v160;
                local_190 = as_u32(v161);
                local_150 = as_u32(v161);
                local_140 = as_u32(v164);
                local_108 = as_u32(v162);
                if (f32_min_x86(v162, f32_min_x86(v161, v164)) > v163) {
                    v154 = (struct s_1418fcd90_32 *)(uint64_t)v148;
                    goto continue_b148;
                }
                v165 = as_f32(as_u32(v163) ^ 0x80000000);
                if (!(f32_max_x86(f32_max_x86(v161, v164), v162) >= v165)) {
                    v154 = (struct s_1418fcd90_32 *)(uint64_t)v148;
                    goto continue_b148;
                }
                sub_141771df0(&local_158, &local_168, &local_148);
                sub_141771df0(&local_110, &local_178, &local_158);
                sub_141779e20(&local_168, &local_188, &local_178);
                v154 = (struct s_1418fcd90_32 *)sub_14178c850(&local_188, local_f0);
                v166 = as_f32(local_188);
                v167 = v159 * v154->f0x4_f32 + v152 * v154->f0x0_f32 + v164 * v154->f0x8_f32;
                if (!(v166 > 0.0f)) {
                    v168 = a1->f0x54_f32;
                    v169 = as_f32(as_u32(v168) ^ 0x80000000);
                } else {
                    v169 = a1->f0x54_f32;
                    v168 = as_f32(as_u32(v169) ^ 0x80000000);
                }
                v170 = as_f32(local_184);
                if (!(v170 > 0.0f)) {
                    v171 = a1->f0x58_f32;
                    v172 = as_f32(as_u32(v171) ^ 0x80000000);
                } else {
                    v172 = a1->f0x58_f32;
                    v171 = as_f32(as_u32(v172) ^ 0x80000000);
                }
                v173 = as_f32(local_180);
                if (!(v173 > 0.0f)) {
                    v174 = v165;
                    v165 = v163;
                } else {
                    v174 = v163;
                }
                if (v166 * v168 + v170 * v171 + v173 * v165 + v167 > 0.0f || !(v169 * as_f32(local_188) + v172 * v170 + v174 * v173 + v167 >= 0.0f)) goto continue_b148;
                v175 = as_f32(local_164);
                v176 = as_f32(local_160);
                v177 = v176 * v159 - v175 * v164;
                v178 = v176 * as_f32(local_18c) - v175 * v162;
                if (v177 > v178) {
                    v179 = as_u32(v178);
                    v178 = v177;
                    v177 = as_f32(v179);
                }
                v180 = as_f32(as_u32(v175) & 0x7fffffff);
                v181 = as_f32(as_u32(v176) & 0x7fffffff);
                v182 = v163 * v180 + v158 * v181;
                if (v177 > v182 || !(v178 >= as_f32(as_u32(v182) ^ 0x80000000))) goto continue_b148;
                v183 = as_f32(local_168);
                v184 = v183 * v164 - v176 * as_f32(shadow_0);
                v185 = v183 * v162 - v176 * as_f32(shadow_3);
                if (v184 > v185) {
                    v186 = as_u32(v185);
                    v185 = v184;
                    v184 = as_f32(v186);
                }
                v187 = as_f32(local_118);
                v188 = as_f32(as_u32(v183) & 0x7fffffff);
                v189 = v163 * v188 + v187 * v181;
                if (v184 > v189 || !(v185 >= as_f32(as_u32(v189) ^ 0x80000000))) goto continue_b148;
                v190 = as_f32(local_18c);
                v191 = v175 * as_f32(local_198) - v183 * as_f32(local_194);
                v192 = v175 * as_f32(shadow_3) - v183 * v190;
                if (v191 > v192) {
                    v193 = as_u32(v192);
                    v192 = v191;
                    v191 = as_f32(v193);
                }
                v194 = v158 * v188 + v187 * v180;
                if (v191 > v194 || !(v192 >= as_f32(as_u32(v194) ^ 0x80000000))) goto continue_b148;
                v195 = as_f32(local_174);
                v196 = as_f32(local_170);
                v197 = v196 * v159 - v195 * v164;
                v198 = v196 * v190 - v195 * v162;
                if (v197 > v198) {
                    v199 = as_u32(v198);
                    v198 = v197;
                    v197 = as_f32(v199);
                }
                v200 = as_f32(as_u32(v195) & 0x7fffffff);
                v201 = as_f32(as_u32(v196) & 0x7fffffff);
                v202 = v163 * v200 + v158 * v201;
                if (v197 > v202 || !(v198 >= as_f32(as_u32(v202) ^ 0x80000000))) goto continue_b148;
                v203 = as_f32(local_178);
                v204 = v203 * v164 - v196 * as_f32(shadow_0);
                v205 = v203 * v162 - v196 * as_f32(shadow_3);
                if (v204 > v205) {
                    v206 = as_u32(v205);
                    v205 = v204;
                    v204 = as_f32(v206);
                }
                v207 = as_f32(local_118);
                v208 = as_f32(as_u32(v203) & 0x7fffffff);
                v209 = v163 * v208 + v207 * v201;
                if (v204 > v209 || !(v205 >= as_f32(as_u32(v209) ^ 0x80000000))) goto continue_b148;
                v210 = as_f32(local_194);
                v211 = v195 * as_f32(shadow_0) - v203 * v159;
                v212 = v195 * as_f32(local_198) - v203 * v210;
                if (v211 > v212) {
                    v213 = as_u32(v212);
                    v212 = v211;
                    v211 = as_f32(v213);
                }
                v214 = v158 * v208 + v207 * v200;
                if (v211 > v214 || !(v212 >= as_f32(as_u32(v214) ^ 0x80000000))) goto continue_b148;
                sub_141771df0(&local_148, &local_100, &local_110, /*out rax*/ &v154);
                v215 = as_f32(local_fc);
                v216 = as_f32(local_f8);
                v217 = as_f32(local_190);
                v218 = v216 * v159 - v215 * v164;
                v219 = v216 * v210 - v215 * v217;
                if (v218 > v219) {
                    v220 = as_u32(v219);
                    v219 = v218;
                    v218 = as_f32(v220);
                }
                v221 = as_f32(as_u32(v215) & 0x7fffffff);
                v222 = as_f32(as_u32(v216) & 0x7fffffff);
                v223 = v163 * v221 + v158 * v222;
                if (v218 > v223 || !(v219 >= as_f32(as_u32(v223) ^ 0x80000000))) goto continue_b148;
                v224 = as_f32(local_100);
                v225 = as_f32(local_198);
                v226 = v224 * v164 - v216 * as_f32(shadow_0);
                v227 = v224 * v217 - v216 * v225;
                if (!(v226 > v227)) {
                    v228 = v227;
                } else {
                    v228 = v226;
                    v226 = v227;
                }
                v229 = as_f32(local_118);
                v230 = as_f32(as_u32(v224) & 0x7fffffff);
                v231 = v163 * v230 + v229 * v222;
                if (v226 > v231 || !(v228 >= as_f32(as_u32(v231) ^ 0x80000000))) goto continue_b148;
                v232 = v215 * as_f32(shadow_3) - v224 * as_f32(local_18c);
                v233 = v215 * v225 - v224 * v210;
                if (!(v233 > v232)) {
                    v234 = v233;
                } else {
                    v234 = v232;
                    v232 = v233;
                }
                v235 = v158 * v230 + v229 * v221;
                if (v234 > v235 || !(v232 >= as_f32(as_u32(v235) ^ 0x80000000))) goto continue_b148;
                v236 = (struct s_1418fcd90_32 *)a1->f0x20_64;
                a1->f0x8_32 = a1->f0x8_32 | 4;
                if (v236->f0x4_32 == v236->f0x0_32) {
                    sub_14177bcf0(v236, 1);
                }
                v154 = (struct s_1418fcd90_32 *)v236->f0x8_64;
                *(uint32_u *)((void *)v154 + ((uint64_t)v236->f0x4_32 << 2)) = v140;
                v236->f0x4_32 = v236->f0x4_32 + 1;
            continue_b148:
                v137 = v137 - 1;
                v138 = v138 + 4;
            } while (v137 != 0);
            v123 = *(ptr_u *)local_138;
            v134 = v134 - 1;
            v125 = *(ptr_u *)local_128;
        } while (v134 != 0);
        return 1;
    }
    if (v2 == 0) {
        if (v122 == 0) {
            return 1;
        }
        v237 = v122;
        do {
            v238 = *(uint32_u *)v123;
            *(ptr_u *)local_138 = v123 + 4;
            v239 = *(uint32_u *)(v125 + (v238 << 2));
            v240 = (v239 & 0xf) + 1;
            v241 = v239 >> 4;
            do {
                v242 = (struct s_1418fcd90_32 *)a1->f0x18_64;
                v243 = (void *)v242->f0x20_64;
                v244 = v242->f0x18_64 + (uint64_t)v241 * 12;
                v245 = *(uint32_u *)(v244 + 4);
                v246 = v243 + (uint64_t)*(uint32_u *)v244 * 12;
                v247 = *(uint32_u *)(v244 + 8);
                a1->f0x78_64 = *(uint64_u *)v246;
                a1->f0x80_32 = *(uint32_u *)(v246 + 8);
                v248 = v243 + v245 * 12;
                a1->f0x84_64 = *(uint64_u *)v248;
                a1->f0x8c_32 = *(uint32_u *)(v248 + 8);
                v249 = v243 + v247 * 12;
                a1->f0x90_64 = *(uint64_u *)v249;
                v250 = *(uint32_u *)(v249 + 8);
                a1->f0x98_32 = v250;
                a1->f0x44_32 = a1->f0x44_32 + 1;
                v251 = a1->f0x48_f32;
                v252 = a1->f0x84_f32 - v251;
                v253 = a1->f0x78_f32 - v251;
                v254 = a1->f0x54_f32;
                v255 = a1->f0x90_f32 - v251;
                local_148 = as_u32(v252);
                shadow_3 = as_u32(v253);
                local_178 = as_u32(v253);
                local_168 = as_u32(v255);
                if (f32_min_x86(f32_min_x86(v252, v253), v255) > v254) {
                    v256 = (struct s_1418fcd90_32 *)(uint64_t)v250;
                    goto continue_b219;
                }
                if (!(f32_max_x86(f32_max_x86(v252, v253), v255) >= as_f32((uint32_t)((uint128_t)as_u32(v254) ^ 0x80000000)))) {
                    v256 = (struct s_1418fcd90_32 *)(uint64_t)v250;
                    goto continue_b219;
                }
                v257 = a1->f0x4c_f32;
                v258 = a1->f0x88_f32 - v257;
                v259 = a1->f0x94_f32 - v257;
                v260 = a1->f0x58_f32;
                v261 = a1->f0x7c_f32 - v257;
                local_194 = as_u32(v258);
                local_144 = as_u32(v258);
                local_174 = as_u32(v261);
                local_198 = as_u32(v259);
                local_164 = as_u32(v259);
                if (f32_min_x86(v259, f32_min_x86(v258, v261)) > v260) {
                    v256 = (struct s_1418fcd90_32 *)(uint64_t)v250;
                    goto continue_b219;
                }
                if (!(f32_max_x86(f32_max_x86(v258, v261), v259) >= as_f32((uint32_t)((uint128_t)as_u32(v260) ^ 0x80000000)))) {
                    v256 = (struct s_1418fcd90_32 *)(uint64_t)v250;
                    goto continue_b219;
                }
                v262 = a1->f0x50_f32;
                v263 = a1->f0x8c_f32 - v262;
                v264 = a1->f0x98_f32 - v262;
                v265 = a1->f0x5c_f32;
                v266 = a1->f0x80_f32 - v262;
                local_140 = as_u32(v263);
                shadow_0 = as_u32(v264);
                local_170 = as_u32(v266);
                local_160 = as_u32(v264);
                if (f32_min_x86(v264, f32_min_x86(v263, v266)) > v265) {
                    v256 = (struct s_1418fcd90_32 *)(uint64_t)v250;
                    goto continue_b219;
                }
                v267 = as_f32(as_u32(v265) ^ 0x80000000);
                if (!(f32_max_x86(f32_max_x86(v263, v266), v264) >= v267)) {
                    v256 = (struct s_1418fcd90_32 *)(uint64_t)v250;
                    goto continue_b219;
                }
                sub_141771df0(&local_148, &local_110, &local_178);
                sub_141771df0(&local_168, &local_158, &local_148);
                sub_141779e20(&local_110, &local_188, &local_158);
                v256 = (struct s_1418fcd90_32 *)sub_14178c850(&local_188, local_f0);
                local_190 = as_u32(v261 * v256->f0x4_f32 + v253 * v256->f0x0_f32 + v266 * v256->f0x8_f32);
                v268 = as_f32(local_188);
                if (!(v268 > 0.0f)) {
                    v269 = a1->f0x54_f32;
                    v270 = as_f32(as_u32(v269) ^ 0x80000000);
                } else {
                    v270 = a1->f0x54_f32;
                    v269 = as_f32(as_u32(v270) ^ 0x80000000);
                }
                if (!(as_f32(local_184) > 0.0f)) {
                    v271 = a1->f0x58_f32;
                    v272 = as_f32(as_u32(v271) ^ 0x80000000);
                } else {
                    v272 = a1->f0x58_f32;
                    v271 = as_f32(as_u32(v272) ^ 0x80000000);
                }
                v273 = as_f32(local_180);
                if (!(v273 > 0.0f)) {
                    v274 = v267;
                    v267 = v265;
                } else {
                    v274 = v265;
                }
                v275 = as_f32(local_190);
                if (v268 * v269 + as_f32(local_184) * v271 + v273 * v267 + v275 > 0.0f || !(v270 * as_f32(local_188) + v272 * as_f32(local_184) + v274 * v273 + v275 >= 0.0f)) goto continue_b219;
                v276 = as_f32(local_10c);
                v277 = as_f32(local_108);
                v278 = v277 * as_f32(local_198);
                v279 = v277 * v261 - v276 * v266;
                v280 = as_f32((uint32_t)((uint128_t)as_u32(v276) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                local_190 = as_u32(v280);
                v281 = v278 - v276 * as_f32(shadow_0);
                if (v279 > v281) {
                    v282 = as_u32(v281);
                    v281 = v279;
                    v279 = as_f32(v282);
                }
                v283 = as_f32(as_u32(v277) & 0x7fffffff);
                v284 = v283 * v260 + v280 * v265;
                if (v279 > v284 || !(v281 >= as_f32(as_u32(v284) ^ 0x80000000))) goto continue_b219;
                v285 = as_f32(local_110);
                v286 = (uint128_t)as_u32(v285) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v287 = v285 * v266 - v277 * as_f32(shadow_3);
                v288 = v285 * as_f32(shadow_0) - v277 * v255;
                if (v287 > v288) {
                    v289 = as_u32(v288);
                    v288 = v287;
                    v287 = as_f32(v289);
                }
                v290 = a1->f0x54_f32;
                v291 = as_f32((uint32_t)v286) * v265 + v283 * v290;
                if (v287 > v291) goto continue_b219;
                if (!(v288 >= as_f32((uint32_t)(insert128(v286, as_u32(v291), 0, 32) ^ 0x80000000)))) goto continue_b219;
                v292 = v276 * v252 - v285 * as_f32(local_194);
                v293 = v276 * v255 - v285 * as_f32(local_198);
                if (v292 > v293) {
                    v294 = as_u32(v293);
                    v293 = v292;
                    v292 = as_f32(v294);
                }
                v295 = as_f32((uint32_t)v286) * v260 + as_f32(local_190) * v290;
                if (v292 > v295 || !(v293 >= as_f32(as_u32(v295) ^ 0x80000000))) goto continue_b219;
                v296 = as_f32(local_154);
                v297 = as_f32(local_150);
                v298 = v297 * as_f32(local_198);
                v299 = v297 * v261 - v296 * v266;
                v300 = as_f32(as_u32(v296) & 0x7fffffff);
                local_190 = as_u32(v300);
                v301 = v298 - v296 * as_f32(shadow_0);
                if (v299 > v301) {
                    v302 = as_u32(v301);
                    v301 = v299;
                    v299 = as_f32(v302);
                }
                v303 = as_f32((uint32_t)((uint128_t)as_u32(v297) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v304 = v300 * v265 + v303 * v260;
                if (v299 > v304 || !(v301 >= as_f32(as_u32(v304) ^ 0x80000000))) goto continue_b219;
                v305 = as_f32(local_158);
                v306 = (uint128_t)as_u32(v305) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v307 = v305 * v266 - v297 * as_f32(shadow_3);
                v308 = v305 * as_f32(shadow_0) - v297 * v255;
                if (v307 > v308) {
                    v309 = as_u32(v308);
                    v308 = v307;
                    v307 = as_f32(v309);
                }
                v310 = as_f32((uint32_t)v306) * v265 + v303 * a1->f0x54_f32;
                if (v307 > v310) goto continue_b219;
                if (!(v308 >= as_f32((uint32_t)(insert128(v306, as_u32(v310), 0, 32) ^ 0x80000000)))) goto continue_b219;
                v311 = as_f32(local_194);
                v312 = v296 * as_f32(shadow_3) - v305 * v261;
                v313 = v296 * v252 - v305 * v311;
                if (v312 > v313) {
                    v314 = as_u32(v313);
                    v313 = v312;
                    v312 = as_f32(v314);
                }
                v315 = as_f32((uint32_t)v306) * v260 + as_f32(local_190) * a1->f0x54_f32;
                if (v312 > v315 || !(v313 >= as_f32(as_u32(v315) ^ 0x80000000))) goto continue_b219;
                sub_141771df0(&local_178, &local_100, &local_168, /*out rax*/ &v256);
                v316 = as_f32(local_fc);
                v317 = as_f32(local_f8);
                v318 = v261 * v317 - v266 * v316;
                v319 = v311 * v317 - v263 * v316;
                if (v318 > v319) {
                    v320 = as_u32(v319);
                    v319 = v318;
                    v318 = as_f32(v320);
                }
                v321 = as_f32((uint32_t)((uint128_t)as_u32(v316) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v322 = as_f32(as_u32(v317) & 0x7fffffff);
                v323 = v321 * v265 + v260 * v322;
                if (v318 > v323 || !(v319 >= as_f32(as_u32(v323) ^ 0x80000000))) goto continue_b219;
                v324 = as_f32(local_100);
                v325 = v266 * v324 - as_f32(shadow_3) * v317;
                v326 = v263 * v324 - v252 * v317;
                if (v325 > v326) {
                    v327 = as_u32(v326);
                    v326 = v325;
                    v325 = as_f32(v327);
                }
                v328 = a1->f0x54_f32;
                v329 = as_f32((uint32_t)((uint128_t)as_u32(v324) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                v330 = v265 * v329 + v328 * v322;
                if (v325 > v330 || !(v326 >= as_f32(as_u32(v330) ^ 0x80000000))) goto continue_b219;
                v331 = v252 * v316 - v311 * v324;
                v332 = v255 * v316 - as_f32(local_198) * v324;
                if (v331 > v332) {
                    v333 = as_u32(v332);
                    v332 = v331;
                    v331 = as_f32(v333);
                }
                v334 = v260 * v329 + v321 * v328;
                if (v331 > v334 || !(v332 >= as_f32(as_u32(v334) ^ 0x80000000))) goto continue_b219;
                v335 = (struct s_1418fcd90_32 *)a1->f0x20_64;
                a1->f0x8_32 = a1->f0x8_32 | 4;
                if (v335->f0x4_32 == v335->f0x0_32) {
                    sub_14177bcf0(v335, 1);
                }
                v256 = (struct s_1418fcd90_32 *)v335->f0x8_64;
                *(uint32_u *)((void *)v256 + ((uint64_t)v335->f0x4_32 << 2)) = v241;
                v335->f0x4_32 = v335->f0x4_32 + 1;
            continue_b219:
                v240 = v240 - 1;
                v241 = v241 + 1;
            } while (v240 != 0);
            v123 = *(ptr_u *)local_138;
            v237 = v237 - 1;
            v125 = *(ptr_u *)local_128;
        } while (v237 != 0);
        return 1;
    }
    if (v122 == 0) {
        return 1;
    }
    v336 = v122;
    do {
        v337 = *(uint32_u *)v123;
        *(ptr_u *)local_138 = v123 + 4;
        v338 = *(uint32_u *)(v125 + (v337 << 2));
        v339 = v338 >> 4;
        v340 = (v338 & 0xf) + 1;
        do {
            v341 = (struct s_1418fcd90_32 *)a1->f0x20_64;
            a1->f0x8_32 = a1->f0x8_32 | 4;
            if (v341->f0x4_32 == v341->f0x0_32) {
                sub_14177bcf0(v341, 1);
            }
            v7 = (struct s_1418fcd90_32 *)v341->f0x8_64;
            *(uint32_u *)((void *)v7 + ((uint64_t)v341->f0x4_32 << 2)) = v339;
            v341->f0x4_32 = v341->f0x4_32 + 1;
            v339 = v339 + 1;
            v340 = v340 - 1;
        } while (v340 != 0);
        v123 = *(ptr_u *)local_138;
        v336 = v336 - 1;
        v125 = *(ptr_u *)local_128;
    } while (v336 != 0);
    return 1;
}
