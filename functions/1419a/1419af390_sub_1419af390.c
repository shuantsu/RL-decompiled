/* sub_1419af390 @ 0x1419af390
 * 6103 bytes, 78 blocks, 1265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419af4a3 __chkstk
 *   0x1419af4d5 sub_1419b1300
 *   0x1419af5cb sub_1419b0f10
 *   0x1419afacb sub_1419b11e0
 *   0x1419afbef (indirect)
 *   0x1419afc56 sub_1419b1300
 *   0x1419afd28 sub_1419b0f10
 *   0x1419b0081 sub_1419b11e0
 *   0x1419b01b7 (indirect)
 *   0x1419b0a91 (indirect)
 *   0x1419b0aee __security_check_cookie
 * structure: 43 ifs, 0 switches, 10 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1419af390(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68, i32 a13@stack+0x70, i32 a14@stack+0x78, i64 a15@stack+0x80, i8 a16@stack+0x88)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 97 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419af390_3 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419af390_3) == 48, "");

struct s_1419af390_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419af390_32) == 12, "");

struct s_1419b1300_2; /* likely: accessed elsewhere (types.h) */

struct s_1419af390_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419af390_33) == 48, "");

struct s_1419af390_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419af390_34) == 36, "");

struct s_1419af390_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419af390_35) == 16, "");

struct s_1419af390_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419af390_36) == 12, "");

struct s_1419af390_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419af390_37) == 36, "");

struct s_1419af390_38 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419af390_38) == 48, "");

struct s_1419af390_39 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1419af390_39) == 48, "");

