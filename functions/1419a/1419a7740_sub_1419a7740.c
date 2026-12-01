/* sub_1419a7740 @ 0x1419a7740
 * 6535 bytes, 166 blocks, 1437 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419a7dbf __chkstk
 *   0x1419a858d sub_141991590
 *   0x1419a8603 sub_141966650
 *   0x1419a863c sub_141991790
 *   0x1419a8821 (indirect)
 *   0x1419a895e sub_1419a05a0
 *   0x1419a8a6e sub_1419662e0
 *   0x1419a8a96 sub_1419649f0
 *   0x1419a8aaa sub_1419649f0
 *   0x1419a8cfa sub_1419a90d0
 *   0x1419a8dbe sub_141965d00
 *   0x1419a8e63 sub_1419667e0
 *   0x1419a9001 (indirect)
 *   0x1419a904e __security_check_cookie
 * structure: 79 ifs, 0 switches, 10 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 16 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1419a7740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419a7740_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7740_2) == 28, "");

struct s_1419a7740_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7740_3) == 28, "");

struct s_1419a7740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419a7740_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7740_1) == 16, "");

struct s_1419a7740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419a7740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7740_0) == 16, "");

struct s_1419a7740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7740_32) == 72, "");

struct s_1419a7740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7740_33) == 88, "");

struct s_1419a7740_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
    uint64_t f0x4c_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7740_34) == 84, "");

struct s_1419a7740_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7740_35) == 12, "");

struct s_1419a7740_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7740_36) == 24, "");

struct s_1419a7740_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419a7740_37) == 12, "");

struct s_1419a90d0_2; /* likely: accessed elsewhere (types.h) */

