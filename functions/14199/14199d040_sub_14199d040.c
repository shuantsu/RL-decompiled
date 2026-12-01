/* sub_14199d040 @ 0x14199d040
 * 5858 bytes, 129 blocks, 1301 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14199e6ca __security_check_cookie
 * structure: 67 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * globals:
 *   0x1420a69c0 g_1420a69c0 addr
 *   0x1420a6a18 g_1420a6a18 addr
 *   0x1420a6a28 g_1420a6a28 addr
 *   0x1420a6a88 g_1420a6a88 addr
 * interface:
 *   signature: i32@rax sub_14199d040(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14199d040_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14199d040_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199d040_0) == 12, "");

struct s_14199d040_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199d040_32) == 48, "");

struct s_14199d040_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199d040_33) == 48, "");

struct s_14199d040_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199d040_34) == 12, "");

struct s_14199d040_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14199d040_35) == 12, "");

// 0x14199d040 sub_14199d040 (5858 bytes)
// likely: the result (heuristic)
int32_t sub_14199d040(struct s_14199d040_0 *a1, void *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_14199d040_32 *v1;
    struct s_14199d040_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v124, v125, v126, v127, v129, v130, v131, v134,
        v135, v137, v138, v139, v143, v144, v146, v147, v148, v151, v152, v154, v155, v156, v160, v161,
        v163, v175, v176, v177, v178, v180, v183, v184, v185, v186, v188, v189, v190, v191, v192, v193,
        v194, v195, v196, v197, v198, v199, v200, v201, v203, v204, v207, v208, v209, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v226, v227, v230, v231, v232,
        v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v249, v250,
        v253, v254, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v274, v276,
        v278, v279, v280, v282, v284, v285, v286, v287, v289, v291, v293, v294, v295, v297, v299, v301,
        v302, v303, v307, v309, v310, v311, v312;
    struct s_14199d040_34 *v39;
    uint32_t v78, v79, v93, v95, v96, v98, v99, v100, v102, v103, v104, v106, v107, v109, v111, v112,
        v113, v114, v116, v117, v118, v167, v181, v205, v228, v251;
    uint64_t v94, v121, v122, v123, v128, v132, v136, v140, v142, v145, v149, v153, v157, v159, v162,
        v164, v166, v171, v172, v173, v174, v179, v202, v225, v248, v270, v272, v305;
    void *v97, *v101, *v105, *v108, *v110, *v115, *v119, *v120, *v133, *v141, *v150, *v158, *v165, *v169,
        *v170, *v271, *v273, *v275, *v277, *v281, *v283, *v288, *v290, *v292, *v296, *v298, *v300, *v304,
        *v306, *v308;
    int64_t v168, v268, v269;
    struct s_14199d040_35 *v182, *v206, *v229, *v252;
    int32_t v187, v210, v233, v255;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint8_t local_18c[2];
    uint32_t local_18a;
    uint32_t local_186;
    uint32_t local_182;
    uint8_t local_17e[2];
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint8_t local_170[2];
    uint32_t local_16e;
    uint32_t local_16a;
    uint32_t local_166;
    uint8_t local_162[2];
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint8_t local_154[2];
    uint32_t local_152;
    uint32_t local_14e;
    uint32_t local_14a;
    uint8_t local_146[2];
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[2];
    uint32_t local_136;
    uint32_t local_132;
    uint32_t local_12e;
    uint8_t local_12a[2];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    shadow_2 = as_u32(a3);
    v1 = (struct s_14199d040_32 *)a6;
    v2 = (struct s_14199d040_33 *)a7;
    v3 = v1->f0xc_f32;
    v4 = v1->f0x4_f32;
    v5 = v1->f0x8_f32;
    v6 = v2->f0x2c_f32;
    v7 = v1->f0x10_f32;
    v8 = v1->f0x14_f32;
    v9 = v1->f0x1c_f32;
    v10 = v1->f0x20_f32;
    v11 = as_f32(v1->f0x24_32 ^ 0x80000000);
    v12 = as_f32(v1->f0x28_32 ^ 0x80000000);
    v13 = as_f32(v1->f0x2c_32 ^ 0x80000000);
    v14 = v2->f0x28_f32;
    v15 = v1->f0x18_f32;
    local_1b0 = as_u32(v4 * v12 + v1->f0x0_f32 * v11 + v5 * v13);
    v16 = v2->f0x24_f32;
    local_1c8 = as_u32(v16);
    local_1b8 = as_u32(v16 * v1->f0x0_f32);
    v17 = as_f32(local_1c8);
    local_1b4 = as_u32(v7 * v12 + v3 * v11 + v8 * v13);
    v18 = v17 * v3;
    v19 = as_f32(local_1b8) + v14 * v4 + v6 * v5;
    v20 = v17 * v1->f0x18_f32 + v14 * v9;
    local_1c4 = as_u32(v18);
    v21 = v20 + v6 * v10;
    v22 = v18 + v14 * v7 + v6 * v8 + as_f32(local_1b4);
    local_1b8 = as_u32(v19 + as_f32(local_1b0));
    local_1c8 = as_u32(v21);
    local_1c4 = as_u32(v22);
    v23 = v2->f0x1c_f32;
    v24 = v2->f0x20_f32;
    v25 = v2->f0x18_f32;
    v26 = v2->f0xc_f32 * v1->f0x18_f32;
    local_1c8 = as_u32(v21 + (v9 * v12 + v15 * v11 + v10 * v13));
    v27 = v25 * v1->f0x18_f32;
    v28 = v25 * v1->f0xc_f32;
    v29 = v25 * v1->f0x0_f32 + v23 * v4;
    local_1c0 = as_u32(v26);
    v30 = v2->f0x10_f32;
    v31 = v30 * v1->f0x4_f32;
    local_1b0 = as_u32(v29 + v24 * v5);
    v32 = v30 * v1->f0x1c_f32;
    v33 = v2->f0x14_f32;
    local_1bc = as_u32(v2->f0xc_f32 * v1->f0x0_f32);
    v34 = v2->f0x4_f32;
    v35 = as_f32(local_1c0) + v32 + v33 * v10;
    v36 = v2->f0x8_f32;
    v37 = v2->f0xc_f32 * v1->f0xc_f32 + v30 * v7;
    local_1bc = as_u32(as_f32(local_1bc) + v31 + v33 * v5);
    v38 = v2->f0x0_f32;
    local_1c0 = as_u32(v35);
    v39 = (struct s_14199d040_34 *)a5;
    v40 = as_f32(local_1c4);
    v41 = v39->f0x4_f32;
    v42 = v39->f0x8_f32;
    v43 = v39->f0x0_f32;
    v44 = (v38 * v1->f0x18_f32 + v34 * v1->f0x1c_f32 + v36 * v10) * v43;
    v45 = (v38 * v1->f0x0_f32 + v34 * v1->f0x4_f32 + v36 * v5) * v43;
    v46 = (v38 * v1->f0xc_f32 + v34 * v7 + v36 * v8) * v43;
    v47 = v42 * as_f32(local_1b0);
    v48 = v40 - v46;
    v49 = as_f32(local_1bc) * v41;
    v50 = v40 + v46;
    v51 = as_f32(local_1c0) * v41;
    v52 = v42 * (v27 + v23 * v9 + v24 * v10);
    v53 = as_f32(local_1c8);
    v54 = v42 * (v28 + v23 * v7 + v24 * v8);
    v55 = v53 + v44;
    local_1b4 = as_u32((v37 + v33 * v8) * v41);
    v56 = as_f32(local_1b8);
    v57 = v53 - v44;
    local_1c0 = as_u32(v48);
    v58 = v56 + v45;
    local_1c4 = as_u32(v50);
    v59 = v56 - v45;
    v60 = v54 + as_f32(local_1b4);
    local_1c8 = as_u32(v55);
    v61 = v52 + v51;
    local_1b0 = as_u32(v57);
    v62 = v47 + v49;
    local_1bc = as_u32(v60);
    v63 = v48 - v60;
    v64 = v50 - v60;
    v65 = v55 - v61;
    local_1b8 = as_u32(v61);
    v66 = v57 - v61;
    v67 = v61 + as_f32(local_1b0);
    local_194 = as_u32(v63);
    v68 = v62 + v59;
    local_186 = as_u32(v64);
    v69 = v59 - v62;
    local_182 = as_u32(v65);
    v70 = v58 - v62;
    local_190 = as_u32(v66);
    local_1ac = as_u32(v67);
    v71 = v62 + v58;
    local_13c = as_u32(v67);
    v72 = v49 - v47;
    v73 = as_f32(local_1bc) + as_f32(local_1c4);
    local_1a0 = as_u32(v68);
    local_144 = as_u32(v68);
    v74 = as_f32(local_1bc) + as_f32(local_1c0);
    local_1bc = as_u32(v73);
    local_132 = as_u32(v73);
    v75 = as_f32(local_1b8) + as_f32(local_1c8);
    local_198 = as_u32(v69);
    local_18a = as_u32(v70);
    local_19c = as_u32(v74);
    local_140 = as_u32(v74);
    local_1b8 = as_u32(v75);
    local_12e = as_u32(v75);
    v76 = as_f32(local_1b4) - v54;
    local_136 = as_u32(v71);
    v77 = v51 - v52;
    v78 = shadow_3;
    v79 = shadow_2;
    v80 = v72 + v59;
    v81 = v59 - v72;
    v82 = v76 + as_f32(local_1c0);
    v83 = v76 + as_f32(local_1c4);
    local_17c = as_u32(v80);
    local_160 = as_u32(v81);
    local_1b4 = as_u32(v82);
    local_178 = as_u32(v82);
    v84 = v77 + as_f32(local_1b0);
    local_1a4 = as_u32(v83);
    local_16a = as_u32(v83);
    v85 = as_f32(local_1c8);
    v86 = v77 + v85;
    v87 = v85 - v77;
    local_1a8 = as_u32(v84);
    local_174 = as_u32(v84);
    v88 = v72 + v58;
    v89 = v58 - v72;
    v90 = as_f32(local_1c4) - v76;
    local_1c8 = as_u32(v86);
    local_166 = as_u32(v86);
    v91 = as_f32(local_1c0) - v76;
    local_16e = as_u32(v88);
    local_152 = as_u32(v89);
    local_1c4 = as_u32(v90);
    local_14e = as_u32(v90);
    local_14a = as_u32(v87);
    local_1c0 = as_u32(v91);
    local_15c = as_u32(v91);
    v92 = as_f32(local_1b0) - v77;
    local_158 = as_u32(v92);
    if ((int32_t)local_198 > -1) {
        v93 = local_194 & 0x7fffffff;
        *(uint8_t *)local_18c = 1;
        if (v93 > v79 || (local_190 & 0x7fffffff) > v78) {
            *(uint8_t *)&local_18c[1] = 0;
            v94 = 0;
            v95 = 0;
        } else {
            *(float_u *)a2 = v69;
            a1->f0x0_f32 = v69;
            a1->f0x4_f32 = v63;
            a1->f0x8_f32 = v66;
            *(uint8_t *)&local_18c[1] = 1;
            v94 = 1;
            v95 = 1;
        }
    } else {
        *(uint16_u *)local_18c = 0;
        v94 = 0;
        v95 = 0;
    }
    if ((int32_t)local_18a > -1) {
        v96 = local_186 & 0x7fffffff;
        *(uint8_t *)local_17e = 1;
        if (v96 > v79 || (local_182 & 0x7fffffff) > v78) {
            *(uint8_t *)&local_17e[1] = 0;
        } else {
            *(float_u *)(a2 + (v94 << 2)) = v70;
            v97 = (void *)a1 + v94 * 12;
            *(float_u *)v97 = v70;
            *(float_u *)(v97 + 4) = v64;
            *(float_u *)(v97 + 8) = v65;
            *(uint8_t *)&local_17e[1] = 1;
            v94 = v94 + 1;
            v95 = v95 + 1;
        }
    } else {
        *(uint16_u *)local_17e = 0;
    }
    if ((int32_t)local_17c > -1) {
        v98 = local_178 & 0x7fffffff;
        *(uint8_t *)local_170 = 1;
        if (v98 > v79 || (local_174 & 0x7fffffff) > v78) {
            *(uint8_t *)&local_170[1] = 0;
        } else {
            v99 = local_1b4;
            v100 = local_1a8;
            *(float_u *)(a2 + (v94 << 2)) = v80;
            v101 = (void *)a1 + v94 * 12;
            *(float_u *)v101 = v80;
            *(uint32_u *)(v101 + 4) = v99;
            v90 = as_f32(local_1c4);
            *(uint32_u *)(v101 + 8) = v100;
            *(uint8_t *)&local_170[1] = 1;
            v94 = v94 + 1;
            v95 = v95 + 1;
        }
    } else {
        *(uint16_u *)local_170 = 0;
    }
    if ((int32_t)local_16e > -1) {
        v102 = local_16a & 0x7fffffff;
        *(uint8_t *)local_162 = 1;
        if (v102 > v79 || (local_166 & 0x7fffffff) > v78) {
            *(uint8_t *)&local_162[1] = 0;
        } else {
            v103 = local_1a4;
            v104 = local_1c8;
            *(float_u *)(a2 + (v94 << 2)) = v88;
            v105 = (void *)a1 + v94 * 12;
            *(float_u *)v105 = v88;
            *(uint32_u *)(v105 + 4) = v103;
            *(uint32_u *)(v105 + 8) = v104;
            *(uint8_t *)&local_162[1] = 1;
            v94 = v94 + 1;
            v95 = v95 + 1;
        }
    } else {
        *(uint16_u *)local_162 = 0;
    }
    if ((int32_t)local_160 > -1) {
        v106 = local_15c & 0x7fffffff;
        *(uint8_t *)local_154 = 1;
        if (v106 > v79 || (local_158 & 0x7fffffff) > v78) {
            *(uint8_t *)&local_154[1] = 0;
        } else {
            v107 = local_1c0;
            *(float_u *)(a2 + (v94 << 2)) = v81;
            v108 = (void *)a1 + v94 * 12;
            *(float_u *)v108 = v81;
            *(uint32_u *)(v108 + 4) = v107;
            *(float_u *)(v108 + 8) = v92;
            *(uint8_t *)&local_154[1] = 1;
            v94 = v94 + 1;
            v95 = v95 + 1;
        }
    } else {
        *(uint16_u *)local_154 = 0;
    }
    if ((int32_t)local_152 > -1) {
        v109 = local_14e & 0x7fffffff;
        *(uint8_t *)local_146 = 1;
        if (v109 > v79 || (local_14a & 0x7fffffff) > v78) {
            *(uint8_t *)&local_146[1] = 0;
        } else {
            *(float_u *)(a2 + (v94 << 2)) = v89;
            v110 = (void *)a1 + v94 * 12;
            *(float_u *)v110 = v89;
            *(float_u *)(v110 + 4) = v90;
            *(float_u *)(v110 + 8) = v87;
            *(uint8_t *)&local_146[1] = 1;
            v94 = v94 + 1;
            v95 = v95 + 1;
        }
    } else {
        *(uint16_u *)local_146 = 0;
    }
    v111 = local_1a0;
    if ((int32_t)local_144 > -1) {
        v112 = local_140 & 0x7fffffff;
        *(uint8_t *)local_138 = 1;
        if (v112 > v79 || (local_13c & 0x7fffffff) > v78) {
            *(uint8_t *)&local_138[1] = 0;
        } else {
            v113 = local_19c;
            v114 = local_1ac;
            *(uint32_u *)(a2 + (v94 << 2)) = v111;
            v115 = (void *)a1 + v94 * 12;
            *(uint32_u *)v115 = v111;
            *(uint32_u *)(v115 + 4) = v113;
            *(uint32_u *)(v115 + 8) = v114;
            *(uint8_t *)&local_138[1] = 1;
            v94 = v94 + 1;
            v95 = v95 + 1;
        }
    } else {
        *(uint16_u *)local_138 = 0;
    }
    if ((int32_t)local_136 > -1) {
        v116 = local_132 & 0x7fffffff;
        *(uint8_t *)local_12a = 1;
        if (v116 > v79 || (local_12e & 0x7fffffff) > v78) {
            *(uint8_t *)&local_12a[1] = 0;
        } else {
            v117 = local_1bc;
            v118 = local_1b8;
            *(float_u *)(a2 + (v94 << 2)) = v71;
            v119 = (void *)a1 + v94 * 12;
            *(float_u *)v119 = v71;
            *(uint32_u *)(v119 + 4) = v117;
            *(uint32_u *)(v119 + 8) = v118;
            *(uint8_t *)&local_12a[1] = 1;
            v95 = v95 + 1;
        }
    } else {
        *(uint16_u *)local_12a = 0;
    }
    v120 = (void *)&g_1420a69c0;
    do {
        v121 = (uint64_t)&local_198 + (int64_t)*(int32_u *)v120 * 14;
        v122 = (uint64_t)&local_198 + (int64_t)*(int32_u *)(v120 + 4) * 14;
        if (*(uint8_t *)(v121 + 12) == 0 && *(uint8_t *)(v122 + 12) == 0) goto continue_b86;
        if (*(uint8_t *)(v121 + 13) == 0 || *(uint8_t *)(v122 + 13) == 0) {
            if (!(*(float_u *)(v122 + 4) >= *(float_u *)(v121 + 4))) {
                v123 = v122;
                v122 = v121;
                v121 = v123;
            }
            v124 = *(float_u *)(v121 + 4);
            v125 = as_f32(shadow_2);
            v126 = as_f32(shadow_3);
            if (!(v124 >= v125)) {
                v127 = *(float_u *)(v122 + 4);
                if (v127 >= v125) {
                    v128 = v121 + 8;
                    v129 = (v125 - v124) / (v127 - v124);
                    v130 = (*(float_u *)(v122 + 8) - *(float_u *)v128) * v129 + *(float_u *)v128;
                    if (!(as_f32(as_u32(v130) & 0x7fffffff) > v126)) {
                        v131 = (*(float_u *)v122 - *(float_u *)v121) * v129 + *(float_u *)v121;
                        if (v131 >= 0.0f) {
                            v132 = (int32_t)v95;
                            *(float_u *)(a2 + (v132 << 2)) = v131;
                            v133 = (void *)a1 + v132 * 12;
                            *(float_u *)v133 = v131;
                            *(float_u *)(v133 + 4) = v125;
                            *(float_u *)(v133 + 8) = v130;
                            v95 = v95 + 1;
                        }
                    }
                }
            }
            v134 = as_f32(as_u32(v125) ^ 0x80000000);
            if (!(v124 >= v134)) {
                v135 = *(float_u *)(v122 + 4);
                if (v135 >= v134) {
                    v136 = v121 + 8;
                    v137 = (v134 - v124) / (v135 - v124);
                    v138 = (*(float_u *)(v122 + 8) - *(float_u *)v136) * v137 + *(float_u *)v136;
                    if (!(as_f32(as_u32(v138) & 0x7fffffff) > v126)) {
                        v139 = (*(float_u *)v122 - *(float_u *)v121) * v137 + *(float_u *)v121;
                        if (v139 >= 0.0f) {
                            v140 = (int32_t)v95;
                            *(float_u *)(a2 + (v140 << 2)) = v139;
                            v141 = (void *)a1 + v140 * 12;
                            *(float_u *)v141 = v139;
                            *(float_u *)(v141 + 4) = v134;
                            *(float_u *)(v141 + 8) = v138;
                            v95 = v95 + 1;
                        }
                    }
                }
            }
            if (!(*(float_u *)(v122 + 8) >= *(float_u *)(v121 + 8))) {
                v142 = v122;
                v122 = v121;
                v121 = v142;
            }
            v143 = *(float_u *)(v121 + 8);
            if (!(v143 >= v126)) {
                v144 = *(float_u *)(v122 + 8);
                if (v144 >= v126) {
                    v145 = v121 + 4;
                    v146 = (v126 - v143) / (v144 - v143);
                    v147 = (*(float_u *)(v122 + 4) - *(float_u *)v145) * v146 + *(float_u *)v145;
                    if (!(as_f32((uint32_t)((uint128_t)as_u32(v147) & 0x7fffffff)) > v125)) {
                        v148 = (*(float_u *)v122 - *(float_u *)v121) * v146 + *(float_u *)v121;
                        if (v148 >= 0.0f) {
                            v149 = (int32_t)v95;
                            *(float_u *)(a2 + (v149 << 2)) = v148;
                            v150 = (void *)a1 + v149 * 12;
                            *(float_u *)v150 = v148;
                            *(float_u *)(v150 + 4) = v147;
                            *(float_u *)(v150 + 8) = v126;
                            v95 = v95 + 1;
                        }
                    }
                }
            }
            v151 = as_f32(as_u32(v126) ^ 0x80000000);
            if (!(v143 >= v151)) {
                v152 = *(float_u *)(v122 + 8);
                if (v152 >= v151) {
                    v153 = v121 + 4;
                    v154 = (v151 - v143) / (v152 - v143);
                    v155 = (*(float_u *)(v122 + 4) - *(float_u *)v153) * v154 + *(float_u *)v153;
                    if (!(as_f32((uint32_t)((uint128_t)as_u32(v155) & 0x7fffffff)) > v125)) {
                        v156 = (*(float_u *)v122 - *(float_u *)v121) * v154 + *(float_u *)v121;
                        if (v156 >= 0.0f) {
                            v157 = (int32_t)v95;
                            *(float_u *)(a2 + (v157 << 2)) = v156;
                            v158 = (void *)a1 + v157 * 12;
                            *(float_u *)v158 = v156;
                            *(float_u *)(v158 + 4) = v155;
                            *(float_u *)(v158 + 8) = v151;
                            v95 = v95 + 1;
                        }
                    }
                }
            }
        } else {
            v125 = as_f32(shadow_2);
            v126 = as_f32(shadow_3);
        }
        if ((*(uint8_t *)(v121 + 12) != 0 || *(uint8_t *)(v122 + 13) != 0) && (*(uint8_t *)(v122 + 12) != 0 || *(uint8_t *)(v121 + 13) != 0)) goto continue_b86;
        v159 = v121 + 4;
        v160 = -1.0f / (*(float_u *)v122 - *(float_u *)v121) * *(float_u *)v121;
        v161 = (*(float_u *)(v122 + 4) - *(float_u *)v159) * v160 + *(float_u *)v159;
        if (as_f32((uint32_t)((uint128_t)as_u32(v161) & 0x7fffffff)) > v125) goto continue_b86;
        v162 = v121 + 8;
        v163 = (*(float_u *)(v122 + 8) - *(float_u *)v162) * v160 + *(float_u *)v162;
        if (!(as_f32((uint32_t)((uint128_t)as_u32(v163) & 0x7fffffff)) > v126)) {
            v164 = (int32_t)v95;
            *(uint32_u *)(a2 + (v164 << 2)) = 0;
            v165 = (void *)a1 + v164 * 12;
            *(float_u *)(v165 + 4) = v161;
            *(float_u *)(v165 + 8) = v163;
            *(uint32_u *)v165 = 0;
            v95 = v95 + 1;
        }
    continue_b86:
        v120 = v120 + 8;
    } while ((uint64_t)v120 != 0x1420a6a20);
    v166 = (int32_t)v95;
    v167 = 0;
    v168 = (uint64_t)&g_1420a6a28;
    v169 = (void *)a1 + v166 * 12;
    v170 = a2 + (v166 << 2);
    do {
        if (v167 == 15) break;
        v171 = (uint64_t)&local_198 + (int64_t)*(int32_u *)(v168 - 8) * 14;
        local_118 = v171;
        if (*(uint8_t *)(v171 + 12) == 0) goto continue_b121;
        v172 = (uint64_t)&local_198 + (int64_t)*(int32_u *)(v168 - 4) * 14;
        local_110 = v172;
        if (*(uint8_t *)(v172 + 12) == 0) goto continue_b121;
        v173 = (uint64_t)&local_198 + (int64_t)*(int32_u *)v168 * 14;
        local_108 = v173;
        if (*(uint8_t *)(v173 + 12) == 0) goto continue_b121;
        v174 = (uint64_t)&local_198 + (int64_t)*(int32_u *)(v168 + 4) * 14;
        local_100 = v174;
        if (*(uint8_t *)(v174 + 12) == 0) goto continue_b121;
        if (*(uint8_t *)(v171 + 13) != 0 && *(uint8_t *)(v172 + 13) != 0 && *(uint8_t *)(v173 + 13) != 0 && *(uint8_t *)(v174 + 13) != 0) goto continue_b121;
        v175 = as_f32(shadow_3);
        v176 = as_f32(shadow_2);
        if (((uint8_t)v167 & 1) == 0) {
            v177 = *(float_u *)(v174 + 4);
            v178 = *(float_u *)(v174 + 8);
            local_1ac = as_u32(v178);
            v179 = (uint64_t)&local_118;
            v180 = v177;
            v181 = 0;
            for (;;) {
                v182 = *(ptr_u *)v179;
                v183 = as_f32(as_u32(v175) ^ 0x80000000);
                v184 = v182->f0x4_f32;
                v185 = v182->f0x8_f32;
                v186 = as_f32((uint32_t)((uint128_t)as_u32(v176) ^ 0x80000000));
                if ((v183 - v178) * (v184 - v180) - (v185 - v178) * (v186 - v180) >= 0.0f) break;
                v187 = v181 + 1;
                if (v187 >= 4) {
                    v188 = *(float_u *)(v171 + 4);
                    v189 = *(float_u *)(v171 + 8);
                    v190 = v177 - v188;
                    v191 = v186 - v188;
                    v192 = *(float_u *)v171;
                    v193 = *(float_u *)(v172 + 8) - v189;
                    v194 = v183 - v189;
                    v195 = *(float_u *)(v172 + 4) - v188;
                    v196 = *(float_u *)v172 - v192;
                    v197 = *(float_u *)v174 - v192;
                    v198 = as_f32(local_1ac) - v189;
                    v199 = (v194 * v198 + v191 * v190) * v197 / (v190 * v190 + v197 * v197 + v198 * v198) + ((v193 * v194 + v195 * v191) * v196 / (v195 * v195 + v196 * v196 + v193 * v193) + v192);
                    if (!(v199 >= 0.0f)) break;
                    *(float_u *)v170 = v199;
                    *(float_u *)v169 = v199;
                    *(float_u *)(v169 + 4) = v186;
                    *(float_u *)(v169 + 8) = v183;
                    v167 = v167 | 1;
                    v169 = v169 + 12;
                    v170 = v170 + 4;
                    v95 = v95 + 1;
                    break;
                }
                v179 = v179 + 8;
                v178 = v185;
                v180 = v184;
                v181 = v187;
            }
        }
        if (((uint8_t)v167 & 2) == 0) {
            v200 = *(float_u *)(v174 + 4);
            v201 = *(float_u *)(v174 + 8);
            v202 = (uint64_t)&local_118;
            v203 = v201;
            v204 = v200;
            v205 = 0;
            for (;;) {
                v206 = *(ptr_u *)v202;
                v207 = as_f32(as_u32(v175) ^ 0x80000000);
                v208 = v206->f0x4_f32;
                v209 = v206->f0x8_f32;
                if ((v207 - v203) * (v208 - v204) - (v209 - v203) * (v176 - v204) >= 0.0f) break;
                v210 = v205 + 1;
                if (v210 >= 4) {
                    v211 = *(float_u *)(v171 + 4);
                    v212 = *(float_u *)(v171 + 8);
                    v213 = v200 - v211;
                    v214 = *(float_u *)v171;
                    v215 = v176 - v211;
                    v216 = v201 - v212;
                    v217 = *(float_u *)(v172 + 4) - v211;
                    v218 = *(float_u *)(v172 + 8) - v212;
                    v219 = *(float_u *)v172 - v214;
                    v220 = v207 - v212;
                    v221 = *(float_u *)v174 - v214;
                    v222 = (v220 * v216 + v215 * v213) * v221 / (v213 * v213 + v221 * v221 + v216 * v216) + ((v218 * v220 + v217 * v215) * v219 / (v217 * v217 + v219 * v219 + v218 * v218) + v214);
                    if (!(v222 >= 0.0f)) break;
                    *(float_u *)v170 = v222;
                    *(float_u *)v169 = v222;
                    *(float_u *)(v169 + 4) = v176;
                    *(float_u *)(v169 + 8) = v207;
                    v167 = v167 | 2;
                    v169 = v169 + 12;
                    v170 = v170 + 4;
                    v95 = v95 + 1;
                    break;
                }
                v202 = v202 + 8;
                v203 = v209;
                v204 = v208;
                v205 = v210;
            }
        }
        if (((uint8_t)v167 & 4) == 0) {
            v223 = *(float_u *)(v174 + 4);
            v224 = *(float_u *)(v174 + 8);
            v225 = (uint64_t)&local_118;
            v226 = v224;
            v227 = v223;
            v228 = 0;
            for (;;) {
                v229 = *(ptr_u *)v225;
                v230 = v229->f0x4_f32;
                v231 = v229->f0x8_f32;
                v232 = as_f32((uint32_t)((uint128_t)as_u32(v176) ^ u128(0x8000000080000000, 0x8000000080000000)));
                if ((v175 - v226) * (v230 - v227) - (v231 - v226) * (v232 - v227) >= 0.0f) break;
                v233 = v228 + 1;
                if (v233 >= 4) {
                    v234 = *(float_u *)(v171 + 4);
                    v235 = *(float_u *)(v171 + 8);
                    v236 = v223 - v234;
                    v237 = *(float_u *)v171;
                    v238 = v232 - v234;
                    v239 = v224 - v235;
                    v240 = *(float_u *)(v172 + 4) - v234;
                    v241 = *(float_u *)(v172 + 8) - v235;
                    v242 = *(float_u *)v172 - v237;
                    v243 = v175 - v235;
                    v244 = *(float_u *)v174 - v237;
                    v245 = (v243 * v239 + v238 * v236) * v244 / (v236 * v236 + v244 * v244 + v239 * v239) + ((v241 * v243 + v240 * v238) * v242 / (v240 * v240 + v242 * v242 + v241 * v241) + v237);
                    if (!(v245 >= 0.0f)) break;
                    *(float_u *)v170 = v245;
                    *(float_u *)v169 = v245;
                    *(float_u *)(v169 + 4) = v232;
                    *(float_u *)(v169 + 8) = v175;
                    v167 = v167 | 4;
                    v169 = v169 + 12;
                    v170 = v170 + 4;
                    v95 = v95 + 1;
                    break;
                }
                v225 = v225 + 8;
                v226 = v231;
                v227 = v230;
                v228 = v233;
            }
        }
        if (((uint8_t)v167 & 8) != 0) goto continue_b121;
        v246 = *(float_u *)(v174 + 4);
        v247 = *(float_u *)(v174 + 8);
        v248 = (uint64_t)&local_118;
        v249 = v247;
        v250 = v246;
        v251 = 0;
        for (;;) {
            v252 = *(ptr_u *)v248;
            v253 = v252->f0x4_f32;
            v254 = v252->f0x8_f32;
            if ((v175 - v249) * (v253 - v250) - (v254 - v249) * (v176 - v250) >= 0.0f) break;
            v255 = v251 + 1;
            if (v255 >= 4) {
                v256 = *(float_u *)(v171 + 4);
                v257 = *(float_u *)(v171 + 8);
                v258 = v246 - v256;
                v259 = *(float_u *)v171;
                v260 = v176 - v256;
                v261 = v247 - v257;
                v262 = *(float_u *)(v172 + 4) - v256;
                v263 = *(float_u *)(v172 + 8) - v257;
                v264 = *(float_u *)v172 - v259;
                v265 = v175 - v257;
                v266 = *(float_u *)v174 - v259;
                v267 = (v265 * v261 + v260 * v258) * v266 / (v258 * v258 + v266 * v266 + v261 * v261) + ((v265 * v263 + v260 * v262) * v264 / (v264 * v264 + v262 * v262 + v263 * v263) + v259);
                if (!(v267 >= 0.0f)) break;
                *(float_u *)v170 = v267;
                *(float_u *)v169 = v267;
                *(float_u *)(v169 + 4) = v176;
                *(float_u *)(v169 + 8) = v175;
                v167 = v167 | 8;
                v169 = v169 + 12;
                v170 = v170 + 4;
                v95 = v95 + 1;
                break;
            }
            v248 = v248 + 8;
            v249 = v254;
            v250 = v253;
            v251 = v255;
        }
    continue_b121:
        v168 = v168 + 16;
    } while (v168 < (int64_t)&g_1420a6a88);
    v268 = (int32_t)v95;
    if ((int32_t)v95 < 4) {
        v269 = 0;
    } else {
        v270 = ((uint64_t)(v268 - 4) >> 2) + 1;
        v271 = (void *)a1 + 20;
        v272 = v270;
        do {
            v273 = v271 - 16;
            v274 = *(float_u *)v273;
            v275 = v271 - 20;
            v276 = *(float_u *)v275;
            v277 = v271 - 12;
            v278 = *(float_u *)v277;
            v279 = v276 * v1->f0x4_f32 + v274 * v1->f0x10_f32 + v278 * v1->f0x1c_f32 + v1->f0x28_f32;
            v280 = v276 * v1->f0x8_f32 + v274 * v1->f0x14_f32 + v278 * v1->f0x20_f32 + v1->f0x2c_f32;
            *(float_u *)v275 = v276 * v1->f0x0_f32 + v274 * v1->f0xc_f32 + v278 * v1->f0x18_f32 + v1->f0x24_f32;
            *(float_u *)v273 = v279;
            *(float_u *)v277 = v280;
            v281 = v271 - 4;
            v282 = *(float_u *)v281;
            v283 = v271 - 8;
            v284 = *(float_u *)v283;
            v285 = *(float_u *)v271;
            v286 = v284 * v1->f0x4_f32 + v282 * v1->f0x10_f32 + v285 * v1->f0x1c_f32 + v1->f0x28_f32;
            v287 = v284 * v1->f0x8_f32 + v282 * v1->f0x14_f32 + v285 * v1->f0x20_f32 + v1->f0x2c_f32;
            *(float_u *)v283 = v284 * v1->f0x0_f32 + v282 * v1->f0xc_f32 + v285 * v1->f0x18_f32 + v1->f0x24_f32;
            *(float_u *)v281 = v286;
            *(float_u *)v271 = v287;
            v288 = v271 + 8;
            v289 = *(float_u *)v288;
            v290 = v271 + 4;
            v291 = *(float_u *)v290;
            v292 = v271 + 12;
            v293 = *(float_u *)v292;
            v294 = v291 * v1->f0x4_f32 + v289 * v1->f0x10_f32 + v293 * v1->f0x1c_f32 + v1->f0x28_f32;
            v295 = v291 * v1->f0x8_f32 + v289 * v1->f0x14_f32 + v293 * v1->f0x20_f32 + v1->f0x2c_f32;
            *(float_u *)v290 = v291 * v1->f0x0_f32 + v289 * v1->f0xc_f32 + v293 * v1->f0x18_f32 + v1->f0x24_f32;
            *(float_u *)v288 = v294;
            *(float_u *)v292 = v295;
            v296 = v271 + 20;
            v297 = *(float_u *)v296;
            v298 = v271 + 16;
            v299 = *(float_u *)v298;
            v300 = v271 + 24;
            v301 = *(float_u *)v300;
            v302 = v299 * v1->f0x4_f32 + v297 * v1->f0x10_f32 + v301 * v1->f0x1c_f32 + v1->f0x28_f32;
            v303 = v299 * v1->f0x8_f32 + v297 * v1->f0x14_f32 + v301 * v1->f0x20_f32 + v1->f0x2c_f32;
            *(float_u *)v298 = v299 * v1->f0x0_f32 + v297 * v1->f0xc_f32 + v301 * v1->f0x18_f32 + v1->f0x24_f32;
            *(float_u *)v296 = v302;
            *(float_u *)v300 = v303;
            v271 = v271 + 48;
            v272 = v272 - 1;
        } while (v272 != 0);
        v269 = v270 << 2;
    }
    if (v269 < v268) {
        v304 = (void *)a1 + ((v269 + ((v269 + 1) << 1)) << 2);
        v305 = v268 - v269;
        do {
            v306 = v304 - 4;
            v307 = *(float_u *)v306;
            v308 = v304 - 8;
            v309 = *(float_u *)v308;
            v310 = *(float_u *)v304;
            v311 = v309 * v1->f0x4_f32 + v307 * v1->f0x10_f32 + v310 * v1->f0x1c_f32 + v1->f0x28_f32;
            v312 = v309 * v1->f0x8_f32 + v307 * v1->f0x14_f32 + v310 * v1->f0x20_f32 + v1->f0x2c_f32;
            *(float_u *)v308 = v309 * v1->f0x0_f32 + v307 * v1->f0xc_f32 + v310 * v1->f0x18_f32 + v1->f0x24_f32;
            *(float_u *)v306 = v311;
            *(float_u *)v304 = v312;
            v304 = v304 + 12;
            v305 = v305 - 1;
        } while (v305 != 0);
    }
    return v95;
}
