/* sub_14006a88d @ 0x14006a88d
 * 4604 bytes, 5 blocks, 1181 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x14006ba9d: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14006a88d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14006a88d_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006a88d_3) == 244, "");

struct s_14006a88d_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006a88d_32) == 32, "");

struct s_14006a88d_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006a88d_33) == 24, "");

// 0x14006a88d sub_14006a88d (4604 bytes)
// likely: the result (heuristic)
int32_t sub_14006a88d(void *a1, uint64_t a2, uint64_t a3, struct s_14006a88d_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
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
    void *v1, *v11, *v34, *v38, *v46, *v69, *v85, *v99, *v110, *v123, *v139, *v161, *v175, *v191, *v204,
        *v216, *v229, *v252, *v383;
    struct s_14006a88d_32 *v2, *v384;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v26, v31, v32, v33, v40, v58, v71, v88, v112, v125,
        v142, v163, v178, v194, v218, v231, v246, v393;
    uint128_t v13, v14, v15, v22, v25, v27, v28, v29, v30, v39, v41, v42, v44, v49, v52, v60, v65, v67,
        v72, v73, v77, v80, v82, v84, v86, v94, v95, v97, v102, v105, v114, v119, v121, v126, v127, v131,
        v134, v136, v138, v140, v149, v153, v156, v165, v170, v172, v174, v176, v179, v180, v184, v187,
        v189, v192, v201, v203, v205, v208, v211, v220, v225, v227, v232, v233, v237, v240, v242, v244,
        v253, v336, v337, v354, v355;
    uint32_t v16, v17, v18, v19, v20, v21, v23, v24, v35, v36, v37, v43, v45, v47, v48, v50, v51, v53,
        v54, v55, v56, v57, v59, v61, v62, v63, v64, v66, v68, v70, v74, v75, v76, v78, v79, v81, v83,
        v87, v89, v90, v91, v92, v93, v96, v98, v100, v101, v103, v104, v106, v107, v108, v109, v111,
        v113, v115, v116, v117, v118, v120, v122, v124, v128, v129, v130, v132, v133, v135, v137, v141,
        v143, v144, v145, v146, v147, v148, v150, v151, v152, v154, v155, v157, v158, v159, v160, v162,
        v164, v166, v167, v168, v169, v171, v173, v177, v181, v182, v183, v185, v186, v188, v190, v193,
        v195, v196, v197, v198, v199, v200, v202, v206, v207, v209, v210, v212, v213, v214, v215, v217,
        v219, v221, v222, v223, v224, v226, v228, v230, v234, v235, v236, v238, v239, v241, v243, v245,
        v247, v248, v249, v250, v251, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264,
        v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280,
        v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296,
        v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312,
        v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328,
        v329, v330, v331, v332, v333, v334, v335, v338, v339, v340, v341, v342, v343, v344, v345, v346,
        v347, v348, v349, v350, v351, v352, v353, v356, v357, v358, v359, v360, v361, v362, v363, v364,
        v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380,
        v381, v382, v385, v386, v387, v388, v389, v390, v391, v392;
    uint8_t local_150[288];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[40]; // in the caller's frame: entry sp + 0

    v1 = (void *)a5;
    v2 = (struct s_14006a88d_32 *)a6;
    v3 = a7;
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v4 = (uint64_t)local_150 & 0xffffffffffffffc0;
    v5 = v3 - (uint64_t)a1;
    v6 = v4 + 72;
    *(uint64_u *)v6 = a2 - (uint64_t)a1;
    v7 = v4 + 80;
    *(ptr_u *)v7 = a1 + (a3 << 6);
    v8 = v4 + 96;
    *(ptr_u *)v8 = v1;
    v9 = v4 + 104;
    *(ptr_u *)v9 = v2;
    v10 = v4 + 112;
    *(uint64_u *)v10 = v5;
    *(ptr_u *)(v4 + 120) = ret_addr;
    *(uint128_u *)(v4 + 128) = xmm6;
    *(uint128_u *)(v4 + 144) = xmm7;
    *(uint128_u *)(v4 + 160) = xmm8;
    *(uint128_u *)(v4 + 176) = xmm9;
    *(uint128_u *)(v4 + 192) = xmm10;
    *(uint128_u *)(v4 + 208) = xmm11;
    *(uint128_u *)(v4 + 224) = xmm12;
    *(uint128_u *)(v4 + 240) = xmm13;
    *(uint128_u *)(v4 + 256) = xmm14;
    *(uint128_u *)(v4 + 272) = xmm15;
    v11 = (void *)a4 + 128;
    v12 = ((uint64_t)a4->f0xf0_32 - 9) << 3;
    v13 = *(uint128_u *)(v12 + 0x1400696e0);
    v14 = *(uint128_u *)(v12 + 0x1400696f0);
    v15 = *(uint128_u *)(v12 + 0x140069700);
    v16 = v2->f0x0_32;
    v17 = v2->f0x4_32;
    v18 = v2->f0x8_32;
    v19 = v2->f0x10_32;
    v20 = v2->f0x14_32;
    v21 = v2->f0x18_32;
    v22 = *(uint128_u *)a4;
    v23 = v2->f0x1c_32;
    v24 = v2->f0xc_32;
    v25 = *(uint128_u *)v1;
    do {
        v26 = v5 + (uint64_t)a1;
        v27 = pshufb(*(uint128_u *)v26, u128(0xc0d0e0f08090a0b, 0x405060700010203));
        v28 = pshufb(*(uint128_u *)(v26 + 16), u128(0xc0d0e0f08090a0b, 0x405060700010203));
        v29 = pshufb(*(uint128_u *)(v26 + 32), u128(0xc0d0e0f08090a0b, 0x405060700010203));
        v30 = pshufb(*(uint128_u *)(v26 + 48), u128(0xc0d0e0f08090a0b, 0x405060700010203));
        *(uint128_u *)v4 = v_add32x4(v27, u128(0xe9b5dba5b5c0fbcf, 0x71374491428a2f98));
        v31 = v4 + 16;
        *(uint128_u *)v31 = v_add32x4(v28, u128(0xab1c5ed5923f82a4, 0x59f111f13956c25b));
        v32 = v4 + 32;
        *(uint128_u *)v32 = v_add32x4(v29, u128(0x550c7dc3243185be, 0x12835b01d807aa98));
        v33 = v4 + 48;
        *(uint128_u *)v33 = v_add32x4(v30, u128(0xc19bf1749bdc06a7, 0x80deb1fe72be5d74));
        v34 = (void *)0x1400694c0;
        v35 = v19;
        v36 = v16;
        v37 = v17 ^ v18;
        for (;;) {
            v38 = v34 + 128;
            v39 = *(uint128_u *)a1;
            v40 = v4 + 64;
            *(ptr_u *)v40 = a1;
            v41 = v_shuffle8x16(v28, v27, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3);
            v42 = v_shuffle8x16(v30, v29, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3);
            v43 = (uint32_t)((((uint64_t)v35 << 32) | v35) >> 14) ^ v19;
            v44 = v_lshr32x4(v41, 7);
            v45 = (uint32_t)((((uint64_t)v36 << 32) | v36) >> 9) ^ v36;
            v46 = (void *)a4 + 16;
            v47 = (uint32_t)((((uint64_t)v43 << 32) | v43) >> 5) ^ v19;
            v48 = v36 ^ v17;
            v49 = v_shl32x4(v41, 14);
            v50 = (uint32_t)((((uint64_t)v45 << 32) | v45) >> 11) ^ v36;
            v51 = v23 + *(uint32_u *)v4 + (((v20 ^ v21) & v19) ^ v21) + (uint32_t)((((uint64_t)v47 << 32) | v47) >> 6);
            v52 = v_shuffle32x4(v30, v30, 2, 2, 3, 3);
            v53 = v24 + v51;
            v54 = (uint32_t)((((uint64_t)v50 << 32) | v50) >> 2) + (v51 + ((v37 & v48) ^ v17));
            v55 = (uint32_t)((((uint64_t)v53 << 32) | v53) >> 14) ^ v53;
            v56 = (uint32_t)((((uint64_t)v54 << 32) | v54) >> 9) ^ v54;
            v57 = (uint32_t)((((uint64_t)v55 << 32) | v55) >> 5) ^ v53;
            v58 = v4 + 4;
            v59 = v54 ^ v36;
            v60 = v_lshr64x2(v52, 17);
            v61 = (uint32_t)((((uint64_t)v56 << 32) | v56) >> 11) ^ v54;
            v62 = v21 + *(uint32_u *)v58 + (((v19 ^ v20) & v53) ^ v20) + (uint32_t)((((uint64_t)v57 << 32) | v57) >> 6);
            v63 = v18 + v62;
            v64 = (uint32_t)((((uint64_t)v61 << 32) | v61) >> 2) + (v62 + ((v48 & v59) ^ v36));
            v65 = v_lshr32x4(v52, 10) ^ v60 ^ v_lshr64x2(v60, 2);
            v66 = (uint32_t)((((uint64_t)v63 << 32) | v63) >> 14) ^ v63;
            v67 = v_shuffle32x4(v65, v65, 0, 1, 0, 2);
            v68 = (uint32_t)((((uint64_t)v64 << 32) | v64) >> 9) ^ v64;
            v69 = (void *)a4 + 32;
            v70 = (uint32_t)((((uint64_t)v66 << 32) | v66) >> 5) ^ v63;
            v71 = v4 + 8;
            v72 = v_add32x4(v_add32x4(v_add32x4(v27, v42), v_lshr32x4(v41, 3) ^ v44 ^ v49 ^ v_lshr32x4(v44, 11) ^ v_shl32x4(v49, 11)), v_shuffle8x16(v67, v67, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v73 = v_shuffle32x4(v72, v72, 0, 0, 1, 1);
            v74 = v64 ^ v54;
            v75 = (uint32_t)((((uint64_t)v68 << 32) | v68) >> 11) ^ v64;
            v76 = v20 + *(uint32_u *)v71 + (((v53 ^ v19) & v63) ^ v19) + (uint32_t)((((uint64_t)v70 << 32) | v70) >> 6);
            v77 = v_lshr64x2(v73, 17);
            v78 = v17 + v76;
            v79 = (uint32_t)((((uint64_t)v75 << 32) | v75) >> 2) + (v76 + ((v59 & v74) ^ v54));
            v80 = v_lshr32x4(v73, 10) ^ v77 ^ v_lshr64x2(v77, 2);
            v81 = (uint32_t)((((uint64_t)v78 << 32) | v78) >> 14) ^ v78;
            v82 = v_shuffle32x4(v80, v80, 0, 2, 2, 3);
            v83 = (uint32_t)((((uint64_t)v79 << 32) | v79) >> 9) ^ v79;
            v84 = aesenc(aesenc(v39 ^ v22 ^ v25, *(uint128_u *)v46), *(uint128_u *)v69);
            v85 = (void *)a4 + 48;
            v86 = *(uint128_u *)v85;
            v87 = (uint32_t)((((uint64_t)v81 << 32) | v81) >> 5) ^ v78;
            v88 = v4 + 12;
            v27 = v_add32x4(v72, v_shuffle8x16(v82, v82, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
            v89 = v79 ^ v64;
            v90 = (uint32_t)((((uint64_t)v83 << 32) | v83) >> 11) ^ v79;
            v91 = v19 + *(uint32_u *)v88 + (((v63 ^ v53) & v78) ^ v53) + (uint32_t)((((uint64_t)v87 << 32) | v87) >> 6);
            v92 = v36 + v91;
            v93 = (uint32_t)((((uint64_t)v90 << 32) | v90) >> 2) + (v91 + ((v74 & v89) ^ v64));
            *(uint128_u *)v4 = v_add32x4(v27, *(uint128_u *)v38);
            v94 = v_shuffle8x16(v29, v28, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3);
            v95 = v_shuffle8x16(v27, v30, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3);
            v96 = (uint32_t)((((uint64_t)v92 << 32) | v92) >> 14) ^ v92;
            v97 = v_lshr32x4(v94, 7);
            v98 = (uint32_t)((((uint64_t)v93 << 32) | v93) >> 9) ^ v93;
            v99 = (void *)a4 + 64;
            v100 = (uint32_t)((((uint64_t)v96 << 32) | v96) >> 5) ^ v92;
            v101 = v93 ^ v79;
            v102 = v_shl32x4(v94, 14);
            v103 = (uint32_t)((((uint64_t)v98 << 32) | v98) >> 11) ^ v93;
            v104 = v53 + *(uint32_u *)v31 + (((v78 ^ v63) & v92) ^ v63) + (uint32_t)((((uint64_t)v100 << 32) | v100) >> 6);
            v105 = v_shuffle32x4(v27, v27, 2, 2, 3, 3);
            v106 = v54 + v104;
            v107 = (uint32_t)((((uint64_t)v103 << 32) | v103) >> 2) + (v104 + ((v89 & v101) ^ v79));
            v108 = (uint32_t)((((uint64_t)v106 << 32) | v106) >> 14) ^ v106;
            v109 = (uint32_t)((((uint64_t)v107 << 32) | v107) >> 9) ^ v107;
            v110 = (void *)a4 + 80;
            v111 = (uint32_t)((((uint64_t)v108 << 32) | v108) >> 5) ^ v106;
            v112 = v4 + 20;
            v113 = v107 ^ v93;
            v114 = v_lshr64x2(v105, 17);
            v115 = (uint32_t)((((uint64_t)v109 << 32) | v109) >> 11) ^ v107;
            v116 = v63 + *(uint32_u *)v112 + (((v92 ^ v78) & v106) ^ v78) + (uint32_t)((((uint64_t)v111 << 32) | v111) >> 6);
            v117 = v64 + v116;
            v118 = (uint32_t)((((uint64_t)v115 << 32) | v115) >> 2) + (v116 + ((v101 & v113) ^ v93));
            v119 = v_lshr32x4(v105, 10) ^ v114 ^ v_lshr64x2(v114, 2);
            v120 = (uint32_t)((((uint64_t)v117 << 32) | v117) >> 14) ^ v117;
            v121 = v_shuffle32x4(v119, v119, 0, 1, 0, 2);
            v122 = (uint32_t)((((uint64_t)v118 << 32) | v118) >> 9) ^ v118;
            v123 = (void *)a4 + 96;
            v124 = (uint32_t)((((uint64_t)v120 << 32) | v120) >> 5) ^ v117;
            v125 = v4 + 24;
            v126 = v_add32x4(v_add32x4(v_add32x4(v28, v95), v_lshr32x4(v94, 3) ^ v97 ^ v102 ^ v_lshr32x4(v97, 11) ^ v_shl32x4(v102, 11)), v_shuffle8x16(v121, v121, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v127 = v_shuffle32x4(v126, v126, 0, 0, 1, 1);
            v128 = v118 ^ v107;
            v129 = (uint32_t)((((uint64_t)v122 << 32) | v122) >> 11) ^ v118;
            v130 = v78 + *(uint32_u *)v125 + (((v106 ^ v92) & v117) ^ v92) + (uint32_t)((((uint64_t)v124 << 32) | v124) >> 6);
            v131 = v_lshr64x2(v127, 17);
            v132 = v79 + v130;
            v133 = (uint32_t)((((uint64_t)v129 << 32) | v129) >> 2) + (v130 + ((v113 & v128) ^ v107));
            v134 = v_lshr32x4(v127, 10) ^ v131 ^ v_lshr64x2(v131, 2);
            v135 = (uint32_t)((((uint64_t)v132 << 32) | v132) >> 14) ^ v132;
            v136 = v_shuffle32x4(v134, v134, 0, 2, 2, 3);
            v137 = (uint32_t)((((uint64_t)v133 << 32) | v133) >> 9) ^ v133;
            v138 = aesenc(aesenc(aesenc(aesenc(v84, v86), *(uint128_u *)v99), *(uint128_u *)v110), *(uint128_u *)v123);
            v139 = (void *)a4 + 112;
            v140 = *(uint128_u *)v139;
            v141 = (uint32_t)((((uint64_t)v135 << 32) | v135) >> 5) ^ v132;
            v142 = v4 + 28;
            v28 = v_add32x4(v126, v_shuffle8x16(v136, v136, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
            v143 = v133 ^ v118;
            v144 = (uint32_t)((((uint64_t)v137 << 32) | v137) >> 11) ^ v133;
            v145 = v92 + *(uint32_u *)v142 + (((v117 ^ v106) & v132) ^ v106) + (uint32_t)((((uint64_t)v141 << 32) | v141) >> 6);
            v146 = v93 + v145;
            v147 = (uint32_t)((((uint64_t)v144 << 32) | v144) >> 2) + (v145 + ((v128 & v143) ^ v118));
            *(uint128_u *)v31 = v_add32x4(v28, *(uint128_u *)(v34 + 160));
            v148 = (uint32_t)((((uint64_t)v146 << 32) | v146) >> 14) ^ v146;
            v149 = v_lshr32x4(v42, 7);
            v150 = (uint32_t)((((uint64_t)v147 << 32) | v147) >> 9) ^ v147;
            v151 = (uint32_t)((((uint64_t)v148 << 32) | v148) >> 5) ^ v146;
            v152 = v147 ^ v133;
            v153 = v_shl32x4(v42, 14);
            v154 = (uint32_t)((((uint64_t)v150 << 32) | v150) >> 11) ^ v147;
            v155 = v106 + *(uint32_u *)v32 + (((v132 ^ v117) & v146) ^ v117) + (uint32_t)((((uint64_t)v151 << 32) | v151) >> 6);
            v156 = v_shuffle32x4(v28, v28, 2, 2, 3, 3);
            v157 = v107 + v155;
            v158 = (uint32_t)((((uint64_t)v154 << 32) | v154) >> 2) + (v155 + ((v143 & v152) ^ v133));
            v159 = (uint32_t)((((uint64_t)v157 << 32) | v157) >> 14) ^ v157;
            v160 = (uint32_t)((((uint64_t)v158 << 32) | v158) >> 9) ^ v158;
            v161 = (void *)a4 + 144;
            v162 = (uint32_t)((((uint64_t)v159 << 32) | v159) >> 5) ^ v157;
            v163 = v4 + 36;
            v164 = v158 ^ v147;
            v165 = v_lshr64x2(v156, 17);
            v166 = (uint32_t)((((uint64_t)v160 << 32) | v160) >> 11) ^ v158;
            v167 = v117 + *(uint32_u *)v163 + (((v146 ^ v132) & v157) ^ v132) + (uint32_t)((((uint64_t)v162 << 32) | v162) >> 6);
            v168 = v118 + v167;
            v169 = (uint32_t)((((uint64_t)v166 << 32) | v166) >> 2) + (v167 + ((v152 & v164) ^ v147));
            v170 = v_lshr32x4(v156, 10) ^ v165 ^ v_lshr64x2(v165, 2);
            v171 = (uint32_t)((((uint64_t)v168 << 32) | v168) >> 14) ^ v168;
            v172 = v_shuffle32x4(v170, v170, 0, 1, 0, 2);
            v173 = (uint32_t)((((uint64_t)v169 << 32) | v169) >> 9) ^ v169;
            v174 = aesenc(aesenc(aesenc(v138, v140), *(uint128_u *)v11), *(uint128_u *)v161);
            v175 = (void *)a4 + 160;
            v176 = *(uint128_u *)v175;
            v177 = (uint32_t)((((uint64_t)v171 << 32) | v171) >> 5) ^ v168;
            v178 = v4 + 40;
            v179 = v_add32x4(v_add32x4(v_add32x4(v29, v_shuffle8x16(v28, v27, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), v_lshr32x4(v42, 3) ^ v149 ^ v153 ^ v_lshr32x4(v149, 11) ^ v_shl32x4(v153, 11)), v_shuffle8x16(v172, v172, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v180 = v_shuffle32x4(v179, v179, 0, 0, 1, 1);
            v181 = v169 ^ v158;
            v182 = (uint32_t)((((uint64_t)v173 << 32) | v173) >> 11) ^ v169;
            v183 = v132 + *(uint32_u *)v178 + (((v157 ^ v146) & v168) ^ v146) + (uint32_t)((((uint64_t)v177 << 32) | v177) >> 6);
            v184 = v_lshr64x2(v180, 17);
            v185 = v133 + v183;
            v186 = (uint32_t)((((uint64_t)v182 << 32) | v182) >> 2) + (v183 + ((v164 & v181) ^ v158));
            v187 = v_lshr32x4(v180, 10) ^ v184 ^ v_lshr64x2(v184, 2);
            v188 = (uint32_t)((((uint64_t)v185 << 32) | v185) >> 14) ^ v185;
            v189 = v_shuffle32x4(v187, v187, 0, 2, 2, 3);
            v190 = (uint32_t)((((uint64_t)v186 << 32) | v186) >> 9) ^ v186;
            v191 = (void *)a4 + 176;
            v192 = *(uint128_u *)v191;
            v193 = (uint32_t)((((uint64_t)v188 << 32) | v188) >> 5) ^ v185;
            v194 = v4 + 44;
            v29 = v_add32x4(v179, v_shuffle8x16(v189, v189, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
            v195 = v186 ^ v169;
            v196 = (uint32_t)((((uint64_t)v190 << 32) | v190) >> 11) ^ v186;
            v197 = v146 + *(uint32_u *)v194 + (((v168 ^ v157) & v185) ^ v157) + (uint32_t)((((uint64_t)v193 << 32) | v193) >> 6);
            v198 = v147 + v197;
            v199 = (uint32_t)((((uint64_t)v196 << 32) | v196) >> 2) + (v197 + ((v181 & v195) ^ v169));
            *(uint128_u *)v32 = v_add32x4(v29, *(uint128_u *)(v34 + 192));
            v200 = (uint32_t)((((uint64_t)v198 << 32) | v198) >> 14) ^ v198;
            v201 = v_lshr32x4(v95, 7);
            v202 = (uint32_t)((((uint64_t)v199 << 32) | v199) >> 9) ^ v199;
            v203 = aesenc(aesenc(v174, v176), v192);
            v204 = (void *)a4 + 192;
            v205 = *(uint128_u *)v204;
            v206 = (uint32_t)((((uint64_t)v200 << 32) | v200) >> 5) ^ v198;
            v207 = v199 ^ v186;
            v208 = v_shl32x4(v95, 14);
            v209 = (uint32_t)((((uint64_t)v202 << 32) | v202) >> 11) ^ v199;
            v210 = v157 + *(uint32_u *)v33 + (((v185 ^ v168) & v198) ^ v168) + (uint32_t)((((uint64_t)v206 << 32) | v206) >> 6);
            v211 = v_shuffle32x4(v29, v29, 2, 2, 3, 3);
            v212 = v158 + v210;
            v213 = (uint32_t)((((uint64_t)v209 << 32) | v209) >> 2) + (v210 + ((v195 & v207) ^ v186));
            v214 = (uint32_t)((((uint64_t)v212 << 32) | v212) >> 14) ^ v212;
            v215 = (uint32_t)((((uint64_t)v213 << 32) | v213) >> 9) ^ v213;
            v216 = (void *)a4 + 208;
            v217 = (uint32_t)((((uint64_t)v214 << 32) | v214) >> 5) ^ v212;
            v218 = v4 + 52;
            v219 = v213 ^ v199;
            v220 = v_lshr64x2(v211, 17);
            v221 = (uint32_t)((((uint64_t)v215 << 32) | v215) >> 11) ^ v213;
            v222 = v168 + *(uint32_u *)v218 + (((v198 ^ v185) & v212) ^ v185) + (uint32_t)((((uint64_t)v217 << 32) | v217) >> 6);
            v223 = v169 + v222;
            v224 = (uint32_t)((((uint64_t)v221 << 32) | v221) >> 2) + (v222 + ((v207 & v219) ^ v199));
            v225 = v_lshr32x4(v211, 10) ^ v220 ^ v_lshr64x2(v220, 2);
            v226 = (uint32_t)((((uint64_t)v223 << 32) | v223) >> 14) ^ v223;
            v227 = v_shuffle32x4(v225, v225, 0, 1, 0, 2);
            v228 = (uint32_t)((((uint64_t)v224 << 32) | v224) >> 9) ^ v224;
            v229 = (void *)a4 + 224;
            v230 = (uint32_t)((((uint64_t)v226 << 32) | v226) >> 5) ^ v223;
            v231 = v4 + 56;
            v232 = v_add32x4(v_add32x4(v_add32x4(v30, v_shuffle8x16(v29, v28, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), v_lshr32x4(v95, 3) ^ v201 ^ v208 ^ v_lshr32x4(v201, 11) ^ v_shl32x4(v208, 11)), v_shuffle8x16(v227, v227, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v233 = v_shuffle32x4(v232, v232, 0, 0, 1, 1);
            v234 = v224 ^ v213;
            v235 = (uint32_t)((((uint64_t)v228 << 32) | v228) >> 11) ^ v224;
            v236 = v185 + *(uint32_u *)v231 + (((v212 ^ v198) & v223) ^ v198) + (uint32_t)((((uint64_t)v230 << 32) | v230) >> 6);
            v237 = v_lshr64x2(v233, 17);
            v238 = v186 + v236;
            v239 = (uint32_t)((((uint64_t)v235 << 32) | v235) >> 2) + (v236 + ((v219 & v234) ^ v213));
            v240 = v_lshr32x4(v233, 10) ^ v237 ^ v_lshr64x2(v237, 2);
            v241 = (uint32_t)((((uint64_t)v238 << 32) | v238) >> 14) ^ v238;
            v242 = v_shuffle32x4(v240, v240, 0, 2, 2, 3);
            v243 = (uint32_t)((((uint64_t)v239 << 32) | v239) >> 9) ^ v239;
            v244 = aesenclast(aesenc(aesenc(v203, v205), *(uint128_u *)v216), *(uint128_u *)v229);
            v22 = *(uint128_u *)a4;
            v245 = (uint32_t)((((uint64_t)v241 << 32) | v241) >> 5) ^ v238;
            v246 = v4 + 60;
            v30 = v_add32x4(v232, v_shuffle8x16(v242, v242, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
            v247 = v239 ^ v224;
            v248 = (uint32_t)((((uint64_t)v243 << 32) | v243) >> 11) ^ v239;
            v249 = v198 + *(uint32_u *)v246 + (((v223 ^ v212) & v238) ^ v212) + (uint32_t)((((uint64_t)v245 << 32) | v245) >> 6);
            v250 = v199 + v249;
            v251 = (uint32_t)((((uint64_t)v248 << 32) | v248) >> 2) + (v249 + ((v234 & v247) ^ v224));
            *(uint128_u *)v33 = v_add32x4(v30, *(uint128_u *)(v34 + 224));
            v252 = *(ptr_u *)v40;
            v25 = (aesenclast(v174, v176) & v15) | (aesenclast(v203, v205) & v14) | (v244 & v13);
            *(uint128_u *)(v252 + *(uint64_u *)v6) = v25;
            a1 = v252 + 16;
            if (*(uint8_t *)(v34 + 259) != 0) {
                v34 = v38;
                v35 = v250;
                v36 = v251;
                v20 = v238;
                v19 = v250;
                v21 = v223;
                v23 = v212;
                v17 = v239;
                v37 = v247;
                v24 = v213;
                v18 = v224;
            } else {
                break;
            }
        }
        v253 = *(uint128_u *)a1;
        *(ptr_u *)v40 = a1;
        v254 = (uint32_t)((((uint64_t)v250 << 32) | v250) >> 14) ^ v250;
        v255 = (uint32_t)((((uint64_t)v251 << 32) | v251) >> 9) ^ v251;
        v256 = (uint32_t)((((uint64_t)v254 << 32) | v254) >> 5) ^ v250;
        v257 = v251 ^ v239;
        v258 = (uint32_t)((((uint64_t)v255 << 32) | v255) >> 11) ^ v251;
        v259 = v212 + *(uint32_u *)v4 + (((v238 ^ v223) & v250) ^ v223) + (uint32_t)((((uint64_t)v256 << 32) | v256) >> 6);
        v260 = v213 + v259;
        v261 = (uint32_t)((((uint64_t)v258 << 32) | v258) >> 2) + (v259 + ((v247 & v257) ^ v239));
        v262 = (uint32_t)((((uint64_t)v260 << 32) | v260) >> 14) ^ v260;
        v263 = (uint32_t)((((uint64_t)v261 << 32) | v261) >> 9) ^ v261;
        v264 = (uint32_t)((((uint64_t)v262 << 32) | v262) >> 5) ^ v260;
        v265 = v261 ^ v251;
        v266 = (uint32_t)((((uint64_t)v263 << 32) | v263) >> 11) ^ v261;
        v267 = v223 + *(uint32_u *)v58 + (((v250 ^ v238) & v260) ^ v238) + (uint32_t)((((uint64_t)v264 << 32) | v264) >> 6);
        v268 = v224 + v267;
        v269 = (uint32_t)((((uint64_t)v266 << 32) | v266) >> 2) + (v267 + ((v257 & v265) ^ v251));
        v270 = (uint32_t)((((uint64_t)v268 << 32) | v268) >> 14) ^ v268;
        v271 = (uint32_t)((((uint64_t)v269 << 32) | v269) >> 9) ^ v269;
        v272 = (uint32_t)((((uint64_t)v270 << 32) | v270) >> 5) ^ v268;
        v273 = v269 ^ v261;
        v274 = (uint32_t)((((uint64_t)v271 << 32) | v271) >> 11) ^ v269;
        v275 = v238 + *(uint32_u *)v71 + (((v260 ^ v250) & v268) ^ v250) + (uint32_t)((((uint64_t)v272 << 32) | v272) >> 6);
        v276 = v239 + v275;
        v277 = (uint32_t)((((uint64_t)v274 << 32) | v274) >> 2) + (v275 + ((v265 & v273) ^ v261));
        v278 = (uint32_t)((((uint64_t)v276 << 32) | v276) >> 14) ^ v276;
        v279 = (uint32_t)((((uint64_t)v277 << 32) | v277) >> 9) ^ v277;
        v280 = (uint32_t)((((uint64_t)v278 << 32) | v278) >> 5) ^ v276;
        v281 = v277 ^ v269;
        v282 = (uint32_t)((((uint64_t)v279 << 32) | v279) >> 11) ^ v277;
        v283 = v250 + *(uint32_u *)v88 + (((v268 ^ v260) & v276) ^ v260) + (uint32_t)((((uint64_t)v280 << 32) | v280) >> 6);
        v284 = v251 + v283;
        v285 = (uint32_t)((((uint64_t)v282 << 32) | v282) >> 2) + (v283 + ((v273 & v281) ^ v269));
        v286 = (uint32_t)((((uint64_t)v284 << 32) | v284) >> 14) ^ v284;
        v287 = (uint32_t)((((uint64_t)v285 << 32) | v285) >> 9) ^ v285;
        v288 = (uint32_t)((((uint64_t)v286 << 32) | v286) >> 5) ^ v284;
        v289 = v285 ^ v277;
        v290 = (uint32_t)((((uint64_t)v287 << 32) | v287) >> 11) ^ v285;
        v291 = v260 + *(uint32_u *)v31 + (((v276 ^ v268) & v284) ^ v268) + (uint32_t)((((uint64_t)v288 << 32) | v288) >> 6);
        v292 = v261 + v291;
        v293 = (uint32_t)((((uint64_t)v290 << 32) | v290) >> 2) + (v291 + ((v281 & v289) ^ v277));
        v294 = (uint32_t)((((uint64_t)v292 << 32) | v292) >> 14) ^ v292;
        v295 = (uint32_t)((((uint64_t)v293 << 32) | v293) >> 9) ^ v293;
        v296 = (uint32_t)((((uint64_t)v294 << 32) | v294) >> 5) ^ v292;
        v297 = v293 ^ v285;
        v298 = (uint32_t)((((uint64_t)v295 << 32) | v295) >> 11) ^ v293;
        v299 = v268 + *(uint32_u *)v112 + (((v284 ^ v276) & v292) ^ v276) + (uint32_t)((((uint64_t)v296 << 32) | v296) >> 6);
        v300 = v269 + v299;
        v301 = (uint32_t)((((uint64_t)v298 << 32) | v298) >> 2) + (v299 + ((v289 & v297) ^ v285));
        v302 = (uint32_t)((((uint64_t)v300 << 32) | v300) >> 14) ^ v300;
        v303 = (uint32_t)((((uint64_t)v301 << 32) | v301) >> 9) ^ v301;
        v304 = (uint32_t)((((uint64_t)v302 << 32) | v302) >> 5) ^ v300;
        v305 = v301 ^ v293;
        v306 = (uint32_t)((((uint64_t)v303 << 32) | v303) >> 11) ^ v301;
        v307 = v276 + *(uint32_u *)v125 + (((v292 ^ v284) & v300) ^ v284) + (uint32_t)((((uint64_t)v304 << 32) | v304) >> 6);
        v308 = v277 + v307;
        v309 = (uint32_t)((((uint64_t)v306 << 32) | v306) >> 2) + (v307 + ((v297 & v305) ^ v293));
        v310 = (uint32_t)((((uint64_t)v308 << 32) | v308) >> 14) ^ v308;
        v311 = (uint32_t)((((uint64_t)v309 << 32) | v309) >> 9) ^ v309;
        v312 = (uint32_t)((((uint64_t)v310 << 32) | v310) >> 5) ^ v308;
        v313 = v309 ^ v301;
        v314 = (uint32_t)((((uint64_t)v311 << 32) | v311) >> 11) ^ v309;
        v315 = v284 + *(uint32_u *)v142 + (((v300 ^ v292) & v308) ^ v292) + (uint32_t)((((uint64_t)v312 << 32) | v312) >> 6);
        v316 = v285 + v315;
        v317 = (uint32_t)((((uint64_t)v314 << 32) | v314) >> 2) + (v315 + ((v305 & v313) ^ v301));
        v318 = (uint32_t)((((uint64_t)v316 << 32) | v316) >> 14) ^ v316;
        v319 = (uint32_t)((((uint64_t)v317 << 32) | v317) >> 9) ^ v317;
        v320 = (uint32_t)((((uint64_t)v318 << 32) | v318) >> 5) ^ v316;
        v321 = v317 ^ v309;
        v322 = (uint32_t)((((uint64_t)v319 << 32) | v319) >> 11) ^ v317;
        v323 = v292 + *(uint32_u *)v32 + (((v308 ^ v300) & v316) ^ v300) + (uint32_t)((((uint64_t)v320 << 32) | v320) >> 6);
        v324 = v293 + v323;
        v325 = (uint32_t)((((uint64_t)v322 << 32) | v322) >> 2) + (v323 + ((v313 & v321) ^ v309));
        v326 = (uint32_t)((((uint64_t)v324 << 32) | v324) >> 14) ^ v324;
        v327 = (uint32_t)((((uint64_t)v325 << 32) | v325) >> 9) ^ v325;
        v328 = (uint32_t)((((uint64_t)v326 << 32) | v326) >> 5) ^ v324;
        v329 = v325 ^ v317;
        v330 = (uint32_t)((((uint64_t)v327 << 32) | v327) >> 11) ^ v325;
        v331 = v300 + *(uint32_u *)v163 + (((v316 ^ v308) & v324) ^ v308) + (uint32_t)((((uint64_t)v328 << 32) | v328) >> 6);
        v332 = v301 + v331;
        v333 = (uint32_t)((((uint64_t)v330 << 32) | v330) >> 2) + (v331 + ((v321 & v329) ^ v317));
        v334 = (uint32_t)((((uint64_t)v332 << 32) | v332) >> 14) ^ v332;
        v335 = (uint32_t)((((uint64_t)v333 << 32) | v333) >> 9) ^ v333;
        v336 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v253 ^ v22 ^ v25, *(uint128_u *)v46), *(uint128_u *)v69), *(uint128_u *)v85), *(uint128_u *)v99), *(uint128_u *)v110), *(uint128_u *)v123), *(uint128_u *)v139), *(uint128_u *)v11), *(uint128_u *)v161);
        v337 = *(uint128_u *)v175;
        v338 = (uint32_t)((((uint64_t)v334 << 32) | v334) >> 5) ^ v332;
        v339 = v333 ^ v325;
        v340 = (uint32_t)((((uint64_t)v335 << 32) | v335) >> 11) ^ v333;
        v341 = v308 + *(uint32_u *)v178 + (((v324 ^ v316) & v332) ^ v316) + (uint32_t)((((uint64_t)v338 << 32) | v338) >> 6);
        v342 = v309 + v341;
        v343 = (uint32_t)((((uint64_t)v340 << 32) | v340) >> 2) + (v341 + ((v329 & v339) ^ v325));
        v344 = (uint32_t)((((uint64_t)v342 << 32) | v342) >> 14) ^ v342;
        v345 = (uint32_t)((((uint64_t)v343 << 32) | v343) >> 9) ^ v343;
        v346 = (uint32_t)((((uint64_t)v344 << 32) | v344) >> 5) ^ v342;
        v347 = v343 ^ v333;
        v348 = (uint32_t)((((uint64_t)v345 << 32) | v345) >> 11) ^ v343;
        v349 = v316 + *(uint32_u *)v194 + (((v332 ^ v324) & v342) ^ v324) + (uint32_t)((((uint64_t)v346 << 32) | v346) >> 6);
        v350 = v317 + v349;
        v351 = (uint32_t)((((uint64_t)v348 << 32) | v348) >> 2) + (v349 + ((v339 & v347) ^ v333));
        v352 = (uint32_t)((((uint64_t)v350 << 32) | v350) >> 14) ^ v350;
        v353 = (uint32_t)((((uint64_t)v351 << 32) | v351) >> 9) ^ v351;
        v354 = aesenc(aesenc(v336, v337), *(uint128_u *)v191);
        v355 = *(uint128_u *)v204;
        v356 = (uint32_t)((((uint64_t)v352 << 32) | v352) >> 5) ^ v350;
        v357 = v351 ^ v343;
        v358 = (uint32_t)((((uint64_t)v353 << 32) | v353) >> 11) ^ v351;
        v359 = v324 + *(uint32_u *)v33 + (((v342 ^ v332) & v350) ^ v332) + (uint32_t)((((uint64_t)v356 << 32) | v356) >> 6);
        v360 = v325 + v359;
        v361 = (uint32_t)((((uint64_t)v358 << 32) | v358) >> 2) + (v359 + ((v347 & v357) ^ v343));
        v362 = (uint32_t)((((uint64_t)v360 << 32) | v360) >> 14) ^ v360;
        v363 = (uint32_t)((((uint64_t)v361 << 32) | v361) >> 9) ^ v361;
        v364 = (uint32_t)((((uint64_t)v362 << 32) | v362) >> 5) ^ v360;
        v365 = v361 ^ v351;
        v366 = (uint32_t)((((uint64_t)v363 << 32) | v363) >> 11) ^ v361;
        v367 = v332 + *(uint32_u *)v218 + (((v350 ^ v342) & v360) ^ v342) + (uint32_t)((((uint64_t)v364 << 32) | v364) >> 6);
        v368 = v333 + v367;
        v369 = (uint32_t)((((uint64_t)v366 << 32) | v366) >> 2) + (v367 + ((v357 & v365) ^ v351));
        v370 = (uint32_t)((((uint64_t)v368 << 32) | v368) >> 14) ^ v368;
        v371 = (uint32_t)((((uint64_t)v369 << 32) | v369) >> 9) ^ v369;
        v372 = (uint32_t)((((uint64_t)v370 << 32) | v370) >> 5) ^ v368;
        v373 = v369 ^ v361;
        v374 = (uint32_t)((((uint64_t)v371 << 32) | v371) >> 11) ^ v369;
        v375 = v342 + *(uint32_u *)v231 + (((v360 ^ v350) & v368) ^ v350) + (uint32_t)((((uint64_t)v372 << 32) | v372) >> 6);
        v376 = v343 + v375;
        v377 = (uint32_t)((((uint64_t)v374 << 32) | v374) >> 2) + (v375 + ((v365 & v373) ^ v361));
        v378 = (uint32_t)((((uint64_t)v376 << 32) | v376) >> 14) ^ v376;
        v379 = (uint32_t)((((uint64_t)v377 << 32) | v377) >> 9) ^ v377;
        v22 = *(uint128_u *)a4;
        v380 = (uint32_t)((((uint64_t)v378 << 32) | v378) >> 5) ^ v376;
        v381 = (uint32_t)((((uint64_t)v379 << 32) | v379) >> 11) ^ v377;
        v382 = v350 + *(uint32_u *)v246 + (((v368 ^ v360) & v376) ^ v360) + (uint32_t)((((uint64_t)v380 << 32) | v380) >> 6);
        v383 = *(ptr_u *)v40;
        v384 = *(ptr_u *)v9;
        v5 = *(uint64_u *)v10;
        v25 = (aesenclast(v336, v337) & v15) | (aesenclast(v354, v355) & v14) | (aesenclast(aesenc(aesenc(v354, v355), *(uint128_u *)v216), *(uint128_u *)v229) & v13);
        *(uint128_u *)(v383 + *(uint64_u *)v6) = v25;
        a1 = v383 + 16;
        v385 = (uint32_t)((((uint64_t)v381 << 32) | v381) >> 2) + (v382 + ((v373 & (v377 ^ v369)) ^ v369)) + v384->f0x0_32;
        v386 = v377 + v384->f0x4_32;
        v387 = v369 + v384->f0x8_32;
        v388 = v361 + v384->f0xc_32;
        v389 = v351 + v382 + v384->f0x10_32;
        v390 = v376 + v384->f0x14_32;
        v391 = v368 + v384->f0x18_32;
        v392 = v360 + v384->f0x1c_32;
        v393 = *(uint64_u *)v7;
        v384->f0x0_32 = v385;
        v384->f0x4_32 = v386;
        v384->f0x8_32 = v387;
        v384->f0xc_32 = v388;
        v384->f0x10_32 = v389;
        v384->f0x14_32 = v390;
        v384->f0x18_32 = v391;
        v384->f0x1c_32 = v392;
        v16 = v385;
        v17 = v386;
        v18 = v387;
        v19 = v389;
        v20 = v390;
        v21 = v391;
        v23 = v392;
        v24 = v388;
    } while ((uint64_t)a1 < v393);
    *(uint128_u *)*(uint64_u *)v8 = v25;
    return v385;
}