// 0x1419a7740 sub_1419a7740 (6535 bytes)
// likely: the result (heuristic)
int8_t sub_1419a7740(struct s_1419a7740_0 *a1, struct s_1419a7740_1 *a2, struct s_1419a7740_2 *a3, struct s_1419a7740_3 *a4, uint64_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    float v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v38, v39, v40, v41, v42,
        v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v71, v72, v74, v75, v77, v78, v80, v81, v82, v83, v84, v85,
        v93, v94, v95, v96, v97, v98, v102, v103, v104, v105, v106, v107, v111, v112, v113, v114, v115,
        v116, v117, v118, v119, v120, v121, v122, v126, v127, v128, v129, v130, v131, v133, v135, v137,
        v138, v146, v154, v161, v167, v174, v200, v202, v204, v211, v213, v215, v218, v220, v224, v226,
        v227, v228, v230, v231, v233, v234, v236, v237, v238, v239, v240, v242, v243, v247, v248, v249,
        v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v272, v273, v274, v275,
        v277, v278, v279, v280, v282, v283, v284, v285, v295, v296, v297, v298, v299, v300, v301, v302,
        v303, v304, v305, v306, v307, v308, v309, v310, v312, v314, v315, v316, v317, v318, v320, v321,
        v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v334, v335, v336, v337, v338,
        v339, v340, v341, v342, v343, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355,
        v357, v358;
    struct s_1419a7740_32 *v7;
    uint32_t v34, v37, v46, v73, v89, v90, v100, v101, v108, v134, v143, v157, v159, v177, v179, v180,
        v181, v185, v187, v188, v190, v192, v193, v206, v212, v217, v232, v245, v263, v268, v276, v281,
        v286, v287, v288, v289, v290, v292, v293, v311, v359, v360;
    struct s_1419a7740_34 *v70;
    uint64_t v76, v79, v86, v87, v88, v91, v99, v109, v110, v123, v124, v183, v184, v189, v191, v194,
        v195, v196, v197, v198, v207, v208, v209, v216, v222, v223, v225, v246, v267, v269, v270, v271,
        v294, v313, v319, v333;
    void *v92, *v125, *v182, *v186, *v214, *v250, *v344;
    bool v132, v219, v221;
    int32_t v136, v140, v142, v144, v148, v150, v151, v152, v153, v156, v158, v160, v163, v165, v169,
        v171, v172, v173, v176, v178;
    uint128_t v139, v141, v145, v147, v149, v155, v162, v164, v166, v168, v170, v175, v199, v201, v203,
        v205, v210, v229, v241, v264, v265, v266, v356;
    struct s_1419a7740_35 *v235;
    struct s_1419a7740_36 *v244;
    struct s_1419a7740_37 *v291;
    uint8_t local_298[48];
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint8_t local_250[8];
    uint32_t local_248;
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint64_t local_228;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint32_t local_214;
    uint32_t local_210;
    uint32_t local_20c;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint8_t local_1c0[8];
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint8_t local_198[8];
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[40];
    uint128_t local_100;
    uint32_t local_f0;
    uint8_t local_e8[12];
    uint8_t local_dc[12];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_38 = xmm6;
    local_48 = xmm7;
    local_58 = xmm8;
    local_68 = xmm9;
    local_78 = xmm10;
    local_88 = xmm11;
    local_98 = xmm12;
    local_a8 = xmm13;
    local_b8 = xmm14;
    local_c8 = xmm15;
    v1 = a3->f0x14_f32;
    v2 = a3->f0x18_f32;
    v3 = a3->f0x10_f32;
    v4 = a3->f0xc_f32;
    v5 = v1 + v1;
    v6 = a4->f0x10_f32;
    v7 = (struct s_1419a7740_32 *)a2->f0x8_64;
    v8 = v4 + v4;
    local_260 = 0;
    v9 = v3 + v3;
    v10 = v1 * v5;
    v11 = v4 * v8;
    v12 = v2 * v5;
    v13 = v2 * v8;
    v14 = v1 * v8;
    v15 = v3 * v8;
    v16 = v3 * v9;
    v17 = v1 * v9;
    v18 = v2 * v9;
    v19 = a4->f0xc_f32;
    v20 = v6 + v6;
    v21 = a4->f0x18_f32;
    local_1e0 = as_u32(1.0f - (v10 + v16));
    local_1e8 = as_u32(v12 + v15);
    local_21c = as_u32(v15 - v12);
    local_1dc = as_u32(v14 - v18);
    local_1c8 = as_u32(v18 + v14);
    local_1a8 = as_u32(1.0f - (v10 + v11));
    local_1e4 = as_u32(v17 + v13);
    local_1a4 = as_u32(v17 - v13);
    v22 = a4->f0x14_f32;
    v23 = v6 * v20;
    v24 = v22 + v22;
    local_1b0 = as_u32(1.0f - (v16 + v11));
    local_1cc = a3->f0x0_32;
    local_1d8 = a3->f0x4_32;
    local_230 = a3->f0x8_32;
    v25 = v19 + v19;
    v26 = v22 * v24;
    v27 = v19 * v25;
    v28 = v6 * v25;
    v29 = v22 * v25;
    v30 = v21 * v25;
    v31 = v21 * v24;
    v32 = v22 * v20;
    v33 = v21 * v20;
    v34 = a4->f0x8_32;
    local_180 = v34;
    v35 = v31 + v28;
    *(uint32_u *)&local_128[28] = v34;
    v36 = v28 - v31;
    v37 = a4->f0x4_32;
    v38 = 1.0f - (v26 + v23);
    local_184 = v37;
    v39 = v29 - v33;
    *(uint32_u *)&local_128[24] = v37;
    v40 = v33 + v29;
    local_1f4 = as_u32(v35);
    *(float_u *)&local_138[4] = v35;
    v41 = 1.0f - (v26 + v27);
    local_1f8 = as_u32(v38);
    *(float_u *)local_138 = v38;
    local_1f0 = as_u32(v39);
    *(float_u *)&local_138[8] = v39;
    local_19c = as_u32(v36);
    local_1fc = as_u32(v41);
    v42 = as_f32(local_1fc);
    *(float_u *)local_128 = v41;
    v43 = v32 + v30;
    *(float_u *)&local_138[12] = v36;
    v44 = v32 - v30;
    local_1d4 = as_u32(v40);
    *(float_u *)&local_128[8] = v40;
    v45 = 1.0f - (v23 + v27);
    local_23c = as_u32(v43);
    *(float_u *)&local_128[4] = v43;
    v46 = a4->f0x0_32;
    local_188 = v46;
    *(uint32_u *)&local_128[20] = v46;
    local_1a0 = as_u32(v44);
    v47 = as_f32(v46 ^ 0x80000000);
    v48 = as_f32(v34 ^ 0x80000000);
    v49 = as_f32(v37 ^ 0x80000000);
    *(float_u *)&local_128[12] = v44;
    local_25c = as_u32(v45);
    *(float_u *)&local_128[16] = v45;
    local_214 = as_u32(v38 * v47 + v35 * v49 + v39 * v48);
    v50 = as_f32(local_23c);
    local_210 = as_u32(v36 * v47 + v42 * v49 + v50 * v48);
    v51 = as_f32(local_230);
    v52 = v36 * as_f32(local_1cc);
    v53 = as_f32(local_1d8);
    v54 = v40 * as_f32(local_1cc) + v44 * v53;
    local_20c = as_u32(v40 * v47 + v44 * v49 + v45 * v48);
    v55 = as_f32(local_23c);
    v56 = v38 * as_f32(local_1c8);
    v57 = as_f32(local_1a4);
    v58 = v36 * as_f32(local_1c8);
    local_214 = as_u32(as_f32(local_214) + (v38 * as_f32(local_1cc) + v35 * v53 + v39 * v51));
    local_210 = as_u32(as_f32(local_210) + (v52 + v42 * v53 + v50 * v51));
    v59 = as_f32(local_25c);
    local_20c = as_u32(as_f32(local_20c) + (v54 + v45 * v51));
    v60 = as_f32(local_1b0);
    v61 = v58 + v42 * v57 + v55 * v60;
    v62 = v40 * as_f32(local_1c8);
    v63 = as_f32(local_1e4);
    local_208 = as_u32(v61);
    v64 = v56 + v35 * v57 + v39 * v60;
    v65 = as_f32(local_25c) * v63;
    local_240 = as_u32(v64);
    local_238 = as_u32(v62 + v44 * v57 + v59 * v60);
    v66 = as_f32(local_1f0);
    v67 = as_f32(local_1a8);
    v68 = v38 * as_f32(local_21c) + v35 * v67;
    v69 = as_f32(local_1dc);
    v70 = *(ptr_u *)*(uint64_u *)(a1->f0x8_64 + 80);
    v71 = v40 * as_f32(local_21c) + v44 * v67;
    local_228 = (uint64_t)v70;
    v72 = v68 + v66 * v63;
    v73 = v70->f0xc_32;
    v74 = v71 + v65;
    v75 = as_f32(local_1e8);
    v76 = (uint64_t)v73 * 12;
    v77 = v36 * as_f32(local_21c) + v42 * v67 + v55 * v63;
    v78 = as_f32(local_25c) * v69;
    v79 = v76 + 15;
    v80 = as_f32(local_1e0);
    v81 = as_f32(local_1d4) * v80;
    v82 = as_f32(local_1f8) * v80 + as_f32(local_1f4) * v75;
    local_204 = as_u32(v72);
    local_200 = as_u32(v77);
    local_1ec = as_u32(v74);
    v83 = v82 + v66 * v69;
    v84 = v36 * v80 + v42 * v75 + v55 * v69;
    v85 = v81 + v44 * v75 + v78;
    local_258 = as_u32(v83);
    local_254 = as_u32(v84);
    local_1d0 = as_u32(v85);
    if (v79 <= v76) {
        v79 = 0xffffffffffffff0;
    }
    v86 = v79 & 0xfffffffffffffff0;
    __chkstk();
    v87 = (uint64_t)local_298 - v86;
    v88 = v87 + 48;
    *(uint64_u *)local_1c0 = v88;
    if (v73 != 0) {
        v89 = 0;
        do {
            v90 = v89 + 1;
            v86 = v70->f0x10_64;
            v91 = (uint64_t)v89 * 12;
            v92 = (void *)(v86 + v91);
            v93 = *(float_u *)(v92 + 4);
            v94 = *(float_u *)v92;
            v95 = *(float_u *)(v92 + 8);
            v96 = as_f32(local_240);
            v97 = as_f32(local_210) + (v94 * v84 + v77 * v93 + v61 * v95);
            v98 = as_f32(local_20c) + (v94 * v85 + v93 * v74 + v95 * as_f32(local_238));
            v99 = v88 + v91;
            *(float_u *)v99 = as_f32(local_214) + (v94 * v83 + v93 * v72 + v95 * v64);
            *(float_u *)(v99 + 4) = v97;
            *(float_u *)(v99 + 8) = v98;
            v89 = v90;
            v64 = v96;
        } while (v89 < v70->f0xc_32);
    }
    v100 = v70->f0xc_32;
    local_264 = 0xff7fffff;
    local_268 = 0x7f7fffff;
    *(uint64_u *)local_250 = v100;
    if (v100 < 4) {
        v101 = 0;
        v102 = 3.4028235e38f;
        v103 = 3.4028235e38f;
        v104 = -3.4028235e38f;
        v105 = -3.4028235e38f;
        v106 = -3.4028235e38f;
        v107 = 3.4028235e38f;
    } else {
        v108 = ((v100 - 4) >> 2) + 1;
        v109 = v87 + 68;
        v102 = 3.4028235e38f;
        v104 = -3.4028235e38f;
        v103 = 3.4028235e38f;
        v106 = -3.4028235e38f;
        v107 = 3.4028235e38f;
        v105 = -3.4028235e38f;
        v110 = v108;
        do {
            v111 = *(float_u *)(v109 - 20);
            v112 = *(float_u *)(v109 - 16);
            v113 = *(float_u *)(v109 - 12);
            v114 = *(float_u *)(v109 - 8);
            v115 = *(float_u *)v109;
            v116 = *(float_u *)(v109 - 4);
            v117 = *(float_u *)(v109 + 20);
            v118 = *(float_u *)(v109 + 4);
            v119 = *(float_u *)(v109 + 8);
            v120 = *(float_u *)(v109 + 12);
            v121 = *(float_u *)(v109 + 24);
            v122 = *(float_u *)(v109 + 16);
            v102 = f32_min_x86(v122, f32_min_x86(v118, f32_min_x86(v114, f32_min_x86(v111, v102))));
            v103 = f32_min_x86(v117, f32_min_x86(v119, f32_min_x86(v116, f32_min_x86(v112, v103))));
            v107 = f32_min_x86(v121, f32_min_x86(v120, f32_min_x86(v115, f32_min_x86(v113, v107))));
            v104 = f32_max_x86(v122, f32_max_x86(v118, f32_max_x86(v114, f32_max_x86(v111, v104))));
            v105 = f32_max_x86(v117, f32_max_x86(v119, f32_max_x86(v116, f32_max_x86(v112, v105))));
            v106 = f32_max_x86(v121, f32_max_x86(v120, f32_max_x86(v115, f32_max_x86(v113, v106))));
            v109 = v109 + 48;
            v110 = v110 - 1;
        } while (v110 != 0);
        local_268 = as_u32(v103);
        local_264 = as_u32(v105);
        v101 = v108 << 2;
        v86 = v108;
    }
    if (v101 < v100) {
        v123 = v101;
        v86 = v100 - v101;
        v124 = ((v123 + ((v123 + 1) << 1)) << 2) + v88;
        v125 = (void *)v86;
        do {
            v126 = *(float_u *)(v124 - 8);
            v127 = *(float_u *)(v124 - 4);
            v102 = f32_min_x86(v126, v102);
            v103 = f32_min_x86(v127, v103);
            v128 = *(float_u *)v124;
            v104 = f32_max_x86(v126, v104);
            v105 = f32_max_x86(v127, v105);
            local_268 = as_u32(v103);
            v106 = f32_max_x86(v128, v106);
            v107 = f32_min_x86(v128, v107);
            v124 = v124 + 12;
            v125 = v125 - 1;
        } while (v125 != NULL);
        local_264 = as_u32(v105);
    }
    v129 = v7->f0x40_f32;
    if (v129 >= 0.0f || !(0.0f >= v7->f0x44_f32)) {
        v130 = as_f32(local_268);
        if (v129 > 0.0f && v130 > v129) {
            return 0;
        }
        v131 = as_f32(local_264);
    } else {
        v131 = as_f32(local_264);
        if (!(v131 >= v129)) {
            return 0;
        }
        v130 = as_f32(local_268);
    }
    v132 = v129 > 0.0f;
    if (v132 || !(0.0f >= v7->f0x44_f32)) {
        v133 = 3.4028235e38f;
    } else {
        v133 = -3.4028235e38f;
    }
    v134 = v7->f0x24_32;
    v135 = 1.0f / v7->f0xc_f32;
    v136 = v134 - 2;
    local_218 = v136;
    v137 = 1.0f / v7->f0x10_f32;
    if (!(v135 > 0.0f)) {
        v138 = v135 * v104;
        v139 = insert128(0x3f800000, as_u32(v138), 0, 32);
        v140 = f32_to_i32_trunc(v138);
        if (v140 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v140)), v138)) {
                v141 = v_shuffle32x4(v139, v139, 0, 4, 1, 5);
                v138 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v140 - ((uint32_t)(((uint8_t)((int128_t)v141 < 0) << 3) | (((uint8_t)((v141 >> 95) & 1) << 2) | (((uint8_t)((v141 >> 63) & 1) << 1) | ((v141 >> 31) & 1)))) & 1))));
            }
        }
        v142 = f32_to_i32_trunc(v138);
        if (v136 < v142) {
            v143 = v136;
        } else {
            v144 = v142 < 0 ? 0 : v142;
            local_218 = v144;
            v143 = v144;
        }
        v145 = insert128(0x3f800000, as_u32(v135 * v102), 0, 32);
    } else {
        v146 = v135 * v102;
        v147 = insert128(0x3f800000, as_u32(v146), 0, 32);
        v148 = f32_to_i32_trunc(v146);
        if (v148 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v148)), v146)) {
                v149 = v_shuffle32x4(v147, v147, 0, 4, 1, 5);
                v146 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v148 - ((uint32_t)(((uint8_t)((int128_t)v149 < 0) << 3) | (((uint8_t)((v149 >> 95) & 1) << 2) | (((uint8_t)((v149 >> 63) & 1) << 1) | ((v149 >> 31) & 1)))) & 1))));
            }
        }
        v150 = f32_to_i32_trunc(v146);
        if (v136 < v150) {
            v143 = v136;
        } else {
            v151 = v150 < 0 ? 0 : v150;
            local_218 = v151;
            v143 = v151;
        }
        v145 = insert128(0x3f800000, as_u32(v135 * v104), 0, 32);
    }
    v152 = f32_to_i32_trunc(as_f32((uint32_t)v145));
    v153 = v134 - 1;
    local_234 = v153;
    if (v152 == INT32_MIN) {
        v154 = as_f32((uint32_t)v145);
    } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v152)), as_f32((uint32_t)v145))) {
        v154 = as_f32((uint32_t)v145);
    } else {
        v155 = v_shuffle32x4(v145, v145, 0, 4, 1, 5);
        v154 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v152 + (((uint32_t)(((uint8_t)((int128_t)v155 < 0) << 3) | (((uint8_t)((v155 >> 95) & 1) << 2) | (((uint8_t)((v155 >> 63) & 1) << 1) | ((v155 >> 31) & 1)))) & 1) ^ 1))));
    }
    v156 = f32_to_i32_trunc(v154);
    if (v153 < v156) {
        v157 = v153;
    } else {
        v158 = v156 < 0 ? 0 : v156;
        local_234 = v158;
        v157 = v158;
    }
    v159 = v7->f0x28_32;
    v160 = v159 - 2;
    local_268 = v160;
    if (!(v137 > 0.0f)) {
        v161 = v137 * v106;
        v162 = insert128(0x3f800000, as_u32(v161), 0, 32);
        v163 = f32_to_i32_trunc(v161);
        if (v163 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v163)), v161)) {
                v164 = v_shuffle32x4(v162, v162, 0, 4, 1, 5);
                v161 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v163 - ((uint32_t)(((uint8_t)((int128_t)v164 < 0) << 3) | (((uint8_t)((v164 >> 95) & 1) << 2) | (((uint8_t)((v164 >> 63) & 1) << 1) | ((v164 >> 31) & 1)))) & 1))));
            }
        }
        v165 = f32_to_i32_trunc(v161);
        if (v160 >= v165) {
            local_268 = v165 < 0 ? 0 : v165;
        }
        v166 = insert128(0x3f800000, as_u32(v137 * v107), 0, 32);
    } else {
        v167 = v137 * v107;
        v168 = insert128(0x3f800000, as_u32(v167), 0, 32);
        v169 = f32_to_i32_trunc(v167);
        if (v169 != INT32_MIN) {
            if (f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v169)), v167)) {
                v170 = v_shuffle32x4(v168, v168, 0, 4, 1, 5);
                v167 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v169 - ((uint32_t)(((uint8_t)((int128_t)v170 < 0) << 3) | (((uint8_t)((v170 >> 95) & 1) << 2) | (((uint8_t)((v170 >> 63) & 1) << 1) | ((v170 >> 31) & 1)))) & 1))));
            }
        }
        v171 = f32_to_i32_trunc(v167);
        if (v160 >= v171) {
            local_268 = v171 < 0 ? 0 : v171;
        }
        v166 = insert128(0x3f800000, as_u32(v137 * v106), 0, 32);
    }
    v172 = f32_to_i32_trunc(as_f32((uint32_t)v166));
    v173 = v159 - 1;
    local_264 = v173;
    if (v172 == INT32_MIN) {
        v174 = as_f32((uint32_t)v166);
    } else if (!f32_lessgreater(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v172)), as_f32((uint32_t)v166))) {
        v174 = as_f32((uint32_t)v166);
    } else {
        v175 = v_shuffle32x4(v166, v166, 0, 4, 1, 5);
        v174 = as_f32((uint32_t)v_sitof32x4((uint128_t)(v172 + (((uint32_t)(((uint8_t)((int128_t)v175 < 0) << 3) | (((uint8_t)((v175 >> 95) & 1) << 2) | (((uint8_t)((v175 >> 63) & 1) << 1) | ((v175 >> 31) & 1)))) & 1) ^ 1))));
    }
    v176 = f32_to_i32_trunc(v174);
    if (v173 < v176) {
        v177 = v173;
    } else {
        v178 = v176 < 0 ? 0 : v176;
        local_264 = v178;
        v177 = v178;
    }
    if (v143 > v157) {
        v86 = (uint32_t)v176;
        v179 = v100;
    } else {
        v180 = local_268;
        v181 = v159 * v143;
        local_1ac = v181;
        v182 = (void *)(uint64_t)(v157 - v143 + 1);
        *(ptr_u *)local_198 = v182;
        v183 = v180 + 2 + v181;
        v184 = v181;
        v185 = v159;
        v86 = (uint64_t)v182;
        do {
            if (v180 > v177) {
                v186 = v182;
                goto continue_b90;
            }
            v187 = v177 - v180;
            v188 = v187 + 1;
            if (v188 < 4) {
                v189 = v180;
                v86 = v188;
            } else {
                v190 = v7->f0x30_32;
                v191 = v7->f0x38_64;
                v192 = v190 << 2;
                v193 = ((v187 - 3) >> 2) + 1;
                local_220 = (v193 << 2) + v180;
                v194 = (uint32_t)(v183 - 2) * v190;
                v195 = (uint32_t)(v183 - 1) * v190;
                v196 = (uint32_t)v183 * v190;
                v197 = (uint32_t)(v183 + 1) * v190;
                v198 = v193;
                for (;;) {
                    v199 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v194 + v191));
                    if (v132 || !(0.0f >= v7->f0x44_f32)) {
                        v200 = f32_min_x86(as_f32((uint32_t)v199), v133);
                    } else {
                        v200 = f32_max_x86(as_f32((uint32_t)v199), v133);
                    }
                    v201 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v195 + v191));
                    if (v132 || !(0.0f >= v7->f0x44_f32)) {
                        v202 = f32_min_x86(as_f32((uint32_t)v201), v200);
                    } else {
                        v202 = f32_max_x86(as_f32((uint32_t)v201), v200);
                    }
                    v203 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v196 + v191));
                    if (v132 || !(0.0f >= v7->f0x44_f32)) {
                        v204 = f32_min_x86(as_f32((uint32_t)v203), v202);
                    } else {
                        v204 = f32_max_x86(as_f32((uint32_t)v203), v202);
                    }
                    v205 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v197 + v191));
                    if (v132 || !(0.0f >= v7->f0x44_f32)) {
                        v133 = f32_min_x86(as_f32((uint32_t)v205), v204);
                    } else {
                        v133 = f32_max_x86(as_f32((uint32_t)v205), v204);
                    }
                    if (v198 != 1) {
                        v194 = (uint32_t)v194 + v192;
                        v195 = (uint32_t)v195 + v192;
                        v196 = (uint32_t)v196 + v192;
                        v197 = (uint32_t)v197 + v192;
                        v198 = v198 - 1;
                    } else {
                        break;
                    }
                }
                v189 = local_220;
                v184 = local_1ac;
                v185 = v7->f0x28_32;
                v182 = *(ptr_u *)local_198;
                v86 = (uint32_t)v197;
            }
            if ((uint32_t)v189 > v177) {
                v186 = v182;
                goto continue_b90;
            }
            v206 = v7->f0x30_32;
            v207 = v7->f0x38_64;
            v208 = (uint32_t)(v184 + v189) * v206;
            v209 = v177 - (uint32_t)v189 + 1;
            for (;;) {
                v210 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v208 + v207));
                if (v132 || !(0.0f >= v7->f0x44_f32)) {
                    v211 = f32_min_x86(as_f32((uint32_t)v210), v133);
                } else {
                    v211 = f32_max_x86(as_f32((uint32_t)v210), v133);
                }
                if (v209 != 1) {
                    v208 = (uint32_t)v208 + v206;
                    v133 = v211;
                    v209 = v209 - 1;
                } else {
                    v186 = v182;
                    v133 = v211;
                    v86 = (uint32_t)v208;
                    break;
                }
            }
        continue_b90:
            v212 = (uint32_t)v184 + v185;
            v182 = v186 - 1;
            local_1ac = v212;
            *(ptr_u *)local_198 = v182;
            v183 = (uint32_t)v183 + v185;
            v184 = v212;
        } while ((uint64_t)v186 != 1);
        v179 = *(uint64_u *)local_250;
        v88 = *(uint64_u *)local_1c0;
        v70 = (struct s_1419a7740_34 *)local_228;
    }
    v213 = v133 * v7->f0x8_f32;
    if (v132 || !(0.0f >= v7->f0x44_f32)) {
        if (!(v131 >= v213)) {
            return 0;
        }
    } else if (v130 > v213) {
        return 0;
    }
    v214 = (void *)a5;
    if (v179 != 0) {
        v215 = as_f32(local_1a0);
        v216 = 0;
        v217 = local_260;
        do {
            v218 = v7->f0x40_f32;
            v219 = v218 > 0.0f;
            if (v219 || !(0.0f >= v7->f0x44_f32)) {
                v220 = *(float_u *)(v88 + v216 * 12 + 4);
                v221 = !(v220 > v213);
            } else {
                v220 = *(float_u *)(v88 + v216 * 12 + 4);
                v221 = !(v213 > v220);
            }
            if (v221) goto continue_b125;
            v222 = v216 * 12;
            v223 = v88 + v222;
            v224 = *(float_u *)v223;
            v225 = v223 + 8;
            v226 = *(float_u *)v225;
            v227 = v224 * v7->f0x18_f32;
            v228 = v226 * v7->f0x1c_f32;
            if (!(v227 >= 0.0f) || !(v228 >= 0.0f) || v227 >= (float)(int64_t)(uint64_t)(v7->f0x24_32 - 1) || v228 >= (float)(int64_t)(uint64_t)(v7->f0x28_32 - 1)) goto continue_b125;
            v229 = sub_141991590(v7, v227, v228);
            v230 = v7->f0x44_f32;
            v231 = v220 - as_f32((uint32_t)v229) * v7->f0x8_f32;
            if (!f32_lessgreater(v230, 0.0f)) {
                if (!v219) {
                    if (!(v231 > 0.0f)) goto L_1419a8603;
                    if (!(v218 > 0.0f)) {
                        v70 = (struct s_1419a7740_34 *)local_228;
                        goto continue_b125;
                    }
                }
                if (!(v231 > -0.0f)) {
                    v70 = (struct s_1419a7740_34 *)local_228;
                    goto continue_b125;
                }
            } else {
                if (!(v230 > 0.0f)) {
                    if (!(v231 > 0.0f) && v231 >= v230) goto L_1419a8603;
                    if (!(v230 > 0.0f)) {
                        v70 = (struct s_1419a7740_34 *)local_228;
                        goto continue_b125;
                    }
                }
                if (!(v231 > -0.0f)) {
                    v70 = (struct s_1419a7740_34 *)local_228;
                    goto continue_b125;
                }
                if (v231 >= v230) {
                    v70 = (struct s_1419a7740_34 *)local_228;
                    goto continue_b125;
                }
            }
        L_1419a8603:
            v232 = (uint32_t)sub_141966650(v7, v224, v226);
            local_220 = v232;
            if (v232 == -1) {
                v70 = (struct s_1419a7740_34 *)local_228;
            } else {
                v233 = v7->f0x1c_f32;
                v234 = v7->f0x18_f32;
                v235 = (struct s_1419a7740_35 *)sub_141991790(v7, &local_17c, v234 * *(float_u *)v223, v233 * *(float_u *)v225);
                v236 = v235->f0x4_f32 * v7->f0x20_f32;
                v237 = v234 * v235->f0x0_f32;
                v238 = v233 * v235->f0x8_f32;
                v239 = v236 * v236 + v237 * v237 + v238 * v238;
                if (!(v239 > 0.0f)) {
                    v240 = 0.0f;
                    v241 = 0;
                    v242 = 0.0f;
                } else {
                    v243 = 1.0f / f32_sqrt(v239);
                    v240 = v243 * v237;
                    v241 = insert128(0x3f800000, as_u32(v243 * v236), 0, 32);
                    v242 = v243 * v238;
                }
                v244 = (struct s_1419a7740_36 *)local_228;
                v245 = local_220;
                *(uint32_u *)(v87 + 40) = v245;
                *(uint32_u *)(v87 + 32) = 0;
                v246 = v244->f0x10_64 + v222;
                v247 = *(float_u *)(v246 + 4);
                v248 = *(float_u *)v246;
                v249 = *(float_u *)(v246 + 8);
                v250 = *(ptr_u *)v214;
                v251 = as_f32(local_1d8);
                v252 = as_f32(local_1fc);
                v253 = as_f32(local_23c);
                v254 = v248 * as_f32(local_1e8) + v247 * as_f32(local_1a8) + v249 * as_f32(local_1a4);
                v255 = as_f32(local_1f4);
                v256 = as_f32(local_1f0);
                v257 = v248 * as_f32(local_1dc) + v247 * as_f32(local_1e4) + v249 * as_f32(local_1b0);
                *(float_u *)local_1c0 = v248 * as_f32(local_1e0) + v247 * as_f32(local_21c) + v249 * as_f32(local_1c8) + as_f32(local_1cc);
                v258 = as_f32(local_25c);
                v259 = as_f32(local_1d4);
                v260 = as_f32(local_1f8) * v240;
                v261 = v257 + as_f32(local_230);
                *(float_u *)&local_1c0[4] = v251 + v254;
                v262 = v260 + as_f32(local_19c) * as_f32((uint32_t)v241);
                local_1b8 = as_u32(v261);
                *(float_u *)local_250 = v262 + v259 * v242;
                *(float_u *)&local_250[4] = v255 * v240 + v252 * as_f32((uint32_t)v241) + v215 * v242;
                local_248 = as_u32(v256 * v240 + v253 * as_f32((uint32_t)v241) + v258 * v242);
                VTCALL(v250, 0)(v214, local_1c0, local_250, insert128(v241, as_u32(as_f32((uint32_t)v241) * v231), 0, 32), 0, v245) /* likely */;
                v217 = v217 + 1;
                v70 = (struct s_1419a7740_34 *)local_228;
            }
        continue_b125:
            v263 = (uint32_t)v216 + 1;
            v216 = v263;
        } while (v263 < v70->f0xc_32);
        v85 = as_f32(local_1d0);
        v72 = as_f32(local_204);
        v77 = as_f32(local_200);
        local_260 = v217;
        v177 = local_264;
    }
    if (v70->f0x48_32 != 0) {
        v264 = *(uint128_u *)&local_128[16];
        v265 = *(uint128_u *)local_128;
        v266 = *(uint128_u *)local_138;
        v267 = 0;
        v268 = local_260;
        do {
            v269 = v70->f0x4c_64 + (v267 << 1);
            v270 = (uint64_t)*(uint8_t *)v269 * 12 + v88;
            v271 = (uint64_t)*(uint8_t *)(v269 + 1) * 12 + v88;
            if (!(0.0f >= v7->f0x40_f32) || !(0.0f >= v7->f0x44_f32)) {
                v272 = *(float_u *)(v270 + 4);
                if (!(v272 >= v213) && v213 > *(float_u *)(v271 + 4)) goto continue_b137;
            } else {
                v272 = *(float_u *)(v270 + 4);
                if (v272 > v213) {
                    if (!(v213 >= *(float_u *)(v271 + 4))) goto continue_b137;
                }
            }
            v273 = *(float_u *)(v271 + 4) - v272;
            v274 = *(float_u *)(v271 + 8) - *(float_u *)(v270 + 8);
            v275 = *(float_u *)v271 - *(float_u *)v270;
            *(ptr_u *)local_128 = v214;
            *(float_u *)&local_138[4] = v273;
            *(uint128_u *)&local_128[8] = v266;
            local_f0 = 0;
            *(float_u *)&local_138[8] = v274;
            *(float_u *)local_138 = v275;
            *(uint128_u *)&local_128[24] = v265;
            local_100 = v264;
            sub_1419a05a0(v7, v270, v271, local_138);
            v70 = (struct s_1419a7740_34 *)local_228;
            v268 = v268 + local_f0;
        continue_b137:
            v276 = (uint32_t)v267 + 1;
            v267 = v276;
        } while (v276 < v70->f0x48_32);
        v143 = local_218;
        local_260 = v268;
        v177 = local_264;
    }
    v277 = as_f32(local_254);
    v278 = as_f32(local_258);
    v279 = as_f32(local_1ec);
    v280 = as_f32(local_238);
    v281 = local_234;
    v282 = as_f32(local_210 ^ 0x80000000);
    v283 = as_f32(local_214 ^ 0x80000000);
    v284 = as_f32(local_20c ^ 0x80000000);
    local_220 = as_u32(v277 * v282 + v278 * v283 + v85 * v284);
    v285 = as_f32(local_240) * v283;
    local_1d8 = as_u32(v77 * v282 + v72 * v283 + v279 * v284);
    local_1dc = as_u32(as_f32(local_208) * v282 + v285 + v280 * v284);
    if (v143 > v281) {
        v286 = v281;
        return local_260 != 0;
    }
    v287 = local_268;
    v286 = v281;
    do {
        if (v287 > v177) goto continue_b161;
        v288 = v287;
        v289 = local_260;
        do {
            v290 = v7->f0x28_32 * v143 + v288;
            if ((uint8_t)sub_1419662e0(v7, v290) == 0) goto continue_b159;
            if (!(0.0f >= v7->f0x40_f32) || !(0.0f >= v7->f0x44_f32)) {
                v291 = (struct s_1419a7740_37 *)sub_1419649f0(v7, local_dc, v290);
                v292 = v291->f0x4_32;
                *(uint32_u *)local_1c0 = v291->f0x0_32 ^ 0x80000000;
                v293 = v291->f0x8_32;
                *(uint32_u *)&local_1c0[4] = v292 ^ 0x80000000;
                local_1b8 = v293 ^ 0x80000000;
                v294 = (uint64_t)local_1c0;
            } else {
                v294 = sub_1419649f0(v7, local_e8, v290);
            }
            v295 = *(float_u *)v294;
            v296 = *(float_u *)(v294 + 4);
            v297 = *(float_u *)(v294 + 8);
            v298 = v296 * v296 + v295 * v295 + v297 * v297;
            if (!(v298 > 0.0f)) {
                v299 = 0.0f;
                v300 = 0.0f;
                v301 = 0.0f;
            } else {
                v302 = 1.0f / f32_sqrt(v298);
                v299 = v295 * v302;
                v300 = v296 * v302;
                v301 = v297 * v302;
            }
            v303 = as_f32(local_1d0);
            v304 = as_f32(local_1ec);
            v305 = as_f32(local_238);
            v306 = as_f32(local_208);
            v307 = as_f32(local_200);
            v308 = v280 * v301 + (as_f32(local_240) * v299 + as_f32(local_208) * v300);
            v309 = v279 * v301 + (as_f32(local_204) * v299 + as_f32(local_200) * v300);
            v310 = (float)(int64_t)(uint64_t)v143 * v7->f0xc_f32;
            v311 = *(int16_u *)(v7->f0x30_32 * v290 + v7->f0x38_64);
            v312 = as_f32(local_204) * v310;
            v313 = v87 + 32;
            *(ptr_u *)v313 = &local_1e4;
            local_230 = as_u32(v310);
            v314 = (float)(int64_t)(uint64_t)v288 * v7->f0x10_f32;
            v315 = as_f32((uint32_t)v_sitof32x4((uint128_t)v311)) * v7->f0x8_f32;
            local_1e0 = as_u32(v315);
            local_1e8 = as_u32(v314);
            v316 = as_f32(local_258) * v310 + as_f32(local_254) * v315;
            v317 = as_f32(local_240) * as_f32(local_230) + v306 * v315;
            local_16c = as_u32(v304 * v314 + (v312 + v307 * v315) + as_f32(local_1d8));
            *(uint32_u *)local_198 = as_u32(v303 * v301 + (v278 * v299 + v277 * v300)) ^ 0x80000000;
            *(uint32_u *)&local_198[4] = as_u32(v309) ^ 0x80000000;
            local_190 = as_u32(v308) ^ 0x80000000;
            v318 = v305 * v314 + v317 + as_f32(local_1dc);
            local_170 = as_u32(v303 * v314 + v316 + as_f32(local_220));
            local_168 = as_u32(v318);
            v319 = sub_1419a90d0(&local_170, local_198, local_228, &local_160, &local_1e4);
            v280 = as_f32(local_238);
            v279 = as_f32(local_1ec);
            if ((uint8_t)v319 != 0) {
                v320 = as_f32(local_15c ^ 0x80000000);
                v321 = as_f32(local_158 ^ 0x80000000);
                v322 = as_f32(local_160 ^ 0x80000000);
                v323 = as_f32(local_208) * v321 + (as_f32(local_254) * v322 + as_f32(local_200) * v320);
                v324 = v280 * v321 + (as_f32(local_1d0) * v322 + v279 * v320);
                *(float_u *)local_250 = as_f32(local_240) * v321 + (as_f32(local_258) * v322 + as_f32(local_204) * v320);
                *(float_u *)&local_250[4] = v323;
                local_248 = as_u32(v324);
                sub_141965d00(v7, local_250, v290);
                v325 = *(float_u *)&local_250[4];
                v326 = *(float_u *)local_250;
                v327 = as_f32(local_248);
                if (v325 * v300 + v326 * v299 + v327 * v301 >= 1.1920929e-7f) {
                    v328 = v325 * v325 + v326 * v326 + v327 * v327;
                    if (!(v328 > 0.0f)) {
                        v329 = 0.0f;
                        v330 = 0.0f;
                        v331 = 0.0f;
                    } else {
                        v332 = 1.0f / f32_sqrt(v328);
                        v329 = v326 * v332;
                        v330 = v325 * v332;
                        v331 = v327 * v332;
                    }
                    *(float_u *)local_250 = v329;
                    *(float_u *)&local_250[4] = v330;
                    local_248 = as_u32(v331);
                    v333 = sub_1419667e0(v7, v290);
                    v334 = as_f32(local_248);
                    v335 = as_f32(local_1d4);
                    v336 = as_f32(local_1a0);
                    v337 = as_f32(local_25c);
                    v338 = as_f32(local_19c);
                    v339 = as_f32(local_1fc);
                    v340 = as_f32(local_23c);
                    v341 = as_f32(local_1f8);
                    v342 = as_f32(local_1f4);
                    v343 = as_f32(local_1f0);
                    v344 = *(ptr_u *)v214;
                    *(uint32_u *)(v87 + 40) = v333;
                    *(uint32_u *)v313 = 0;
                    v345 = *(float_u *)&local_250[4];
                    v346 = *(float_u *)local_250;
                    v347 = as_f32(local_1e8);
                    v348 = as_f32(local_1f0);
                    v349 = as_f32(local_1e0);
                    v350 = as_f32(local_1fc) * v349;
                    v351 = as_f32(local_23c) * v349;
                    v352 = as_f32(local_1f4);
                    local_150 = as_u32(v335 * v334 + (v341 * v346 + v338 * v345));
                    local_14c = as_u32(v336 * v334 + (v342 * v346 + v339 * v345));
                    v353 = as_f32(local_25c) * v347;
                    v354 = as_f32(local_1f8);
                    local_148 = as_u32(v337 * v334 + (v343 * v346 + v340 * v345));
                    v355 = as_f32(local_230);
                    v356 = local_1e4;
                    v357 = v336 * v347 + (v352 * v355 + v350) + as_f32(local_184);
                    v358 = v353 + (v348 * v355 + v351) + as_f32(local_180);
                    local_17c = as_u32(v335 * v347 + (v354 * v355 + v338 * v349) + as_f32(local_188));
                    local_178 = as_u32(v357);
                    local_174 = as_u32(v358);
                    VTCALL(v344, 0)(v214, &local_17c, &local_150, v356 ^ 0x80000000, 0, (uint32_t)v333) /* likely */;
                    v289 = v289 + 1;
                }
            }
            v277 = as_f32(local_254);
            v278 = as_f32(local_258);
        continue_b159:
            v359 = v288 + 1;
            v288 = v359;
        } while (v288 <= v177);
        v286 = local_234;
        local_260 = v289;
        v287 = local_268;
    continue_b161:
        v360 = v143 + 1;
        v143 = v360;
    } while (v143 <= v286);
    return local_260 != 0;
}