// 0x1419af390 sub_1419af390 (6103 bytes)
// likely: the result (heuristic)
int8_t sub_1419af390(uint32_t a1, void *a2, uint64_t a3, struct s_1419af390_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint32_t a14, uint32_t a15, uint64_t a16, uint8_t a17)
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
    struct s_1419af390_32 *v1;
    uint8_t v2, v92, v165, v289, v303;
    uint64_t v3, v9, v10, v12, v13, v41, v61, v65, v68, v69, v83, v84, v99, v104, v118, v124, v138, v141,
        v142, v156, v157, v168, v173, v175, v178, v179, v205, v206, v213, v215, v219, v221, v222, v224,
        v243, v245, v246, v248, v277, v278, v279, v280, v296;
    uint32_t v4, v5, v6, v43, v66, v93, v97, v98, v100, v103, v123, v126, v139, v169, v172, v176, v214,
        v217, v241, v242, v244, v250, v251, v253, v290, v294, v295, v297, v299, v300, v301, v302;
    float v7, v8, v15, v16, v17, v19, v20, v21, v22, v23, v24, v26, v27, v29, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v46, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62,
        v63, v64, v88, v89, v90, v91, v94, v95, v96, v108, v109, v110, v111, v112, v113, v114, v115, v116,
        v120, v121, v122, v131, v132, v134, v135, v136, v137, v161, v162, v163, v164, v166, v167, v181,
        v182, v183, v184, v185, v187, v188, v189, v190, v191, v193, v194, v195, v196, v197, v199, v200,
        v201, v202, v203, v208, v209, v210, v211, v212, v216, v218, v220, v223, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v236, v237, v238, v239, v240, v247, v255, v256, v257, v259,
        v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275,
        v276, v281, v282, v283, v284, v285, v286, v287, v288, v291, v292, v293;
    struct s_1419b1300_2 *v11;
    void *v14, *v25, *v42, *v44, *v45, *v48, *v67, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78,
        *v79, *v80, *v81, *v82, *v85, *v86, *v87, *v101, *v117, *v119, *v125, *v128, *v129, *v130, *v133,
        *v140, *v143, *v144, *v145, *v146, *v147, *v148, *v149, *v150, *v151, *v152, *v153, *v154, *v155,
        *v158, *v159, *v160, *v170, *v174, *v177, *v180, *v186, *v192, *v198, *v204, *v207, *v249, *v252,
        *v254, *v258, *v298;
    struct s_1419af390_33 *v18;
    struct s_1419af390_34 *v28;
    struct s_1419af390_35 *v30;
    double v40;
    uint128_t v102, v171, v235;
    struct s_1419af390_36 *v105;
    struct s_1419af390_37 *v106;
    struct s_1419af390_38 *v107;
    struct s_1419af390_39 *v127;
    uint8_t local_238[48];
    uint8_t local_208;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint32_t local_1f8;
    uint8_t local_1f0[8];
    uint32_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint32_t local_1c8;
    uint8_t local_1c0[8];
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint64_t local_178;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint32_t local_ec;
    uint32_t local_e0;
    uint32_t local_d4;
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
    v1 = (struct s_1419af390_32 *)a11;
    v2 = 0;
    v3 = a1;
    local_130 = (uint64_t)a4;
    v4 = v1->f0x4_32;
    v5 = v1->f0x8_32;
    v6 = a6;
    v7 = as_f32(v1->f0x0_32 ^ 0x80000000);
    local_1e0 = as_u32(v7);
    v8 = as_f32(v4 ^ 0x80000000);
    local_1f8 = as_u32(v8);
    local_200 = v5 ^ 0x80000000;
    local_190 = a3;
    local_1c8 = a1;
    local_1fc = 0;
    local_208 = 0;
    v9 = (uint64_t)(a1 >= v6 ? a1 : v6) * 12;
    v10 = v9 + 15;
    if (v10 <= v9) {
        v10 = 0xffffffffffffff0;
    }
    __chkstk();
    v11 = (struct s_1419b1300_2 *)a10;
    v12 = (uint64_t)local_238 - (v10 & 0xfffffffffffffff0);
    *(uint64_u *)local_1f0 = 0;
    *(uint64_u *)local_1c0 = 0;
    local_1b8 = 0x3f800000;
    v13 = v12 + 48;
    sub_1419b1300(&local_170, local_1c0, v11);
    v14 = (void *)a7;
    v15 = as_f32(local_154);
    v16 = as_f32(local_158);
    v17 = as_f32(local_150);
    v18 = (struct s_1419af390_33 *)a12;
    v19 = as_f32(local_170);
    v20 = as_f32(local_164);
    v21 = as_f32(local_16c);
    v22 = as_f32(local_160);
    v23 = as_f32(local_168);
    v24 = as_f32(local_15c);
    v25 = v14 + (uint64_t)*(uint8_t *)a8 * 12;
    v26 = v17 * *(float_u *)(v25 + 8);
    v27 = v15 * *(float_u *)(v25 + 4) + v16 * *(float_u *)v25;
    local_128 = as_u32(v19);
    local_124 = as_u32(v20);
    local_120 = as_u32(v16);
    local_11c = as_u32(v21);
    local_118 = as_u32(v22);
    local_114 = as_u32(v15);
    local_110 = as_u32(v23);
    local_10c = as_u32(v24);
    local_108 = as_u32(v17);
    local_140 = as_u32(v27 + v26);
    sub_1419b0f10(local_100, &local_128, v18);
    v28 = (struct s_1419af390_34 *)a9;
    v29 = as_f32(local_200);
    v30 = (struct s_1419af390_35 *)a10;
    v31 = v8 * v28->f0x1c_f32;
    v32 = v7 * v28->f0x0_f32 + v8 * v28->f0x4_f32 + v29 * v28->f0x8_f32;
    v33 = v29 * v28->f0x14_f32;
    v34 = v8 * v28->f0x10_f32 + v7 * v28->f0xc_f32;
    v35 = v7 * v28->f0x18_f32;
    local_138 = as_u32(v32);
    v36 = v34 + v33;
    v37 = v32 * v30->f0x0_f32;
    v38 = v31 + v35 + v29 * v28->f0x20_f32;
    local_134 = as_u32(v36);
    local_1dc = as_u32(v38);
    v39 = v37 + v36 * v30->f0x4_f32 + v38 * v30->f0x8_f32;
    v40 = (double)v39;
    if (v40 > -1e-7) {
        if (!(v40 >= 1e-7)) goto L_b23;
    }
    local_13c = as_u32(1.0f / v39);
    if (a1 != 0) {
        v41 = local_190;
        v42 = (void *)a16;
        local_1d0 = v3;
        v43 = a6;
        local_178 = v41;
        do {
            v44 = a2 + (uint64_t)*(uint8_t *)v41 * 12;
            v45 = v44 + 4;
            v46 = *(float_u *)v45;
            v47 = *(float_u *)v44;
            v48 = v44 + 8;
            v49 = *(float_u *)v48;
            v50 = as_f32(local_e0) * v49;
            v51 = as_f32(local_f8) * v47 + as_f32(local_ec) * v46;
            local_204 = as_u32(v46);
            if (v51 + v50 + as_f32(local_d4) >= as_f32(local_140)) goto continue_b21;
            v52 = v49 * v18->f0x18_f32;
            v53 = v49 * v18->f0x1c_f32;
            v54 = v49 * v18->f0x20_f32;
            v55 = v47 * v18->f0x4_f32 + v46 * v18->f0x10_f32;
            v56 = v46 * v18->f0xc_f32;
            local_204 = as_u32(as_f32(local_204) * v18->f0x14_f32);
            v57 = v53 + v55 + v18->f0x28_f32;
            v58 = v52 + (v47 * v18->f0x0_f32 + v56) + v18->f0x24_f32;
            v59 = v54 + (v47 * v18->f0x8_f32 + as_f32(local_204)) + v18->f0x2c_f32;
            v60 = (v58 * v30->f0x0_f32 + v57 * v30->f0x4_f32 + v59 * v30->f0x8_f32 + v30->f0xc_f32) * as_f32(local_13c);
            local_1d8 = as_u32(v60);
            if (v60 >= 0.0f) goto continue_b21;
            v61 = *(uint64_u *)local_1f0;
            v62 = v58 - as_f32(local_138) * v60;
            v63 = v57 - as_f32(local_134) * v60;
            v64 = v59 - as_f32(local_1dc) * v60;
            local_204 = as_u32(v22 * v63 + v20 * v62 + v24 * v64);
            if (v61 == 0) {
                *(uint64_u *)local_1f0 = v13;
                if (v43 < 4) {
                    v65 = 0;
                } else {
                    v66 = ((v43 - 4) >> 2) + 1;
                    v67 = (void *)(a8 + 1);
                    v68 = v12 + 76;
                    v69 = v66;
                    do {
                        v70 = v14 + (uint64_t)*(uint8_t *)(v67 - 1) * 12;
                        v71 = v70 + 8;
                        v72 = v70 + 4;
                        *(float_u *)(v68 - 28) = v21 * *(float_u *)v72 + v19 * *(float_u *)v70 + v23 * *(float_u *)v71;
                        *(float_u *)(v68 - 24) = v22 * *(float_u *)v72 + v20 * *(float_u *)v70 + v24 * *(float_u *)v71;
                        v73 = v14 + (uint64_t)*(uint8_t *)v67 * 12;
                        v74 = v73 + 8;
                        v75 = v73 + 4;
                        *(float_u *)(v68 - 16) = v21 * *(float_u *)v75 + v19 * *(float_u *)v73 + v23 * *(float_u *)v74;
                        *(float_u *)(v68 - 12) = v22 * *(float_u *)v75 + v20 * *(float_u *)v73 + v24 * *(float_u *)v74;
                        v76 = v14 + (uint64_t)*(uint8_t *)(v67 + 1) * 12;
                        v77 = v76 + 8;
                        v78 = v76 + 4;
                        *(float_u *)(v68 - 4) = v21 * *(float_u *)v78 + v19 * *(float_u *)v76 + v23 * *(float_u *)v77;
                        *(float_u *)v68 = v22 * *(float_u *)v78 + v20 * *(float_u *)v76 + v24 * *(float_u *)v77;
                        v79 = v14 + (uint64_t)*(uint8_t *)(v67 + 2) * 12;
                        v80 = v79 + 8;
                        v81 = v79 + 4;
                        *(float_u *)(v68 + 8) = v21 * *(float_u *)v81 + v19 * *(float_u *)v79 + v23 * *(float_u *)v80;
                        *(float_u *)(v68 + 12) = v22 * *(float_u *)v81 + v20 * *(float_u *)v79 + v24 * *(float_u *)v80;
                        v67 = v67 + 4;
                        v68 = v68 + 48;
                        v69 = v69 - 1;
                    } while (v69 != 0);
                    v65 = v66 << 2;
                }
                if ((uint32_t)v65 < v43) {
                    v82 = (void *)(a8 + (uint32_t)v65);
                    v83 = v13 + v65 * 12;
                    v84 = v43 - (uint32_t)v65;
                    do {
                        v85 = v14 + (uint64_t)*(uint8_t *)v82 * 12;
                        v86 = v85 + 8;
                        v87 = v85 + 4;
                        *(float_u *)v83 = v21 * *(float_u *)v87 + v19 * *(float_u *)v85 + v23 * *(float_u *)v86;
                        *(float_u *)(v83 + 4) = v22 * *(float_u *)v87 + v20 * *(float_u *)v85 + v24 * *(float_u *)v86;
                        v82 = v82 + 1;
                        v83 = v83 + 12;
                        v84 = v84 - 1;
                    } while (v84 != 0);
                }
            }
            if ((uint8_t)sub_1419b11e0(*(uint64_u *)local_1f0, v43, v21 * v63 + v19 * v62 + v23 * v64, local_204) != 0) {
                v88 = *(float_u *)v45;
                v89 = *(float_u *)v44;
                v90 = *(float_u *)v48;
                v91 = v89 * a4->f0x0_f32;
                local_1fc = local_1fc + 1;
                v92 = a17;
                v93 = local_1e0;
                v94 = v90 * a4->f0x20_f32 + (v89 * a4->f0x8_f32 + v88 * a4->f0x14_f32);
                v95 = v90 * a4->f0x1c_f32 + (v89 * a4->f0x4_f32 + v88 * a4->f0x10_f32) + a4->f0x28_f32;
                local_1a0 = as_u32(v90 * a4->f0x18_f32 + (v91 + v88 * a4->f0xc_f32) + a4->f0x24_f32);
                v96 = v94 + a4->f0x2c_f32;
                local_19c = as_u32(v95);
                local_198 = as_u32(v96);
                if (v92 == 0) {
                    v97 = (uint128_t)local_1f8 ^ 0x80000000;
                    local_1b0 = v93 ^ 0x80000000;
                    v98 = (uint128_t)local_200 ^ 0x80000000;
                    local_1ac = v97;
                    local_1a8 = v98;
                    v99 = (uint64_t)&local_1b0;
                } else {
                    local_188 = v93;
                    local_184 = local_1f8;
                    local_180 = local_200;
                    v99 = (uint64_t)&local_188;
                }
                v100 = a15;
                v101 = *(ptr_u *)v42;
                v102 = local_1d8;
                *(uint32_u *)(v12 + 40) = v100;
                v103 = a14;
                *(uint32_u *)(v12 + 32) = v103;
                VTCALL(v101, 0)(v42, &local_1a0, v99, v102, v103, v100) /* likely */;
                v24 = as_f32(local_15c);
                local_208 = 1;
            }
            v30 = (struct s_1419af390_35 *)a10;
        continue_b21:
            v41 = local_178 + 1;
            v104 = local_1d0;
            local_1d0 = v104 - 1;
            local_178 = v41;
        } while (v104 != 1);
        v3 = local_1c8;
        v2 = local_208;
    }
