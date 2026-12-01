/* sub_1400467d6 @ 0x1400467d6
 * 3883 bytes, 5 blocks, 1050 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x14004770c: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_1400467d6(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400467d6_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400467d6_32) == 32, "");

struct s_1400467d6_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400467d6_33) == 24, "");

// 0x1400467d6 sub_1400467d6 (3883 bytes)
// likely: that there is no result (heuristic)
void sub_1400467d6(uint64_t a1, uint64_t a2)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *rsi; // = rsi at entry
    struct s_1400467d6_32 *rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint64_t v1, v2, v3, v16, v17, v18, v40, v51, v62, v84, v95, v106, v126, v137, v148, v168, v179, v190,
        v330;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v20, v21, v22, v26, v28, v29, v30, v32, v33, v35, v36,
        v37, v38, v39, v41, v43, v44, v45, v46, v47, v48, v50, v53, v55, v56, v57, v58, v59, v60, v61,
        v63, v64, v65, v66, v67, v70, v72, v73, v74, v76, v77, v79, v80, v81, v82, v83, v85, v87, v88,
        v89, v90, v91, v92, v94, v97, v99, v100, v101, v102, v103, v104, v105, v107, v108, v109, v110,
        v111, v112, v114, v115, v116, v118, v119, v121, v122, v123, v124, v125, v127, v129, v130, v131,
        v132, v133, v134, v136, v139, v141, v142, v143, v144, v145, v146, v147, v149, v150, v151, v152,
        v153, v154, v156, v157, v158, v160, v161, v163, v164, v165, v166, v167, v169, v171, v172, v173,
        v174, v175, v176, v178, v181, v183, v184, v185, v186, v187, v188, v189, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210,
        v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226,
        v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242,
        v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258,
        v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274,
        v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290,
        v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306,
        v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v322, v323,
        v324, v325, v326, v327, v328, v329;
    uint128_t v12, v13, v14, v15, v24, v25, v27, v31, v34, v42, v49, v52, v54, v68, v69, v71, v75, v78,
        v86, v93, v96, v98, v113, v117, v120, v128, v135, v138, v140, v155, v159, v162, v170, v177, v180,
        v182;
    void *v19, *v23;
    struct s_1400467d6_32 *v321;
    uint8_t local_d0[160];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v1 = (uint64_t)local_d0 & 0xffffffffffffffc0;
    v2 = v1 + 64;
    *(ptr_u *)v2 = rdi;
    *(ptr_u *)(v1 + 72) = rsi;
    v3 = v1 + 80;
    *(ptr_u *)v3 = rsi + (a2 << 6);
    *(ptr_u *)(v1 + 88) = ret_addr;
    *(uint128_u *)(v1 + 96) = xmm6;
    *(uint128_u *)(v1 + 112) = xmm7;
    *(uint128_u *)(v1 + 128) = xmm8;
    *(uint128_u *)(v1 + 144) = xmm9;
    v4 = rdi->f0x0_32;
    v5 = rdi->f0x4_32;
    v6 = rdi->f0x8_32;
    v7 = rdi->f0x10_32;
    v8 = rdi->f0x14_32;
    v9 = rdi->f0x18_32;
    v10 = rdi->f0x1c_32;
    v11 = rdi->f0xc_32;
    do {
        v12 = pshufb(*(uint128_u *)rsi, u128(0xc0d0e0f08090a0b, 0x405060700010203));
        v13 = pshufb(*(uint128_u *)(rsi + 16), u128(0xc0d0e0f08090a0b, 0x405060700010203));
        v14 = pshufb(*(uint128_u *)(rsi + 32), u128(0xc0d0e0f08090a0b, 0x405060700010203));
        v15 = pshufb(*(uint128_u *)(rsi + 48), u128(0xc0d0e0f08090a0b, 0x405060700010203));
        *(uint128_u *)v1 = v_add32x4(v12, u128(0xe9b5dba5b5c0fbcf, 0x71374491428a2f98));
        v16 = v1 + 16;
        *(uint128_u *)v16 = v_add32x4(v13, u128(0xab1c5ed5923f82a4, 0x59f111f13956c25b));
        v17 = v1 + 32;
        *(uint128_u *)v17 = v_add32x4(v14, u128(0x550c7dc3243185be, 0x12835b01d807aa98));
        v18 = v1 + 48;
        *(uint128_u *)v18 = v_add32x4(v15, u128(0xc19bf1749bdc06a7, 0x80deb1fe72be5d74));
        v19 = (void *)0x140045200;
        v20 = v7;
        v21 = v4;
        v22 = v5 ^ v6;
        for (;;) {
            v23 = v19 + 128;
            v24 = v_shuffle8x16(v13, v12, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3);
            v25 = v_shuffle8x16(v15, v14, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3);
            v26 = (uint32_t)((((uint64_t)v20 << 32) | v20) >> 14) ^ v7;
            v27 = v_lshr32x4(v24, 7);
            v28 = (uint32_t)((((uint64_t)v21 << 32) | v21) >> 9) ^ v21;
            v29 = (uint32_t)((((uint64_t)v26 << 32) | v26) >> 5) ^ v7;
            v30 = v21 ^ v5;
            v31 = v_shl32x4(v24, 14);
            v32 = (uint32_t)((((uint64_t)v28 << 32) | v28) >> 11) ^ v21;
            v33 = v10 + *(uint32_u *)v1 + (((v8 ^ v9) & v7) ^ v9) + (uint32_t)((((uint64_t)v29 << 32) | v29) >> 6);
            v34 = v_shuffle32x4(v15, v15, 2, 2, 3, 3);
            v35 = v11 + v33;
            v36 = (uint32_t)((((uint64_t)v32 << 32) | v32) >> 2) + (v33 + ((v22 & v30) ^ v5));
            v37 = (uint32_t)((((uint64_t)v35 << 32) | v35) >> 14) ^ v35;
            v38 = (uint32_t)((((uint64_t)v36 << 32) | v36) >> 9) ^ v36;
            v39 = (uint32_t)((((uint64_t)v37 << 32) | v37) >> 5) ^ v35;
            v40 = v1 + 4;
            v41 = v36 ^ v21;
            v42 = v_lshr64x2(v34, 17);
            v43 = (uint32_t)((((uint64_t)v38 << 32) | v38) >> 11) ^ v36;
            v44 = v9 + *(uint32_u *)v40 + (((v7 ^ v8) & v35) ^ v8) + (uint32_t)((((uint64_t)v39 << 32) | v39) >> 6);
            v45 = v6 + v44;
            v46 = (uint32_t)((((uint64_t)v43 << 32) | v43) >> 2) + (v44 + ((v30 & v41) ^ v21));
            v47 = (uint32_t)((((uint64_t)v45 << 32) | v45) >> 14) ^ v45;
            v48 = (uint32_t)((((uint64_t)v46 << 32) | v46) >> 9) ^ v46;
            v49 = v_add32x4(v_add32x4(v_add32x4(v12, v25), v_lshr32x4(v24, 3) ^ v27 ^ v31 ^ v_lshr32x4(v27, 11) ^ v_shl32x4(v31, 11)), pshufb(v_lshr32x4(v34, 10) ^ v42 ^ v_lshr64x2(v42, 2), u128(0xffffffffffffffff, 0xb0a090803020100)));
            v50 = (uint32_t)((((uint64_t)v47 << 32) | v47) >> 5) ^ v45;
            v51 = v1 + 8;
            v52 = v_shuffle32x4(v49, v49, 0, 0, 1, 1);
            v53 = v46 ^ v36;
            v54 = v_lshr64x2(v52, 17);
            v55 = (uint32_t)((((uint64_t)v48 << 32) | v48) >> 11) ^ v46;
            v56 = v8 + *(uint32_u *)v51 + (((v35 ^ v7) & v45) ^ v7) + (uint32_t)((((uint64_t)v50 << 32) | v50) >> 6);
            v57 = v5 + v56;
            v58 = (uint32_t)((((uint64_t)v55 << 32) | v55) >> 2) + (v56 + ((v41 & v53) ^ v36));
            v59 = (uint32_t)((((uint64_t)v57 << 32) | v57) >> 14) ^ v57;
            v12 = v_add32x4(v49, pshufb(v_lshr32x4(v52, 10) ^ v54 ^ v_lshr64x2(v54, 2), u128(0xb0a090803020100, 0xffffffffffffffff)));
            v60 = (uint32_t)((((uint64_t)v58 << 32) | v58) >> 9) ^ v58;
            v61 = (uint32_t)((((uint64_t)v59 << 32) | v59) >> 5) ^ v57;
            v62 = v1 + 12;
            v63 = v58 ^ v46;
            v64 = (uint32_t)((((uint64_t)v60 << 32) | v60) >> 11) ^ v58;
            v65 = v7 + *(uint32_u *)v62 + (((v45 ^ v35) & v57) ^ v35) + (uint32_t)((((uint64_t)v61 << 32) | v61) >> 6);
            v66 = v21 + v65;
            v67 = (uint32_t)((((uint64_t)v64 << 32) | v64) >> 2) + (v65 + ((v53 & v63) ^ v46));
            *(uint128_u *)v1 = v_add32x4(v12, *(uint128_u *)v23);
            v68 = v_shuffle8x16(v14, v13, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3);
            v69 = v_shuffle8x16(v12, v15, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3);
            v70 = (uint32_t)((((uint64_t)v66 << 32) | v66) >> 14) ^ v66;
            v71 = v_lshr32x4(v68, 7);
            v72 = (uint32_t)((((uint64_t)v67 << 32) | v67) >> 9) ^ v67;
            v73 = (uint32_t)((((uint64_t)v70 << 32) | v70) >> 5) ^ v66;
            v74 = v67 ^ v58;
            v75 = v_shl32x4(v68, 14);
            v76 = (uint32_t)((((uint64_t)v72 << 32) | v72) >> 11) ^ v67;
            v77 = v35 + *(uint32_u *)v16 + (((v57 ^ v45) & v66) ^ v45) + (uint32_t)((((uint64_t)v73 << 32) | v73) >> 6);
            v78 = v_shuffle32x4(v12, v12, 2, 2, 3, 3);
            v79 = v36 + v77;
            v80 = (uint32_t)((((uint64_t)v76 << 32) | v76) >> 2) + (v77 + ((v63 & v74) ^ v58));
            v81 = (uint32_t)((((uint64_t)v79 << 32) | v79) >> 14) ^ v79;
            v82 = (uint32_t)((((uint64_t)v80 << 32) | v80) >> 9) ^ v80;
            v83 = (uint32_t)((((uint64_t)v81 << 32) | v81) >> 5) ^ v79;
            v84 = v1 + 20;
            v85 = v80 ^ v67;
            v86 = v_lshr64x2(v78, 17);
            v87 = (uint32_t)((((uint64_t)v82 << 32) | v82) >> 11) ^ v80;
            v88 = v45 + *(uint32_u *)v84 + (((v66 ^ v57) & v79) ^ v57) + (uint32_t)((((uint64_t)v83 << 32) | v83) >> 6);
            v89 = v46 + v88;
            v90 = (uint32_t)((((uint64_t)v87 << 32) | v87) >> 2) + (v88 + ((v74 & v85) ^ v67));
            v91 = (uint32_t)((((uint64_t)v89 << 32) | v89) >> 14) ^ v89;
            v92 = (uint32_t)((((uint64_t)v90 << 32) | v90) >> 9) ^ v90;
            v93 = v_add32x4(v_add32x4(v_add32x4(v13, v69), v_lshr32x4(v68, 3) ^ v71 ^ v75 ^ v_lshr32x4(v71, 11) ^ v_shl32x4(v75, 11)), pshufb(v_lshr32x4(v78, 10) ^ v86 ^ v_lshr64x2(v86, 2), u128(0xffffffffffffffff, 0xb0a090803020100)));
            v94 = (uint32_t)((((uint64_t)v91 << 32) | v91) >> 5) ^ v89;
            v95 = v1 + 24;
            v96 = v_shuffle32x4(v93, v93, 0, 0, 1, 1);
            v97 = v90 ^ v80;
            v98 = v_lshr64x2(v96, 17);
            v99 = (uint32_t)((((uint64_t)v92 << 32) | v92) >> 11) ^ v90;
            v100 = v57 + *(uint32_u *)v95 + (((v79 ^ v66) & v89) ^ v66) + (uint32_t)((((uint64_t)v94 << 32) | v94) >> 6);
            v101 = v58 + v100;
            v102 = (uint32_t)((((uint64_t)v99 << 32) | v99) >> 2) + (v100 + ((v85 & v97) ^ v80));
            v103 = (uint32_t)((((uint64_t)v101 << 32) | v101) >> 14) ^ v101;
            v13 = v_add32x4(v93, pshufb(v_lshr32x4(v96, 10) ^ v98 ^ v_lshr64x2(v98, 2), u128(0xb0a090803020100, 0xffffffffffffffff)));
            v104 = (uint32_t)((((uint64_t)v102 << 32) | v102) >> 9) ^ v102;
            v105 = (uint32_t)((((uint64_t)v103 << 32) | v103) >> 5) ^ v101;
            v106 = v1 + 28;
            v107 = v102 ^ v90;
            v108 = (uint32_t)((((uint64_t)v104 << 32) | v104) >> 11) ^ v102;
            v109 = v66 + *(uint32_u *)v106 + (((v89 ^ v79) & v101) ^ v79) + (uint32_t)((((uint64_t)v105 << 32) | v105) >> 6);
            v110 = v67 + v109;
            v111 = (uint32_t)((((uint64_t)v108 << 32) | v108) >> 2) + (v109 + ((v97 & v107) ^ v90));
            *(uint128_u *)v16 = v_add32x4(v13, *(uint128_u *)(v19 + 160));
            v112 = (uint32_t)((((uint64_t)v110 << 32) | v110) >> 14) ^ v110;
            v113 = v_lshr32x4(v25, 7);
            v114 = (uint32_t)((((uint64_t)v111 << 32) | v111) >> 9) ^ v111;
            v115 = (uint32_t)((((uint64_t)v112 << 32) | v112) >> 5) ^ v110;
            v116 = v111 ^ v102;
            v117 = v_shl32x4(v25, 14);
            v118 = (uint32_t)((((uint64_t)v114 << 32) | v114) >> 11) ^ v111;
            v119 = v79 + *(uint32_u *)v17 + (((v101 ^ v89) & v110) ^ v89) + (uint32_t)((((uint64_t)v115 << 32) | v115) >> 6);
            v120 = v_shuffle32x4(v13, v13, 2, 2, 3, 3);
            v121 = v80 + v119;
            v122 = (uint32_t)((((uint64_t)v118 << 32) | v118) >> 2) + (v119 + ((v107 & v116) ^ v102));
            v123 = (uint32_t)((((uint64_t)v121 << 32) | v121) >> 14) ^ v121;
            v124 = (uint32_t)((((uint64_t)v122 << 32) | v122) >> 9) ^ v122;
            v125 = (uint32_t)((((uint64_t)v123 << 32) | v123) >> 5) ^ v121;
            v126 = v1 + 36;
            v127 = v122 ^ v111;
            v128 = v_lshr64x2(v120, 17);
            v129 = (uint32_t)((((uint64_t)v124 << 32) | v124) >> 11) ^ v122;
            v130 = v89 + *(uint32_u *)v126 + (((v110 ^ v101) & v121) ^ v101) + (uint32_t)((((uint64_t)v125 << 32) | v125) >> 6);
            v131 = v90 + v130;
            v132 = (uint32_t)((((uint64_t)v129 << 32) | v129) >> 2) + (v130 + ((v116 & v127) ^ v111));
            v133 = (uint32_t)((((uint64_t)v131 << 32) | v131) >> 14) ^ v131;
            v134 = (uint32_t)((((uint64_t)v132 << 32) | v132) >> 9) ^ v132;
            v135 = v_add32x4(v_add32x4(v_add32x4(v14, v_shuffle8x16(v13, v12, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), v_lshr32x4(v25, 3) ^ v113 ^ v117 ^ v_lshr32x4(v113, 11) ^ v_shl32x4(v117, 11)), pshufb(v_lshr32x4(v120, 10) ^ v128 ^ v_lshr64x2(v128, 2), u128(0xffffffffffffffff, 0xb0a090803020100)));
            v136 = (uint32_t)((((uint64_t)v133 << 32) | v133) >> 5) ^ v131;
            v137 = v1 + 40;
            v138 = v_shuffle32x4(v135, v135, 0, 0, 1, 1);
            v139 = v132 ^ v122;
            v140 = v_lshr64x2(v138, 17);
            v141 = (uint32_t)((((uint64_t)v134 << 32) | v134) >> 11) ^ v132;
            v142 = v101 + *(uint32_u *)v137 + (((v121 ^ v110) & v131) ^ v110) + (uint32_t)((((uint64_t)v136 << 32) | v136) >> 6);
            v143 = v102 + v142;
            v144 = (uint32_t)((((uint64_t)v141 << 32) | v141) >> 2) + (v142 + ((v127 & v139) ^ v122));
            v145 = (uint32_t)((((uint64_t)v143 << 32) | v143) >> 14) ^ v143;
            v14 = v_add32x4(v135, pshufb(v_lshr32x4(v138, 10) ^ v140 ^ v_lshr64x2(v140, 2), u128(0xb0a090803020100, 0xffffffffffffffff)));
            v146 = (uint32_t)((((uint64_t)v144 << 32) | v144) >> 9) ^ v144;
            v147 = (uint32_t)((((uint64_t)v145 << 32) | v145) >> 5) ^ v143;
            v148 = v1 + 44;
            v149 = v144 ^ v132;
            v150 = (uint32_t)((((uint64_t)v146 << 32) | v146) >> 11) ^ v144;
            v151 = v110 + *(uint32_u *)v148 + (((v131 ^ v121) & v143) ^ v121) + (uint32_t)((((uint64_t)v147 << 32) | v147) >> 6);
            v152 = v111 + v151;
            v153 = (uint32_t)((((uint64_t)v150 << 32) | v150) >> 2) + (v151 + ((v139 & v149) ^ v132));
            *(uint128_u *)v17 = v_add32x4(v14, *(uint128_u *)(v19 + 192));
            v154 = (uint32_t)((((uint64_t)v152 << 32) | v152) >> 14) ^ v152;
            v155 = v_lshr32x4(v69, 7);
            v156 = (uint32_t)((((uint64_t)v153 << 32) | v153) >> 9) ^ v153;
            v157 = (uint32_t)((((uint64_t)v154 << 32) | v154) >> 5) ^ v152;
            v158 = v153 ^ v144;
            v159 = v_shl32x4(v69, 14);
            v160 = (uint32_t)((((uint64_t)v156 << 32) | v156) >> 11) ^ v153;
            v161 = v121 + *(uint32_u *)v18 + (((v143 ^ v131) & v152) ^ v131) + (uint32_t)((((uint64_t)v157 << 32) | v157) >> 6);
            v162 = v_shuffle32x4(v14, v14, 2, 2, 3, 3);
            v163 = v122 + v161;
            v164 = (uint32_t)((((uint64_t)v160 << 32) | v160) >> 2) + (v161 + ((v149 & v158) ^ v144));
            v165 = (uint32_t)((((uint64_t)v163 << 32) | v163) >> 14) ^ v163;
            v166 = (uint32_t)((((uint64_t)v164 << 32) | v164) >> 9) ^ v164;
            v167 = (uint32_t)((((uint64_t)v165 << 32) | v165) >> 5) ^ v163;
            v168 = v1 + 52;
            v169 = v164 ^ v153;
            v170 = v_lshr64x2(v162, 17);
            v171 = (uint32_t)((((uint64_t)v166 << 32) | v166) >> 11) ^ v164;
            v172 = v131 + *(uint32_u *)v168 + (((v152 ^ v143) & v163) ^ v143) + (uint32_t)((((uint64_t)v167 << 32) | v167) >> 6);
            v173 = v132 + v172;
            v174 = (uint32_t)((((uint64_t)v171 << 32) | v171) >> 2) + (v172 + ((v158 & v169) ^ v153));
            v175 = (uint32_t)((((uint64_t)v173 << 32) | v173) >> 14) ^ v173;
            v176 = (uint32_t)((((uint64_t)v174 << 32) | v174) >> 9) ^ v174;
            v177 = v_add32x4(v_add32x4(v_add32x4(v15, v_shuffle8x16(v14, v13, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), v_lshr32x4(v69, 3) ^ v155 ^ v159 ^ v_lshr32x4(v155, 11) ^ v_shl32x4(v159, 11)), pshufb(v_lshr32x4(v162, 10) ^ v170 ^ v_lshr64x2(v170, 2), u128(0xffffffffffffffff, 0xb0a090803020100)));
            v178 = (uint32_t)((((uint64_t)v175 << 32) | v175) >> 5) ^ v173;
            v179 = v1 + 56;
            v180 = v_shuffle32x4(v177, v177, 0, 0, 1, 1);
            v181 = v174 ^ v164;
            v182 = v_lshr64x2(v180, 17);
            v183 = (uint32_t)((((uint64_t)v176 << 32) | v176) >> 11) ^ v174;
            v184 = v143 + *(uint32_u *)v179 + (((v163 ^ v152) & v173) ^ v152) + (uint32_t)((((uint64_t)v178 << 32) | v178) >> 6);
            v185 = v144 + v184;
            v186 = (uint32_t)((((uint64_t)v183 << 32) | v183) >> 2) + (v184 + ((v169 & v181) ^ v164));
            v187 = (uint32_t)((((uint64_t)v185 << 32) | v185) >> 14) ^ v185;
            v15 = v_add32x4(v177, pshufb(v_lshr32x4(v180, 10) ^ v182 ^ v_lshr64x2(v182, 2), u128(0xb0a090803020100, 0xffffffffffffffff)));
            v188 = (uint32_t)((((uint64_t)v186 << 32) | v186) >> 9) ^ v186;
            v189 = (uint32_t)((((uint64_t)v187 << 32) | v187) >> 5) ^ v185;
            v190 = v1 + 60;
            v191 = v186 ^ v174;
            v192 = (uint32_t)((((uint64_t)v188 << 32) | v188) >> 11) ^ v186;
            v193 = v152 + *(uint32_u *)v190 + (((v173 ^ v163) & v185) ^ v163) + (uint32_t)((((uint64_t)v189 << 32) | v189) >> 6);
            v194 = v153 + v193;
            v195 = (uint32_t)((((uint64_t)v192 << 32) | v192) >> 2) + (v193 + ((v181 & v191) ^ v174));
            *(uint128_u *)v18 = v_add32x4(v15, *(uint128_u *)(v19 + 224));
            if (*(uint8_t *)(v19 + 259) != 0) {
                v19 = v23;
                v20 = v194;
                v21 = v195;
                v8 = v185;
                v7 = v194;
                v9 = v173;
                v10 = v163;
                v5 = v186;
                v22 = v191;
                v11 = v164;
                v6 = v174;
            } else {
                break;
            }
        }
        v196 = (uint32_t)((((uint64_t)v194 << 32) | v194) >> 14) ^ v194;
        v197 = (uint32_t)((((uint64_t)v195 << 32) | v195) >> 9) ^ v195;
        v198 = (uint32_t)((((uint64_t)v196 << 32) | v196) >> 5) ^ v194;
        v199 = v195 ^ v186;
        v200 = (uint32_t)((((uint64_t)v197 << 32) | v197) >> 11) ^ v195;
        v201 = v163 + *(uint32_u *)v1 + (((v185 ^ v173) & v194) ^ v173) + (uint32_t)((((uint64_t)v198 << 32) | v198) >> 6);
        v202 = v164 + v201;
        v203 = (uint32_t)((((uint64_t)v200 << 32) | v200) >> 2) + (v201 + ((v191 & v199) ^ v186));
        v204 = (uint32_t)((((uint64_t)v202 << 32) | v202) >> 14) ^ v202;
        v205 = (uint32_t)((((uint64_t)v203 << 32) | v203) >> 9) ^ v203;
        v206 = (uint32_t)((((uint64_t)v204 << 32) | v204) >> 5) ^ v202;
        v207 = v203 ^ v195;
        v208 = (uint32_t)((((uint64_t)v205 << 32) | v205) >> 11) ^ v203;
        v209 = v173 + *(uint32_u *)v40 + (((v194 ^ v185) & v202) ^ v185) + (uint32_t)((((uint64_t)v206 << 32) | v206) >> 6);
        v210 = v174 + v209;
        v211 = (uint32_t)((((uint64_t)v208 << 32) | v208) >> 2) + (v209 + ((v199 & v207) ^ v195));
        v212 = (uint32_t)((((uint64_t)v210 << 32) | v210) >> 14) ^ v210;
        v213 = (uint32_t)((((uint64_t)v211 << 32) | v211) >> 9) ^ v211;
        v214 = (uint32_t)((((uint64_t)v212 << 32) | v212) >> 5) ^ v210;
        v215 = v211 ^ v203;
        v216 = (uint32_t)((((uint64_t)v213 << 32) | v213) >> 11) ^ v211;
        v217 = v185 + *(uint32_u *)v51 + (((v202 ^ v194) & v210) ^ v194) + (uint32_t)((((uint64_t)v214 << 32) | v214) >> 6);
        v218 = v186 + v217;
        v219 = (uint32_t)((((uint64_t)v216 << 32) | v216) >> 2) + (v217 + ((v207 & v215) ^ v203));
        v220 = (uint32_t)((((uint64_t)v218 << 32) | v218) >> 14) ^ v218;
        v221 = (uint32_t)((((uint64_t)v219 << 32) | v219) >> 9) ^ v219;
        v222 = (uint32_t)((((uint64_t)v220 << 32) | v220) >> 5) ^ v218;
        v223 = v219 ^ v211;
        v224 = (uint32_t)((((uint64_t)v221 << 32) | v221) >> 11) ^ v219;
        v225 = v194 + *(uint32_u *)v62 + (((v210 ^ v202) & v218) ^ v202) + (uint32_t)((((uint64_t)v222 << 32) | v222) >> 6);
        v226 = v195 + v225;
        v227 = (uint32_t)((((uint64_t)v224 << 32) | v224) >> 2) + (v225 + ((v215 & v223) ^ v211));
        v228 = (uint32_t)((((uint64_t)v226 << 32) | v226) >> 14) ^ v226;
        v229 = (uint32_t)((((uint64_t)v227 << 32) | v227) >> 9) ^ v227;
        v230 = (uint32_t)((((uint64_t)v228 << 32) | v228) >> 5) ^ v226;
        v231 = v227 ^ v219;
        v232 = (uint32_t)((((uint64_t)v229 << 32) | v229) >> 11) ^ v227;
        v233 = v202 + *(uint32_u *)v16 + (((v218 ^ v210) & v226) ^ v210) + (uint32_t)((((uint64_t)v230 << 32) | v230) >> 6);
        v234 = v203 + v233;
        v235 = (uint32_t)((((uint64_t)v232 << 32) | v232) >> 2) + (v233 + ((v223 & v231) ^ v219));
        v236 = (uint32_t)((((uint64_t)v234 << 32) | v234) >> 14) ^ v234;
        v237 = (uint32_t)((((uint64_t)v235 << 32) | v235) >> 9) ^ v235;
        v238 = (uint32_t)((((uint64_t)v236 << 32) | v236) >> 5) ^ v234;
        v239 = v235 ^ v227;
        v240 = (uint32_t)((((uint64_t)v237 << 32) | v237) >> 11) ^ v235;
        v241 = v210 + *(uint32_u *)v84 + (((v226 ^ v218) & v234) ^ v218) + (uint32_t)((((uint64_t)v238 << 32) | v238) >> 6);
        v242 = v211 + v241;
        v243 = (uint32_t)((((uint64_t)v240 << 32) | v240) >> 2) + (v241 + ((v231 & v239) ^ v227));
        v244 = (uint32_t)((((uint64_t)v242 << 32) | v242) >> 14) ^ v242;
        v245 = (uint32_t)((((uint64_t)v243 << 32) | v243) >> 9) ^ v243;
        v246 = (uint32_t)((((uint64_t)v244 << 32) | v244) >> 5) ^ v242;
        v247 = v243 ^ v235;
        v248 = (uint32_t)((((uint64_t)v245 << 32) | v245) >> 11) ^ v243;
        v249 = v218 + *(uint32_u *)v95 + (((v234 ^ v226) & v242) ^ v226) + (uint32_t)((((uint64_t)v246 << 32) | v246) >> 6);
        v250 = v219 + v249;
        v251 = (uint32_t)((((uint64_t)v248 << 32) | v248) >> 2) + (v249 + ((v239 & v247) ^ v235));
        v252 = (uint32_t)((((uint64_t)v250 << 32) | v250) >> 14) ^ v250;
        v253 = (uint32_t)((((uint64_t)v251 << 32) | v251) >> 9) ^ v251;
        v254 = (uint32_t)((((uint64_t)v252 << 32) | v252) >> 5) ^ v250;
        v255 = v251 ^ v243;
        v256 = (uint32_t)((((uint64_t)v253 << 32) | v253) >> 11) ^ v251;
        v257 = v226 + *(uint32_u *)v106 + (((v242 ^ v234) & v250) ^ v234) + (uint32_t)((((uint64_t)v254 << 32) | v254) >> 6);
        v258 = v227 + v257;
        v259 = (uint32_t)((((uint64_t)v256 << 32) | v256) >> 2) + (v257 + ((v247 & v255) ^ v243));
        v260 = (uint32_t)((((uint64_t)v258 << 32) | v258) >> 14) ^ v258;
        v261 = (uint32_t)((((uint64_t)v259 << 32) | v259) >> 9) ^ v259;
        v262 = (uint32_t)((((uint64_t)v260 << 32) | v260) >> 5) ^ v258;
        v263 = v259 ^ v251;
        v264 = (uint32_t)((((uint64_t)v261 << 32) | v261) >> 11) ^ v259;
        v265 = v234 + *(uint32_u *)v17 + (((v250 ^ v242) & v258) ^ v242) + (uint32_t)((((uint64_t)v262 << 32) | v262) >> 6);
        v266 = v235 + v265;
        v267 = (uint32_t)((((uint64_t)v264 << 32) | v264) >> 2) + (v265 + ((v255 & v263) ^ v251));
        v268 = (uint32_t)((((uint64_t)v266 << 32) | v266) >> 14) ^ v266;
        v269 = (uint32_t)((((uint64_t)v267 << 32) | v267) >> 9) ^ v267;
        v270 = (uint32_t)((((uint64_t)v268 << 32) | v268) >> 5) ^ v266;
        v271 = v267 ^ v259;
        v272 = (uint32_t)((((uint64_t)v269 << 32) | v269) >> 11) ^ v267;
        v273 = v242 + *(uint32_u *)v126 + (((v258 ^ v250) & v266) ^ v250) + (uint32_t)((((uint64_t)v270 << 32) | v270) >> 6);
        v274 = v243 + v273;
        v275 = (uint32_t)((((uint64_t)v272 << 32) | v272) >> 2) + (v273 + ((v263 & v271) ^ v259));
        v276 = (uint32_t)((((uint64_t)v274 << 32) | v274) >> 14) ^ v274;
        v277 = (uint32_t)((((uint64_t)v275 << 32) | v275) >> 9) ^ v275;
        v278 = (uint32_t)((((uint64_t)v276 << 32) | v276) >> 5) ^ v274;
        v279 = v275 ^ v267;
        v280 = (uint32_t)((((uint64_t)v277 << 32) | v277) >> 11) ^ v275;
        v281 = v250 + *(uint32_u *)v137 + (((v266 ^ v258) & v274) ^ v258) + (uint32_t)((((uint64_t)v278 << 32) | v278) >> 6);
        v282 = v251 + v281;
        v283 = (uint32_t)((((uint64_t)v280 << 32) | v280) >> 2) + (v281 + ((v271 & v279) ^ v267));
        v284 = (uint32_t)((((uint64_t)v282 << 32) | v282) >> 14) ^ v282;
        v285 = (uint32_t)((((uint64_t)v283 << 32) | v283) >> 9) ^ v283;
        v286 = (uint32_t)((((uint64_t)v284 << 32) | v284) >> 5) ^ v282;
        v287 = v283 ^ v275;
        v288 = (uint32_t)((((uint64_t)v285 << 32) | v285) >> 11) ^ v283;
        v289 = v258 + *(uint32_u *)v148 + (((v274 ^ v266) & v282) ^ v266) + (uint32_t)((((uint64_t)v286 << 32) | v286) >> 6);
        v290 = v259 + v289;
        v291 = (uint32_t)((((uint64_t)v288 << 32) | v288) >> 2) + (v289 + ((v279 & v287) ^ v275));
        v292 = (uint32_t)((((uint64_t)v290 << 32) | v290) >> 14) ^ v290;
        v293 = (uint32_t)((((uint64_t)v291 << 32) | v291) >> 9) ^ v291;
        v294 = (uint32_t)((((uint64_t)v292 << 32) | v292) >> 5) ^ v290;
        v295 = v291 ^ v283;
        v296 = (uint32_t)((((uint64_t)v293 << 32) | v293) >> 11) ^ v291;
        v297 = v266 + *(uint32_u *)v18 + (((v282 ^ v274) & v290) ^ v274) + (uint32_t)((((uint64_t)v294 << 32) | v294) >> 6);
        v298 = v267 + v297;
        v299 = (uint32_t)((((uint64_t)v296 << 32) | v296) >> 2) + (v297 + ((v287 & v295) ^ v283));
        v300 = (uint32_t)((((uint64_t)v298 << 32) | v298) >> 14) ^ v298;
        v301 = (uint32_t)((((uint64_t)v299 << 32) | v299) >> 9) ^ v299;
        v302 = (uint32_t)((((uint64_t)v300 << 32) | v300) >> 5) ^ v298;
        v303 = v299 ^ v291;
        v304 = (uint32_t)((((uint64_t)v301 << 32) | v301) >> 11) ^ v299;
        v305 = v274 + *(uint32_u *)v168 + (((v290 ^ v282) & v298) ^ v282) + (uint32_t)((((uint64_t)v302 << 32) | v302) >> 6);
        v306 = v275 + v305;
        v307 = (uint32_t)((((uint64_t)v304 << 32) | v304) >> 2) + (v305 + ((v295 & v303) ^ v291));
        v308 = (uint32_t)((((uint64_t)v306 << 32) | v306) >> 14) ^ v306;
        v309 = (uint32_t)((((uint64_t)v307 << 32) | v307) >> 9) ^ v307;
        v310 = (uint32_t)((((uint64_t)v308 << 32) | v308) >> 5) ^ v306;
        v311 = v307 ^ v299;
        v312 = (uint32_t)((((uint64_t)v309 << 32) | v309) >> 11) ^ v307;
        v313 = v282 + *(uint32_u *)v179 + (((v298 ^ v290) & v306) ^ v290) + (uint32_t)((((uint64_t)v310 << 32) | v310) >> 6);
        v314 = v283 + v313;
        v315 = (uint32_t)((((uint64_t)v312 << 32) | v312) >> 2) + (v313 + ((v303 & v311) ^ v299));
        v316 = (uint32_t)((((uint64_t)v314 << 32) | v314) >> 14) ^ v314;
        v317 = (uint32_t)((((uint64_t)v315 << 32) | v315) >> 9) ^ v315;
        v318 = (uint32_t)((((uint64_t)v316 << 32) | v316) >> 5) ^ v314;
        v319 = (uint32_t)((((uint64_t)v317 << 32) | v317) >> 11) ^ v315;
        v320 = v290 + *(uint32_u *)v190 + (((v306 ^ v298) & v314) ^ v298) + (uint32_t)((((uint64_t)v318 << 32) | v318) >> 6);
        v321 = *(ptr_u *)v2;
        v322 = (uint32_t)((((uint64_t)v319 << 32) | v319) >> 2) + (v320 + ((v311 & (v315 ^ v307)) ^ v307)) + v321->f0x0_32;
        rsi = rsi + 64;
        v323 = v315 + v321->f0x4_32;
        v324 = v307 + v321->f0x8_32;
        v325 = v299 + v321->f0xc_32;
        v326 = v291 + v320 + v321->f0x10_32;
        v327 = v314 + v321->f0x14_32;
        v328 = v306 + v321->f0x18_32;
        v329 = v298 + v321->f0x1c_32;
        v330 = *(uint64_u *)v3;
        v321->f0x0_32 = v322;
        v321->f0x4_32 = v323;
        v321->f0x8_32 = v324;
        v321->f0xc_32 = v325;
        v321->f0x10_32 = v326;
        v321->f0x14_32 = v327;
        v321->f0x18_32 = v328;
        v321->f0x1c_32 = v329;
        v4 = v322;
        v5 = v323;
        v6 = v324;
        v7 = v326;
        v8 = v327;
        v9 = v328;
        v10 = v329;
        v11 = v325;
    } while ((uint64_t)rsi < v330);
    return;
}
