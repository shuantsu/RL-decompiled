/* sub_14006df0d @ 0x14006df0d
 * 10323 bytes, 10 blocks, 2211 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1400707b6
 *   sub_1400710d6
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 18 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x140070787: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce34 g_14255ce34 read 8
 * interface:
 *   signature: void sub_14006df0d(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14006df0d_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14006df0d_1) == 60, "");

struct s_14006df0d_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006df0d_32) == 24, "");

// 0x14006df0d sub_14006df0d (10323 bytes)
// likely: that there is no result (heuristic)
void sub_14006df0d(void *a1, struct s_14006df0d_1 *a2, uint64_t a3)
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
    uint64_t v1, v2, v3, v5, v6, v9, v12, v13, v16, v17, v20, v22, v31, v32, v33, v34, v55, v67, v79,
        v91, v103, v115, v127, v150, v162, v174, v186, v198, v210, v222, v232;
    void *v4, *v21, *v23, *v24, *v25, *v26, *v27, *v28;
    int32_t v7, v8, v10, v11, v14, v15, v18, v19;
    uint128_t v29, v30, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v211, v212, v213, v214, v215,
        v216, v217, v218, v219, v220, v221, v223, v224, v225, v226, v227, v228, v229, v230, v231, v233,
        v235, v236, v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250,
        v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266,
        v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282,
        v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298,
        v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314,
        v315, v316, v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330,
        v331, v332, v333, v334, v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346,
        v347, v348, v349, v350, v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362,
        v363, v364, v365, v366, v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378,
        v379, v380, v381, v382, v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394,
        v395, v396, v397, v398, v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410,
        v411, v412, v413, v414, v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426,
        v427, v428, v429, v430, v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442,
        v443, v444, v445, v446, v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v458,
        v459, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474,
        v475, v476, v477, v478, v479, v480, v481, v482, v483, v484, v485, v486, v487, v488, v489, v490,
        v491, v492, v493, v494, v495, v496, v497, v498, v499, v500;
    uint32_t v41, v234, v501;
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
        sub_1400707b6(__noarg, (uint32_t)a3); return;
    }
    if (((uint32_t)v1 & 0x10000000) != 0) {
        sub_1400710d6(v1, (uint32_t)a3); return;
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
    v4 = a1 + 128;
    do {
        v5 = v2 + 280;
        *(uint32_u *)v5 = a3;
        v6 = a2->f0x0_64;
        v7 = a2->f0x8_32;
        v8 = v7 > 0 ? v7 : 0;
        *(uint32_u *)v3 = v7;
        v9 = a2->f0x10_64;
        v10 = a2->f0x18_32;
        v11 = v10 > v8 ? v10 : v8;
        v12 = v2 + 260;
        *(uint32_u *)v12 = v10;
        v13 = a2->f0x20_64;
        v14 = a2->f0x28_32;
        v15 = v14 > v11 ? v14 : v11;
        v16 = v2 + 264;
        *(uint32_u *)v16 = v14;
        v17 = a2->f0x30_64;
        v18 = a2->f0x38_32;
        v19 = v18 > v15 ? v18 : v15;
        v20 = v2 + 268;
        *(uint32_u *)v20 = v18;
        if (v19 == 0) break;
        v21 = v4 - 128;
        v22 = v2 + 128;
        v23 = v4 - 96;
        v24 = v4 - 64;
        v25 = v4 - 32;
        v26 = v4 + 32;
        v27 = v4 + 64;
        v28 = v4 + 96;
        v29 = *(uint128_u *)v24;
        v30 = *(uint128_u *)v23;
        v31 = v7 < 1 ? (uint64_t)sub_140075780 : v6;
        v32 = v10 < 1 ? (uint64_t)sub_140075780 : v9;
        v33 = v14 < 1 ? (uint64_t)sub_140075780 : v13;
        v34 = v18 < 1 ? (uint64_t)sub_140075780 : v17;
        v35 = *(uint128_u *)v4;
        v36 = *(uint128_u *)v28;
        v37 = *(uint128_u *)v27;
        v38 = *(uint128_u *)v26;
        v39 = *(uint128_u *)v21;
        v40 = *(uint128_u *)v25;
        v41 = v19;
        do {
            v42 = pshufb(((uint128_t)*(uint32_u *)v34 << 96) | (((uint128_t)*(uint32_u *)v33 << 64) | (((uint64_t)*(uint32_u *)v32 << 32) | *(uint32_u *)v31)), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v43 = v_shl32x4(v35, 7);
            *(uint128_u *)v2 = v42;
            v44 = v_lshr32x4(v35, 11);
            v45 = v_shl32x4(v43, 14);
            v46 = v_shl32x4(v39, 10);
            v47 = v30 ^ v39;
            v48 = v_lshr32x4(v39, 13);
            v49 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v42, v36), u128(0x428a2f98428a2f98, 0x428a2f98428a2f98)), v_lshr32x4(v35, 6) ^ v43 ^ v44 ^ v45 ^ v_lshr32x4(v44, 14) ^ v_shl32x4(v45, 5)), (~v35 & v37) ^ (v35 & v38));
            v50 = v_shl32x4(v46, 9);
            v51 = v_add32x4(v40, v49);
            v52 = v_add32x4(v_add32x4(v30 ^ ((v29 ^ v30) & v47), v49), v_lshr32x4(v48, 9) ^ (v_lshr32x4(v39, 2) ^ v46 ^ v48 ^ v50) ^ v_shl32x4(v50, 11));
            v53 = pshufb(((uint128_t)*(uint32_u *)(v34 + 4) << 96) | (((uint128_t)*(uint32_u *)(v33 + 4) << 64) | (((uint64_t)*(uint32_u *)(v32 + 4) << 32) | *(uint32_u *)(v31 + 4))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v54 = v_shl32x4(v51, 7);
            v55 = v2 + 16;
            *(uint128_u *)v55 = v53;
            v56 = v_lshr32x4(v51, 11);
            v57 = v_shl32x4(v54, 14);
            v58 = v_shl32x4(v52, 10);
            v59 = v39 ^ v52;
            v60 = v_lshr32x4(v52, 13);
            v61 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v53, v37), u128(0x7137449171374491, 0x7137449171374491)), v_lshr32x4(v51, 6) ^ v54 ^ v56 ^ v57 ^ v_lshr32x4(v56, 14) ^ v_shl32x4(v57, 5)), (~v51 & v38) ^ (v51 & v35));
            v62 = v_shl32x4(v58, 9);
            v63 = v_add32x4(v29, v61);
            v64 = v_add32x4(v_add32x4(v39 ^ (v47 & v59), v61), v_lshr32x4(v60, 9) ^ (v_lshr32x4(v52, 2) ^ v58 ^ v60 ^ v62) ^ v_shl32x4(v62, 11));
            v65 = pshufb(((uint128_t)*(uint32_u *)(v34 + 8) << 96) | (((uint128_t)*(uint32_u *)(v33 + 8) << 64) | (((uint64_t)*(uint32_u *)(v32 + 8) << 32) | *(uint32_u *)(v31 + 8))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v66 = v_shl32x4(v63, 7);
            v67 = v2 + 32;
            *(uint128_u *)v67 = v65;
            v68 = v_lshr32x4(v63, 11);
            v69 = v_shl32x4(v66, 14);
            v70 = v_shl32x4(v64, 10);
            v71 = v52 ^ v64;
            v72 = v_lshr32x4(v64, 13);
            v73 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v65, v38), u128(0xb5c0fbcfb5c0fbcf, 0xb5c0fbcfb5c0fbcf)), v_lshr32x4(v63, 6) ^ v66 ^ v68 ^ v69 ^ v_lshr32x4(v68, 14) ^ v_shl32x4(v69, 5)), (~v63 & v35) ^ (v63 & v51));
            v74 = v_shl32x4(v70, 9);
            v75 = v_add32x4(v30, v73);
            v76 = v_add32x4(v_add32x4(v52 ^ (v59 & v71), v73), v_lshr32x4(v72, 9) ^ (v_lshr32x4(v64, 2) ^ v70 ^ v72 ^ v74) ^ v_shl32x4(v74, 11));
            v77 = pshufb(((uint128_t)*(uint32_u *)(v34 + 12) << 96) | (((uint128_t)*(uint32_u *)(v33 + 12) << 64) | (((uint64_t)*(uint32_u *)(v32 + 12) << 32) | *(uint32_u *)(v31 + 12))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v78 = v_shl32x4(v75, 7);
            v79 = v2 + 48;
            *(uint128_u *)v79 = v77;
            v80 = v_lshr32x4(v75, 11);
            v81 = v_shl32x4(v78, 14);
            v82 = v_shl32x4(v76, 10);
            v83 = v64 ^ v76;
            v84 = v_lshr32x4(v76, 13);
            v85 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v77, v35), u128(0xe9b5dba5e9b5dba5, 0xe9b5dba5e9b5dba5)), v_lshr32x4(v75, 6) ^ v78 ^ v80 ^ v81 ^ v_lshr32x4(v80, 14) ^ v_shl32x4(v81, 5)), (~v75 & v51) ^ (v75 & v63));
            v86 = v_shl32x4(v82, 9);
            v87 = v_add32x4(v39, v85);
            v88 = v_add32x4(v_add32x4(v64 ^ (v71 & v83), v85), v_lshr32x4(v84, 9) ^ (v_lshr32x4(v76, 2) ^ v82 ^ v84 ^ v86) ^ v_shl32x4(v86, 11));
            v89 = pshufb(((uint128_t)*(uint32_u *)(v34 + 16) << 96) | (((uint128_t)*(uint32_u *)(v33 + 16) << 64) | (((uint64_t)*(uint32_u *)(v32 + 16) << 32) | *(uint32_u *)(v31 + 16))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v90 = v_shl32x4(v87, 7);
            v91 = v2 + 64;
            *(uint128_u *)v91 = v89;
            v92 = v_lshr32x4(v87, 11);
            v93 = v_shl32x4(v90, 14);
            v94 = v_shl32x4(v88, 10);
            v95 = v76 ^ v88;
            v96 = v_lshr32x4(v88, 13);
            v97 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v89, v51), u128(0x3956c25b3956c25b, 0x3956c25b3956c25b)), v_lshr32x4(v87, 6) ^ v90 ^ v92 ^ v93 ^ v_lshr32x4(v92, 14) ^ v_shl32x4(v93, 5)), (~v87 & v63) ^ (v87 & v75));
            v98 = v_shl32x4(v94, 9);
            v99 = v_add32x4(v52, v97);
            v100 = v_add32x4(v_add32x4(v76 ^ (v83 & v95), v97), v_lshr32x4(v96, 9) ^ (v_lshr32x4(v88, 2) ^ v94 ^ v96 ^ v98) ^ v_shl32x4(v98, 11));
            v101 = pshufb(((uint128_t)*(uint32_u *)(v34 + 20) << 96) | (((uint128_t)*(uint32_u *)(v33 + 20) << 64) | (((uint64_t)*(uint32_u *)(v32 + 20) << 32) | *(uint32_u *)(v31 + 20))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v102 = v_shl32x4(v99, 7);
            v103 = v2 + 80;
            *(uint128_u *)v103 = v101;
            v104 = v_lshr32x4(v99, 11);
            v105 = v_shl32x4(v102, 14);
            v106 = v_shl32x4(v100, 10);
            v107 = v88 ^ v100;
            v108 = v_lshr32x4(v100, 13);
            v109 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v101, v63), u128(0x59f111f159f111f1, 0x59f111f159f111f1)), v_lshr32x4(v99, 6) ^ v102 ^ v104 ^ v105 ^ v_lshr32x4(v104, 14) ^ v_shl32x4(v105, 5)), (~v99 & v75) ^ (v99 & v87));
            v110 = v_shl32x4(v106, 9);
            v111 = v_add32x4(v64, v109);
            v112 = v_add32x4(v_add32x4(v88 ^ (v95 & v107), v109), v_lshr32x4(v108, 9) ^ (v_lshr32x4(v100, 2) ^ v106 ^ v108 ^ v110) ^ v_shl32x4(v110, 11));
            v113 = pshufb(((uint128_t)*(uint32_u *)(v34 + 24) << 96) | (((uint128_t)*(uint32_u *)(v33 + 24) << 64) | (((uint64_t)*(uint32_u *)(v32 + 24) << 32) | *(uint32_u *)(v31 + 24))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v114 = v_shl32x4(v111, 7);
            v115 = v2 + 96;
            *(uint128_u *)v115 = v113;
            v116 = v_lshr32x4(v111, 11);
            v117 = v_shl32x4(v114, 14);
            v118 = v_shl32x4(v112, 10);
            v119 = v100 ^ v112;
            v120 = v_lshr32x4(v112, 13);
            v121 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v113, v75), u128(0x923f82a4923f82a4, 0x923f82a4923f82a4)), v_lshr32x4(v111, 6) ^ v114 ^ v116 ^ v117 ^ v_lshr32x4(v116, 14) ^ v_shl32x4(v117, 5)), (~v111 & v87) ^ (v111 & v99));
            v122 = v_shl32x4(v118, 9);
            v123 = v_add32x4(v76, v121);
            v124 = v_add32x4(v_add32x4(v100 ^ (v107 & v119), v121), v_lshr32x4(v120, 9) ^ (v_lshr32x4(v112, 2) ^ v118 ^ v120 ^ v122) ^ v_shl32x4(v122, 11));
            v125 = pshufb(((uint128_t)*(uint32_u *)(v34 + 28) << 96) | (((uint128_t)*(uint32_u *)(v33 + 28) << 64) | (((uint64_t)*(uint32_u *)(v32 + 28) << 32) | *(uint32_u *)(v31 + 28))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v126 = v_shl32x4(v123, 7);
            v127 = v2 + 112;
            *(uint128_u *)v127 = v125;
            v128 = v_lshr32x4(v123, 11);
            v129 = v_shl32x4(v126, 14);
            v130 = v_shl32x4(v124, 10);
            v131 = v112 ^ v124;
            v132 = v_lshr32x4(v124, 13);
            v133 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v125, v87), u128(0xab1c5ed5ab1c5ed5, 0xab1c5ed5ab1c5ed5)), v_lshr32x4(v123, 6) ^ v126 ^ v128 ^ v129 ^ v_lshr32x4(v128, 14) ^ v_shl32x4(v129, 5)), (~v123 & v99) ^ (v123 & v111));
            v134 = v_shl32x4(v130, 9);
            v135 = v_add32x4(v88, v133);
            v136 = v_add32x4(v_add32x4(v112 ^ (v119 & v131), v133), v_lshr32x4(v132, 9) ^ (v_lshr32x4(v124, 2) ^ v130 ^ v132 ^ v134) ^ v_shl32x4(v134, 11));
            v137 = pshufb(((uint128_t)*(uint32_u *)(v34 + 32) << 96) | (((uint128_t)*(uint32_u *)(v33 + 32) << 64) | (((uint64_t)*(uint32_u *)(v32 + 32) << 32) | *(uint32_u *)(v31 + 32))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v138 = v_shl32x4(v135, 7);
            *(uint128_u *)v22 = v137;
            v139 = v_lshr32x4(v135, 11);
            v140 = v_shl32x4(v138, 14);
            v141 = v_shl32x4(v136, 10);
            v142 = v124 ^ v136;
            v143 = v_lshr32x4(v136, 13);
            v144 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v137, v99), u128(0xd807aa98d807aa98, 0xd807aa98d807aa98)), v_lshr32x4(v135, 6) ^ v138 ^ v139 ^ v140 ^ v_lshr32x4(v139, 14) ^ v_shl32x4(v140, 5)), (~v135 & v111) ^ (v135 & v123));
            v145 = v_shl32x4(v141, 9);
            v146 = v_add32x4(v100, v144);
            v147 = v_add32x4(v_add32x4(v124 ^ (v131 & v142), v144), v_lshr32x4(v143, 9) ^ (v_lshr32x4(v136, 2) ^ v141 ^ v143 ^ v145) ^ v_shl32x4(v145, 11));
            v148 = pshufb(((uint128_t)*(uint32_u *)(v34 + 36) << 96) | (((uint128_t)*(uint32_u *)(v33 + 36) << 64) | (((uint64_t)*(uint32_u *)(v32 + 36) << 32) | *(uint32_u *)(v31 + 36))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v149 = v_shl32x4(v146, 7);
            v150 = v2 + 144;
            *(uint128_u *)v150 = v148;
            v151 = v_lshr32x4(v146, 11);
            v152 = v_shl32x4(v149, 14);
            v153 = v_shl32x4(v147, 10);
            v154 = v136 ^ v147;
            v155 = v_lshr32x4(v147, 13);
            v156 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v148, v111), u128(0x12835b0112835b01, 0x12835b0112835b01)), v_lshr32x4(v146, 6) ^ v149 ^ v151 ^ v152 ^ v_lshr32x4(v151, 14) ^ v_shl32x4(v152, 5)), (~v146 & v123) ^ (v146 & v135));
            v157 = v_shl32x4(v153, 9);
            v158 = v_add32x4(v112, v156);
            v159 = v_add32x4(v_add32x4(v136 ^ (v142 & v154), v156), v_lshr32x4(v155, 9) ^ (v_lshr32x4(v147, 2) ^ v153 ^ v155 ^ v157) ^ v_shl32x4(v157, 11));
            v160 = pshufb(((uint128_t)*(uint32_u *)(v34 + 40) << 96) | (((uint128_t)*(uint32_u *)(v33 + 40) << 64) | (((uint64_t)*(uint32_u *)(v32 + 40) << 32) | *(uint32_u *)(v31 + 40))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v161 = v_shl32x4(v158, 7);
            v162 = v2 + 160;
            *(uint128_u *)v162 = v160;
            v163 = v_lshr32x4(v158, 11);
            v164 = v_shl32x4(v161, 14);
            v165 = v_shl32x4(v159, 10);
            v166 = v147 ^ v159;
            v167 = v_lshr32x4(v159, 13);
            v168 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v160, v123), u128(0x243185be243185be, 0x243185be243185be)), v_lshr32x4(v158, 6) ^ v161 ^ v163 ^ v164 ^ v_lshr32x4(v163, 14) ^ v_shl32x4(v164, 5)), (~v158 & v135) ^ (v158 & v146));
            v169 = v_shl32x4(v165, 9);
            v170 = v_add32x4(v124, v168);
            v171 = v_add32x4(v_add32x4(v147 ^ (v154 & v166), v168), v_lshr32x4(v167, 9) ^ (v_lshr32x4(v159, 2) ^ v165 ^ v167 ^ v169) ^ v_shl32x4(v169, 11));
            v172 = pshufb(((uint128_t)*(uint32_u *)(v34 + 44) << 96) | (((uint128_t)*(uint32_u *)(v33 + 44) << 64) | (((uint64_t)*(uint32_u *)(v32 + 44) << 32) | *(uint32_u *)(v31 + 44))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v173 = v_shl32x4(v170, 7);
            v174 = v2 + 176;
            *(uint128_u *)v174 = v172;
            v175 = v_lshr32x4(v170, 11);
            v176 = v_shl32x4(v173, 14);
            v177 = v_shl32x4(v171, 10);
            v178 = v159 ^ v171;
            v179 = v_lshr32x4(v171, 13);
            v180 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v172, v135), u128(0x550c7dc3550c7dc3, 0x550c7dc3550c7dc3)), v_lshr32x4(v170, 6) ^ v173 ^ v175 ^ v176 ^ v_lshr32x4(v175, 14) ^ v_shl32x4(v176, 5)), (~v170 & v146) ^ (v170 & v158));
            v181 = v_shl32x4(v177, 9);
            v182 = v_add32x4(v136, v180);
            v183 = v_add32x4(v_add32x4(v159 ^ (v166 & v178), v180), v_lshr32x4(v179, 9) ^ (v_lshr32x4(v171, 2) ^ v177 ^ v179 ^ v181) ^ v_shl32x4(v181, 11));
            v184 = pshufb(((uint128_t)*(uint32_u *)(v34 + 48) << 96) | (((uint128_t)*(uint32_u *)(v33 + 48) << 64) | (((uint64_t)*(uint32_u *)(v32 + 48) << 32) | *(uint32_u *)(v31 + 48))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v185 = v_shl32x4(v182, 7);
            v186 = v2 + 192;
            *(uint128_u *)v186 = v184;
            v187 = v_lshr32x4(v182, 11);
            v188 = v_shl32x4(v185, 14);
            v189 = v_shl32x4(v183, 10);
            v190 = v171 ^ v183;
            v191 = v_lshr32x4(v183, 13);
            v192 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v184, v146), u128(0x72be5d7472be5d74, 0x72be5d7472be5d74)), v_lshr32x4(v182, 6) ^ v185 ^ v187 ^ v188 ^ v_lshr32x4(v187, 14) ^ v_shl32x4(v188, 5)), (~v182 & v158) ^ (v182 & v170));
            v193 = v_shl32x4(v189, 9);
            v194 = v_add32x4(v147, v192);
            v195 = v_add32x4(v_add32x4(v171 ^ (v178 & v190), v192), v_lshr32x4(v191, 9) ^ (v_lshr32x4(v183, 2) ^ v189 ^ v191 ^ v193) ^ v_shl32x4(v193, 11));
            v196 = pshufb(((uint128_t)*(uint32_u *)(v34 + 52) << 96) | (((uint128_t)*(uint32_u *)(v33 + 52) << 64) | (((uint64_t)*(uint32_u *)(v32 + 52) << 32) | *(uint32_u *)(v31 + 52))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v197 = v_shl32x4(v194, 7);
            v198 = v2 + 208;
            *(uint128_u *)v198 = v196;
            v199 = v_lshr32x4(v194, 11);
            v200 = v_shl32x4(v197, 14);
            v201 = v_shl32x4(v195, 10);
            v202 = v183 ^ v195;
            v203 = v_lshr32x4(v195, 13);
            v204 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v196, v158), u128(0x80deb1fe80deb1fe, 0x80deb1fe80deb1fe)), v_lshr32x4(v194, 6) ^ v197 ^ v199 ^ v200 ^ v_lshr32x4(v199, 14) ^ v_shl32x4(v200, 5)), (~v194 & v170) ^ (v194 & v182));
            v205 = v_shl32x4(v201, 9);
            v206 = v_add32x4(v159, v204);
            v207 = v_add32x4(v_add32x4(v183 ^ (v190 & v202), v204), v_lshr32x4(v203, 9) ^ (v_lshr32x4(v195, 2) ^ v201 ^ v203 ^ v205) ^ v_shl32x4(v205, 11));
            v208 = pshufb(((uint128_t)*(uint32_u *)(v34 + 56) << 96) | (((uint128_t)*(uint32_u *)(v33 + 56) << 64) | (((uint64_t)*(uint32_u *)(v32 + 56) << 32) | *(uint32_u *)(v31 + 56))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v209 = v_shl32x4(v206, 7);
            v210 = v2 + 224;
            *(uint128_u *)v210 = v208;
            v211 = v_lshr32x4(v206, 11);
            v212 = v_shl32x4(v209, 14);
            v213 = v_shl32x4(v207, 10);
            v214 = v195 ^ v207;
            v215 = v_lshr32x4(v207, 13);
            v216 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v208, v170), u128(0x9bdc06a79bdc06a7, 0x9bdc06a79bdc06a7)), v_lshr32x4(v206, 6) ^ v209 ^ v211 ^ v212 ^ v_lshr32x4(v211, 14) ^ v_shl32x4(v212, 5)), (~v206 & v182) ^ (v206 & v194));
            v217 = v_shl32x4(v213, 9);
            v218 = v_add32x4(v171, v216);
            v219 = v_add32x4(v_add32x4(v195 ^ (v202 & v214), v216), v_lshr32x4(v215, 9) ^ (v_lshr32x4(v207, 2) ^ v213 ^ v215 ^ v217) ^ v_shl32x4(v217, 11));
            v220 = pshufb(((uint128_t)*(uint32_u *)(v34 + 60) << 96) | (((uint128_t)*(uint32_u *)(v33 + 60) << 64) | (((uint64_t)*(uint32_u *)(v32 + 60) << 32) | *(uint32_u *)(v31 + 60))), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v221 = v_shl32x4(v218, 7);
            v222 = v2 + 240;
            *(uint128_u *)v222 = v220;
            v223 = v_lshr32x4(v218, 11);
            v224 = v_shl32x4(v221, 14);
            v225 = v_shl32x4(v219, 10);
            v226 = v207 ^ v219;
            v227 = v_lshr32x4(v219, 13);
            v228 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v220, v182), u128(0xc19bf174c19bf174, 0xc19bf174c19bf174)), v_lshr32x4(v218, 6) ^ v221 ^ v223 ^ v224 ^ v_lshr32x4(v223, 14) ^ v_shl32x4(v224, 5)), (~v218 & v194) ^ (v218 & v206));
            v229 = v_shl32x4(v225, 9);
            v230 = *(uint128_u *)v2;
            v231 = v_add32x4(v183, v228);
            v232 = 0x140075980;
            v233 = v_add32x4(v_add32x4(v207 ^ (v214 & v226), v228), v_lshr32x4(v227, 9) ^ (v_lshr32x4(v219, 2) ^ v225 ^ v227 ^ v229) ^ v_shl32x4(v229, 11));
            v234 = 3;
            do {
                v235 = *(uint128_u *)v55;
                v236 = v_lshr32x4(v235, 7);
                v237 = *(uint128_u *)v210;
                v238 = v_shl32x4(v235, 14);
                v239 = v_lshr32x4(v237, 17);
                v240 = v_shl32x4(v237, 13);
                v241 = v_add32x4(v_add32x4(v_add32x4(v230, *(uint128_u *)v150), v_lshr32x4(v235, 3) ^ v236 ^ v238 ^ v_lshr32x4(v236, 11) ^ v_shl32x4(v238, 11)), v_lshr32x4(v237, 10) ^ v239 ^ v240 ^ v_lshr32x4(v239, 2) ^ v_shl32x4(v240, 2));
                v242 = v_shl32x4(v231, 7);
                *(uint128_u *)v2 = v241;
                v243 = v_lshr32x4(v231, 11);
                v244 = v_shl32x4(v242, 14);
                v245 = v_shl32x4(v233, 10);
                v246 = v219 ^ v233;
                v247 = v_lshr32x4(v233, 13);
                v248 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v241, v194), *(uint128_u *)(v232 - 128)), v_lshr32x4(v231, 6) ^ v242 ^ v243 ^ v244 ^ v_lshr32x4(v243, 14) ^ v_shl32x4(v244, 5)), (~v231 & v206) ^ (v231 & v218));
                v249 = v_shl32x4(v245, 9);
                v250 = v_add32x4(v195, v248);
                v251 = v_add32x4(v_add32x4(v219 ^ (v226 & v246), v248), v_lshr32x4(v247, 9) ^ (v_lshr32x4(v233, 2) ^ v245 ^ v247 ^ v249) ^ v_shl32x4(v249, 11));
                v252 = *(uint128_u *)v67;
                v253 = v_lshr32x4(v252, 7);
                v254 = *(uint128_u *)v222;
                v255 = v_shl32x4(v252, 14);
                v256 = v_lshr32x4(v254, 17);
                v257 = v_shl32x4(v254, 13);
                v258 = v_add32x4(v_add32x4(v_add32x4(v235, *(uint128_u *)v162), v_lshr32x4(v252, 3) ^ v253 ^ v255 ^ v_lshr32x4(v253, 11) ^ v_shl32x4(v255, 11)), v_lshr32x4(v254, 10) ^ v256 ^ v257 ^ v_lshr32x4(v256, 2) ^ v_shl32x4(v257, 2));
                v259 = v_shl32x4(v250, 7);
                *(uint128_u *)v55 = v258;
                v260 = v_lshr32x4(v250, 11);
                v261 = v_shl32x4(v259, 14);
                v262 = v_shl32x4(v251, 10);
                v263 = v233 ^ v251;
                v264 = v_lshr32x4(v251, 13);
                v265 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v258, v206), *(uint128_u *)(v232 - 96)), v_lshr32x4(v250, 6) ^ v259 ^ v260 ^ v261 ^ v_lshr32x4(v260, 14) ^ v_shl32x4(v261, 5)), (~v250 & v218) ^ (v250 & v231));
                v266 = v_shl32x4(v262, 9);
                v267 = v_add32x4(v207, v265);
                v268 = v_add32x4(v_add32x4(v233 ^ (v246 & v263), v265), v_lshr32x4(v264, 9) ^ (v_lshr32x4(v251, 2) ^ v262 ^ v264 ^ v266) ^ v_shl32x4(v266, 11));
                v269 = *(uint128_u *)v79;
                v270 = v_lshr32x4(v269, 7);
                v271 = *(uint128_u *)v2;
                v272 = v_shl32x4(v269, 14);
                v273 = v_lshr32x4(v271, 17);
                v274 = v_shl32x4(v271, 13);
                v275 = v_add32x4(v_add32x4(v_add32x4(v252, *(uint128_u *)v174), v_lshr32x4(v269, 3) ^ v270 ^ v272 ^ v_lshr32x4(v270, 11) ^ v_shl32x4(v272, 11)), v_lshr32x4(v271, 10) ^ v273 ^ v274 ^ v_lshr32x4(v273, 2) ^ v_shl32x4(v274, 2));
                v276 = v_shl32x4(v267, 7);
                *(uint128_u *)v67 = v275;
                v277 = v_lshr32x4(v267, 11);
                v278 = v_shl32x4(v276, 14);
                v279 = v_shl32x4(v268, 10);
                v280 = v251 ^ v268;
                v281 = v_lshr32x4(v268, 13);
                v282 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v275, v218), *(uint128_u *)(v232 - 64)), v_lshr32x4(v267, 6) ^ v276 ^ v277 ^ v278 ^ v_lshr32x4(v277, 14) ^ v_shl32x4(v278, 5)), (~v267 & v231) ^ (v267 & v250));
                v283 = v_shl32x4(v279, 9);
                v284 = v_add32x4(v219, v282);
                v285 = v_add32x4(v_add32x4(v251 ^ (v263 & v280), v282), v_lshr32x4(v281, 9) ^ (v_lshr32x4(v268, 2) ^ v279 ^ v281 ^ v283) ^ v_shl32x4(v283, 11));
                v286 = *(uint128_u *)v91;
                v287 = v_lshr32x4(v286, 7);
                v288 = *(uint128_u *)v55;
                v289 = v_shl32x4(v286, 14);
                v290 = v_lshr32x4(v288, 17);
                v291 = v_shl32x4(v288, 13);
                v292 = v_add32x4(v_add32x4(v_add32x4(v269, *(uint128_u *)v186), v_lshr32x4(v286, 3) ^ v287 ^ v289 ^ v_lshr32x4(v287, 11) ^ v_shl32x4(v289, 11)), v_lshr32x4(v288, 10) ^ v290 ^ v291 ^ v_lshr32x4(v290, 2) ^ v_shl32x4(v291, 2));
                v293 = v_shl32x4(v284, 7);
                *(uint128_u *)v79 = v292;
                v294 = v_lshr32x4(v284, 11);
                v295 = v_shl32x4(v293, 14);
                v296 = v_shl32x4(v285, 10);
                v297 = v268 ^ v285;
                v298 = v_lshr32x4(v285, 13);
                v299 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v292, v231), *(uint128_u *)(v232 - 32)), v_lshr32x4(v284, 6) ^ v293 ^ v294 ^ v295 ^ v_lshr32x4(v294, 14) ^ v_shl32x4(v295, 5)), (~v284 & v250) ^ (v284 & v267));
                v300 = v_shl32x4(v296, 9);
                v301 = v_add32x4(v233, v299);
                v302 = v_add32x4(v_add32x4(v268 ^ (v280 & v297), v299), v_lshr32x4(v298, 9) ^ (v_lshr32x4(v285, 2) ^ v296 ^ v298 ^ v300) ^ v_shl32x4(v300, 11));
                v303 = *(uint128_u *)v103;
                v304 = v_lshr32x4(v303, 7);
                v305 = *(uint128_u *)v67;
                v306 = v_shl32x4(v303, 14);
                v307 = v_lshr32x4(v305, 17);
                v308 = v_shl32x4(v305, 13);
                v309 = v_add32x4(v_add32x4(v_add32x4(v286, *(uint128_u *)v198), v_lshr32x4(v303, 3) ^ v304 ^ v306 ^ v_lshr32x4(v304, 11) ^ v_shl32x4(v306, 11)), v_lshr32x4(v305, 10) ^ v307 ^ v308 ^ v_lshr32x4(v307, 2) ^ v_shl32x4(v308, 2));
                v310 = v_shl32x4(v301, 7);
                *(uint128_u *)v91 = v309;
                v311 = v_lshr32x4(v301, 11);
                v312 = v_shl32x4(v310, 14);
                v313 = v_shl32x4(v302, 10);
                v314 = v285 ^ v302;
                v315 = v_lshr32x4(v302, 13);
                v316 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v309, v250), *(uint128_u *)v232), v_lshr32x4(v301, 6) ^ v310 ^ v311 ^ v312 ^ v_lshr32x4(v311, 14) ^ v_shl32x4(v312, 5)), (~v301 & v267) ^ (v301 & v284));
                v317 = v_shl32x4(v313, 9);
                v318 = v_add32x4(v251, v316);
                v319 = v_add32x4(v_add32x4(v285 ^ (v297 & v314), v316), v_lshr32x4(v315, 9) ^ (v_lshr32x4(v302, 2) ^ v313 ^ v315 ^ v317) ^ v_shl32x4(v317, 11));
                v320 = *(uint128_u *)v115;
                v321 = v_lshr32x4(v320, 7);
                v322 = *(uint128_u *)v79;
                v323 = v_shl32x4(v320, 14);
                v324 = v_lshr32x4(v322, 17);
                v325 = v_shl32x4(v322, 13);
                v326 = v_add32x4(v_add32x4(v_add32x4(v303, *(uint128_u *)v210), v_lshr32x4(v320, 3) ^ v321 ^ v323 ^ v_lshr32x4(v321, 11) ^ v_shl32x4(v323, 11)), v_lshr32x4(v322, 10) ^ v324 ^ v325 ^ v_lshr32x4(v324, 2) ^ v_shl32x4(v325, 2));
                v327 = v_shl32x4(v318, 7);
                *(uint128_u *)v103 = v326;
                v328 = v_lshr32x4(v318, 11);
                v329 = v_shl32x4(v327, 14);
                v330 = v_shl32x4(v319, 10);
                v331 = v302 ^ v319;
                v332 = v_lshr32x4(v319, 13);
                v333 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v326, v267), *(uint128_u *)(v232 + 32)), v_lshr32x4(v318, 6) ^ v327 ^ v328 ^ v329 ^ v_lshr32x4(v328, 14) ^ v_shl32x4(v329, 5)), (~v318 & v284) ^ (v318 & v301));
                v334 = v_shl32x4(v330, 9);
                v335 = v_add32x4(v268, v333);
                v336 = v_add32x4(v_add32x4(v302 ^ (v314 & v331), v333), v_lshr32x4(v332, 9) ^ (v_lshr32x4(v319, 2) ^ v330 ^ v332 ^ v334) ^ v_shl32x4(v334, 11));
                v337 = *(uint128_u *)v127;
                v338 = v_lshr32x4(v337, 7);
                v339 = *(uint128_u *)v91;
                v340 = v_shl32x4(v337, 14);
                v341 = v_lshr32x4(v339, 17);
                v342 = v_shl32x4(v339, 13);
                v343 = v_add32x4(v_add32x4(v_add32x4(v320, *(uint128_u *)v222), v_lshr32x4(v337, 3) ^ v338 ^ v340 ^ v_lshr32x4(v338, 11) ^ v_shl32x4(v340, 11)), v_lshr32x4(v339, 10) ^ v341 ^ v342 ^ v_lshr32x4(v341, 2) ^ v_shl32x4(v342, 2));
                v344 = v_shl32x4(v335, 7);
                *(uint128_u *)v115 = v343;
                v345 = v_lshr32x4(v335, 11);
                v346 = v_shl32x4(v344, 14);
                v347 = v_shl32x4(v336, 10);
                v348 = v319 ^ v336;
                v349 = v_lshr32x4(v336, 13);
                v350 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v343, v284), *(uint128_u *)(v232 + 64)), v_lshr32x4(v335, 6) ^ v344 ^ v345 ^ v346 ^ v_lshr32x4(v345, 14) ^ v_shl32x4(v346, 5)), (~v335 & v301) ^ (v335 & v318));
                v351 = v_shl32x4(v347, 9);
                v352 = v_add32x4(v285, v350);
                v353 = v_add32x4(v_add32x4(v319 ^ (v331 & v348), v350), v_lshr32x4(v349, 9) ^ (v_lshr32x4(v336, 2) ^ v347 ^ v349 ^ v351) ^ v_shl32x4(v351, 11));
                v354 = *(uint128_u *)v22;
                v355 = v_lshr32x4(v354, 7);
                v356 = *(uint128_u *)v103;
                v357 = v_shl32x4(v354, 14);
                v358 = v_lshr32x4(v356, 17);
                v359 = v_shl32x4(v356, 13);
                v360 = v_add32x4(v_add32x4(v_add32x4(v337, *(uint128_u *)v2), v_lshr32x4(v354, 3) ^ v355 ^ v357 ^ v_lshr32x4(v355, 11) ^ v_shl32x4(v357, 11)), v_lshr32x4(v356, 10) ^ v358 ^ v359 ^ v_lshr32x4(v358, 2) ^ v_shl32x4(v359, 2));
                v361 = v_shl32x4(v352, 7);
                *(uint128_u *)v127 = v360;
                v362 = v_lshr32x4(v352, 11);
                v363 = v_shl32x4(v361, 14);
                v364 = v_shl32x4(v353, 10);
                v365 = v336 ^ v353;
                v366 = v_lshr32x4(v353, 13);
                v367 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v360, v301), *(uint128_u *)(v232 + 96)), v_lshr32x4(v352, 6) ^ v361 ^ v362 ^ v363 ^ v_lshr32x4(v362, 14) ^ v_shl32x4(v363, 5)), (~v352 & v318) ^ (v352 & v335));
                v368 = v_shl32x4(v364, 9);
                v369 = v_add32x4(v302, v367);
                v370 = v_add32x4(v_add32x4(v336 ^ (v348 & v365), v367), v_lshr32x4(v366, 9) ^ (v_lshr32x4(v353, 2) ^ v364 ^ v366 ^ v368) ^ v_shl32x4(v368, 11));
                v371 = *(uint128_u *)v150;
                v372 = v_lshr32x4(v371, 7);
                v373 = *(uint128_u *)v115;
                v374 = v_shl32x4(v371, 14);
                v375 = v_lshr32x4(v373, 17);
                v376 = v_shl32x4(v373, 13);
                v377 = v_add32x4(v_add32x4(v_add32x4(v354, *(uint128_u *)v55), v_lshr32x4(v371, 3) ^ v372 ^ v374 ^ v_lshr32x4(v372, 11) ^ v_shl32x4(v374, 11)), v_lshr32x4(v373, 10) ^ v375 ^ v376 ^ v_lshr32x4(v375, 2) ^ v_shl32x4(v376, 2));
                v378 = v_shl32x4(v369, 7);
                *(uint128_u *)v22 = v377;
                v379 = v_lshr32x4(v369, 11);
                v380 = v_shl32x4(v378, 14);
                v381 = v_shl32x4(v370, 10);
                v382 = v353 ^ v370;
                v383 = v_lshr32x4(v370, 13);
                v384 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v377, v318), *(uint128_u *)(v232 + 128)), v_lshr32x4(v369, 6) ^ v378 ^ v379 ^ v380 ^ v_lshr32x4(v379, 14) ^ v_shl32x4(v380, 5)), (~v369 & v335) ^ (v369 & v352));
                v385 = v_shl32x4(v381, 9);
                v386 = v_add32x4(v319, v384);
                v387 = v_add32x4(v_add32x4(v353 ^ (v365 & v382), v384), v_lshr32x4(v383, 9) ^ (v_lshr32x4(v370, 2) ^ v381 ^ v383 ^ v385) ^ v_shl32x4(v385, 11));
                v388 = *(uint128_u *)v162;
                v389 = v_lshr32x4(v388, 7);
                v390 = *(uint128_u *)v127;
                v391 = v_shl32x4(v388, 14);
                v392 = v_lshr32x4(v390, 17);
                v393 = v_shl32x4(v390, 13);
                v394 = v_add32x4(v_add32x4(v_add32x4(v371, *(uint128_u *)v67), v_lshr32x4(v388, 3) ^ v389 ^ v391 ^ v_lshr32x4(v389, 11) ^ v_shl32x4(v391, 11)), v_lshr32x4(v390, 10) ^ v392 ^ v393 ^ v_lshr32x4(v392, 2) ^ v_shl32x4(v393, 2));
                v395 = v_shl32x4(v386, 7);
                *(uint128_u *)v150 = v394;
                v396 = v_lshr32x4(v386, 11);
                v397 = v_shl32x4(v395, 14);
                v398 = v_shl32x4(v387, 10);
                v399 = v370 ^ v387;
                v400 = v_lshr32x4(v387, 13);
                v401 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v394, v335), *(uint128_u *)(v232 + 160)), v_lshr32x4(v386, 6) ^ v395 ^ v396 ^ v397 ^ v_lshr32x4(v396, 14) ^ v_shl32x4(v397, 5)), (~v386 & v352) ^ (v386 & v369));
                v402 = v_shl32x4(v398, 9);
                v403 = v_add32x4(v336, v401);
                v404 = v_add32x4(v_add32x4(v370 ^ (v382 & v399), v401), v_lshr32x4(v400, 9) ^ (v_lshr32x4(v387, 2) ^ v398 ^ v400 ^ v402) ^ v_shl32x4(v402, 11));
                v405 = *(uint128_u *)v174;
                v406 = v_lshr32x4(v405, 7);
                v407 = *(uint128_u *)v22;
                v408 = v_shl32x4(v405, 14);
                v409 = v_lshr32x4(v407, 17);
                v410 = v_shl32x4(v407, 13);
                v411 = v_add32x4(v_add32x4(v_add32x4(v388, *(uint128_u *)v79), v_lshr32x4(v405, 3) ^ v406 ^ v408 ^ v_lshr32x4(v406, 11) ^ v_shl32x4(v408, 11)), v_lshr32x4(v407, 10) ^ v409 ^ v410 ^ v_lshr32x4(v409, 2) ^ v_shl32x4(v410, 2));
                v412 = v_shl32x4(v403, 7);
                *(uint128_u *)v162 = v411;
                v413 = v_lshr32x4(v403, 11);
                v414 = v_shl32x4(v412, 14);
                v415 = v_shl32x4(v404, 10);
                v416 = v387 ^ v404;
                v417 = v_lshr32x4(v404, 13);
                v418 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v411, v352), *(uint128_u *)(v232 + 192)), v_lshr32x4(v403, 6) ^ v412 ^ v413 ^ v414 ^ v_lshr32x4(v413, 14) ^ v_shl32x4(v414, 5)), (~v403 & v369) ^ (v403 & v386));
                v419 = v_shl32x4(v415, 9);
                v420 = v_add32x4(v353, v418);
                v421 = v_add32x4(v_add32x4(v387 ^ (v399 & v416), v418), v_lshr32x4(v417, 9) ^ (v_lshr32x4(v404, 2) ^ v415 ^ v417 ^ v419) ^ v_shl32x4(v419, 11));
                v422 = *(uint128_u *)v186;
                v423 = v_lshr32x4(v422, 7);
                v424 = *(uint128_u *)v150;
                v425 = v_shl32x4(v422, 14);
                v426 = v_lshr32x4(v424, 17);
                v427 = v_shl32x4(v424, 13);
                v428 = v_add32x4(v_add32x4(v_add32x4(v405, *(uint128_u *)v91), v_lshr32x4(v422, 3) ^ v423 ^ v425 ^ v_lshr32x4(v423, 11) ^ v_shl32x4(v425, 11)), v_lshr32x4(v424, 10) ^ v426 ^ v427 ^ v_lshr32x4(v426, 2) ^ v_shl32x4(v427, 2));
                v429 = v_shl32x4(v420, 7);
                *(uint128_u *)v174 = v428;
                v430 = v_lshr32x4(v420, 11);
                v431 = v_shl32x4(v429, 14);
                v432 = v_shl32x4(v421, 10);
                v433 = v404 ^ v421;
                v434 = v_lshr32x4(v421, 13);
                v435 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v428, v369), *(uint128_u *)(v232 + 224)), v_lshr32x4(v420, 6) ^ v429 ^ v430 ^ v431 ^ v_lshr32x4(v430, 14) ^ v_shl32x4(v431, 5)), (~v420 & v386) ^ (v420 & v403));
                v436 = v_shl32x4(v432, 9);
                v437 = v_add32x4(v370, v435);
                v438 = v_add32x4(v_add32x4(v404 ^ (v416 & v433), v435), v_lshr32x4(v434, 9) ^ (v_lshr32x4(v421, 2) ^ v432 ^ v434 ^ v436) ^ v_shl32x4(v436, 11));
                v439 = *(uint128_u *)v198;
                v440 = v_lshr32x4(v439, 7);
                v441 = *(uint128_u *)v162;
                v442 = v_shl32x4(v439, 14);
                v443 = v_lshr32x4(v441, 17);
                v444 = v_shl32x4(v441, 13);
                v445 = v_add32x4(v_add32x4(v_add32x4(v422, *(uint128_u *)v103), v_lshr32x4(v439, 3) ^ v440 ^ v442 ^ v_lshr32x4(v440, 11) ^ v_shl32x4(v442, 11)), v_lshr32x4(v441, 10) ^ v443 ^ v444 ^ v_lshr32x4(v443, 2) ^ v_shl32x4(v444, 2));
                v446 = v_shl32x4(v437, 7);
                *(uint128_u *)v186 = v445;
                v447 = v_lshr32x4(v437, 11);
                v448 = v_shl32x4(v446, 14);
                v449 = v_shl32x4(v438, 10);
                v450 = v421 ^ v438;
                v451 = v_lshr32x4(v438, 13);
                v452 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v445, v386), *(uint128_u *)(v232 + 256)), v_lshr32x4(v437, 6) ^ v446 ^ v447 ^ v448 ^ v_lshr32x4(v447, 14) ^ v_shl32x4(v448, 5)), (~v437 & v403) ^ (v437 & v420));
                v453 = v_shl32x4(v449, 9);
                v194 = v_add32x4(v387, v452);
                v195 = v_add32x4(v_add32x4(v421 ^ (v433 & v450), v452), v_lshr32x4(v451, 9) ^ (v_lshr32x4(v438, 2) ^ v449 ^ v451 ^ v453) ^ v_shl32x4(v453, 11));
                v454 = *(uint128_u *)v210;
                v455 = v_lshr32x4(v454, 7);
                v456 = *(uint128_u *)v174;
                v457 = v_shl32x4(v454, 14);
                v458 = v_lshr32x4(v456, 17);
                v459 = v_shl32x4(v456, 13);
                v460 = v_add32x4(v_add32x4(v_add32x4(v439, *(uint128_u *)v115), v_lshr32x4(v454, 3) ^ v455 ^ v457 ^ v_lshr32x4(v455, 11) ^ v_shl32x4(v457, 11)), v_lshr32x4(v456, 10) ^ v458 ^ v459 ^ v_lshr32x4(v458, 2) ^ v_shl32x4(v459, 2));
                v461 = v_shl32x4(v194, 7);
                *(uint128_u *)v198 = v460;
                v462 = v_lshr32x4(v194, 11);
                v463 = v_shl32x4(v461, 14);
                v464 = v_shl32x4(v195, 10);
                v465 = v438 ^ v195;
                v466 = v_lshr32x4(v195, 13);
                v467 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v460, v403), *(uint128_u *)(v232 + 288)), v_lshr32x4(v194, 6) ^ v461 ^ v462 ^ v463 ^ v_lshr32x4(v462, 14) ^ v_shl32x4(v463, 5)), (~v194 & v420) ^ (v194 & v437));
                v468 = v_shl32x4(v464, 9);
                v206 = v_add32x4(v404, v467);
                v207 = v_add32x4(v_add32x4(v438 ^ (v450 & v465), v467), v_lshr32x4(v466, 9) ^ (v_lshr32x4(v195, 2) ^ v464 ^ v466 ^ v468) ^ v_shl32x4(v468, 11));
                v469 = *(uint128_u *)v222;
                v470 = v_lshr32x4(v469, 7);
                v471 = *(uint128_u *)v186;
                v472 = v_shl32x4(v469, 14);
                v473 = v_lshr32x4(v471, 17);
                v474 = v_shl32x4(v471, 13);
                v475 = v_add32x4(v_add32x4(v_add32x4(v454, *(uint128_u *)v127), v_lshr32x4(v469, 3) ^ v470 ^ v472 ^ v_lshr32x4(v470, 11) ^ v_shl32x4(v472, 11)), v_lshr32x4(v471, 10) ^ v473 ^ v474 ^ v_lshr32x4(v473, 2) ^ v_shl32x4(v474, 2));
                v476 = v_shl32x4(v206, 7);
                *(uint128_u *)v210 = v475;
                v477 = v_lshr32x4(v206, 11);
                v478 = v_shl32x4(v476, 14);
                v479 = v_shl32x4(v207, 10);
                v480 = v195 ^ v207;
                v481 = v_lshr32x4(v207, 13);
                v482 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v475, v420), *(uint128_u *)(v232 + 320)), v_lshr32x4(v206, 6) ^ v476 ^ v477 ^ v478 ^ v_lshr32x4(v477, 14) ^ v_shl32x4(v478, 5)), (~v206 & v437) ^ (v206 & v194));
                v483 = v_shl32x4(v479, 9);
                v218 = v_add32x4(v421, v482);
                v219 = v_add32x4(v_add32x4(v195 ^ (v465 & v480), v482), v_lshr32x4(v481, 9) ^ (v_lshr32x4(v207, 2) ^ v479 ^ v481 ^ v483) ^ v_shl32x4(v483, 11));
                v230 = *(uint128_u *)v2;
                v484 = v_lshr32x4(v230, 7);
                v485 = *(uint128_u *)v198;
                v486 = v_shl32x4(v230, 14);
                v487 = v_lshr32x4(v485, 17);
                v488 = v_shl32x4(v485, 13);
                v489 = v_add32x4(v_add32x4(v_add32x4(v469, *(uint128_u *)v22), v_lshr32x4(v230, 3) ^ v484 ^ v486 ^ v_lshr32x4(v484, 11) ^ v_shl32x4(v486, 11)), v_lshr32x4(v485, 10) ^ v487 ^ v488 ^ v_lshr32x4(v487, 2) ^ v_shl32x4(v488, 2));
                v490 = v_shl32x4(v218, 7);
                *(uint128_u *)v222 = v489;
                v491 = v_lshr32x4(v218, 11);
                v492 = v_shl32x4(v490, 14);
                v493 = v_shl32x4(v219, 10);
                v226 = v207 ^ v219;
                v494 = v_lshr32x4(v219, 13);
                v495 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v489, v437), *(uint128_u *)(v232 + 352)), v_lshr32x4(v218, 6) ^ v490 ^ v491 ^ v492 ^ v_lshr32x4(v491, 14) ^ v_shl32x4(v492, 5)), (~v218 & v194) ^ (v218 & v206));
                v496 = v_shl32x4(v493, 9);
                v231 = v_add32x4(v438, v495);
                v233 = v_add32x4(v_add32x4(v207 ^ (v480 & v226), v495), v_lshr32x4(v494, 9) ^ (v_lshr32x4(v219, 2) ^ v493 ^ v494 ^ v496) ^ v_shl32x4(v496, 11));
                v232 = v232 + 512;
                v234 = v234 - 1;
            } while (v234 != 0);
            v497 = *(uint128_u *)v3;
            v31 = *(int32_u *)v3 < 2 ? (uint64_t)sub_140075780 : v31 + 64;
            v32 = *(int32_u *)v12 < 2 ? (uint64_t)sub_140075780 : v32 + 64;
            v498 = v_sgt32x4(v497, 0);
            v33 = *(int32_u *)v16 < 2 ? (uint64_t)sub_140075780 : v33 + 64;
            v34 = *(int32_u *)v20 < 2 ? (uint64_t)sub_140075780 : v34 + 64;
            v39 = v_add32x4(v233 & v498, *(uint128_u *)v21);
            v30 = v_add32x4(v219 & v498, *(uint128_u *)v23);
            v29 = v_add32x4(v207 & v498, *(uint128_u *)v24);
            v499 = *(uint128_u *)v27;
            v40 = v_add32x4(v195 & v498, *(uint128_u *)v25);
            v500 = *(uint128_u *)v28;
            v35 = v_add32x4(v231 & v498, *(uint128_u *)v4);
            v38 = v_add32x4(v218 & v498, *(uint128_u *)v26);
            *(uint128_u *)v21 = v39;
            v37 = v_add32x4(v206 & v498, v499);
            *(uint128_u *)v23 = v30;
            v36 = v_add32x4(v194 & v498, v500);
            *(uint128_u *)v24 = v29;
            *(uint128_u *)v25 = v40;
            *(uint128_u *)v4 = v35;
            *(uint128_u *)v26 = v38;
            *(uint128_u *)v27 = v37;
            *(uint128_u *)v28 = v36;
            *(uint128_u *)v3 = v_add32x4(v497, v498);
            v41 = v41 - 1;
        } while (v41 != 0);
        v501 = *(uint32_u *)v5;
        a3 = v501 - 1;
        a2 = (void *)a2 + 64;
        v4 = v4 + 16;
    } while (v501 != 1);
    return;
}
