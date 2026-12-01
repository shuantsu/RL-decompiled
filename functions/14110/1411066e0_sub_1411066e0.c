/* sub_1411066e0 @ 0x1411066e0
 * 7129 bytes, 255 blocks, 1770 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411067d3 __chkstk
 *   0x1411067f0 __chkstk
 *   0x14110745a __chkstk
 *   0x141107c71 sub_1411084c0
 *   0x141107d1b sub_1411085f0
 *   0x141107d9c sub_1411085f0
 *   0x141107e69 memmove (import)
 *   0x141107e9b sub_1411084c0
 *   0x141107fcd memmove (import)
 *   0x141108000 sub_1411084c0
 *   0x14110811e memmove (import)
 *   0x141108151 sub_1411084c0
 *   0x14110822b fmodf (import)
 * structure: 128 ifs, 0 switches, 23 loops, 8 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 46 loads from read-only memory folded
 * interface:
 *   signature: void sub_1411066e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i8 a8@stack+0x48, i32 a9@stack+0x50)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141106440_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1411066e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[10];
    uint64_t f0x18_64; /* struct s_1411066e0_32 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411066e0_0) == 72, "");

struct s_1411066e0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
            uint16_t f0x6_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411066e0_32) == 8, "");

// 0x1411066e0 sub_1411066e0 (7129 bytes)
// likely: that there is no result (heuristic)
void sub_1411066e0(struct s_1411066e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint32_t a10)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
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
    uint32_t v1, v2, v3, v5, v17, v22, v25, v27, v51, v54, v60, v118, v123, v136, v142, v203, v204, v210,
        v211, v212, v214, v225, v226, v227, v228, v233, v239, v274, v275, v282, v305, v307, v308, v310,
        v312, v314, v318, v321, v323, v324, v329, v337, v342, v344, v345, v349, v352, v360, v365, v367,
        v368, v372, v377, v384, v388, v390, v391, v395, v400;
    float v4, v7, v11, v63, v65, v66, v67, v68, v70, v71, v72, v75, v76, v77, v78, v79, v80, v81, v82,
        v84, v85, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98, v99, v100, v105, v106, v107,
        v108, v109, v110, v111, v112, v146, v148, v149, v150, v151, v153, v154, v155, v156, v157, v158,
        v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v176, v177, v178, v179, v183, v184, v185, v186, v187, v188, v189, v190, v194, v196, v198,
        v200, v201, v202, v244, v245, v246, v247, v249, v250, v251, v252, v253, v254, v255, v257, v258,
        v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v278,
        v279, v280, v281, v283, v284, v285, v289, v290, v291, v292, v293, v294, v295, v301, v302, v311,
        v343, v366, v389, v407, v409;
    uint64_t v6, v10, v13, v14, v15, v16, v21, v26, v28, v29, v32, v33, v34, v36, v37, v38, v39, v40,
        v41, v42, v43, v52, v53, v55, v56, v57, v58, v59, v64, v73, v101, v104, v113, v114, v115, v119,
        v120, v121, v122, v124, v125, v127, v135, v137, v138, v139, v140, v141, v147, v152, v182, v191,
        v192, v195, v197, v205, v206, v208, v209, v213, v216, v217, v218, v230, v238, v241, v242, v243,
        v248, v256, v277, v286, v287, v303, v309, v313, v315, v316, v320, v331, v332, v338, v339, v340,
        v341, v346, v347, v351, v354, v355, v361, v362, v363, v364, v369, v370, v375, v379, v380, v385,
        v386, v387, v392, v393, v398, v401, v402, v403, v404, v406;
    uint128_t v8, v9, v18, v19, v20, v23, v24, v30, v35, v44, v45, v46, v47, v48, v49, v50, v116, v126,
        v128, v129, v130, v131, v132, v133, v134, v207, v215, v219, v220, v221, v222, v223, v224, v229,
        v231, v232, v234, v235, v236, v237, v408;
    bool v12, v336, v359, v383;
    void *v31, *v61, *v62, *v69, *v74, *v83, *v92, *v102, *v103, *v117, *v143, *v144, *v145, *v180, *v181,
        *v193, *v199, *v240, *v276, *v288, *v296, *v297, *v298, *v299, *v300, *v304, *v306, *v319, *v322,
        *v330, *v334, *v350, *v353, *v357, *v373, *v376, *v378, *v381, *v396, *v399, *v405;
    struct s_1411066e0_32 *v317, *v325, *v328, *v348, *v371, *v374, *v394, *v397;
    uint16_t v326;
    int16_t v327, v333, v335, v356, v358, v382;
    uint8_t local_138[32];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    local_8 = rbp;
    local_10 = rbx;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = r12;
    local_30 = r13;
    local_38 = r14;
    local_40 = r15;
    v1 = a7;
    v2 = a1->f0x8_32;
    local_58 = xmm6;
    local_68 = xmm7;
    local_78 = xmm8;
    local_88 = xmm9;
    local_98 = xmm10;
    local_a8 = xmm11;
    v3 = v2 >> 1;
    v4 = (float)(int64_t)(uint64_t)v1;
    a7 = v3;
    v5 = v3 + 1;
    local_b8 = xmm12;
    local_c8 = xmm13;
    local_d8 = xmm14;
    local_e8 = xmm15;
    v6 = v5 << 2;
    v7 = 1.0f / v4;
    v8 = insert128(0x3f800000, as_u32(v7), 0, 32);
    local_118 = a1->f0x0_64;
    v9 = ((uint128_t)v1 << 96) | (((uint128_t)v1 << 64) | (((uint64_t)v1 << 32) | v1));
    local_f8 = v_shuffle32x4(v8, v8, 0, 0, 4, 4);
    v10 = v6 + 15;
    local_108 = v6;
    v11 = 1.0f / (float)(int64_t)(uint64_t)v2;
    v12 = v10 > v6;
    if (v12) {
        v13 = v10;
    } else {
        v13 = 0xffffffffffffff0;
    }
    __chkstk();
    v14 = (uint64_t)local_138 - (v13 & 0xfffffffffffffff0);
    v15 = v14 + 32;
    if (!v12) {
        v10 = 0xffffffffffffff0;
    }
    __chkstk();
    v16 = v14 - (v10 & 0xfffffffffffffff0);
    shadow_1 = v16 + 32;
    if (v5 < 8) {
        v17 = 0;
    } else {
        v18 = insert128(0x3f800000, as_u32(v11 * 6.2831855f), 0, 32);
        v19 = v_fadd32x4(v_fmul32x4(v_sitof32x4(v_lshr32x4(v9, 8)), u128(0x4380000043800000, 0x4380000043800000)), v_sitof32x4(v9 & u128(0xff000000ff, 0xff000000ff)));
        v20 = v_shuffle32x4(v18, v18, 0, 0, 4, 4);
        v21 = 0;
        do {
            v22 = v21 + 4;
            v23 = v_add32x4(((uint128_t)(uint32_t)v21 << 96) | (((uint128_t)(uint32_t)v21 << 64) | (((uint64_t)(uint32_t)v21 << 32) | (uint32_t)v21)), u128(0x300000002, 0x100000000));
            v24 = v_add32x4(((uint128_t)v22 << 96) | (((uint128_t)v22 << 64) | (((uint64_t)v22 << 32) | v22)), u128(0x300000002, 0x100000000));
            *(uint128_u *)(v15 + (v21 << 2)) = v_fmul32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_sitof32x4(v_lshr32x4(v23, 8)), u128(0x4380000043800000, 0x4380000043800000)), v_sitof32x4(v23 & u128(0xff000000ff, 0xff000000ff))), v20), v19);
            v25 = (uint32_t)v21 + 8;
            *(uint128_u *)(v15 + ((uint64_t)v22 << 2)) = v_fmul32x4(v_fmul32x4(v_fadd32x4(v_fmul32x4(v_sitof32x4(v_lshr32x4(v24, 8)), u128(0x4380000043800000, 0x4380000043800000)), v_sitof32x4(v24 & u128(0xff000000ff, 0xff000000ff))), v20), v19);
            v21 = v25;
        } while (v25 < (v5 & 0xfffffff8));
        if (v25 >= v5) goto L_14110692d;
        v17 = v25;
    }
    v26 = v15 + ((uint64_t)v17 << 2);
    do {
        v27 = v17 + 1;
        *(float_u *)v26 = (float)(int64_t)(uint64_t)v17 * 6.2831855f * (v4 * v11);
        v17 = v27;
        v26 = v26 + 4;
    } while (v17 < v5);
L_14110692d:
    if (a9 != 0) {
        v28 = a5;
        if (v5 < 4) {
            v29 = 0;
        } else {
            v30 = local_f8;
            v31 = (void *)a6;
            v32 = 0;
            v33 = 2;
            do {
                v34 = v32 << 2;
                v35 = *(uint128_u *)(v15 + v34);
                v36 = v32 << 3;
                v37 = (uint64_t)a2 + v36 + 4;
                v38 = (uint64_t)(uint32_t)(v33 + 1) << 3;
                v39 = (uint64_t)a2 + v38 + 4;
                v40 = (uint64_t)(uint32_t)(v33 - 1) << 3;
                v41 = (uint64_t)a2 + v40 + 4;
                v42 = (uint64_t)(uint32_t)v33 << 3;
                v43 = (uint64_t)a2 + v42 + 4;
                v44 = ((uint128_t)(((uint64_t)*(uint32_u *)v39 << 32) | *(uint32_u *)v43) << 64) | (((uint64_t)*(uint32_u *)v41 << 32) | *(uint32_u *)v37);
                v45 = v_fsub32x4(v44, v35);
                v46 = v_fmul32x4(v45, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983));
                v47 = v_fcmp_olt32x4(0, v46);
                v48 = v_fsub32x4(v_fsub32x4(((uint128_t)(((uint64_t)*(uint32_u *)(a3 + v38 + 4) << 32) | *(uint32_u *)(a3 + v42 + 4)) << 64) | (((uint64_t)*(uint32_u *)(a3 + v40 + 4) << 32) | *(uint32_u *)(a3 + v36 + 4)), v44), v35);
                v49 = v_fmul32x4(v48, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983));
                v50 = v_fcmp_olt32x4(0, v49);
                *(uint128_u *)(v28 + v34) = v_fmul32x4(v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fsub32x4(v48, v_fmul32x4(v_sitof32x4(v_ftosi_rtz32x4(v_fadd32x4((~v50 & u128(0xbf000000bf000000, 0xbf000000bf000000)) | (v50 & u128(0x3f0000003f000000, 0x3f0000003f000000)), v49))), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v35), v_fadd32x4(v_fsub32x4(v45, v_fmul32x4(v_sitof32x4(v_ftosi_rtz32x4(v_fadd32x4((~v47 & u128(0xbf000000bf000000, 0xbf000000bf000000)) | (v47 & u128(0x3f0000003f000000, 0x3f0000003f000000)), v46))), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v35)), v30), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(uint64_u *)(v31 + v34) = ((uint64_t)*(uint32_u *)v41 << 32) | *(uint32_u *)v37;
                *(uint64_u *)(v31 + v34 + 8) = ((uint64_t)*(uint32_u *)v39 << 32) | *(uint32_u *)v43;
                v51 = (uint32_t)v32 + 4;
                v32 = v51;
                v33 = (uint32_t)v33 + 4;
            } while (v51 < (v5 & 0xfffffffc));
            v29 = v51;
            a4 = (void *)shadow_3;
            a1 = (struct s_1411066e0_0 *)shadow_0;
        }
        if ((uint32_t)v29 < v5) {
            v52 = a6;
            v53 = (uint32_t)v29;
            local_110 = v53;
            v54 = v5 - (uint32_t)v29;
            v55 = (uint64_t)a3 - (uint64_t)a2;
            v56 = v15 - v28;
            v57 = v52 - v28;
            if (v54 >= 4) {
                v58 = ((v54 - 4) >> 2) + 1;
                shadow_3 = v58;
                v59 = v58 << 2;
                v60 = v29 + v59;
                local_110 = local_110 + v59;
                a1 = (struct s_1411066e0_0 *)shadow_0;
                v61 = a2 + ((v53 << 3) + 4);
                v62 = (void *)(v28 + ((v53 + 1) << 2));
                do {
                    v63 = *(float_u *)v61;
                    v64 = v56 + (uint64_t)v62;
                    v65 = *(float_u *)(v64 - 4);
                    v66 = v63 - v65;
                    v67 = v66 * 0.15915494f;
                    if (!(v67 > 0.0f)) {
                        v68 = -0.5f;
                    } else {
                        v68 = 0.5f;
                    }
                    v69 = v61 + v55;
                    v70 = *(float_u *)v69 - v63 - v65;
                    v71 = v70 * 0.15915494f;
                    if (!(v71 > 0.0f)) {
                        v72 = -0.5f;
                    } else {
                        v72 = 0.5f;
                    }
                    *(float_u *)(v62 - 4) = (v70 - (float)(int32_t)f32_to_i32_trunc(v72 + v71) * 6.2831855f + v65 + (v66 - (float)(int32_t)f32_to_i32_trunc(v68 + v67) * 6.2831855f + v65)) * 0.5f * v7;
                    v73 = v57 + (uint64_t)v62;
                    *(uint32_u *)(v73 - 4) = *(uint32_u *)v61;
                    v74 = v61 + 8;
                    v75 = *(float_u *)v74;
                    v76 = *(float_u *)v64;
                    v77 = v75 - v76;
                    v78 = v77 * 0.15915494f;
                    if (!(v78 > 0.0f)) {
                        v79 = -0.5f;
                    } else {
                        v79 = 0.5f;
                    }
                    v80 = *(float_u *)(v69 + 8) - v75 - v76;
                    v81 = v80 * 0.15915494f;
                    if (!(v81 > 0.0f)) {
                        v82 = -0.5f;
                    } else {
                        v82 = 0.5f;
                    }
                    *(float_u *)v62 = (v80 - (float)(int32_t)f32_to_i32_trunc(v82 + v81) * 6.2831855f + v76 + (v77 - (float)(int32_t)f32_to_i32_trunc(v79 + v78) * 6.2831855f + v76)) * 0.5f * v7;
                    *(uint32_u *)v73 = *(uint32_u *)v74;
                    v83 = v61 + 16;
                    v84 = *(float_u *)v83;
                    v85 = *(float_u *)(v64 + 4);
                    v86 = v84 - v85;
                    v87 = v86 * 0.15915494f;
                    if (!(v87 > 0.0f)) {
                        v88 = -0.5f;
                    } else {
                        v88 = 0.5f;
                    }
                    v89 = *(float_u *)(v69 + 16) - v84 - v85;
                    v90 = v89 * 0.15915494f;
                    if (!(v90 > 0.0f)) {
                        v91 = -0.5f;
                    } else {
                        v91 = 0.5f;
                    }
                    *(float_u *)(v62 + 4) = (v89 - (float)(int32_t)f32_to_i32_trunc(v91 + v90) * 6.2831855f + v85 + (v86 - (float)(int32_t)f32_to_i32_trunc(v88 + v87) * 6.2831855f + v85)) * 0.5f * v7;
                    *(uint32_u *)(v73 + 4) = *(uint32_u *)v83;
                    v92 = v61 + 24;
                    v93 = *(float_u *)v92;
                    v94 = *(float_u *)(v64 + 8);
                    v95 = v93 - v94;
                    v96 = v95 * 0.15915494f;
                    if (!(v96 > 0.0f)) {
                        v97 = -0.5f;
                    } else {
                        v97 = 0.5f;
                    }
                    v98 = *(float_u *)(v69 + 24) - v93 - v94;
                    v99 = v98 * 0.15915494f;
                    if (!(v99 > 0.0f)) {
                        v100 = -0.5f;
                    } else {
                        v100 = 0.5f;
                    }
                    *(float_u *)(v62 + 8) = (v98 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v100 + v99))) * 6.2831855f + v94 + (v95 - (float)(int32_t)f32_to_i32_trunc(v97 + v96) * 6.2831855f + v94)) * 0.5f * v7;
                    *(uint32_u *)(v73 + 8) = *(uint32_u *)v92;
                    v101 = shadow_3;
                    shadow_3 = v101 - 1;
                    v61 = v61 + 32;
                    v62 = v62 + 16;
                } while (v101 != 1);
                if (v60 >= v5) goto L_b56;
                v53 = local_110;
                v29 = v60;
            }
            v102 = a2 + ((v53 << 3) + 4);
            v103 = (void *)(v28 + (v53 << 2));
            v104 = v5 - (uint32_t)v29;
            do {
                v105 = *(float_u *)v102;
                v106 = *(float_u *)(v103 + v56);
                v107 = v105 - v106;
                v108 = v107 * 0.15915494f;
                if (!(v108 > 0.0f)) {
                    v109 = -0.5f;
                } else {
                    v109 = 0.5f;
                }
                v110 = *(float_u *)(v102 + v55) - v105 - v106;
                v111 = v110 * 0.15915494f;
                if (!(v111 > 0.0f)) {
                    v112 = -0.5f;
                } else {
                    v112 = 0.5f;
                }
                *(float_u *)v103 = (v110 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v112 + v111))) * 6.2831855f + v106 + (v107 - (float)(int32_t)f32_to_i32_trunc(v109 + v108) * 6.2831855f + v106)) * 0.5f * v7;
                *(uint32_u *)(v103 + v57) = *(uint32_u *)v102;
                v102 = v102 + 8;
                v103 = v103 + 4;
                v104 = v104 - 1;
            } while (v104 != 0);
        }
    }
L_b56:
    v113 = shadow_1;
    if (v5 < 4) {
        v114 = 0;
    } else {
        v115 = (uint64_t)a7 << 2;
        if (v113 > v15 + v115 || v113 + v115 < v15) {
            v116 = local_f8;
            v117 = (void *)shadow_1;
            v118 = 0;
            v119 = 2;
            do {
                v120 = v118;
                v121 = (uint64_t)(uint32_t)(v119 + 1) << 3;
                v122 = (uint64_t)(uint32_t)(v119 - 1) << 3;
                v123 = v118 + 4;
                v124 = v120 << 3;
                v125 = (uint64_t)(uint32_t)v119 << 3;
                v126 = ((uint128_t)(((uint64_t)*(uint32_u *)(a3 + v121 + 4) << 32) | *(uint32_u *)(a3 + v125 + 4)) << 64) | (((uint64_t)*(uint32_u *)(a3 + v122 + 4) << 32) | *(uint32_u *)(a3 + v124 + 4));
                v127 = v120 << 2;
                v128 = *(uint128_u *)(v15 + v127);
                v129 = v_fsub32x4(v_fsub32x4(v126, ((uint128_t)(((uint64_t)*(uint32_u *)(a2 + v121 + 4) << 32) | *(uint32_u *)(a2 + v125 + 4)) << 64) | (((uint64_t)*(uint32_u *)(a2 + v122 + 4) << 32) | *(uint32_u *)(a2 + v124 + 4))), v128);
                v130 = v_fmul32x4(v129, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983));
                v131 = v_fcmp_olt32x4(0, v130);
                v132 = v_fsub32x4(v_fsub32x4(((uint128_t)(((uint64_t)*(uint32_u *)(a4 + v121 + 4) << 32) | *(uint32_u *)(a4 + v125 + 4)) << 64) | (((uint64_t)*(uint32_u *)(a4 + v122 + 4) << 32) | *(uint32_u *)(a4 + v124 + 4)), v126), v128);
                v133 = v_fmul32x4(v132, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983));
                v134 = v_fcmp_olt32x4(0, v133);
                *(uint128_u *)(v117 + v127) = v_fmul32x4(v_fmul32x4(v_fadd32x4(v_fadd32x4(v_fsub32x4(v129, v_fmul32x4(v_sitof32x4(v_ftosi_rtz32x4(v_fadd32x4((~v131 & u128(0xbf000000bf000000, 0xbf000000bf000000)) | (v131 & u128(0x3f0000003f000000, 0x3f0000003f000000)), v130))), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v128), v_fadd32x4(v_fsub32x4(v132, v_fmul32x4(v_sitof32x4(v_ftosi_rtz32x4(v_fadd32x4((~v134 & u128(0xbf000000bf000000, 0xbf000000bf000000)) | (v134 & u128(0x3f0000003f000000, 0x3f0000003f000000)), v133))), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v128)), v116), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v118 = v123;
                v119 = (uint32_t)v119 + 4;
            } while (v118 < (v5 & 0xfffffffc));
            v114 = v123;
            v113 = shadow_1;
            a1 = (struct s_1411066e0_0 *)shadow_0;
        } else {
            v114 = 0;
        }
    }
    if ((uint32_t)v114 < v5) {
        v135 = (uint32_t)v114;
        v136 = v5 - (uint32_t)v114;
        v137 = (uint64_t)a3 - (uint64_t)a2;
        v138 = (uint64_t)a4 - (uint64_t)a2;
        v139 = v15 - v113;
        if (v136 >= 4) {
            v140 = ((v136 - 4) >> 2) + 1;
            v141 = v140 << 2;
            v142 = v114 + v141;
            v143 = a2 + 4 + (v135 << 3);
            v144 = (void *)(v113 + ((v135 + 1) << 2));
            do {
                v145 = v143 + v137;
                v146 = *(float_u *)v145;
                v147 = (uint64_t)v144 + v139;
                v148 = *(float_u *)(v147 - 4);
                v149 = v146 - *(float_u *)v143 - v148;
                v150 = v149 * 0.15915494f;
                if (!(v150 > 0.0f)) {
                    v151 = -0.5f;
                } else {
                    v151 = 0.5f;
                }
                v152 = v138 + (uint64_t)v143;
                v153 = *(float_u *)v152 - v146 - v148;
                v154 = v153 * 0.15915494f;
                if (!(v154 > 0.0f)) {
                    v155 = -0.5f;
                } else {
                    v155 = 0.5f;
                }
                *(float_u *)(v144 - 4) = (v153 - (float)(int32_t)f32_to_i32_trunc(v155 + v154) * 6.2831855f + v148 + (v149 - (float)(int32_t)f32_to_i32_trunc(v151 + v150) * 6.2831855f + v148)) * 0.5f * v7;
                v156 = *(float_u *)(v145 + 8);
                v157 = *(float_u *)v147;
                v158 = v156 - *(float_u *)(v143 + 8) - v157;
                v159 = v158 * 0.15915494f;
                if (!(v159 > 0.0f)) {
                    v160 = -0.5f;
                } else {
                    v160 = 0.5f;
                }
                v161 = *(float_u *)(v152 + 8) - v156 - v157;
                v162 = v161 * 0.15915494f;
                if (!(v162 > 0.0f)) {
                    v163 = -0.5f;
                } else {
                    v163 = 0.5f;
                }
                *(float_u *)v144 = (v161 - (float)(int32_t)f32_to_i32_trunc(v163 + v162) * 6.2831855f + v157 + (v158 - (float)(int32_t)f32_to_i32_trunc(v160 + v159) * 6.2831855f + v157)) * 0.5f * v7;
                v164 = *(float_u *)(v145 + 16);
                v165 = *(float_u *)(v147 + 4);
                v166 = v164 - *(float_u *)(v143 + 16) - v165;
                v167 = v166 * 0.15915494f;
                if (!(v167 > 0.0f)) {
                    v168 = -0.5f;
                } else {
                    v168 = 0.5f;
                }
                v169 = *(float_u *)(v152 + 16) - v164 - v165;
                v170 = v169 * 0.15915494f;
                if (!(v170 > 0.0f)) {
                    v171 = -0.5f;
                } else {
                    v171 = 0.5f;
                }
                *(float_u *)(v144 + 4) = (v169 - (float)(int32_t)f32_to_i32_trunc(v171 + v170) * 6.2831855f + v165 + (v166 - (float)(int32_t)f32_to_i32_trunc(v168 + v167) * 6.2831855f + v165)) * 0.5f * v7;
                v172 = *(float_u *)(v145 + 24);
                v173 = *(float_u *)(v147 + 8);
                v174 = v172 - *(float_u *)(v143 + 24) - v173;
                v175 = v174 * 0.15915494f;
                if (!(v175 > 0.0f)) {
                    v176 = -0.5f;
                } else {
                    v176 = 0.5f;
                }
                v177 = *(float_u *)(v152 + 24) - v172 - v173;
                v178 = v177 * 0.15915494f;
                if (!(v178 > 0.0f)) {
                    v179 = -0.5f;
                } else {
                    v179 = 0.5f;
                }
                *(float_u *)(v144 + 8) = (v177 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v179 + v178))) * 6.2831855f + v173 + (v174 - (float)(int32_t)f32_to_i32_trunc(v176 + v175) * 6.2831855f + v173)) * 0.5f * v7;
                v143 = v143 + 32;
                v144 = v144 + 16;
                v140 = v140 - 1;
            } while (v140 != 0);
            if (v142 >= v5) goto L_b99;
            v135 = v135 + v141;
            v114 = v142;
        }
        v180 = a2 + 4 + (v135 << 3);
        v181 = (void *)(v113 + (v135 << 2));
        v182 = v5 - (uint32_t)v114;
        do {
            v183 = *(float_u *)(v180 + v137);
            v184 = *(float_u *)(v181 + v139);
            v185 = v183 - *(float_u *)v180 - v184;
            v186 = v185 * 0.15915494f;
            if (!(v186 > 0.0f)) {
                v187 = -0.5f;
            } else {
                v187 = 0.5f;
            }
            v188 = *(float_u *)(v180 + v138) - v183 - v184;
            v189 = v188 * 0.15915494f;
            if (!(v189 > 0.0f)) {
                v190 = -0.5f;
            } else {
                v190 = 0.5f;
            }
            *(float_u *)v181 = (v188 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v190 + v189))) * 6.2831855f + v184 + (v185 - (float)(int32_t)f32_to_i32_trunc(v187 + v186) * 6.2831855f + v184)) * 0.5f * v7;
            v180 = v180 + 8;
            v181 = v181 + 4;
            v182 = v182 - 1;
        } while (v182 != 0);
    }
L_b99:
    v191 = local_108;
    v192 = v191 + 15;
    if (v192 <= v191) {
        v192 = 0xffffffffffffff0;
    }
    __chkstk();
    v193 = a3 + 4;
    v194 = *(float_u *)v193;
    v195 = v16 - (v192 & 0xfffffffffffffff0);
    v196 = v194 * 0.15915494f;
    v197 = v195 + 32;
    local_110 = v197;
    if (!(v196 > 0.0f)) {
        v198 = -0.5f;
    } else {
        v198 = 0.5f;
    }
    v199 = a3 + 12;
    v200 = *(float_u *)v199 - v194;
    v201 = v200 * 0.15915494f;
    if (!(v201 > 0.0f)) {
        v202 = -0.5f;
    } else {
        v202 = 0.5f;
    }
    v203 = a7;
    v204 = v203 - 1;
    *(float_u *)v197 = (v200 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v202 + v201))) * 6.2831855f + (v194 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v198 + v196))) * 6.2831855f)) * 0.5f * v7;
    if (v203 < 2) {
        v205 = v203;
    } else {
        if (v204 < 8) {
            v206 = 1;
            v205 = v203;
        } else {
            v207 = local_f8;
            v208 = 1;
            v209 = 2;
            do {
                v210 = *(uint32_u *)(a3 + (v208 << 3) + 4);
                v211 = *(uint32_u *)(a3 + ((uint64_t)(uint32_t)(v209 + 1) << 3) + 4);
                v212 = *(uint32_u *)(a3 + ((uint64_t)(uint32_t)v209 << 3) + 4);
                v213 = (uint64_t)a3 + ((uint64_t)(uint32_t)(v209 + 2) << 3) + 4;
                v214 = *(uint32_u *)v213;
                v215 = ((uint128_t)(((uint64_t)v214 << 32) | v211) << 64) | (((uint64_t)v212 << 32) | v210);
                v216 = ((uint64_t)v211 << 32) | v212;
                v217 = (uint32_t)(v209 + 3);
                v218 = (uint64_t)a3 + (v217 << 3) + 4;
                v219 = v_fsub32x4(v215, ((uint128_t)v216 << 64) | (((uint64_t)v210 << 32) | *(uint32_u *)(a3 + ((uint64_t)(uint32_t)(v209 - 2) << 3) + 4)));
                v220 = v_fsub32x4(((uint128_t)(((uint64_t)*(uint32_u *)v218 << 32) | v214) << 64) | v216, v215);
                v221 = v_fmul32x4(v219, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983));
                v222 = v_fmul32x4(v220, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983));
                v223 = v_fcmp_olt32x4(0, v221);
                v224 = v_fcmp_olt32x4(0, v222);
                *(uint128_u *)(v197 + (v208 << 2)) = v_fmul32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v219, v_fmul32x4(v_sitof32x4(v_ftosi_rtz32x4(v_fadd32x4((~v223 & u128(0xbf000000bf000000, 0xbf000000bf000000)) | (v223 & u128(0x3f0000003f000000, 0x3f0000003f000000)), v221))), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fsub32x4(v220, v_fmul32x4(v_sitof32x4(v_ftosi_rtz32x4(v_fadd32x4((~v224 & u128(0xbf000000bf000000, 0xbf000000bf000000)) | (v224 & u128(0x3f0000003f000000, 0x3f0000003f000000)), v222))), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), v207), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v225 = *(uint32_u *)(a3 + ((uint64_t)(uint32_t)(v209 + 6) << 3) + 4);
                v226 = *(uint32_u *)(a3 + ((uint64_t)(uint32_t)(v209 + 5) << 3) + 4);
                v227 = *(uint32_u *)v218;
                v228 = *(uint32_u *)(a3 + ((uint64_t)(uint32_t)(v209 + 4) << 3) + 4);
                v229 = ((uint128_t)(((uint64_t)v225 << 32) | v226) << 64) | (((uint64_t)v228 << 32) | v227);
                v230 = ((uint64_t)v226 << 32) | v228;
                v231 = v_fsub32x4(v229, ((uint128_t)v230 << 64) | (((uint64_t)v227 << 32) | *(uint32_u *)v213));
                v232 = v_fmul32x4(v231, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983));
                v233 = (uint32_t)v208 + 8;
                v234 = v_fsub32x4(((uint128_t)(((uint64_t)*(uint32_u *)(a3 + ((uint64_t)(uint32_t)(v209 + 7) << 3) + 4) << 32) | v225) << 64) | v230, v229);
                v235 = v_fcmp_olt32x4(0, v232);
                v236 = v_fmul32x4(v234, u128(0x3e22f9833e22f983, 0x3e22f9833e22f983));
                v237 = v_fcmp_olt32x4(0, v236);
                *(uint128_u *)(v197 + (v217 << 2)) = v_fmul32x4(v_fmul32x4(v_fadd32x4(v_fsub32x4(v231, v_fmul32x4(v_sitof32x4(v_ftosi_rtz32x4(v_fadd32x4((~v235 & u128(0xbf000000bf000000, 0xbf000000bf000000)) | (v235 & u128(0x3f0000003f000000, 0x3f0000003f000000)), v232))), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))), v_fsub32x4(v234, v_fmul32x4(v_sitof32x4(v_ftosi_rtz32x4(v_fadd32x4((~v237 & u128(0xbf000000bf000000, 0xbf000000bf000000)) | (v237 & u128(0x3f0000003f000000, 0x3f0000003f000000)), v236))), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), v207), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v208 = v233;
                v209 = (uint32_t)v209 + 8;
            } while (v233 < v203 - (v204 & 7));
            v206 = v233;
            v205 = a7;
        }
        if ((uint32_t)v206 < (uint32_t)v205) {
            v238 = (uint32_t)v206;
            if ((uint32_t)v205 - (uint32_t)v206 >= 4) {
                v239 = v205 - 3;
                v240 = v199 + (v238 << 3);
                v241 = v206;
                v242 = (uint32_t)(v206 + 2);
                v243 = v195 + 40 + (v238 << 2);
                do {
                    v244 = *(float_u *)(v240 - 8);
                    v245 = v244 - *(float_u *)(a3 + ((uint64_t)(uint32_t)(v241 - 1) << 3) + 4);
                    v246 = v245 * 0.15915494f;
                    if (!(v246 > 0.0f)) {
                        v247 = -0.5f;
                    } else {
                        v247 = 0.5f;
                    }
                    v248 = (uint64_t)a3 + ((uint64_t)(uint32_t)(v242 - 1) << 3) + 4;
                    v249 = *(float_u *)v248 - v244;
                    v250 = v249 * 0.15915494f;
                    if (!(v250 > 0.0f)) {
                        v251 = -0.5f;
                    } else {
                        v251 = 0.5f;
                    }
                    *(float_u *)(v243 - 8) = (v249 - (float)(int32_t)f32_to_i32_trunc(v251 + v250) * 6.2831855f + (v245 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v247 + v246))) * 6.2831855f)) * 0.5f * v7;
                    v252 = *(float_u *)v240;
                    v253 = v252 - *(float_u *)(a3 + ((uint64_t)(uint32_t)v241 << 3) + 4);
                    v254 = v253 * 0.15915494f;
                    if (!(v254 > 0.0f)) {
                        v255 = -0.5f;
                    } else {
                        v255 = 0.5f;
                    }
                    v256 = (uint64_t)a3 + (v242 << 3) + 4;
                    v257 = *(float_u *)v256 - v252;
                    v258 = v257 * 0.15915494f;
                    if (!(v258 > 0.0f)) {
                        v259 = -0.5f;
                    } else {
                        v259 = 0.5f;
                    }
                    *(float_u *)(v243 - 4) = (v257 - (float)(int32_t)f32_to_i32_trunc(v259 + v258) * 6.2831855f + (v253 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v255 + v254))) * 6.2831855f)) * 0.5f * v7;
                    v260 = *(float_u *)(v240 + 8);
                    v261 = v260 - *(float_u *)v248;
                    v262 = v261 * 0.15915494f;
                    if (!(v262 > 0.0f)) {
                        v263 = -0.5f;
                    } else {
                        v263 = 0.5f;
                    }
                    v264 = *(float_u *)(a3 + ((uint64_t)(uint32_t)(v242 + 1) << 3) + 4) - v260;
                    v265 = v264 * 0.15915494f;
                    if (!(v265 > 0.0f)) {
                        v266 = -0.5f;
                    } else {
                        v266 = 0.5f;
                    }
                    *(float_u *)v243 = (v264 - (float)(int32_t)f32_to_i32_trunc(v266 + v265) * 6.2831855f + (v261 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v263 + v262))) * 6.2831855f)) * 0.5f * v7;
                    v267 = *(float_u *)(v240 + 16);
                    v268 = v267 - *(float_u *)v256;
                    v269 = v268 * 0.15915494f;
                    if (!(v269 > 0.0f)) {
                        v270 = -0.5f;
                    } else {
                        v270 = 0.5f;
                    }
                    v271 = *(float_u *)(a3 + ((uint64_t)(uint32_t)(v242 + 2) << 3) + 4) - v267;
                    v272 = v271 * 0.15915494f;
                    if (!(v272 > 0.0f)) {
                        v273 = -0.5f;
                    } else {
                        v273 = 0.5f;
                    }
                    v274 = (uint32_t)v241 + 4;
                    *(float_u *)(v243 + 4) = (v271 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v273 + v272))) * 6.2831855f + (v268 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v270 + v269))) * 6.2831855f)) * 0.5f * v7;
                    v240 = v240 + 32;
                    v241 = v274;
                    v242 = (uint32_t)v242 + 4;
                    v243 = v243 + 16;
                } while (v274 < v239);
                v275 = a7;
                if (v274 >= v275) {
                    v205 = v275;
                    goto L_b149;
                }
                v238 = v238 + ((uint64_t)(((v239 - (uint32_t)v206 - 1) >> 2) + 1) << 2);
                v206 = v274;
                v205 = v275;
            }
            v276 = v193 + (v238 << 3);
            v277 = v197 + (v238 << 2);
            do {
                v278 = *(float_u *)v276;
                v279 = v278 - *(float_u *)(a3 + ((uint64_t)(uint32_t)(v206 - 1) << 3) + 4);
                v280 = v279 * 0.15915494f;
                if (!(v280 > 0.0f)) {
                    v281 = -0.5f;
                } else {
                    v281 = 0.5f;
                }
                v282 = v206 + 1;
                v283 = *(float_u *)(a3 + ((uint64_t)v282 << 3) + 4) - v278;
                v284 = v283 * 0.15915494f;
                if (!(v284 > 0.0f)) {
                    v285 = -0.5f;
                } else {
                    v285 = 0.5f;
                }
                *(float_u *)v277 = (v283 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v285 + v284))) * 6.2831855f + (v279 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v281 + v280))) * 6.2831855f)) * 0.5f * v7;
                v276 = v276 + 8;
                v206 = v282;
                v277 = v277 + 4;
            } while (v282 < (uint32_t)v205);
        }
    }
L_b149:
    v286 = (uint32_t)v205;
    v287 = v286 << 3;
    v288 = a3 + v287;
    v289 = *(float_u *)(v288 + 4);
    v290 = v289 - *(float_u *)(a3 + ((uint64_t)(v3 - 1) << 3) + 4);
    v291 = v290 * 0.15915494f;
    if (!(v291 > 0.0f)) {
        v292 = -0.5f;
    } else {
        v292 = 0.5f;
    }
    v293 = as_f32((uint32_t)((uint128_t)as_u32(v289) ^ 0x80000000));
    v294 = v293 * 0.15915494f;
    if (!(v294 > 0.0f)) {
        v295 = -0.5f;
    } else {
        v295 = 0.5f;
    }
    *(float_u *)(v197 + (v286 << 2)) = (v293 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v295 + v294))) * 6.2831855f + (v290 - as_f32((uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(v292 + v291))) * 6.2831855f)) * 0.5f * v7;
    if (a3 != v288) {
        v296 = a3 + 8;
        v297 = a3;
        while (v296 != v288) {
            v297 = !(*(float_u *)v297 >= *(float_u *)v296) ? v296 : v297;
            v296 = v296 + 8;
        }
        v288 = v297;
    }
    v298 = a2 + v287;
    if (a2 != v298) {
        v299 = a2 + 8;
        v300 = a2;
        while (v299 != v298) {
            v300 = !(*(float_u *)v300 >= *(float_u *)v299) ? v299 : v300;
            v299 = v299 + 8;
        }
        v298 = v300;
    }
    v301 = f32_max_x86(*(float_u *)v298, *(float_u *)v288);
    a1->f0x20_32 = 0;
    a1->f0x38_32 = 0;
    v302 = v301 * as_f32(a10);
    if ((uint32_t)(v205 + 1) != 0) {
        v303 = local_118 - (uint64_t)a3;
        shadow_3 = v303;
        v304 = a3;
        v305 = 0;
        do {
            if (v302 > *(float_u *)v304) {
                v306 = (void *)a1->f0x40_64;
                v307 = *(uint32_u *)v306 * 0x343fd + 0x269ec3;
                *(uint32_u *)v306 = v307;
                *(float_u *)(v304 + v303 + 4) = (float)(int64_t)(uint64_t)v307 * 4.595893e-9f - 3.1415927f;
            } else {
                v308 = a1->f0x38_32;
                if (v308 < a1->f0x3c_32) {
                    a1->f0x38_32 = v308 + 1;
                    v309 = a1->f0x30_64 + ((uint64_t)v308 << 1);
                    if (v309 != 0) {
                        *(uint16_u *)v309 = v305;
                    }
                }
                v310 = a1->f0x20_32;
                v311 = as_f32((uint32_t)((uint128_t)*(uint32_u *)(v304 + ((uint64_t)a2 - (uint64_t)a3)) ^ 0x80000000));
                v312 = a1->f0x24_32;
                if (v310 >= v312) {
                    v313 = sub_1411084c0((void *)a1 + 16, v312 == 0 ? 1 : (v312 >> 1) + v312);
                    v205 = a7;
                    if ((uint8_t)v313 == 0) {
                        v303 = shadow_3;
                        goto continue_b181;
                    }
                }
                if (v310 >= a1->f0x24_32) {
                    v303 = shadow_3;
                } else {
                    v314 = a1->f0x20_32;
                    v315 = a1->f0x18_64;
                    a1->f0x20_32 = v314 + 1;
                    if (v315 + ((uint64_t)v314 << 3) == 0) {
                        v303 = shadow_3;
                    } else {
                        if (v314 == 0) {
                            v316 = v314;
                        } else {
                            v316 = v314;
                            for (;;) {
                                v317 = (struct s_1411066e0_32 *)a1->f0x18_64;
                                v318 = (uint32_t)(v316 - 1) >> 1;
                                v319 = (void *)v317 + ((uint64_t)v318 << 3);
                                if (v311 >= *(float_u *)v319) break;
                                *(uint64_u *)((void *)v317 + ((int64_t)(int32_t)v316 << 3)) = *(uint64_u *)v319;
                                if (v318 == 0) {
                                    v316 = v318;
                                    break;
                                }
                                v316 = v318;
                            }
                        }
                        v320 = a1->f0x18_64 + ((int64_t)(int32_t)v316 << 3);
                        *(float_u *)v320 = v311;
                        *(uint16_u *)(v320 + 4) = 0xffff;
                        *(uint16_u *)(v320 + 6) = v305;
                        v303 = shadow_3;
                    }
                }
            }
        continue_b181:
            v321 = v305 + 1;
            v304 = v304 + 8;
            v305 = v321;
        } while (v305 < (uint32_t)(v205 + 1));
        a3 = (void *)shadow_2;
    }
    v322 = (void *)a1 + 16;
    sub_1411085f0(v322);
    v323 = a8;
    while (a1->f0x38_32 != 0) {
        v324 = a1->f0x20_32;
        if (v324 == 0) break;
        v325 = (struct s_1411066e0_32 *)a1->f0x18_64;
        v326 = v325->f0x4_16;
        v327 = v325->f0x6_16;
        if (v324 > 1) {
            v328 = (struct s_1411066e0_32 *)a1->f0x18_64;
            v328->f0x0_64 = *(uint64_u *)((void *)v328 + ((uint64_t)(a1->f0x20_32 - 1) << 3));
            a1->f0x20_32 = a1->f0x20_32 - 1;
            sub_1411085f0(v322);
        } else {
            a1->f0x20_32 = 0;
        }
        if (v326 != 0xffff) {
            if (v326 != 0) continue;
            v329 = a1->f0x38_32;
            v330 = (void *)a1->f0x30_64;
            if (v329 != 0) {
                v331 = v329;
                v332 = (uint64_t)v330;
                for (;;) {
                    v333 = v327 + 1;
                    v334 = (void *)(v332 + ((uint64_t)(uint32_t)v331 & 0xfffffffffffffffe));
                    v335 = *(uint16_u *)v334;
                    if (v333 == v335) break;
                    v336 = v333 <= v335;
                    v337 = (v336 ? (uint32_t)v331 : (uint32_t)(v331 - 1)) >> 1;
                    if (v337 == 0) goto L_b226;
                    v331 = v337;
                    v332 = v336 ? v332 : (uint64_t)v334 + 2;
                }
                if ((uint64_t)v334 != (uint64_t)v330 + ((uint64_t)v329 << 1)) {
                    v338 = local_110 + ((int64_t)v327 << 2);
                    v339 = (int64_t)v327 << 3;
                    v340 = local_118 + v339;
                    *(float_u *)(v340 + 12) = (*(float_u *)(v338 + 4) + *(float_u *)v338) * ((float)(int64_t)(uint64_t)a8 * 0.5f) + *(float_u *)(v340 + 4);
                    v341 = (uint64_t)v330 + ((uint64_t)(v329 - 1) << 1);
                    if ((uint64_t)v334 < v341) {
                        memmove(v334, v334 + 2, (uint32_t)((int64_t)(v341 - (uint64_t)v334) >> 1 << 1)) /* likely */;
                    }
                    a1->f0x38_32 = a1->f0x38_32 - 1;
                    v342 = a1->f0x20_32;
                    v343 = as_f32((uint32_t)((uint128_t)*(uint32_u *)(a3 + v339 + 8) ^ 0x80000000));
                    v344 = a1->f0x24_32;
                    if (v342 >= v344) {
                        if ((uint8_t)sub_1411084c0(v322, v344 == 0 ? 1 : (v344 >> 1) + v344) == 0) {
                            v323 = a8;
                            goto L_b226;
                        }
                    }
                    if (v342 >= a1->f0x24_32) {
                        v323 = a8;
                    } else {
                        v345 = a1->f0x20_32;
                        v346 = a1->f0x18_64;
                        a1->f0x20_32 = v345 + 1;
                        if (v346 + ((uint64_t)v345 << 3) == 0) {
                            v323 = a8;
                        } else {
                            if (v345 == 0) {
                                v347 = v345;
                            } else {
                                v347 = v345;
                                for (;;) {
                                    v348 = (struct s_1411066e0_32 *)a1->f0x18_64;
                                    v349 = (uint32_t)(v347 - 1) >> 1;
                                    v350 = (void *)v348 + ((uint64_t)v349 << 3);
                                    if (v343 >= *(float_u *)v350) break;
                                    *(uint64_u *)((void *)v348 + ((int64_t)(int32_t)v347 << 3)) = *(uint64_u *)v350;
                                    if (v349 == 0) {
                                        v347 = v349;
                                        break;
                                    }
                                    v347 = v349;
                                }
                            }
                            v351 = a1->f0x18_64 + ((int64_t)(int32_t)v347 << 3);
                            *(float_u *)v351 = v343;
                            *(uint16_u *)(v351 + 4) = 0;
                            *(uint16_u *)(v351 + 6) = v333;
                            v323 = a8;
                        }
                    }
                }
            }
        L_b226:
            v352 = a1->f0x38_32;
            v353 = (void *)a1->f0x30_64;
            if (v352 == 0) continue;
            v354 = v352;
            v355 = (uint64_t)v353;
            for (;;) {
                v356 = v327 - 1;
                v357 = (void *)(v355 + ((uint64_t)(uint32_t)v354 & 0xfffffffffffffffe));
                v358 = *(uint16_u *)v357;
                if (v356 == v358) break;
                v359 = v356 <= v358;
                v360 = (v359 ? (uint32_t)v354 : (uint32_t)(v354 - 1)) >> 1;
                if (v360 == 0) goto continue_b244;
                v354 = v360;
                v355 = v359 ? v355 : (uint64_t)v357 + 2;
            }
            if ((uint64_t)v357 == (uint64_t)v353 + ((uint64_t)v352 << 1)) continue;
            v361 = local_110 + ((int64_t)v327 << 2);
            v362 = (int64_t)v327 << 3;
            v363 = local_118 + v362;
            *(float_u *)(v363 - 4) = *(float_u *)(v363 + 4) - (*(float_u *)(v361 - 4) + *(float_u *)v361) * ((float)(int64_t)(uint64_t)v323 * 0.5f);
            v364 = (uint64_t)v353 + ((uint64_t)(v352 - 1) << 1);
            if ((uint64_t)v357 < v364) {
                memmove(v357, v357 + 2, (uint32_t)((int64_t)(v364 - (uint64_t)v357) >> 1 << 1)) /* likely */;
            }
            a1->f0x38_32 = a1->f0x38_32 - 1;
            v365 = a1->f0x20_32;
            v366 = as_f32((uint32_t)((uint128_t)*(uint32_u *)(a3 + v362 - 8) ^ 0x80000000));
            v367 = a1->f0x24_32;
            if (v365 >= v367) {
                if ((uint8_t)sub_1411084c0(v322, v367 == 0 ? 1 : (v367 >> 1) + v367) == 0) continue;
            }
            if (v365 >= a1->f0x24_32) continue;
            v368 = a1->f0x20_32;
            v369 = a1->f0x18_64;
            a1->f0x20_32 = v368 + 1;
            if (v369 + ((uint64_t)v368 << 3) == 0) continue;
            if (v368 == 0) {
                v370 = v368;
            } else {
                v370 = v368;
                for (;;) {
                    v371 = (struct s_1411066e0_32 *)a1->f0x18_64;
                    v372 = (uint32_t)(v370 - 1) >> 1;
                    v373 = (void *)v371 + ((uint64_t)v372 << 3);
                    if (v366 >= *(float_u *)v373) break;
                    *(uint64_u *)((void *)v371 + ((int64_t)(int32_t)v370 << 3)) = *(uint64_u *)v373;
                    if (v372 == 0) {
                        v370 = v372;
                        break;
                    }
                    v370 = v372;
                }
            }
            v374 = (struct s_1411066e0_32 *)a1->f0x18_64;
            v375 = (int32_t)v370;
            v376 = (void *)v374 + (v375 << 3);
            *(float_u *)v376 = v366;
            *(uint16_u *)(v376 + 6) = v356;
            *(uint16_u *)((void *)v374 + (v375 << 3) + 4) = 0;
        } else {
            v377 = a1->f0x38_32;
            v378 = (void *)a1->f0x30_64;
            if (v377 == 0) continue;
            v379 = v377;
            v380 = (uint64_t)v378;
            for (;;) {
                v381 = (void *)(v380 + ((uint64_t)(uint32_t)v379 & 0xfffffffffffffffe));
                v382 = *(uint16_u *)v381;
                if (v327 == v382) break;
                v383 = v327 <= v382;
                v384 = (v383 ? (uint32_t)v379 : (uint32_t)(v379 - 1)) >> 1;
                if (v384 == 0) goto continue_b244;
                v379 = v384;
                v380 = v383 ? v380 : (uint64_t)v381 + 2;
            }
            if ((uint64_t)v381 == (uint64_t)v378 + ((uint64_t)v377 << 1)) continue;
            v385 = (int64_t)v327 << 2;
            v386 = (int64_t)v327 << 3;
            *(float_u *)(local_118 + v386 + 4) = (*(float_u *)(shadow_1 + v385) + *(float_u *)(a5 + v385)) * ((float)(int64_t)(uint64_t)v323 * 0.5f) + *(float_u *)(a6 + v385);
            v387 = (uint64_t)v378 + ((uint64_t)(v377 - 1) << 1);
            if ((uint64_t)v381 < v387) {
                memmove(v381, v381 + 2, (uint32_t)((int64_t)(v387 - (uint64_t)v381) >> 1 << 1)) /* likely */;
            }
            a1->f0x38_32 = a1->f0x38_32 - 1;
            v388 = a1->f0x20_32;
            v389 = as_f32((uint32_t)((uint128_t)*(uint32_u *)(a3 + v386) ^ 0x80000000));
            v390 = a1->f0x24_32;
            if (v388 >= v390) {
                if ((uint8_t)sub_1411084c0(v322, v390 == 0 ? 1 : (v390 >> 1) + v390) == 0) continue;
            }
            if (v388 >= a1->f0x24_32) continue;
            v391 = a1->f0x20_32;
            v392 = a1->f0x18_64;
            a1->f0x20_32 = v391 + 1;
            if (v392 + ((uint64_t)v391 << 3) == 0) continue;
            if (v391 == 0) {
                v393 = v391;
            } else {
                v393 = v391;
                for (;;) {
                    v394 = (struct s_1411066e0_32 *)a1->f0x18_64;
                    v395 = (uint32_t)(v393 - 1) >> 1;
                    v396 = (void *)v394 + ((uint64_t)v395 << 3);
                    if (v389 >= *(float_u *)v396) break;
                    *(uint64_u *)((void *)v394 + ((int64_t)(int32_t)v393 << 3)) = *(uint64_u *)v396;
                    if (v395 == 0) {
                        v393 = v395;
                        break;
                    }
                    v393 = v395;
                }
            }
            v397 = (struct s_1411066e0_32 *)a1->f0x18_64;
            v398 = (int32_t)v393;
            v399 = (void *)v397 + (v398 << 3);
            *(float_u *)v399 = v389;
            *(uint16_u *)(v399 + 6) = v327;
            *(uint16_u *)((void *)v397 + (v398 << 3) + 4) = 0;
        }
    continue_b244:;
    }
    v400 = a7;
    if (v400 == -1) {
        a1->f0xc_16 = 257;
        return;
    }
    v401 = local_118;
    v402 = a5;
    v403 = shadow_1 - v402;
    v404 = a6 - v402;
    v405 = (void *)(v401 + 4);
    v406 = v400 + 1;
    do {
        v407 = *(float_u *)v405;
        *(uint32_u *)(v405 - 4) = *(uint32_u *)(v405 + ((uint64_t)a3 - v401) - 4);
        *(uint32_u *)v402 = *(uint32_u *)(v402 + v403);
        v408 = fmodf(v407 + 3.1415927f, 6.2831855f) /* likely */;
        if (!(as_f32((uint32_t)v408) >= 0.0f)) {
            v408 = insert128(v408, as_u32(as_f32((uint32_t)v408) + 6.2831855f), 0, 32);
        }
        v409 = as_f32((uint32_t)v408) - 3.1415927f;
        *(float_u *)v405 = v409;
        *(float_u *)(v404 + v402) = v409;
        v405 = v405 + 8;
        v402 = v402 + 4;
        v406 = v406 - 1;
    } while (v406 != 0);
    a1 = (struct s_1411066e0_0 *)shadow_0;
    a1->f0xc_16 = 257;
    return;
}
