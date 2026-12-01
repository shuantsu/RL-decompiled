/* sub_14004b596 @ 0x14004b596
 * 4584 bytes, 5 blocks, 1144 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x14004c78b: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14004b596(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14004b596_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004b596_32) == 64, "");

struct s_14004b596_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14004b596_33) == 24, "");

// 0x14004b596 sub_14004b596 (4584 bytes)
// likely: that there is no result (heuristic)
void sub_14004b596(uint64_t a1, uint64_t a2)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *rsi; // = rsi at entry
    struct s_14004b596_32 *rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v20, v21, v22, v23, v24, v25, v26, v28, v29,
        v34, v35, v36, v38, v39, v40, v41, v42, v45, v46, v47, v48, v49, v50, v51, v52, v53, v57, v58,
        v59, v61, v62, v63, v64, v65, v68, v69, v70, v71, v72, v73, v74, v75, v76, v80, v81, v82, v84,
        v85, v86, v87, v88, v91, v92, v93, v94, v95, v96, v97, v98, v99, v103, v104, v105, v107, v108,
        v109, v110, v111, v114, v115, v116, v117, v118, v119, v120, v121, v122, v124, v125, v126, v128,
        v129, v130, v131, v132, v135, v136, v137, v138, v139, v140, v141, v142, v143, v145, v146, v147,
        v149, v150, v151, v152, v153, v156, v157, v158, v159, v160, v161, v162, v163, v164, v166, v167,
        v168, v170, v171, v172, v175, v176, v177, v178, v179, v180, v181, v183, v184, v185, v187, v188,
        v189, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270,
        v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286,
        v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302,
        v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318,
        v319, v320, v321, v322, v324;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v31, v32, v33, v37, v43, v44, v54, v55, v56, v60,
        v66, v67, v77, v78, v79, v83, v89, v90, v100, v101, v102, v106, v112, v113, v123, v127, v133,
        v134, v144, v148, v154, v155, v165, v169, v173, v174, v182, v186, v190, v191;
    void *v27, *v30;
    struct s_14004b596_32 *v323;
    uint8_t local_130[256];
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
    v1 = (uint64_t)local_130 & 0xffffffffffffffc0;
    v2 = v1 + 128;
    *(ptr_u *)v2 = rdi;
    *(ptr_u *)(v1 + 136) = rsi;
    v3 = v1 + 144;
    *(ptr_u *)v3 = rsi + (a2 << 7);
    *(ptr_u *)(v1 + 152) = ret_addr;
    *(uint128_u *)(v1 + 160) = xmm6;
    *(uint128_u *)(v1 + 176) = xmm7;
    *(uint128_u *)(v1 + 192) = xmm8;
    *(uint128_u *)(v1 + 208) = xmm9;
    *(uint128_u *)(v1 + 224) = xmm10;
    *(uint128_u *)(v1 + 240) = xmm11;
    v4 = rdi->f0x0_64;
    v5 = rdi->f0x8_64;
    v6 = rdi->f0x10_64;
    v7 = rdi->f0x20_64;
    v8 = rdi->f0x28_64;
    v9 = rdi->f0x30_64;
    v10 = rdi->f0x38_64;
    v11 = rdi->f0x18_64;
    do {
        v12 = pshufb(*(uint128_u *)rsi, u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        v13 = pshufb(*(uint128_u *)(rsi + 16), u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        v14 = pshufb(*(uint128_u *)(rsi + 32), u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        v15 = pshufb(*(uint128_u *)(rsi + 48), u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        v16 = pshufb(*(uint128_u *)(rsi + 64), u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        v17 = pshufb(*(uint128_u *)(rsi + 80), u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        v18 = pshufb(*(uint128_u *)(rsi + 96), u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        v19 = pshufb(*(uint128_u *)(rsi + 112), u128(0x8090a0b0c0d0e0f, 0x1020304050607));
        *(uint128_u *)v1 = v_add64x2(v12, u128(0x7137449123ef65cd, 0x428a2f98d728ae22));
        v20 = v1 + 16;
        *(uint128_u *)v20 = v_add64x2(v13, u128(0xe9b5dba58189dbbc, 0xb5c0fbcfec4d3b2f));
        v21 = v1 + 32;
        *(uint128_u *)v21 = v_add64x2(v14, u128(0x59f111f1b605d019, 0x3956c25bf348b538));
        v22 = v1 + 48;
        *(uint128_u *)v22 = v_add64x2(v15, u128(0xab1c5ed5da6d8118, 0x923f82a4af194f9b));
        v23 = v1 + 64;
        *(uint128_u *)v23 = v_add64x2(v16, u128(0x12835b0145706fbe, 0xd807aa98a3030242));
        v24 = v1 + 80;
        *(uint128_u *)v24 = v_add64x2(v17, u128(0x550c7dc3d5ffb4e2, 0x243185be4ee4b28c));
        v25 = v1 + 96;
        *(uint128_u *)v25 = v_add64x2(v18, u128(0x80deb1fe3b1696b1, 0x72be5d74f27b896f));
        v26 = v1 + 112;
        *(uint128_u *)v26 = v_add64x2(v19, u128(0xc19bf174cf692694, 0x9bdc06a725c71235));
        v27 = (void *)0x14004a080;
        v28 = v7;
        v29 = v5 ^ v6;
        for (;;) {
            v30 = v27 + 256;
            v31 = v_shuffle8x16(v13, v12, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            v32 = v_shuffle8x16(v17, v16, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            v33 = v_lshr64x2(v31, 1);
            v34 = (uint64_t)((((uint128_t)v7 << 64) | v7) >> 23) ^ v28;
            v35 = (uint64_t)((((uint128_t)v4 << 64) | v4) >> 5) ^ v4;
            v36 = (uint64_t)((((uint128_t)v34 << 64) | v34) >> 4) ^ v28;
            v37 = v_shl64x2(v31, 56);
            v38 = v4 ^ v5;
            v39 = (uint64_t)((((uint128_t)v35 << 64) | v35) >> 6) ^ v4;
            v40 = v10 + *(uint64_u *)v1 + (((v8 ^ v9) & v28) ^ v9) + (uint64_t)((((uint128_t)v36 << 64) | v36) >> 14);
            v41 = v11 + v40;
            v42 = (uint64_t)((((uint128_t)v39 << 64) | v39) >> 28) + (v40 + ((v29 & v38) ^ v5));
            v43 = v_shl64x2(v19, 3);
            v44 = v_lshr64x2(v19, 19);
            v45 = (uint64_t)((((uint128_t)v41 << 64) | v41) >> 23) ^ v41;
            v46 = (uint64_t)((((uint128_t)v42 << 64) | v42) >> 5) ^ v42;
            v47 = (uint64_t)((((uint128_t)v45 << 64) | v45) >> 4) ^ v41;
            v48 = v1 + 8;
            v49 = v42 ^ v4;
            v12 = v_add64x2(v_add64x2(v_add64x2(v12, v32), v_lshr64x2(v31, 7) ^ v33 ^ v37 ^ v_lshr64x2(v33, 7) ^ v_shl64x2(v37, 7)), v_lshr64x2(v19, 6) ^ v43 ^ v44 ^ v_shl64x2(v43, 42) ^ v_lshr64x2(v44, 42));
            v50 = (uint64_t)((((uint128_t)v46 << 64) | v46) >> 6) ^ v42;
            v51 = v9 + *(uint64_u *)v48 + (((v28 ^ v8) & v41) ^ v8) + (uint64_t)((((uint128_t)v47 << 64) | v47) >> 14);
            v52 = v6 + v51;
            v53 = (uint64_t)((((uint128_t)v50 << 64) | v50) >> 28) + (v51 + ((v38 & v49) ^ v4));
            *(uint128_u *)v1 = v_add64x2(v12, *(uint128_u *)(v27 + 128));
            v54 = v_shuffle8x16(v14, v13, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            v55 = v_shuffle8x16(v18, v17, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            v56 = v_lshr64x2(v54, 1);
            v57 = (uint64_t)((((uint128_t)v52 << 64) | v52) >> 23) ^ v52;
            v58 = (uint64_t)((((uint128_t)v53 << 64) | v53) >> 5) ^ v53;
            v59 = (uint64_t)((((uint128_t)v57 << 64) | v57) >> 4) ^ v52;
            v60 = v_shl64x2(v54, 56);
            v61 = v53 ^ v42;
            v62 = (uint64_t)((((uint128_t)v58 << 64) | v58) >> 6) ^ v53;
            v63 = v8 + *(uint64_u *)v20 + (((v41 ^ v28) & v52) ^ v28) + (uint64_t)((((uint128_t)v59 << 64) | v59) >> 14);
            v64 = v5 + v63;
            v65 = (uint64_t)((((uint128_t)v62 << 64) | v62) >> 28) + (v63 + ((v49 & v61) ^ v42));
            v66 = v_shl64x2(v12, 3);
            v67 = v_lshr64x2(v12, 19);
            v68 = (uint64_t)((((uint128_t)v64 << 64) | v64) >> 23) ^ v64;
            v69 = (uint64_t)((((uint128_t)v65 << 64) | v65) >> 5) ^ v65;
            v70 = (uint64_t)((((uint128_t)v68 << 64) | v68) >> 4) ^ v64;
            v71 = v1 + 24;
            v72 = v65 ^ v53;
            v13 = v_add64x2(v_add64x2(v_add64x2(v13, v55), v_lshr64x2(v54, 7) ^ v56 ^ v60 ^ v_lshr64x2(v56, 7) ^ v_shl64x2(v60, 7)), v_lshr64x2(v12, 6) ^ v66 ^ v67 ^ v_shl64x2(v66, 42) ^ v_lshr64x2(v67, 42));
            v73 = (uint64_t)((((uint128_t)v69 << 64) | v69) >> 6) ^ v65;
            v74 = v28 + *(uint64_u *)v71 + (((v52 ^ v41) & v64) ^ v41) + (uint64_t)((((uint128_t)v70 << 64) | v70) >> 14);
            v75 = v4 + v74;
            v76 = (uint64_t)((((uint128_t)v73 << 64) | v73) >> 28) + (v74 + ((v61 & v72) ^ v53));
            *(uint128_u *)v20 = v_add64x2(v13, *(uint128_u *)(v27 + 160));
            v77 = v_shuffle8x16(v15, v14, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            v78 = v_shuffle8x16(v19, v18, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            v79 = v_lshr64x2(v77, 1);
            v80 = (uint64_t)((((uint128_t)v75 << 64) | v75) >> 23) ^ v75;
            v81 = (uint64_t)((((uint128_t)v76 << 64) | v76) >> 5) ^ v76;
            v82 = (uint64_t)((((uint128_t)v80 << 64) | v80) >> 4) ^ v75;
            v83 = v_shl64x2(v77, 56);
            v84 = v76 ^ v65;
            v85 = (uint64_t)((((uint128_t)v81 << 64) | v81) >> 6) ^ v76;
            v86 = v41 + *(uint64_u *)v21 + (((v64 ^ v52) & v75) ^ v52) + (uint64_t)((((uint128_t)v82 << 64) | v82) >> 14);
            v87 = v42 + v86;
            v88 = (uint64_t)((((uint128_t)v85 << 64) | v85) >> 28) + (v86 + ((v72 & v84) ^ v65));
            v89 = v_shl64x2(v13, 3);
            v90 = v_lshr64x2(v13, 19);
            v91 = (uint64_t)((((uint128_t)v87 << 64) | v87) >> 23) ^ v87;
            v92 = (uint64_t)((((uint128_t)v88 << 64) | v88) >> 5) ^ v88;
            v93 = (uint64_t)((((uint128_t)v91 << 64) | v91) >> 4) ^ v87;
            v94 = v1 + 40;
            v95 = v88 ^ v76;
            v14 = v_add64x2(v_add64x2(v_add64x2(v14, v78), v_lshr64x2(v77, 7) ^ v79 ^ v83 ^ v_lshr64x2(v79, 7) ^ v_shl64x2(v83, 7)), v_lshr64x2(v13, 6) ^ v89 ^ v90 ^ v_shl64x2(v89, 42) ^ v_lshr64x2(v90, 42));
            v96 = (uint64_t)((((uint128_t)v92 << 64) | v92) >> 6) ^ v88;
            v97 = v52 + *(uint64_u *)v94 + (((v75 ^ v64) & v87) ^ v64) + (uint64_t)((((uint128_t)v93 << 64) | v93) >> 14);
            v98 = v53 + v97;
            v99 = (uint64_t)((((uint128_t)v96 << 64) | v96) >> 28) + (v97 + ((v84 & v95) ^ v76));
            *(uint128_u *)v21 = v_add64x2(v14, *(uint128_u *)(v27 + 192));
            v100 = v_shuffle8x16(v16, v15, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            v101 = v_shuffle8x16(v12, v19, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7);
            v102 = v_lshr64x2(v100, 1);
            v103 = (uint64_t)((((uint128_t)v98 << 64) | v98) >> 23) ^ v98;
            v104 = (uint64_t)((((uint128_t)v99 << 64) | v99) >> 5) ^ v99;
            v105 = (uint64_t)((((uint128_t)v103 << 64) | v103) >> 4) ^ v98;
            v106 = v_shl64x2(v100, 56);
            v107 = v99 ^ v88;
            v108 = (uint64_t)((((uint128_t)v104 << 64) | v104) >> 6) ^ v99;
            v109 = v64 + *(uint64_u *)v22 + (((v87 ^ v75) & v98) ^ v75) + (uint64_t)((((uint128_t)v105 << 64) | v105) >> 14);
            v110 = v65 + v109;
            v111 = (uint64_t)((((uint128_t)v108 << 64) | v108) >> 28) + (v109 + ((v95 & v107) ^ v88));
            v112 = v_shl64x2(v14, 3);
            v113 = v_lshr64x2(v14, 19);
            v114 = (uint64_t)((((uint128_t)v110 << 64) | v110) >> 23) ^ v110;
            v115 = (uint64_t)((((uint128_t)v111 << 64) | v111) >> 5) ^ v111;
            v116 = (uint64_t)((((uint128_t)v114 << 64) | v114) >> 4) ^ v110;
            v117 = v1 + 56;
            v118 = v111 ^ v99;
            v15 = v_add64x2(v_add64x2(v_add64x2(v15, v101), v_lshr64x2(v100, 7) ^ v102 ^ v106 ^ v_lshr64x2(v102, 7) ^ v_shl64x2(v106, 7)), v_lshr64x2(v14, 6) ^ v112 ^ v113 ^ v_shl64x2(v112, 42) ^ v_lshr64x2(v113, 42));
            v119 = (uint64_t)((((uint128_t)v115 << 64) | v115) >> 6) ^ v111;
            v120 = v75 + *(uint64_u *)v117 + (((v98 ^ v87) & v110) ^ v87) + (uint64_t)((((uint128_t)v116 << 64) | v116) >> 14);
            v121 = v76 + v120;
            v122 = (uint64_t)((((uint128_t)v119 << 64) | v119) >> 28) + (v120 + ((v107 & v118) ^ v99));
            *(uint128_u *)v22 = v_add64x2(v15, *(uint128_u *)(v27 + 224));
            v123 = v_lshr64x2(v32, 1);
            v124 = (uint64_t)((((uint128_t)v121 << 64) | v121) >> 23) ^ v121;
            v125 = (uint64_t)((((uint128_t)v122 << 64) | v122) >> 5) ^ v122;
            v126 = (uint64_t)((((uint128_t)v124 << 64) | v124) >> 4) ^ v121;
            v127 = v_shl64x2(v32, 56);
            v128 = v122 ^ v111;
            v129 = (uint64_t)((((uint128_t)v125 << 64) | v125) >> 6) ^ v122;
            v130 = v87 + *(uint64_u *)v23 + (((v110 ^ v98) & v121) ^ v98) + (uint64_t)((((uint128_t)v126 << 64) | v126) >> 14);
            v131 = v88 + v130;
            v132 = (uint64_t)((((uint128_t)v129 << 64) | v129) >> 28) + (v130 + ((v118 & v128) ^ v111));
            v133 = v_shl64x2(v15, 3);
            v134 = v_lshr64x2(v15, 19);
            v135 = (uint64_t)((((uint128_t)v131 << 64) | v131) >> 23) ^ v131;
            v136 = (uint64_t)((((uint128_t)v132 << 64) | v132) >> 5) ^ v132;
            v137 = (uint64_t)((((uint128_t)v135 << 64) | v135) >> 4) ^ v131;
            v138 = v1 + 72;
            v139 = v132 ^ v122;
            v16 = v_add64x2(v_add64x2(v_add64x2(v16, v_shuffle8x16(v13, v12, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7)), v_lshr64x2(v32, 7) ^ v123 ^ v127 ^ v_lshr64x2(v123, 7) ^ v_shl64x2(v127, 7)), v_lshr64x2(v15, 6) ^ v133 ^ v134 ^ v_shl64x2(v133, 42) ^ v_lshr64x2(v134, 42));
            v140 = (uint64_t)((((uint128_t)v136 << 64) | v136) >> 6) ^ v132;
            v141 = v98 + *(uint64_u *)v138 + (((v121 ^ v110) & v131) ^ v110) + (uint64_t)((((uint128_t)v137 << 64) | v137) >> 14);
            v142 = v99 + v141;
            v143 = (uint64_t)((((uint128_t)v140 << 64) | v140) >> 28) + (v141 + ((v128 & v139) ^ v122));
            *(uint128_u *)v23 = v_add64x2(v16, *(uint128_u *)v30);
            v144 = v_lshr64x2(v55, 1);
            v145 = (uint64_t)((((uint128_t)v142 << 64) | v142) >> 23) ^ v142;
            v146 = (uint64_t)((((uint128_t)v143 << 64) | v143) >> 5) ^ v143;
            v147 = (uint64_t)((((uint128_t)v145 << 64) | v145) >> 4) ^ v142;
            v148 = v_shl64x2(v55, 56);
            v149 = v143 ^ v132;
            v150 = (uint64_t)((((uint128_t)v146 << 64) | v146) >> 6) ^ v143;
            v151 = v110 + *(uint64_u *)v24 + (((v131 ^ v121) & v142) ^ v121) + (uint64_t)((((uint128_t)v147 << 64) | v147) >> 14);
            v152 = v111 + v151;
            v153 = (uint64_t)((((uint128_t)v150 << 64) | v150) >> 28) + (v151 + ((v139 & v149) ^ v132));
            v154 = v_shl64x2(v16, 3);
            v155 = v_lshr64x2(v16, 19);
            v156 = (uint64_t)((((uint128_t)v152 << 64) | v152) >> 23) ^ v152;
            v157 = (uint64_t)((((uint128_t)v153 << 64) | v153) >> 5) ^ v153;
            v158 = (uint64_t)((((uint128_t)v156 << 64) | v156) >> 4) ^ v152;
            v159 = v1 + 88;
            v160 = v153 ^ v143;
            v17 = v_add64x2(v_add64x2(v_add64x2(v17, v_shuffle8x16(v14, v13, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7)), v_lshr64x2(v55, 7) ^ v144 ^ v148 ^ v_lshr64x2(v144, 7) ^ v_shl64x2(v148, 7)), v_lshr64x2(v16, 6) ^ v154 ^ v155 ^ v_shl64x2(v154, 42) ^ v_lshr64x2(v155, 42));
            v161 = (uint64_t)((((uint128_t)v157 << 64) | v157) >> 6) ^ v153;
            v162 = v121 + *(uint64_u *)v159 + (((v142 ^ v131) & v152) ^ v131) + (uint64_t)((((uint128_t)v158 << 64) | v158) >> 14);
            v163 = v122 + v162;
            v164 = (uint64_t)((((uint128_t)v161 << 64) | v161) >> 28) + (v162 + ((v149 & v160) ^ v143));
            *(uint128_u *)v24 = v_add64x2(v17, *(uint128_u *)(v27 + 288));
            v165 = v_lshr64x2(v78, 1);
            v166 = (uint64_t)((((uint128_t)v163 << 64) | v163) >> 23) ^ v163;
            v167 = (uint64_t)((((uint128_t)v164 << 64) | v164) >> 5) ^ v164;
            v168 = (uint64_t)((((uint128_t)v166 << 64) | v166) >> 4) ^ v163;
            v169 = v_shl64x2(v78, 56);
            v170 = v164 ^ v153;
            v171 = (uint64_t)((((uint128_t)v167 << 64) | v167) >> 6) ^ v164;
            v172 = v131 + *(uint64_u *)v25 + (((v152 ^ v142) & v163) ^ v142) + (uint64_t)((((uint128_t)v168 << 64) | v168) >> 14);
            v10 = v132 + v172;
            v11 = (uint64_t)((((uint128_t)v171 << 64) | v171) >> 28) + (v172 + ((v160 & v170) ^ v153));
            v173 = v_shl64x2(v17, 3);
            v174 = v_lshr64x2(v17, 19);
            v175 = (uint64_t)((((uint128_t)v10 << 64) | v10) >> 23) ^ v10;
            v176 = (uint64_t)((((uint128_t)v11 << 64) | v11) >> 5) ^ v11;
            v177 = (uint64_t)((((uint128_t)v175 << 64) | v175) >> 4) ^ v10;
            v178 = v1 + 104;
            v179 = v11 ^ v164;
            v18 = v_add64x2(v_add64x2(v_add64x2(v18, v_shuffle8x16(v15, v14, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7)), v_lshr64x2(v78, 7) ^ v165 ^ v169 ^ v_lshr64x2(v165, 7) ^ v_shl64x2(v169, 7)), v_lshr64x2(v17, 6) ^ v173 ^ v174 ^ v_shl64x2(v173, 42) ^ v_lshr64x2(v174, 42));
            v180 = (uint64_t)((((uint128_t)v176 << 64) | v176) >> 6) ^ v11;
            v181 = v142 + *(uint64_u *)v178 + (((v163 ^ v152) & v10) ^ v152) + (uint64_t)((((uint128_t)v177 << 64) | v177) >> 14);
            v9 = v143 + v181;
            v6 = (uint64_t)((((uint128_t)v180 << 64) | v180) >> 28) + (v181 + ((v170 & v179) ^ v164));
            *(uint128_u *)v25 = v_add64x2(v18, *(uint128_u *)(v27 + 320));
            v182 = v_lshr64x2(v101, 1);
            v183 = (uint64_t)((((uint128_t)v9 << 64) | v9) >> 23) ^ v9;
            v184 = (uint64_t)((((uint128_t)v6 << 64) | v6) >> 5) ^ v6;
            v185 = (uint64_t)((((uint128_t)v183 << 64) | v183) >> 4) ^ v9;
            v186 = v_shl64x2(v101, 56);
            v187 = v6 ^ v11;
            v188 = (uint64_t)((((uint128_t)v184 << 64) | v184) >> 6) ^ v6;
            v189 = v152 + *(uint64_u *)v26 + (((v10 ^ v163) & v9) ^ v163) + (uint64_t)((((uint128_t)v185 << 64) | v185) >> 14);
            v8 = v153 + v189;
            v5 = (uint64_t)((((uint128_t)v188 << 64) | v188) >> 28) + (v189 + ((v179 & v187) ^ v11));
            v190 = v_shl64x2(v18, 3);
            v191 = v_lshr64x2(v18, 19);
            v192 = (uint64_t)((((uint128_t)v8 << 64) | v8) >> 23) ^ v8;
            v193 = (uint64_t)((((uint128_t)v5 << 64) | v5) >> 5) ^ v5;
            v194 = (uint64_t)((((uint128_t)v192 << 64) | v192) >> 4) ^ v8;
            v195 = v1 + 120;
            v29 = v5 ^ v6;
            v19 = v_add64x2(v_add64x2(v_add64x2(v19, v_shuffle8x16(v16, v15, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3, 4, 5, 6, 7)), v_lshr64x2(v101, 7) ^ v182 ^ v186 ^ v_lshr64x2(v182, 7) ^ v_shl64x2(v186, 7)), v_lshr64x2(v18, 6) ^ v190 ^ v191 ^ v_shl64x2(v190, 42) ^ v_lshr64x2(v191, 42));
            v196 = (uint64_t)((((uint128_t)v193 << 64) | v193) >> 6) ^ v5;
            v197 = v163 + *(uint64_u *)v195 + (((v9 ^ v10) & v8) ^ v10) + (uint64_t)((((uint128_t)v194 << 64) | v194) >> 14);
            v7 = v164 + v197;
            v4 = (uint64_t)((((uint128_t)v196 << 64) | v196) >> 28) + (v197 + ((v187 & v29) ^ v6));
            *(uint128_u *)v26 = v_add64x2(v19, *(uint128_u *)(v27 + 352));
            if (*(uint8_t *)(v27 + 391) != 0) {
                v27 = v30;
                v28 = v7;
            } else {
                break;
            }
        }
        v198 = (uint64_t)((((uint128_t)v7 << 64) | v7) >> 23) ^ v7;
        v199 = (uint64_t)((((uint128_t)v4 << 64) | v4) >> 5) ^ v4;
        v200 = (uint64_t)((((uint128_t)v198 << 64) | v198) >> 4) ^ v7;
        v201 = v4 ^ v5;
        v202 = (uint64_t)((((uint128_t)v199 << 64) | v199) >> 6) ^ v4;
        v203 = v10 + *(uint64_u *)v1 + (((v8 ^ v9) & v7) ^ v9) + (uint64_t)((((uint128_t)v200 << 64) | v200) >> 14);
        v204 = v11 + v203;
        v205 = (uint64_t)((((uint128_t)v202 << 64) | v202) >> 28) + (v203 + ((v29 & v201) ^ v5));
        v206 = (uint64_t)((((uint128_t)v204 << 64) | v204) >> 23) ^ v204;
        v207 = (uint64_t)((((uint128_t)v205 << 64) | v205) >> 5) ^ v205;
        v208 = (uint64_t)((((uint128_t)v206 << 64) | v206) >> 4) ^ v204;
        v209 = v205 ^ v4;
        v210 = (uint64_t)((((uint128_t)v207 << 64) | v207) >> 6) ^ v205;
        v211 = v9 + *(uint64_u *)v48 + (((v7 ^ v8) & v204) ^ v8) + (uint64_t)((((uint128_t)v208 << 64) | v208) >> 14);
        v212 = v6 + v211;
        v213 = (uint64_t)((((uint128_t)v210 << 64) | v210) >> 28) + (v211 + ((v201 & v209) ^ v4));
        v214 = (uint64_t)((((uint128_t)v212 << 64) | v212) >> 23) ^ v212;
        v215 = (uint64_t)((((uint128_t)v213 << 64) | v213) >> 5) ^ v213;
        v216 = (uint64_t)((((uint128_t)v214 << 64) | v214) >> 4) ^ v212;
        v217 = v213 ^ v205;
        v218 = (uint64_t)((((uint128_t)v215 << 64) | v215) >> 6) ^ v213;
        v219 = v8 + *(uint64_u *)v20 + (((v204 ^ v7) & v212) ^ v7) + (uint64_t)((((uint128_t)v216 << 64) | v216) >> 14);
        v220 = v5 + v219;
        v221 = (uint64_t)((((uint128_t)v218 << 64) | v218) >> 28) + (v219 + ((v209 & v217) ^ v205));
        v222 = (uint64_t)((((uint128_t)v220 << 64) | v220) >> 23) ^ v220;
        v223 = (uint64_t)((((uint128_t)v221 << 64) | v221) >> 5) ^ v221;
        v224 = (uint64_t)((((uint128_t)v222 << 64) | v222) >> 4) ^ v220;
        v225 = v221 ^ v213;
        v226 = (uint64_t)((((uint128_t)v223 << 64) | v223) >> 6) ^ v221;
        v227 = v7 + *(uint64_u *)v71 + (((v212 ^ v204) & v220) ^ v204) + (uint64_t)((((uint128_t)v224 << 64) | v224) >> 14);
        v228 = v4 + v227;
        v229 = (uint64_t)((((uint128_t)v226 << 64) | v226) >> 28) + (v227 + ((v217 & v225) ^ v213));
        v230 = (uint64_t)((((uint128_t)v228 << 64) | v228) >> 23) ^ v228;
        v231 = (uint64_t)((((uint128_t)v229 << 64) | v229) >> 5) ^ v229;
        v232 = (uint64_t)((((uint128_t)v230 << 64) | v230) >> 4) ^ v228;
        v233 = v229 ^ v221;
        v234 = (uint64_t)((((uint128_t)v231 << 64) | v231) >> 6) ^ v229;
        v235 = v204 + *(uint64_u *)v21 + (((v220 ^ v212) & v228) ^ v212) + (uint64_t)((((uint128_t)v232 << 64) | v232) >> 14);
        v236 = v205 + v235;
        v237 = (uint64_t)((((uint128_t)v234 << 64) | v234) >> 28) + (v235 + ((v225 & v233) ^ v221));
        v238 = (uint64_t)((((uint128_t)v236 << 64) | v236) >> 23) ^ v236;
        v239 = (uint64_t)((((uint128_t)v237 << 64) | v237) >> 5) ^ v237;
        v240 = (uint64_t)((((uint128_t)v238 << 64) | v238) >> 4) ^ v236;
        v241 = v237 ^ v229;
        v242 = (uint64_t)((((uint128_t)v239 << 64) | v239) >> 6) ^ v237;
        v243 = v212 + *(uint64_u *)v94 + (((v228 ^ v220) & v236) ^ v220) + (uint64_t)((((uint128_t)v240 << 64) | v240) >> 14);
        v244 = v213 + v243;
        v245 = (uint64_t)((((uint128_t)v242 << 64) | v242) >> 28) + (v243 + ((v233 & v241) ^ v229));
        v246 = (uint64_t)((((uint128_t)v244 << 64) | v244) >> 23) ^ v244;
        v247 = (uint64_t)((((uint128_t)v245 << 64) | v245) >> 5) ^ v245;
        v248 = (uint64_t)((((uint128_t)v246 << 64) | v246) >> 4) ^ v244;
        v249 = v245 ^ v237;
        v250 = (uint64_t)((((uint128_t)v247 << 64) | v247) >> 6) ^ v245;
        v251 = v220 + *(uint64_u *)v22 + (((v236 ^ v228) & v244) ^ v228) + (uint64_t)((((uint128_t)v248 << 64) | v248) >> 14);
        v252 = v221 + v251;
        v253 = (uint64_t)((((uint128_t)v250 << 64) | v250) >> 28) + (v251 + ((v241 & v249) ^ v237));
        v254 = (uint64_t)((((uint128_t)v252 << 64) | v252) >> 23) ^ v252;
        v255 = (uint64_t)((((uint128_t)v253 << 64) | v253) >> 5) ^ v253;
        v256 = (uint64_t)((((uint128_t)v254 << 64) | v254) >> 4) ^ v252;
        v257 = v253 ^ v245;
        v258 = (uint64_t)((((uint128_t)v255 << 64) | v255) >> 6) ^ v253;
        v259 = v228 + *(uint64_u *)v117 + (((v244 ^ v236) & v252) ^ v236) + (uint64_t)((((uint128_t)v256 << 64) | v256) >> 14);
        v260 = v229 + v259;
        v261 = (uint64_t)((((uint128_t)v258 << 64) | v258) >> 28) + (v259 + ((v249 & v257) ^ v245));
        v262 = (uint64_t)((((uint128_t)v260 << 64) | v260) >> 23) ^ v260;
        v263 = (uint64_t)((((uint128_t)v261 << 64) | v261) >> 5) ^ v261;
        v264 = (uint64_t)((((uint128_t)v262 << 64) | v262) >> 4) ^ v260;
        v265 = v261 ^ v253;
        v266 = (uint64_t)((((uint128_t)v263 << 64) | v263) >> 6) ^ v261;
        v267 = v236 + *(uint64_u *)v23 + (((v252 ^ v244) & v260) ^ v244) + (uint64_t)((((uint128_t)v264 << 64) | v264) >> 14);
        v268 = v237 + v267;
        v269 = (uint64_t)((((uint128_t)v266 << 64) | v266) >> 28) + (v267 + ((v257 & v265) ^ v253));
        v270 = (uint64_t)((((uint128_t)v268 << 64) | v268) >> 23) ^ v268;
        v271 = (uint64_t)((((uint128_t)v269 << 64) | v269) >> 5) ^ v269;
        v272 = (uint64_t)((((uint128_t)v270 << 64) | v270) >> 4) ^ v268;
        v273 = v269 ^ v261;
        v274 = (uint64_t)((((uint128_t)v271 << 64) | v271) >> 6) ^ v269;
        v275 = v244 + *(uint64_u *)v138 + (((v260 ^ v252) & v268) ^ v252) + (uint64_t)((((uint128_t)v272 << 64) | v272) >> 14);
        v276 = v245 + v275;
        v277 = (uint64_t)((((uint128_t)v274 << 64) | v274) >> 28) + (v275 + ((v265 & v273) ^ v261));
        v278 = (uint64_t)((((uint128_t)v276 << 64) | v276) >> 23) ^ v276;
        v279 = (uint64_t)((((uint128_t)v277 << 64) | v277) >> 5) ^ v277;
        v280 = (uint64_t)((((uint128_t)v278 << 64) | v278) >> 4) ^ v276;
        v281 = v277 ^ v269;
        v282 = (uint64_t)((((uint128_t)v279 << 64) | v279) >> 6) ^ v277;
        v283 = v252 + *(uint64_u *)v24 + (((v268 ^ v260) & v276) ^ v260) + (uint64_t)((((uint128_t)v280 << 64) | v280) >> 14);
        v284 = v253 + v283;
        v285 = (uint64_t)((((uint128_t)v282 << 64) | v282) >> 28) + (v283 + ((v273 & v281) ^ v269));
        v286 = (uint64_t)((((uint128_t)v284 << 64) | v284) >> 23) ^ v284;
        v287 = (uint64_t)((((uint128_t)v285 << 64) | v285) >> 5) ^ v285;
        v288 = (uint64_t)((((uint128_t)v286 << 64) | v286) >> 4) ^ v284;
        v289 = v285 ^ v277;
        v290 = (uint64_t)((((uint128_t)v287 << 64) | v287) >> 6) ^ v285;
        v291 = v260 + *(uint64_u *)v159 + (((v276 ^ v268) & v284) ^ v268) + (uint64_t)((((uint128_t)v288 << 64) | v288) >> 14);
        v292 = v261 + v291;
        v293 = (uint64_t)((((uint128_t)v290 << 64) | v290) >> 28) + (v291 + ((v281 & v289) ^ v277));
        v294 = (uint64_t)((((uint128_t)v292 << 64) | v292) >> 23) ^ v292;
        v295 = (uint64_t)((((uint128_t)v293 << 64) | v293) >> 5) ^ v293;
        v296 = (uint64_t)((((uint128_t)v294 << 64) | v294) >> 4) ^ v292;
        v297 = v293 ^ v285;
        v298 = (uint64_t)((((uint128_t)v295 << 64) | v295) >> 6) ^ v293;
        v299 = v268 + *(uint64_u *)v25 + (((v284 ^ v276) & v292) ^ v276) + (uint64_t)((((uint128_t)v296 << 64) | v296) >> 14);
        v300 = v269 + v299;
        v301 = (uint64_t)((((uint128_t)v298 << 64) | v298) >> 28) + (v299 + ((v289 & v297) ^ v285));
        v302 = (uint64_t)((((uint128_t)v300 << 64) | v300) >> 23) ^ v300;
        v303 = (uint64_t)((((uint128_t)v301 << 64) | v301) >> 5) ^ v301;
        v304 = (uint64_t)((((uint128_t)v302 << 64) | v302) >> 4) ^ v300;
        v305 = v301 ^ v293;
        v306 = (uint64_t)((((uint128_t)v303 << 64) | v303) >> 6) ^ v301;
        v307 = v276 + *(uint64_u *)v178 + (((v292 ^ v284) & v300) ^ v284) + (uint64_t)((((uint128_t)v304 << 64) | v304) >> 14);
        v308 = v277 + v307;
        v309 = (uint64_t)((((uint128_t)v306 << 64) | v306) >> 28) + (v307 + ((v297 & v305) ^ v293));
        v310 = (uint64_t)((((uint128_t)v308 << 64) | v308) >> 23) ^ v308;
        v311 = (uint64_t)((((uint128_t)v309 << 64) | v309) >> 5) ^ v309;
        v312 = (uint64_t)((((uint128_t)v310 << 64) | v310) >> 4) ^ v308;
        v313 = v309 ^ v301;
        v314 = (uint64_t)((((uint128_t)v311 << 64) | v311) >> 6) ^ v309;
        v315 = v284 + *(uint64_u *)v26 + (((v300 ^ v292) & v308) ^ v292) + (uint64_t)((((uint128_t)v312 << 64) | v312) >> 14);
        v316 = v285 + v315;
        v317 = (uint64_t)((((uint128_t)v314 << 64) | v314) >> 28) + (v315 + ((v305 & v313) ^ v301));
        v318 = (uint64_t)((((uint128_t)v316 << 64) | v316) >> 23) ^ v316;
        v319 = (uint64_t)((((uint128_t)v317 << 64) | v317) >> 5) ^ v317;
        v320 = (uint64_t)((((uint128_t)v318 << 64) | v318) >> 4) ^ v316;
        v321 = (uint64_t)((((uint128_t)v319 << 64) | v319) >> 6) ^ v317;
        v322 = v292 + *(uint64_u *)v195 + (((v308 ^ v300) & v316) ^ v300) + (uint64_t)((((uint128_t)v320 << 64) | v320) >> 14);
        v323 = *(ptr_u *)v2;
        v4 = (uint64_t)((((uint128_t)v321 << 64) | v321) >> 28) + (v322 + ((v313 & (v317 ^ v309)) ^ v309)) + v323->f0x0_64;
        rsi = rsi + 128;
        v5 = v317 + v323->f0x8_64;
        v6 = v309 + v323->f0x10_64;
        v11 = v301 + v323->f0x18_64;
        v7 = v293 + v322 + v323->f0x20_64;
        v8 = v316 + v323->f0x28_64;
        v9 = v308 + v323->f0x30_64;
        v10 = v300 + v323->f0x38_64;
        v324 = *(uint64_u *)v3;
        v323->f0x0_64 = v4;
        v323->f0x8_64 = v5;
        v323->f0x10_64 = v6;
        v323->f0x18_64 = v11;
        v323->f0x20_64 = v7;
        v323->f0x28_64 = v8;
        v323->f0x30_64 = v9;
        v323->f0x38_64 = v10;
    } while ((uint64_t)rsi < v324);
    return;
}
