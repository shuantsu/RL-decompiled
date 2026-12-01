/* sub_14005fe0d @ 0x14005fe0d
 * 11063 bytes, 8 blocks, 2234 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140062976
 *   sub_140063056
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x140062951: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce34 g_14255ce34 read 8
 * interface:
 *   signature: void sub_14005fe0d(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14005fe0d_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005fe0d_1) == 60, "");

struct s_14005fe0d_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005fe0d_32) == 24, "");

// 0x14005fe0d sub_14005fe0d (11063 bytes)
// likely: that there is no result (heuristic)
void sub_14005fe0d(void *a1, struct s_14005fe0d_1 *a2, uint64_t a3)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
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
    uint64_t v1, v2, v3, v4, v5, v8, v11, v12, v15, v16, v19, v20, v25, v26, v27, v28, v41, v46, v51,
        v56, v61, v66, v71, v80, v85, v90, v95, v100, v106, v113;
    int32_t v6, v7, v9, v10, v13, v14, v17, v18;
    void *v21, *v22, *v23, *v24;
    uint128_t v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v47, v48, v49,
        v50, v52, v53, v54, v55, v57, v58, v59, v60, v62, v63, v64, v65, v67, v68, v69, v70, v72, v73,
        v74, v75, v76, v77, v78, v79, v81, v82, v83, v84, v86, v87, v88, v89, v91, v92, v93, v94, v96,
        v97, v98, v99, v101, v102, v103, v104, v105, v107, v108, v109, v110, v111, v112, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228,
        v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243, v244,
        v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260,
        v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276,
        v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292,
        v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308,
        v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323, v324,
        v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339, v340,
        v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355, v356,
        v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371, v372,
        v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387, v388,
        v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403, v404,
        v405, v406, v407, v408, v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419, v420,
        v421, v422, v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435, v436,
        v437, v438, v439, v440, v441, v442, v443, v444, v445, v446, v447, v448, v449, v450, v451, v452,
        v453, v454, v455, v456, v457, v458, v459, v460, v461, v462;
    uint32_t v34, v463;
    uint8_t local_1d8[288];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = *(uint64_u *)&g_14255ce34;
    if ((v1 >> 61) & 1) {
        sub_140062976(__noarg, (uint32_t)a3); return;
    }
    if (((uint32_t)v1 & 0x10000000) != 0) {
        sub_140063056(v1, (uint32_t)a3); return;
    }
    local_8 = rbx;
    local_10 = rbp;
    local_b8 = xmm6;
    local_a8 = xmm7;
    local_98 = xmm8;
    local_88 = xmm9;
    local_78 = xmm10;
    local_68 = xmm11;
    local_58 = xmm12;
    local_48 = xmm13;
    local_38 = xmm14;
    local_28 = xmm15;
    v2 = (uint64_t)local_1d8 & 0xffffffffffffff00;
    *(ptr_u *)(v2 + 272) = ret_addr;
    v3 = v2 + 256;
    do {
        v4 = v2 + 280;
        *(uint32_u *)v4 = a3;
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_32;
        v7 = v6 > 0 ? v6 : 0;
        *(uint32_u *)v3 = v6;
        v8 = a2->f0x10_64;
        v9 = a2->f0x18_32;
        v10 = v9 > v7 ? v9 : v7;
        v11 = v2 + 260;
        *(uint32_u *)v11 = v9;
        v12 = a2->f0x20_64;
        v13 = a2->f0x28_32;
        v14 = v13 > v10 ? v13 : v10;
        v15 = v2 + 264;
        *(uint32_u *)v15 = v13;
        v16 = a2->f0x30_64;
        v17 = a2->f0x38_32;
        v18 = v17 > v14 ? v17 : v14;
        v19 = v2 + 268;
        *(uint32_u *)v19 = v17;
        if (v18 == 0) break;
        v20 = v2 + 128;
        v21 = a1 + 32;
        v22 = a1 + 64;
        v23 = a1 + 96;
        v24 = a1 + 128;
        v25 = v6 < 1 ? (uint64_t)sub_140067720 : v5;
        v26 = v9 < 1 ? (uint64_t)sub_140067720 : v8;
        v27 = v13 < 1 ? (uint64_t)sub_140067720 : v12;
        v28 = v17 < 1 ? (uint64_t)sub_140067720 : v16;
        v29 = *(uint128_u *)a1;
        v30 = *(uint128_u *)v24;
        v31 = *(uint128_u *)v21;
        v32 = *(uint128_u *)v23;
        v33 = *(uint128_u *)v22;
        v34 = v18;
        do {
            v35 = pshufb(((uint128_t)*(uint32_u *)v28 << 96) | (((uint128_t)*(uint32_u *)v27 << 64) | (((uint64_t)*(uint32_u *)v26 << 32) | *(uint32_u *)v25)), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v36 = ((uint128_t)*(uint32_u *)(v28 + 4) << 96) | (((uint128_t)*(uint32_u *)(v27 + 4) << 64) | (((uint64_t)*(uint32_u *)(v26 + 4) << 32) | *(uint32_u *)(v25 + 4)));
            *(uint128_u *)v2 = v35;
            v37 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v30, u128(0x5a8279995a827999, 0x5a8279995a827999)), v35), (v31 & v33) ^ (~v31 & v32)), v_shl32x4(v29, 5) | v_lshr32x4(v29, 27));
            v38 = pshufb(v36, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v39 = v_lshr32x4(v31, 2) | v_shl32x4(v31, 30);
            v40 = ((uint128_t)*(uint32_u *)(v28 + 8) << 96) | (((uint128_t)*(uint32_u *)(v27 + 8) << 64) | (((uint64_t)*(uint32_u *)(v26 + 8) << 32) | *(uint32_u *)(v25 + 8)));
            v41 = v2 + 16;
            *(uint128_u *)v41 = v38;
            v42 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v32, u128(0x5a8279995a827999, 0x5a8279995a827999)), v38), (v29 & v39) ^ (~v29 & v33)), v_shl32x4(v37, 5) | v_lshr32x4(v37, 27));
            v43 = pshufb(v40, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v44 = v_lshr32x4(v29, 2) | v_shl32x4(v29, 30);
            v45 = ((uint128_t)*(uint32_u *)(v28 + 12) << 96) | (((uint128_t)*(uint32_u *)(v27 + 12) << 64) | (((uint64_t)*(uint32_u *)(v26 + 12) << 32) | *(uint32_u *)(v25 + 12)));
            v46 = v2 + 32;
            *(uint128_u *)v46 = v43;
            v47 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v33, u128(0x5a8279995a827999, 0x5a8279995a827999)), v43), (v37 & v44) ^ (~v37 & v39)), v_shl32x4(v42, 5) | v_lshr32x4(v42, 27));
            v48 = pshufb(v45, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v49 = v_lshr32x4(v37, 2) | v_shl32x4(v37, 30);
            v50 = ((uint128_t)*(uint32_u *)(v28 + 16) << 96) | (((uint128_t)*(uint32_u *)(v27 + 16) << 64) | (((uint64_t)*(uint32_u *)(v26 + 16) << 32) | *(uint32_u *)(v25 + 16)));
            v51 = v2 + 48;
            *(uint128_u *)v51 = v48;
            v52 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v39, u128(0x5a8279995a827999, 0x5a8279995a827999)), v48), (v42 & v49) ^ (~v42 & v44)), v_shl32x4(v47, 5) | v_lshr32x4(v47, 27));
            v53 = pshufb(v50, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v54 = v_lshr32x4(v42, 2) | v_shl32x4(v42, 30);
            v55 = ((uint128_t)*(uint32_u *)(v28 + 20) << 96) | (((uint128_t)*(uint32_u *)(v27 + 20) << 64) | (((uint64_t)*(uint32_u *)(v26 + 20) << 32) | *(uint32_u *)(v25 + 20)));
            v56 = v2 + 64;
            *(uint128_u *)v56 = v53;
            v57 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v44, u128(0x5a8279995a827999, 0x5a8279995a827999)), v53), (v47 & v54) ^ (~v47 & v49)), v_shl32x4(v52, 5) | v_lshr32x4(v52, 27));
            v58 = pshufb(v55, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v59 = v_lshr32x4(v47, 2) | v_shl32x4(v47, 30);
            v60 = ((uint128_t)*(uint32_u *)(v28 + 24) << 96) | (((uint128_t)*(uint32_u *)(v27 + 24) << 64) | (((uint64_t)*(uint32_u *)(v26 + 24) << 32) | *(uint32_u *)(v25 + 24)));
            v61 = v2 + 80;
            *(uint128_u *)v61 = v58;
            v62 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v49, u128(0x5a8279995a827999, 0x5a8279995a827999)), v58), (v52 & v59) ^ (~v52 & v54)), v_shl32x4(v57, 5) | v_lshr32x4(v57, 27));
            v63 = pshufb(v60, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v64 = v_lshr32x4(v52, 2) | v_shl32x4(v52, 30);
            v65 = ((uint128_t)*(uint32_u *)(v28 + 28) << 96) | (((uint128_t)*(uint32_u *)(v27 + 28) << 64) | (((uint64_t)*(uint32_u *)(v26 + 28) << 32) | *(uint32_u *)(v25 + 28)));
            v66 = v2 + 96;
            *(uint128_u *)v66 = v63;
            v67 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v54, u128(0x5a8279995a827999, 0x5a8279995a827999)), v63), (v57 & v64) ^ (~v57 & v59)), v_shl32x4(v62, 5) | v_lshr32x4(v62, 27));
            v68 = pshufb(v65, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v69 = v_lshr32x4(v57, 2) | v_shl32x4(v57, 30);
            v70 = ((uint128_t)*(uint32_u *)(v28 + 32) << 96) | (((uint128_t)*(uint32_u *)(v27 + 32) << 64) | (((uint64_t)*(uint32_u *)(v26 + 32) << 32) | *(uint32_u *)(v25 + 32)));
            v71 = v2 + 112;
            *(uint128_u *)v71 = v68;
            v72 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v59, u128(0x5a8279995a827999, 0x5a8279995a827999)), v68), (v62 & v69) ^ (~v62 & v64)), v_shl32x4(v67, 5) | v_lshr32x4(v67, 27));
            v73 = pshufb(v70, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v74 = v_lshr32x4(v62, 2) | v_shl32x4(v62, 30);
            v75 = ((uint128_t)*(uint32_u *)(v28 + 36) << 96) | (((uint128_t)*(uint32_u *)(v27 + 36) << 64) | (((uint64_t)*(uint32_u *)(v26 + 36) << 32) | *(uint32_u *)(v25 + 36)));
            *(uint128_u *)v20 = v73;
            v76 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v64, u128(0x5a8279995a827999, 0x5a8279995a827999)), v73), (v67 & v74) ^ (~v67 & v69)), v_shl32x4(v72, 5) | v_lshr32x4(v72, 27));
            v77 = pshufb(v75, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v78 = v_lshr32x4(v67, 2) | v_shl32x4(v67, 30);
            v79 = ((uint128_t)*(uint32_u *)(v28 + 40) << 96) | (((uint128_t)*(uint32_u *)(v27 + 40) << 64) | (((uint64_t)*(uint32_u *)(v26 + 40) << 32) | *(uint32_u *)(v25 + 40)));
            v80 = v2 + 144;
            *(uint128_u *)v80 = v77;
            v81 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v69, u128(0x5a8279995a827999, 0x5a8279995a827999)), v77), (v72 & v78) ^ (~v72 & v74)), v_shl32x4(v76, 5) | v_lshr32x4(v76, 27));
            v82 = pshufb(v79, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v83 = v_lshr32x4(v72, 2) | v_shl32x4(v72, 30);
            v84 = ((uint128_t)*(uint32_u *)(v28 + 44) << 96) | (((uint128_t)*(uint32_u *)(v27 + 44) << 64) | (((uint64_t)*(uint32_u *)(v26 + 44) << 32) | *(uint32_u *)(v25 + 44)));
            v85 = v2 + 160;
            *(uint128_u *)v85 = v82;
            v86 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v74, u128(0x5a8279995a827999, 0x5a8279995a827999)), v82), (v76 & v83) ^ (~v76 & v78)), v_shl32x4(v81, 5) | v_lshr32x4(v81, 27));
            v87 = pshufb(v84, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v88 = v_lshr32x4(v76, 2) | v_shl32x4(v76, 30);
            v89 = ((uint128_t)*(uint32_u *)(v28 + 48) << 96) | (((uint128_t)*(uint32_u *)(v27 + 48) << 64) | (((uint64_t)*(uint32_u *)(v26 + 48) << 32) | *(uint32_u *)(v25 + 48)));
            v90 = v2 + 176;
            *(uint128_u *)v90 = v87;
            v91 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v78, u128(0x5a8279995a827999, 0x5a8279995a827999)), v87), (v81 & v88) ^ (~v81 & v83)), v_shl32x4(v86, 5) | v_lshr32x4(v86, 27));
            v92 = pshufb(v89, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v93 = v_lshr32x4(v81, 2) | v_shl32x4(v81, 30);
            v94 = ((uint128_t)*(uint32_u *)(v28 + 52) << 96) | (((uint128_t)*(uint32_u *)(v27 + 52) << 64) | (((uint64_t)*(uint32_u *)(v26 + 52) << 32) | *(uint32_u *)(v25 + 52)));
            v95 = v2 + 192;
            *(uint128_u *)v95 = v92;
            v96 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v83, u128(0x5a8279995a827999, 0x5a8279995a827999)), v92), (v86 & v93) ^ (~v86 & v88)), v_shl32x4(v91, 5) | v_lshr32x4(v91, 27));
            v97 = pshufb(v94, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v98 = v_lshr32x4(v86, 2) | v_shl32x4(v86, 30);
            v99 = ((uint128_t)*(uint32_u *)(v28 + 56) << 96) | (((uint128_t)*(uint32_u *)(v27 + 56) << 64) | (((uint64_t)*(uint32_u *)(v26 + 56) << 32) | *(uint32_u *)(v25 + 56)));
            v100 = v2 + 208;
            *(uint128_u *)v100 = v97;
            v101 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v88, u128(0x5a8279995a827999, 0x5a8279995a827999)), v97), (v91 & v98) ^ (~v91 & v93)), v_shl32x4(v96, 5) | v_lshr32x4(v96, 27));
            v102 = pshufb(v99, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v103 = v_lshr32x4(v91, 2) | v_shl32x4(v91, 30);
            v104 = *(uint128_u *)v2;
            v105 = ((uint128_t)*(uint32_u *)(v28 + 60) << 96) | (((uint128_t)*(uint32_u *)(v27 + 60) << 64) | (((uint64_t)*(uint32_u *)(v26 + 60) << 32) | *(uint32_u *)(v25 + 60)));
            v106 = v2 + 224;
            *(uint128_u *)v106 = v102;
            v107 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v93, u128(0x5a8279995a827999, 0x5a8279995a827999)), v102), (v96 & v103) ^ (~v96 & v98)), v_shl32x4(v101, 5) | v_lshr32x4(v101, 27));
            v108 = pshufb(v105, u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v109 = v_lshr32x4(v96, 2) | v_shl32x4(v96, 30);
            v110 = *(uint128_u *)v41;
            v111 = *(uint128_u *)v46;
            v112 = v104 ^ v97 ^ *(uint128_u *)v20 ^ v111;
            v113 = v2 + 240;
            *(uint128_u *)v113 = v108;
            v114 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v98, u128(0x5a8279995a827999, 0x5a8279995a827999)), v108), (v101 & v109) ^ (~v101 & v103)), v_shl32x4(v107, 5) | v_lshr32x4(v107, 27));
            v115 = v_add32x4(v112, v112) | v_lshr32x4(v112, 31);
            v116 = v_lshr32x4(v101, 2) | v_shl32x4(v101, 30);
            v117 = *(uint128_u *)v51;
            v118 = v110 ^ v102 ^ *(uint128_u *)v80 ^ v117;
            *(uint128_u *)v2 = v115;
            v119 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v103, u128(0x5a8279995a827999, 0x5a8279995a827999)), v115), (v107 & v116) ^ (~v107 & v109)), v_shl32x4(v114, 5) | v_lshr32x4(v114, 27));
            v120 = v_add32x4(v118, v118) | v_lshr32x4(v118, 31);
            v121 = v_lshr32x4(v107, 2) | v_shl32x4(v107, 30);
            v122 = *(uint128_u *)v56;
            v123 = v111 ^ v108 ^ *(uint128_u *)v85 ^ v122;
            *(uint128_u *)v41 = v120;
            v124 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v109, u128(0x5a8279995a827999, 0x5a8279995a827999)), v120), (v114 & v121) ^ (~v114 & v116)), v_shl32x4(v119, 5) | v_lshr32x4(v119, 27));
            v125 = v_add32x4(v123, v123) | v_lshr32x4(v123, 31);
            v126 = v_lshr32x4(v114, 2) | v_shl32x4(v114, 30);
            v127 = *(uint128_u *)v61;
            v128 = v117 ^ v115 ^ *(uint128_u *)v90 ^ v127;
            *(uint128_u *)v46 = v125;
            v129 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v116, u128(0x5a8279995a827999, 0x5a8279995a827999)), v125), (v119 & v126) ^ (~v119 & v121)), v_shl32x4(v124, 5) | v_lshr32x4(v124, 27));
            v130 = v_add32x4(v128, v128) | v_lshr32x4(v128, 31);
            v131 = v_lshr32x4(v119, 2) | v_shl32x4(v119, 30);
            v132 = *(uint128_u *)v66;
            v133 = v122 ^ v120 ^ *(uint128_u *)v95 ^ v132;
            *(uint128_u *)v51 = v130;
            v134 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v121, u128(0x5a8279995a827999, 0x5a8279995a827999)), v130), (v124 & v131) ^ (~v124 & v126)), v_shl32x4(v129, 5) | v_lshr32x4(v129, 27));
            v135 = v_add32x4(v133, v133) | v_lshr32x4(v133, 31);
            v136 = v_lshr32x4(v124, 2) | v_shl32x4(v124, 30);
            v137 = *(uint128_u *)v71;
            v138 = v127 ^ v125 ^ *(uint128_u *)v100;
            *(uint128_u *)v56 = v135;
            v139 = v138 ^ v137;
            v140 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v126, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v135), v131 ^ v129 ^ v136), v_shl32x4(v134, 5) | v_lshr32x4(v134, 27));
            v141 = v_add32x4(v139, v139) | v_lshr32x4(v139, 31);
            v142 = v_lshr32x4(v129, 2) | v_shl32x4(v129, 30);
            v143 = *(uint128_u *)v20;
            v144 = v132 ^ v130 ^ *(uint128_u *)v106;
            *(uint128_u *)v61 = v141;
            v145 = v144 ^ v143;
            v146 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v131, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v141), v136 ^ v134 ^ v142), v_shl32x4(v140, 5) | v_lshr32x4(v140, 27));
            v147 = v_add32x4(v145, v145) | v_lshr32x4(v145, 31);
            v148 = v_lshr32x4(v134, 2) | v_shl32x4(v134, 30);
            v149 = *(uint128_u *)v80;
            v150 = v137 ^ v135 ^ *(uint128_u *)v113;
            *(uint128_u *)v66 = v147;
            v151 = v150 ^ v149;
            v152 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v136, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v147), v142 ^ v140 ^ v148), v_shl32x4(v146, 5) | v_lshr32x4(v146, 27));
            v153 = v_add32x4(v151, v151) | v_lshr32x4(v151, 31);
            v154 = v_lshr32x4(v140, 2) | v_shl32x4(v140, 30);
            v155 = *(uint128_u *)v85;
            v156 = v143 ^ v141 ^ *(uint128_u *)v2;
            *(uint128_u *)v71 = v153;
            v157 = v156 ^ v155;
            v158 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v142, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v153), v148 ^ v146 ^ v154), v_shl32x4(v152, 5) | v_lshr32x4(v152, 27));
            v159 = v_add32x4(v157, v157) | v_lshr32x4(v157, 31);
            v160 = v_lshr32x4(v146, 2) | v_shl32x4(v146, 30);
            v161 = *(uint128_u *)v90;
            v162 = v149 ^ v147 ^ *(uint128_u *)v41;
            *(uint128_u *)v20 = v159;
            v163 = v162 ^ v161;
            v164 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v148, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v159), v154 ^ v152 ^ v160), v_shl32x4(v158, 5) | v_lshr32x4(v158, 27));
            v165 = v_add32x4(v163, v163) | v_lshr32x4(v163, 31);
            v166 = v_lshr32x4(v152, 2) | v_shl32x4(v152, 30);
            v167 = *(uint128_u *)v95;
            v168 = v155 ^ v153 ^ *(uint128_u *)v46;
            *(uint128_u *)v80 = v165;
            v169 = v168 ^ v167;
            v170 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v154, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v165), v160 ^ v158 ^ v166), v_shl32x4(v164, 5) | v_lshr32x4(v164, 27));
            v171 = v_add32x4(v169, v169) | v_lshr32x4(v169, 31);
            v172 = v_lshr32x4(v158, 2) | v_shl32x4(v158, 30);
            v173 = *(uint128_u *)v100;
            v174 = v161 ^ v159 ^ *(uint128_u *)v51;
            *(uint128_u *)v85 = v171;
            v175 = v174 ^ v173;
            v176 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v160, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v171), v166 ^ v164 ^ v172), v_shl32x4(v170, 5) | v_lshr32x4(v170, 27));
            v177 = v_add32x4(v175, v175) | v_lshr32x4(v175, 31);
            v178 = v_lshr32x4(v164, 2) | v_shl32x4(v164, 30);
            v179 = *(uint128_u *)v106;
            v180 = v167 ^ v165 ^ *(uint128_u *)v56;
            *(uint128_u *)v90 = v177;
            v181 = v180 ^ v179;
            v182 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v166, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v177), v172 ^ v170 ^ v178), v_shl32x4(v176, 5) | v_lshr32x4(v176, 27));
            v183 = v_add32x4(v181, v181) | v_lshr32x4(v181, 31);
            v184 = v_lshr32x4(v170, 2) | v_shl32x4(v170, 30);
            v185 = *(uint128_u *)v113;
            v186 = v173 ^ v171 ^ *(uint128_u *)v61;
            *(uint128_u *)v95 = v183;
            v187 = v186 ^ v185;
            v188 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v172, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v183), v178 ^ v176 ^ v184), v_shl32x4(v182, 5) | v_lshr32x4(v182, 27));
            v189 = v_add32x4(v187, v187) | v_lshr32x4(v187, 31);
            v190 = v_lshr32x4(v176, 2) | v_shl32x4(v176, 30);
            v191 = *(uint128_u *)v2;
            v192 = v179 ^ v177 ^ *(uint128_u *)v66;
            *(uint128_u *)v100 = v189;
            v193 = v192 ^ v191;
            v194 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v178, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v189), v184 ^ v182 ^ v190), v_shl32x4(v188, 5) | v_lshr32x4(v188, 27));
            v195 = v_add32x4(v193, v193) | v_lshr32x4(v193, 31);
            v196 = v_lshr32x4(v182, 2) | v_shl32x4(v182, 30);
            v197 = *(uint128_u *)v41;
            v198 = v185 ^ v183 ^ *(uint128_u *)v71;
            *(uint128_u *)v106 = v195;
            v199 = v198 ^ v197;
            v200 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v184, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v195), v190 ^ v188 ^ v196), v_shl32x4(v194, 5) | v_lshr32x4(v194, 27));
            v201 = v_add32x4(v199, v199) | v_lshr32x4(v199, 31);
            v202 = v_lshr32x4(v188, 2) | v_shl32x4(v188, 30);
            v203 = *(uint128_u *)v46;
            v204 = v191 ^ v189 ^ *(uint128_u *)v20;
            *(uint128_u *)v113 = v201;
            v205 = v204 ^ v203;
            v206 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v190, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v201), v196 ^ v194 ^ v202), v_shl32x4(v200, 5) | v_lshr32x4(v200, 27));
            v207 = v_add32x4(v205, v205) | v_lshr32x4(v205, 31);
            v208 = v_lshr32x4(v194, 2) | v_shl32x4(v194, 30);
            v209 = *(uint128_u *)v51;
            v210 = v197 ^ v195 ^ *(uint128_u *)v80;
            *(uint128_u *)v2 = v207;
            v211 = v210 ^ v209;
            v212 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v196, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v207), v202 ^ v200 ^ v208), v_shl32x4(v206, 5) | v_lshr32x4(v206, 27));
            v213 = v_add32x4(v211, v211) | v_lshr32x4(v211, 31);
            v214 = v_lshr32x4(v200, 2) | v_shl32x4(v200, 30);
            v215 = *(uint128_u *)v56;
            v216 = v203 ^ v201 ^ *(uint128_u *)v85;
            *(uint128_u *)v41 = v213;
            v217 = v216 ^ v215;
            v218 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v202, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v213), v208 ^ v206 ^ v214), v_shl32x4(v212, 5) | v_lshr32x4(v212, 27));
            v219 = v_add32x4(v217, v217) | v_lshr32x4(v217, 31);
            v220 = v_lshr32x4(v206, 2) | v_shl32x4(v206, 30);
            v221 = *(uint128_u *)v61;
            v222 = v209 ^ v207 ^ *(uint128_u *)v90;
            *(uint128_u *)v46 = v219;
            v223 = v222 ^ v221;
            v224 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v208, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v219), v214 ^ v212 ^ v220), v_shl32x4(v218, 5) | v_lshr32x4(v218, 27));
            v225 = v_add32x4(v223, v223) | v_lshr32x4(v223, 31);
            v226 = v_lshr32x4(v212, 2) | v_shl32x4(v212, 30);
            v227 = *(uint128_u *)v66;
            v228 = v215 ^ v213 ^ *(uint128_u *)v95;
            *(uint128_u *)v51 = v225;
            v229 = v228 ^ v227;
            v230 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v214, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v225), v220 ^ v218 ^ v226), v_shl32x4(v224, 5) | v_lshr32x4(v224, 27));
            v231 = v_add32x4(v229, v229) | v_lshr32x4(v229, 31);
            v232 = v_lshr32x4(v218, 2) | v_shl32x4(v218, 30);
            v233 = *(uint128_u *)v71;
            v234 = v221 ^ v219 ^ *(uint128_u *)v100;
            *(uint128_u *)v56 = v231;
            v235 = v234 ^ v233;
            v236 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v220, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v231), v226 ^ v224 ^ v232), v_shl32x4(v230, 5) | v_lshr32x4(v230, 27));
            v237 = v_add32x4(v235, v235) | v_lshr32x4(v235, 31);
            v238 = v_lshr32x4(v224, 2) | v_shl32x4(v224, 30);
            v239 = *(uint128_u *)v20;
            v240 = v227 ^ v225 ^ *(uint128_u *)v106;
            *(uint128_u *)v61 = v237;
            v241 = v240 ^ v239;
            v242 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v226, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v237), v232 ^ v230 ^ v238), v_shl32x4(v236, 5) | v_lshr32x4(v236, 27));
            v243 = v_add32x4(v241, v241) | v_lshr32x4(v241, 31);
            v244 = v_lshr32x4(v230, 2) | v_shl32x4(v230, 30);
            v245 = *(uint128_u *)v80;
            v246 = v233 ^ v231 ^ *(uint128_u *)v113;
            *(uint128_u *)v66 = v243;
            v247 = v246 ^ v245;
            v248 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v232, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v243), v238 ^ v236 ^ v244), v_shl32x4(v242, 5) | v_lshr32x4(v242, 27));
            v249 = v_add32x4(v247, v247) | v_lshr32x4(v247, 31);
            v250 = v_lshr32x4(v236, 2) | v_shl32x4(v236, 30);
            v251 = *(uint128_u *)v85;
            v252 = v239 ^ v237 ^ *(uint128_u *)v2;
            *(uint128_u *)v71 = v249;
            v253 = v252 ^ v251;
            v254 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v238, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v249), v244 ^ v242 ^ v250), v_shl32x4(v248, 5) | v_lshr32x4(v248, 27));
            v255 = v_add32x4(v253, v253) | v_lshr32x4(v253, 31);
            v256 = v_lshr32x4(v242, 2) | v_shl32x4(v242, 30);
            v257 = *(uint128_u *)v90;
            v258 = v245 ^ v243 ^ *(uint128_u *)v41 ^ v257;
            *(uint128_u *)v20 = v255;
            v259 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v244, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v250 & v256), v255), (v250 ^ v256) & v248), v_shl32x4(v254, 5) | v_lshr32x4(v254, 27));
            v260 = v_add32x4(v258, v258) | v_lshr32x4(v258, 31);
            v261 = v_lshr32x4(v248, 2) | v_shl32x4(v248, 30);
            v262 = *(uint128_u *)v95;
            v263 = v251 ^ v249 ^ *(uint128_u *)v46 ^ v262;
            *(uint128_u *)v80 = v260;
            v264 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v250, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v256 & v261), v260), (v256 ^ v261) & v254), v_shl32x4(v259, 5) | v_lshr32x4(v259, 27));
            v265 = v_add32x4(v263, v263) | v_lshr32x4(v263, 31);
            v266 = v_lshr32x4(v254, 2) | v_shl32x4(v254, 30);
            v267 = *(uint128_u *)v100;
            v268 = v257 ^ v255 ^ *(uint128_u *)v51 ^ v267;
            *(uint128_u *)v85 = v265;
            v269 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v256, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v261 & v266), v265), (v261 ^ v266) & v259), v_shl32x4(v264, 5) | v_lshr32x4(v264, 27));
            v270 = v_add32x4(v268, v268) | v_lshr32x4(v268, 31);
            v271 = v_lshr32x4(v259, 2) | v_shl32x4(v259, 30);
            v272 = *(uint128_u *)v106;
            v273 = v262 ^ v260 ^ *(uint128_u *)v56 ^ v272;
            *(uint128_u *)v90 = v270;
            v274 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v261, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v266 & v271), v270), (v266 ^ v271) & v264), v_shl32x4(v269, 5) | v_lshr32x4(v269, 27));
            v275 = v_add32x4(v273, v273) | v_lshr32x4(v273, 31);
            v276 = v_lshr32x4(v264, 2) | v_shl32x4(v264, 30);
            v277 = *(uint128_u *)v113;
            v278 = v267 ^ v265 ^ *(uint128_u *)v61 ^ v277;
            *(uint128_u *)v95 = v275;
            v279 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v266, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v271 & v276), v275), (v271 ^ v276) & v269), v_shl32x4(v274, 5) | v_lshr32x4(v274, 27));
            v280 = v_add32x4(v278, v278) | v_lshr32x4(v278, 31);
            v281 = v_lshr32x4(v269, 2) | v_shl32x4(v269, 30);
            v282 = *(uint128_u *)v2;
            v283 = v272 ^ v270 ^ *(uint128_u *)v66 ^ v282;
            *(uint128_u *)v100 = v280;
            v284 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v271, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v276 & v281), v280), (v276 ^ v281) & v274), v_shl32x4(v279, 5) | v_lshr32x4(v279, 27));
            v285 = v_add32x4(v283, v283) | v_lshr32x4(v283, 31);
            v286 = v_lshr32x4(v274, 2) | v_shl32x4(v274, 30);
            v287 = *(uint128_u *)v41;
            v288 = v277 ^ v275 ^ *(uint128_u *)v71 ^ v287;
            *(uint128_u *)v106 = v285;
            v289 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v276, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v281 & v286), v285), (v281 ^ v286) & v279), v_shl32x4(v284, 5) | v_lshr32x4(v284, 27));
            v290 = v_add32x4(v288, v288) | v_lshr32x4(v288, 31);
            v291 = v_lshr32x4(v279, 2) | v_shl32x4(v279, 30);
            v292 = *(uint128_u *)v46;
            v293 = v282 ^ v280 ^ *(uint128_u *)v20 ^ v292;
            *(uint128_u *)v113 = v290;
            v294 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v281, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v286 & v291), v290), (v286 ^ v291) & v284), v_shl32x4(v289, 5) | v_lshr32x4(v289, 27));
            v295 = v_add32x4(v293, v293) | v_lshr32x4(v293, 31);
            v296 = v_lshr32x4(v284, 2) | v_shl32x4(v284, 30);
            v297 = *(uint128_u *)v51;
            v298 = v287 ^ v285 ^ *(uint128_u *)v80 ^ v297;
            *(uint128_u *)v2 = v295;
            v299 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v286, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v291 & v296), v295), (v291 ^ v296) & v289), v_shl32x4(v294, 5) | v_lshr32x4(v294, 27));
            v300 = v_add32x4(v298, v298) | v_lshr32x4(v298, 31);
            v301 = v_lshr32x4(v289, 2) | v_shl32x4(v289, 30);
            v302 = *(uint128_u *)v56;
            v303 = v292 ^ v290 ^ *(uint128_u *)v85 ^ v302;
            *(uint128_u *)v41 = v300;
            v304 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v291, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v296 & v301), v300), (v296 ^ v301) & v294), v_shl32x4(v299, 5) | v_lshr32x4(v299, 27));
            v305 = v_add32x4(v303, v303) | v_lshr32x4(v303, 31);
            v306 = v_lshr32x4(v294, 2) | v_shl32x4(v294, 30);
            v307 = *(uint128_u *)v61;
            v308 = v297 ^ v295 ^ *(uint128_u *)v90 ^ v307;
            *(uint128_u *)v46 = v305;
            v309 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v296, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v301 & v306), v305), (v301 ^ v306) & v299), v_shl32x4(v304, 5) | v_lshr32x4(v304, 27));
            v310 = v_add32x4(v308, v308) | v_lshr32x4(v308, 31);
            v311 = v_lshr32x4(v299, 2) | v_shl32x4(v299, 30);
            v312 = *(uint128_u *)v66;
            v313 = v302 ^ v300 ^ *(uint128_u *)v95 ^ v312;
            *(uint128_u *)v51 = v310;
            v314 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v301, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v306 & v311), v310), (v306 ^ v311) & v304), v_shl32x4(v309, 5) | v_lshr32x4(v309, 27));
            v315 = v_add32x4(v313, v313) | v_lshr32x4(v313, 31);
            v316 = v_lshr32x4(v304, 2) | v_shl32x4(v304, 30);
            v317 = *(uint128_u *)v71;
            v318 = v307 ^ v305 ^ *(uint128_u *)v100 ^ v317;
            *(uint128_u *)v56 = v315;
            v319 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v306, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v311 & v316), v315), (v311 ^ v316) & v309), v_shl32x4(v314, 5) | v_lshr32x4(v314, 27));
            v320 = v_add32x4(v318, v318) | v_lshr32x4(v318, 31);
            v321 = v_lshr32x4(v309, 2) | v_shl32x4(v309, 30);
            v322 = *(uint128_u *)v20;
            v323 = v312 ^ v310 ^ *(uint128_u *)v106 ^ v322;
            *(uint128_u *)v61 = v320;
            v324 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v311, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v316 & v321), v320), (v316 ^ v321) & v314), v_shl32x4(v319, 5) | v_lshr32x4(v319, 27));
            v325 = v_add32x4(v323, v323) | v_lshr32x4(v323, 31);
            v326 = v_lshr32x4(v314, 2) | v_shl32x4(v314, 30);
            v327 = *(uint128_u *)v80;
            v328 = v317 ^ v315 ^ *(uint128_u *)v113 ^ v327;
            *(uint128_u *)v66 = v325;
            v329 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v316, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v321 & v326), v325), (v321 ^ v326) & v319), v_shl32x4(v324, 5) | v_lshr32x4(v324, 27));
            v330 = v_add32x4(v328, v328) | v_lshr32x4(v328, 31);
            v331 = v_lshr32x4(v319, 2) | v_shl32x4(v319, 30);
            v332 = *(uint128_u *)v85;
            v333 = v322 ^ v320 ^ *(uint128_u *)v2 ^ v332;
            *(uint128_u *)v71 = v330;
            v334 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v321, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v326 & v331), v330), (v326 ^ v331) & v324), v_shl32x4(v329, 5) | v_lshr32x4(v329, 27));
            v335 = v_add32x4(v333, v333) | v_lshr32x4(v333, 31);
            v336 = v_lshr32x4(v324, 2) | v_shl32x4(v324, 30);
            v337 = *(uint128_u *)v90;
            v338 = v327 ^ v325 ^ *(uint128_u *)v41 ^ v337;
            *(uint128_u *)v20 = v335;
            v339 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v326, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v331 & v336), v335), (v331 ^ v336) & v329), v_shl32x4(v334, 5) | v_lshr32x4(v334, 27));
            v340 = v_add32x4(v338, v338) | v_lshr32x4(v338, 31);
            v341 = v_lshr32x4(v329, 2) | v_shl32x4(v329, 30);
            v342 = *(uint128_u *)v95;
            v343 = v332 ^ v330 ^ *(uint128_u *)v46 ^ v342;
            *(uint128_u *)v80 = v340;
            v344 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v331, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v336 & v341), v340), (v336 ^ v341) & v334), v_shl32x4(v339, 5) | v_lshr32x4(v339, 27));
            v345 = v_add32x4(v343, v343) | v_lshr32x4(v343, 31);
            v346 = v_lshr32x4(v334, 2) | v_shl32x4(v334, 30);
            v347 = *(uint128_u *)v100;
            v348 = v337 ^ v335 ^ *(uint128_u *)v51 ^ v347;
            *(uint128_u *)v85 = v345;
            v349 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v336, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v341 & v346), v345), (v341 ^ v346) & v339), v_shl32x4(v344, 5) | v_lshr32x4(v344, 27));
            v350 = v_add32x4(v348, v348) | v_lshr32x4(v348, 31);
            v351 = v_lshr32x4(v339, 2) | v_shl32x4(v339, 30);
            v352 = *(uint128_u *)v106;
            v353 = v342 ^ v340 ^ *(uint128_u *)v56 ^ v352;
            *(uint128_u *)v90 = v350;
            v354 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v341, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v346 & v351), v350), (v346 ^ v351) & v344), v_shl32x4(v349, 5) | v_lshr32x4(v349, 27));
            v355 = v_add32x4(v353, v353) | v_lshr32x4(v353, 31);
            v356 = v_lshr32x4(v344, 2) | v_shl32x4(v344, 30);
            v357 = *(uint128_u *)v113;
            v358 = v347 ^ v345 ^ *(uint128_u *)v61;
            *(uint128_u *)v95 = v355;
            v359 = v358 ^ v357;
            v360 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v346, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v355), v351 ^ v349 ^ v356), v_shl32x4(v354, 5) | v_lshr32x4(v354, 27));
            v361 = v_add32x4(v359, v359) | v_lshr32x4(v359, 31);
            v362 = v_lshr32x4(v349, 2) | v_shl32x4(v349, 30);
            v363 = *(uint128_u *)v2;
            v364 = v352 ^ v350 ^ *(uint128_u *)v66;
            *(uint128_u *)v100 = v361;
            v365 = v364 ^ v363;
            v366 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v351, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v361), v356 ^ v354 ^ v362), v_shl32x4(v360, 5) | v_lshr32x4(v360, 27));
            v367 = v_add32x4(v365, v365) | v_lshr32x4(v365, 31);
            v368 = v_lshr32x4(v354, 2) | v_shl32x4(v354, 30);
            v369 = *(uint128_u *)v41;
            v370 = v357 ^ v355 ^ *(uint128_u *)v71;
            *(uint128_u *)v106 = v367;
            v371 = v370 ^ v369;
            v372 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v356, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v367), v362 ^ v360 ^ v368), v_shl32x4(v366, 5) | v_lshr32x4(v366, 27));
            v373 = v_add32x4(v371, v371) | v_lshr32x4(v371, 31);
            v374 = v_lshr32x4(v360, 2) | v_shl32x4(v360, 30);
            v375 = *(uint128_u *)v46;
            v376 = v363 ^ v361 ^ *(uint128_u *)v20;
            *(uint128_u *)v113 = v373;
            v377 = v376 ^ v375;
            v378 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v362, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v373), v368 ^ v366 ^ v374), v_shl32x4(v372, 5) | v_lshr32x4(v372, 27));
            v379 = v_add32x4(v377, v377) | v_lshr32x4(v377, 31);
            v380 = v_lshr32x4(v366, 2) | v_shl32x4(v366, 30);
            v381 = *(uint128_u *)v51;
            v382 = v369 ^ v367 ^ *(uint128_u *)v80;
            *(uint128_u *)v2 = v379;
            v383 = v382 ^ v381;
            v384 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v368, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v379), v374 ^ v372 ^ v380), v_shl32x4(v378, 5) | v_lshr32x4(v378, 27));
            v385 = v_add32x4(v383, v383) | v_lshr32x4(v383, 31);
            v386 = v_lshr32x4(v372, 2) | v_shl32x4(v372, 30);
            v387 = *(uint128_u *)v56;
            v388 = v375 ^ v373 ^ *(uint128_u *)v85;
            *(uint128_u *)v41 = v385;
            v389 = v388 ^ v387;
            v390 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v374, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v385), v380 ^ v378 ^ v386), v_shl32x4(v384, 5) | v_lshr32x4(v384, 27));
            v391 = v_add32x4(v389, v389) | v_lshr32x4(v389, 31);
            v392 = v_lshr32x4(v378, 2) | v_shl32x4(v378, 30);
            v393 = *(uint128_u *)v61;
            v394 = v381 ^ v379 ^ *(uint128_u *)v90;
            *(uint128_u *)v46 = v391;
            v395 = v394 ^ v393;
            v396 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v380, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v391), v386 ^ v384 ^ v392), v_shl32x4(v390, 5) | v_lshr32x4(v390, 27));
            v397 = v_add32x4(v395, v395) | v_lshr32x4(v395, 31);
            v398 = v_lshr32x4(v384, 2) | v_shl32x4(v384, 30);
            v399 = *(uint128_u *)v66;
            v400 = v387 ^ v385 ^ *(uint128_u *)v95;
            *(uint128_u *)v51 = v397;
            v401 = v400 ^ v399;
            v402 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v386, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v397), v392 ^ v390 ^ v398), v_shl32x4(v396, 5) | v_lshr32x4(v396, 27));
            v403 = v_add32x4(v401, v401) | v_lshr32x4(v401, 31);
            v404 = v_lshr32x4(v390, 2) | v_shl32x4(v390, 30);
            v405 = *(uint128_u *)v71;
            v406 = v393 ^ v391 ^ *(uint128_u *)v100;
            *(uint128_u *)v56 = v403;
            v407 = v406 ^ v405;
            v408 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v392, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v403), v398 ^ v396 ^ v404), v_shl32x4(v402, 5) | v_lshr32x4(v402, 27));
            v409 = v_add32x4(v407, v407) | v_lshr32x4(v407, 31);
            v410 = v_lshr32x4(v396, 2) | v_shl32x4(v396, 30);
            v411 = *(uint128_u *)v20;
            v412 = v399 ^ v397 ^ *(uint128_u *)v106;
            *(uint128_u *)v61 = v409;
            v413 = v412 ^ v411;
            v414 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v398, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v409), v404 ^ v402 ^ v410), v_shl32x4(v408, 5) | v_lshr32x4(v408, 27));
            v415 = v_add32x4(v413, v413) | v_lshr32x4(v413, 31);
            v416 = v_lshr32x4(v402, 2) | v_shl32x4(v402, 30);
            v417 = *(uint128_u *)v80;
            v418 = v405 ^ v403 ^ *(uint128_u *)v113;
            *(uint128_u *)v66 = v415;
            v419 = v418 ^ v417;
            v420 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v404, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v415), v410 ^ v408 ^ v416), v_shl32x4(v414, 5) | v_lshr32x4(v414, 27));
            v421 = v_add32x4(v419, v419) | v_lshr32x4(v419, 31);
            v422 = v_lshr32x4(v408, 2) | v_shl32x4(v408, 30);
            v423 = *(uint128_u *)v85;
            v424 = v411 ^ v409 ^ *(uint128_u *)v2;
            *(uint128_u *)v71 = v421;
            v425 = v424 ^ v423;
            v426 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v410, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v421), v416 ^ v414 ^ v422), v_shl32x4(v420, 5) | v_lshr32x4(v420, 27));
            v427 = v_add32x4(v425, v425) | v_lshr32x4(v425, 31);
            v428 = v_lshr32x4(v414, 2) | v_shl32x4(v414, 30);
            v429 = *(uint128_u *)v90;
            v430 = v417 ^ v415 ^ *(uint128_u *)v41 ^ v429;
            v431 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v416, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v427), v422 ^ v420 ^ v428), v_shl32x4(v426, 5) | v_lshr32x4(v426, 27));
            v432 = v_add32x4(v430, v430) | v_lshr32x4(v430, 31);
            v433 = v_lshr32x4(v420, 2) | v_shl32x4(v420, 30);
            v434 = *(uint128_u *)v95;
            v435 = v423 ^ v421 ^ *(uint128_u *)v46 ^ v434;
            v436 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v422, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v432), v428 ^ v426 ^ v433), v_shl32x4(v431, 5) | v_lshr32x4(v431, 27));
            v437 = v_add32x4(v435, v435) | v_lshr32x4(v435, 31);
            v438 = v_lshr32x4(v426, 2) | v_shl32x4(v426, 30);
            v439 = *(uint128_u *)v100;
            v440 = v429 ^ v427 ^ *(uint128_u *)v51 ^ v439;
            v441 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v428, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v437), v433 ^ v431 ^ v438), v_shl32x4(v436, 5) | v_lshr32x4(v436, 27));
            v442 = v_add32x4(v440, v440) | v_lshr32x4(v440, 31);
            v443 = v_lshr32x4(v431, 2) | v_shl32x4(v431, 30);
            v444 = *(uint128_u *)v106;
            v445 = v434 ^ v432 ^ *(uint128_u *)v56 ^ v444;
            v446 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v433, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v442), v438 ^ v436 ^ v443), v_shl32x4(v441, 5) | v_lshr32x4(v441, 27));
            v447 = v_add32x4(v445, v445) | v_lshr32x4(v445, 31);
            v448 = v_lshr32x4(v436, 2) | v_shl32x4(v436, 30);
            v449 = *(uint128_u *)v113;
            v450 = v439 ^ v437 ^ *(uint128_u *)v61 ^ v449;
            v451 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v438, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v447), v443 ^ v441 ^ v448), v_shl32x4(v446, 5) | v_lshr32x4(v446, 27));
            v452 = v_lshr32x4(v441, 2) | v_shl32x4(v441, 30);
            v453 = v444 ^ v442 ^ *(uint128_u *)v66 ^ *(uint128_u *)v2;
            v454 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v443, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v_add32x4(v450, v450) | v_lshr32x4(v450, 31)), v448 ^ v446 ^ v452), v_shl32x4(v451, 5) | v_lshr32x4(v451, 27));
            v455 = v_lshr32x4(v446, 2) | v_shl32x4(v446, 30);
            v456 = v449 ^ v447 ^ *(uint128_u *)v71 ^ *(uint128_u *)v41;
            v457 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v448, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v_add32x4(v453, v453) | v_lshr32x4(v453, 31)), v452 ^ v451 ^ v455), v_shl32x4(v454, 5) | v_lshr32x4(v454, 27));
            v458 = v_lshr32x4(v451, 2) | v_shl32x4(v451, 30);
            v459 = *(uint128_u *)v3;
            v25 = *(int32_u *)v3 < 2 ? (uint64_t)sub_140067720 : v25 + 64;
            v26 = *(int32_u *)v11 < 2 ? (uint64_t)sub_140067720 : v26 + 64;
            v460 = v_sgt32x4(v459, 0);
            v27 = *(int32_u *)v15 < 2 ? (uint64_t)sub_140067720 : v27 + 64;
            v28 = *(int32_u *)v19 < 2 ? (uint64_t)sub_140067720 : v28 + 64;
            v29 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v452, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v_add32x4(v456, v456) | v_lshr32x4(v456, 31)), v455 ^ v454 ^ v458), v_shl32x4(v457, 5) | v_lshr32x4(v457, 27)) & v460, *(uint128_u *)a1);
            v31 = v_add32x4(v457 & v460, *(uint128_u *)v21);
            v461 = *(uint128_u *)v23;
            v33 = v_add32x4((v_lshr32x4(v454, 2) | v_shl32x4(v454, 30)) & v460, *(uint128_u *)v22);
            v462 = *(uint128_u *)v24;
            *(uint128_u *)a1 = v29;
            v32 = v_add32x4(v458 & v460, v461);
            *(uint128_u *)v21 = v31;
            v30 = v_add32x4(v455 & v460, v462);
            *(uint128_u *)v22 = v33;
            *(uint128_u *)v23 = v32;
            *(uint128_u *)v24 = v30;
            *(uint128_u *)v3 = v_add32x4(v459, v460);
            v34 = v34 - 1;
        } while (v34 != 0);
        v463 = *(uint32_u *)v4;
        a3 = v463 - 1;
        a2 = (void *)a2 + 64;
        a1 = a1 + 16;
    } while (v463 != 1);
    return;
}