L_b23:
    if (local_1fc != (uint32_t)v3) {
        v105 = (struct s_1419af390_36 *)a5;
        local_1fc = 0;
        *(uint64_u *)local_1f0 = 0;
        v106 = (struct s_1419af390_37 *)sub_1419b1300(&local_170, local_1c0, v105);
        v107 = (struct s_1419af390_38 *)a13;
        v108 = v106->f0x14_f32;
        v109 = v106->f0x18_f32;
        v110 = v106->f0x1c_f32;
        v111 = v106->f0x20_f32;
        v112 = v106->f0x0_f32;
        v113 = v106->f0x4_f32;
        v114 = v106->f0x8_f32;
        v115 = v106->f0xc_f32;
        v116 = v106->f0x10_f32;
        v117 = (void *)local_190;
        local_1dc = as_u32(v108);
        local_128 = as_u32(v112);
        local_124 = as_u32(v115);
        v118 = *(uint8_t *)v117;
        local_120 = as_u32(v109);
        local_11c = as_u32(v113);
        local_118 = as_u32(v116);
        local_114 = as_u32(v110);
        v119 = a2 + v118 * 12;
        v120 = v111 * *(float_u *)(v119 + 8);
        v121 = v110 * *(float_u *)(v119 + 4) + v109 * *(float_u *)v119;
        local_110 = as_u32(v114);
        local_10c = as_u32(v108);
        local_108 = as_u32(v111);
        v122 = v121 + v120;
        local_204 = as_u32(v122);
        sub_1419b0f10(&local_170, &local_128, v107);
        v123 = a6;
        if (v123 == 0) {
            v124 = v123;
        } else {
            v125 = (void *)a8;
            v126 = local_1e0;
            v127 = (struct s_1419af390_39 *)a9;
            v128 = (void *)a16;
            local_1d0 = v123;
            do {
                v129 = v14 + (uint64_t)*(uint8_t *)v125 * 12;
                v130 = v129 + 4;
                v131 = *(float_u *)v130;
                v132 = *(float_u *)v129;
                v133 = v129 + 8;
                v134 = *(float_u *)v133;
                v135 = as_f32(local_168) * v132 + as_f32(local_15c) * v131 + as_f32(local_150) * v134 + as_f32(local_144);
                local_1d8 = as_u32(v135);
                if (v135 >= v122) goto continue_b41;
                v136 = as_f32(local_170) * v132 + as_f32(local_164) * v131 + as_f32(local_158) * v134 + as_f32(local_14c);
                v137 = as_f32(local_16c) * v132 + as_f32(local_160) * v131 + as_f32(local_154) * v134 + as_f32(local_148);
                if (*(uint64_u *)local_1f0 == 0) {
                    *(uint64_u *)local_1f0 = v13;
                    if ((uint32_t)v3 < 4) {
                        v138 = 0;
                    } else {
                        v139 = ((uint32_t)(v3 - 4) >> 2) + 1;
                        v140 = (void *)(local_190 + 1);
                        v141 = v12 + 76;
                        v142 = v139;
                        do {
                            v143 = a2 + (uint64_t)*(uint8_t *)(v140 - 1) * 12;
                            v144 = v143 + 8;
                            v145 = v143 + 4;
                            *(float_u *)(v141 - 28) = v113 * *(float_u *)v145 + v112 * *(float_u *)v143 + v114 * *(float_u *)v144;
                            *(float_u *)(v141 - 24) = v116 * *(float_u *)v145 + v115 * *(float_u *)v143 + v108 * *(float_u *)v144;
                            v146 = a2 + (uint64_t)*(uint8_t *)v140 * 12;
                            v147 = v146 + 8;
                            v148 = v146 + 4;
                            *(float_u *)(v141 - 16) = v113 * *(float_u *)v148 + v112 * *(float_u *)v146 + v114 * *(float_u *)v147;
                            *(float_u *)(v141 - 12) = v116 * *(float_u *)v148 + v115 * *(float_u *)v146 + v108 * *(float_u *)v147;
                            v149 = a2 + (uint64_t)*(uint8_t *)(v140 + 1) * 12;
                            v150 = v149 + 8;
                            v151 = v149 + 4;
                            *(float_u *)(v141 - 4) = v113 * *(float_u *)v151 + v112 * *(float_u *)v149 + v114 * *(float_u *)v150;
                            *(float_u *)v141 = v116 * *(float_u *)v151 + v115 * *(float_u *)v149 + v108 * *(float_u *)v150;
                            v152 = a2 + (uint64_t)*(uint8_t *)(v140 + 2) * 12;
                            v153 = v152 + 8;
                            v154 = v152 + 4;
                            *(float_u *)(v141 + 8) = v113 * *(float_u *)v154 + v112 * *(float_u *)v152 + v114 * *(float_u *)v153;
                            *(float_u *)(v141 + 12) = v116 * *(float_u *)v154 + v115 * *(float_u *)v152 + v108 * *(float_u *)v153;
                            v140 = v140 + 4;
                            v141 = v141 + 48;
                            v142 = v142 - 1;
                        } while (v142 != 0);
                        v138 = v139 << 2;
                    }
                    if ((uint32_t)v138 < (uint32_t)v3) {
                        v155 = (void *)(local_190 + (uint32_t)v138);
                        v156 = v13 + v138 * 12;
                        v157 = (uint32_t)v3 - (uint32_t)v138;
                        do {
                            v158 = a2 + (uint64_t)*(uint8_t *)v155 * 12;
                            v159 = v158 + 8;
                            v160 = v158 + 4;
                            *(float_u *)v156 = v113 * *(float_u *)v160 + v112 * *(float_u *)v158 + v114 * *(float_u *)v159;
                            *(float_u *)(v156 + 4) = v116 * *(float_u *)v160 + v115 * *(float_u *)v158 + v108 * *(float_u *)v159;
                            v155 = v155 + 1;
                            v156 = v156 + 12;
                            v157 = v157 - 1;
                        } while (v157 != 0);
                    }
                }
                if ((uint8_t)sub_1419b11e0(*(uint64_u *)local_1f0, (uint32_t)v3, v136, v137) == 0) {
                    v122 = as_f32(local_204);
                } else {
                    v161 = *(float_u *)v130;
                    v162 = *(float_u *)v129;
                    v163 = *(float_u *)v133;
                    v164 = v162 * v127->f0x0_f32;
                    local_1fc = local_1fc + 1;
                    v165 = a17;
                    v166 = v162 * v127->f0x4_f32 + v161 * v127->f0x10_f32 + v163 * v127->f0x1c_f32 + v127->f0x28_f32;
                    v167 = v162 * v127->f0x8_f32 + v161 * v127->f0x14_f32 + v163 * v127->f0x20_f32 + v127->f0x2c_f32;
                    local_188 = as_u32(v164 + v161 * v127->f0xc_f32 + v163 * v127->f0x18_f32 + v127->f0x24_f32);
                    local_184 = as_u32(v166);
                    local_180 = as_u32(v167);
                    if (v165 == 0) {
                        local_1ac = (uint128_t)local_1f8 ^ 0x80000000;
                        local_1b0 = v126 ^ 0x80000000;
                        local_1a8 = (uint128_t)local_200 ^ 0x80000000;
                        v168 = (uint64_t)&local_1b0;
                    } else {
                        local_19c = local_1f8;
                        local_198 = local_200;
                        local_1a0 = v126;
                        v168 = (uint64_t)&local_1a0;
                    }
                    v169 = a15;
                    v122 = as_f32(local_204);
                    v170 = *(ptr_u *)v128;
                    v171 = (uint128_t)as_u32(as_f32(local_1d8) - v122);
                    *(uint32_u *)(v12 + 40) = v169;
                    v172 = a14;
                    *(uint32_u *)(v12 + 32) = v172;
                    VTCALL(v170, 0)(v128, &local_188, v168, v171, v172, v169) /* likely */;
                    v108 = as_f32(local_1dc);
                    local_208 = 1;
                }
            continue_b41:
                v173 = local_1d0;
                local_1d0 = v173 - 1;
                v125 = v125 + 1;
            } while (v173 != 1);
            v124 = a6;
            v107 = (struct s_1419af390_38 *)a13;
            v105 = (struct s_1419af390_36 *)a5;
            a4 = (struct s_1419af390_3 *)local_130;
        }
        if (local_1fc == (uint32_t)v124) {
            return local_208;
        }
        v174 = (void *)a8;
        if ((uint32_t)v124 < 4) {
            v175 = 0;
        } else {
            v176 = ((uint32_t)(v124 - 4) >> 2) + 1;
            v177 = v174 + 1;
            v178 = v12 + 68;
            v179 = v176;
            do {
                v180 = v14 + (uint64_t)*(uint8_t *)(v177 - 1) * 12;
                v181 = *(float_u *)(v180 + 4);
                v182 = *(float_u *)v180;
                v183 = *(float_u *)(v180 + 8);
                v184 = v183 * v107->f0x20_f32 + (v182 * v107->f0x8_f32 + v181 * v107->f0x14_f32) + v107->f0x2c_f32;
                v185 = v183 * v107->f0x1c_f32 + (v182 * v107->f0x4_f32 + v181 * v107->f0x10_f32) + v107->f0x28_f32;
                *(float_u *)(v178 - 20) = v183 * v107->f0x18_f32 + (v182 * v107->f0x0_f32 + v181 * v107->f0xc_f32) + v107->f0x24_f32;
                *(float_u *)(v178 - 16) = v185;
                *(float_u *)(v178 - 12) = v184;
                v186 = v14 + (uint64_t)*(uint8_t *)v177 * 12;
                v187 = *(float_u *)(v186 + 4);
                v188 = *(float_u *)v186;
                v189 = *(float_u *)(v186 + 8);
                v190 = v189 * v107->f0x20_f32 + (v188 * v107->f0x8_f32 + v187 * v107->f0x14_f32) + v107->f0x2c_f32;
                v191 = v189 * v107->f0x1c_f32 + (v188 * v107->f0x4_f32 + v187 * v107->f0x10_f32) + v107->f0x28_f32;
                *(float_u *)(v178 - 8) = v189 * v107->f0x18_f32 + (v188 * v107->f0x0_f32 + v187 * v107->f0xc_f32) + v107->f0x24_f32;
                *(float_u *)(v178 - 4) = v191;
                *(float_u *)v178 = v190;
                v192 = v14 + (uint64_t)*(uint8_t *)(v177 + 1) * 12;
                v193 = *(float_u *)(v192 + 8);
                v194 = *(float_u *)(v192 + 4);
                v195 = *(float_u *)v192;
                v196 = v193 * v107->f0x1c_f32 + (v195 * v107->f0x4_f32 + v194 * v107->f0x10_f32) + v107->f0x28_f32;
                v197 = v193 * v107->f0x20_f32 + (v195 * v107->f0x8_f32 + v194 * v107->f0x14_f32) + v107->f0x2c_f32;
                *(float_u *)(v178 + 4) = v193 * v107->f0x18_f32 + (v195 * v107->f0x0_f32 + v194 * v107->f0xc_f32) + v107->f0x24_f32;
                *(float_u *)(v178 + 8) = v196;
                *(float_u *)(v178 + 12) = v197;
                v198 = v14 + (uint64_t)*(uint8_t *)(v177 + 2) * 12;
                v199 = *(float_u *)(v198 + 4);
                v200 = *(float_u *)v198;
                v201 = *(float_u *)(v198 + 8);
                v202 = v201 * v107->f0x1c_f32 + (v200 * v107->f0x4_f32 + v199 * v107->f0x10_f32) + v107->f0x28_f32;
                v203 = v201 * v107->f0x20_f32 + (v200 * v107->f0x8_f32 + v199 * v107->f0x14_f32) + v107->f0x2c_f32;
                *(float_u *)(v178 + 16) = v201 * v107->f0x18_f32 + (v200 * v107->f0x0_f32 + v199 * v107->f0xc_f32) + v107->f0x24_f32;
                *(float_u *)(v178 + 20) = v202;
                *(float_u *)(v178 + 24) = v203;
                v177 = v177 + 4;
                v178 = v178 + 48;
                v179 = v179 - 1;
            } while (v179 != 0);
            v175 = v176 << 2;
        }
        if ((uint32_t)v175 < (uint32_t)v124) {
            v204 = v174 + v175;
            v205 = v13 + ((v175 + ((v175 + 1) << 1)) << 2);
            v206 = (uint32_t)v124 - (uint32_t)v175;
            do {
                v207 = v14 + (uint64_t)*(uint8_t *)v204 * 12;
                v208 = *(float_u *)(v207 + 4);
                v209 = *(float_u *)v207;
                v210 = *(float_u *)(v207 + 8);
                v211 = v210 * v107->f0x1c_f32 + (v209 * v107->f0x4_f32 + v208 * v107->f0x10_f32) + v107->f0x28_f32;
                v212 = v210 * v107->f0x20_f32 + (v209 * v107->f0x8_f32 + v208 * v107->f0x14_f32) + v107->f0x2c_f32;
                *(float_u *)(v205 - 8) = v210 * v107->f0x18_f32 + (v209 * v107->f0x0_f32 + v208 * v107->f0xc_f32) + v107->f0x24_f32;
                *(float_u *)(v205 - 4) = v211;
                *(float_u *)v205 = v212;
                v204 = v204 + 1;
                v205 = v205 + 12;
                v206 = v206 - 1;
            } while (v206 != 0);
        }
        if ((uint32_t)v124 == 0) {
            return local_208;
        }
        v213 = v12 + 56;
        v214 = 0;
        do {
            v215 = v213 - 4;
            v216 = *(float_u *)v215;
            v217 = v214 + 1;
            v218 = *(float_u *)v213;
            v219 = v213 - 8;
            v220 = *(float_u *)v219;
            local_1dc = v217;
            v221 = v13 + (uint64_t)(v217 < (uint32_t)v124 ? v217 : 0) * 12;
            v222 = v221 + 8;
            v223 = *(float_u *)v222 - v218;
            v224 = v221 + 4;
            v225 = *(float_u *)v221 - v220;
            v226 = *(float_u *)v224 - v216;
            local_1b8 = as_u32(v223);
            v227 = v223 * v105->f0x4_f32;
            v228 = v223 * v105->f0x0_f32;
            v229 = v226 * v105->f0x8_f32;
            *(float_u *)local_1c0 = v225;
            *(float_u *)&local_1c0[4] = v226;
            v230 = v229 - v227;
            v231 = v225 * v105->f0x4_f32 - v226 * v105->f0x0_f32;
            v232 = v228 - v225 * v105->f0x8_f32;
            v233 = v232 * v232 + v230 * v230 + v231 * v231;
            if (!(v233 > 0.0f)) {
                v234 = 0.0f;
                v235 = 0;
                v236 = 0.0f;
            } else {
                v237 = 1.0f / f32_sqrt(v233);
                v234 = v232 * v237;
                v235 = (uint128_t)as_u32(v231 * v237);
                v236 = v230 * v237;
            }
            v238 = as_f32((uint32_t)(v235 & 0x7fffffff));
            v239 = as_f32(as_u32(v234) & 0x7fffffff);
            v240 = as_f32(as_u32(v236) & 0x7fffffff);
            if (!(v239 > v240) || !(v239 > v238)) {
                if (!(v238 > v240)) {
                    v241 = 2;
                    v242 = 1;
                } else {
                    v241 = 1;
                    v242 = 0;
                }
            } else {
                v241 = 2;
                v242 = 0;
            }
            v243 = v241;
            v244 = local_1c8;
            v245 = v242;
            local_130 = v243;
            v246 = v243 << 2;
            v247 = *(float_u *)((void *)&local_208 + v246 + 72);
            local_178 = v245;
            v248 = v245 << 2;
            local_1d8 = as_u32(1.0f / (*(float_u *)((void *)&local_208 + v248 + 72) * *(float_u *)((void *)v105 + v246) - v247 * *(float_u *)((void *)v105 + v248)));
            if (v244 == 0) goto continue_b75;
            v249 = (void *)local_190;
            local_1d0 = (uint64_t)v249;
            v250 = 0;
            v251 = v244;
            v252 = v249;
            do {
                v253 = v250 + 1;
                v254 = a2 + (uint64_t)*(uint8_t *)v249 * 12;
                v255 = *(float_u *)(v254 + 4);
                v256 = *(float_u *)v254;
                v257 = *(float_u *)(v254 + 8);
                v258 = a2 + (uint64_t)*(uint8_t *)(v252 + (v253 < v251 ? v253 : 0)) * 12;
                v259 = *(float_u *)(v258 + 4);
                v260 = *(float_u *)v258;
                v261 = *(float_u *)(v258 + 8);
                v262 = as_f32(as_u32(v236 * v220 + v234 * v216 + as_f32((uint32_t)v235) * v218) ^ 0x80000000);
                v263 = v236 * v256 + v234 * v255 + as_f32((uint32_t)v235) * v257 + v262;
                if ((v236 * v260 + v234 * v259 + as_f32((uint32_t)v235) * v261 + v262) * v263 > 0.0f) goto continue_b73;
                v264 = v260 - v256;
                v265 = v259 - v255;
                v266 = v261 - v257;
                v267 = v265 * v265 + v264 * v264 + v266 * v266;
                if (!(v267 > 0.0f)) {
                    v268 = 0.0f;
                    v269 = 0.0f;
                    v270 = 0.0f;
                } else {
                    v271 = 1.0f / f32_sqrt(v267);
                    v268 = v265 * v271;
                    v269 = v264 * v271;
                    v270 = v266 * v271;
                }
                v272 = v268 * v234 + v269 * v236 + v270 * as_f32((uint32_t)v235);
                if (!f32_lessgreater(v272, 0.0f)) goto continue_b73;
                v273 = v263 / v272;
                v274 = v257 - v270 * v273;
                v275 = v256 - v269 * v273;
                v276 = v255 - v268 * v273;
                local_1e8 = as_u32(v274);
                *(float_u *)local_1f0 = v275;
                *(float_u *)&local_1f0[4] = v276;
                v277 = v243 << 2;
                v278 = (uint64_t)&local_208 + v277;
                v279 = v245 << 2;
                v280 = (uint64_t)&local_208 + v279;
                v281 = ((*(float_u *)(v278 + 24) - *(float_u *)(v213 + v277 - 8)) * *(float_u *)(v280 + 72) - (*(float_u *)(v280 + 24) - *(float_u *)(v213 + v279 - 8)) * *(float_u *)(v278 + 72)) * as_f32(local_1d8);
                if (!(v281 >= 0.0f)) goto continue_b73;
                v282 = *(float_u *)v224;
                v283 = v276 - v281 * v105->f0x4_f32;
                v284 = *(float_u *)v221;
                v285 = v275 - v281 * v105->f0x0_f32;
                v286 = v274 - v281 * v105->f0x8_f32;
                v287 = *(float_u *)v222;
                v288 = *(float_u *)v215 - v283;
                *(float_u *)&local_1f0[4] = v283;
                *(float_u *)local_1f0 = v285;
                local_1e8 = as_u32(v286);
                if ((v282 - v283) * v288 + (v284 - v285) * (*(float_u *)v219 - v285) + (v287 - v286) * (*(float_u *)v213 - v286) >= 0.0f) goto continue_b73;
                v289 = a17;
                v290 = local_1e0;
                v291 = v286 * a4->f0x20_f32 + (v285 * a4->f0x8_f32 + v283 * a4->f0x14_f32);
                v292 = v286 * a4->f0x1c_f32 + (v285 * a4->f0x4_f32 + v283 * a4->f0x10_f32) + a4->f0x28_f32;
                *(float_u *)local_1f0 = v286 * a4->f0x18_f32 + (v285 * a4->f0x0_f32 + v283 * a4->f0xc_f32) + a4->f0x24_f32;
                v293 = v291 + a4->f0x2c_f32;
                *(float_u *)&local_1f0[4] = v292;
                local_1e8 = as_u32(v293);
                if (v289 == 0) {
                    v294 = (uint128_t)local_1f8 ^ 0x80000000;
                    local_1b0 = v290 ^ 0x80000000;
                    v295 = (uint128_t)local_200 ^ 0x80000000;
                    local_1ac = v294;
                    local_1a8 = v295;
                    v296 = (uint64_t)&local_1b0;
                } else {
                    local_1a0 = v290;
                    local_19c = local_1f8;
                    local_198 = local_200;
                    v296 = (uint64_t)&local_1a0;
                }
                v297 = a15;
                v298 = (void *)a16;
                *(uint32_u *)(v12 + 40) = v297;
                v299 = a14;
                *(uint32_u *)(v12 + 32) = v299;
                VCALL(v298, 0)(v298, local_1f0, v296, v245, v299, v297) /* likely */;
                v243 = local_130;
                v245 = local_178;
                v252 = (void *)local_190;
                local_208 = 1;
            continue_b73:
                v300 = local_1c8;
                v249 = (void *)(local_1d0 + 1);
                local_1d0 = (uint64_t)v249;
                v250 = v253;
                v251 = v300;
            } while (v250 < v251);
        continue_b75:
            v301 = a6;
            v302 = local_1dc;
            v213 = v213 + 12;
            v214 = v302;
            v124 = v301;
        } while (v214 < v301);
        v303 = local_208;
    } else {
        v303 = v2;
    }
    return v303;
}
