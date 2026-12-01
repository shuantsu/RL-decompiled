/* sub_140063056 @ 0x140063056
 * 8639 bytes, 9 blocks, 1772 instructions; found by SharedTail (Medium confidence); state ok
 * tail calls:
 *   sub_140065256
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x140065231: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140063056(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140063056_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140063056_32) == 60, "");

struct s_140063056_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140063056_33) == 24, "");

// 0x140063056 sub_140063056 (8639 bytes)
// likely: that there is no result (heuristic)
void sub_140063056(uint64_t a1, uint64_t a2)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    struct s_140063056_32 *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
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
    uint64_t v1, v2, v3, v4, v7, v10, v11, v14, v15, v18, v19, v24, v25, v26, v27, v42, v48, v54, v60,
        v66, v72, v78, v89, v95, v101, v107, v113, v120, v126;
    int32_t v5, v6, v8, v9, v12, v13, v16, v17;
    void *v20, *v21, *v22, *v23;
    uint128_t v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47,
        v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v67, v68, v69, v70,
        v71, v73, v74, v75, v76, v77, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v90, v91, v92,
        v93, v94, v96, v97, v98, v99, v100, v102, v103, v104, v105, v106, v108, v109, v110, v111, v112,
        v114, v115, v116, v117, v118, v119, v121, v122, v123, v124, v125, v127, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195,
        v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211,
        v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227,
        v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v242, v243,
        v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256, v257, v258, v259,
        v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v275,
        v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291,
        v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307,
        v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v321, v322, v323,
        v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336, v337, v338, v339,
        v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352, v353, v354, v355,
        v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366, v367, v368, v369, v370, v371,
        v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382, v383, v384, v385, v386, v387,
        v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398, v399, v400, v401, v402, v403,
        v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414, v415, v416, v417, v418, v419,
        v420, v421, v422, v423, v424, v425, v426, v427, v428, v429, v430, v431, v432, v433, v434, v435,
        v436, v437, v438, v439, v440, v441, v442;
    uint32_t v33, v443;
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

    if ((uint32_t)a2 >= 2 && ((uint32_t)(a1 >> 32) & 0x20) != 0) {
        sub_140065256(__noarg, (uint32_t)a2); return;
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
    v1 = (uint64_t)local_1d8 & 0xffffffffffffff00;
    *(ptr_u *)(v1 + 272) = ret_addr;
    v2 = v1 + 256;
    do {
        v3 = v1 + 280;
        *(uint32_u *)v3 = a2;
        v4 = rsi->f0x0_64;
        v5 = rsi->f0x8_32;
        v6 = v5 > 0 ? v5 : 0;
        *(uint32_u *)v2 = v5;
        v7 = rsi->f0x10_64;
        v8 = rsi->f0x18_32;
        v9 = v8 > v6 ? v8 : v6;
        v10 = v1 + 260;
        *(uint32_u *)v10 = v8;
        v11 = rsi->f0x20_64;
        v12 = rsi->f0x28_32;
        v13 = v12 > v9 ? v12 : v9;
        v14 = v1 + 264;
        *(uint32_u *)v14 = v12;
        v15 = rsi->f0x30_64;
        v16 = rsi->f0x38_32;
        v17 = v16 > v13 ? v16 : v13;
        v18 = v1 + 268;
        *(uint32_u *)v18 = v16;
        if (v17 == 0) break;
        v19 = v1 + 128;
        v20 = rdi + 32;
        v21 = rdi + 64;
        v22 = rdi + 96;
        v23 = rdi + 128;
        v24 = v5 < 1 ? (uint64_t)sub_140067720 : v4;
        v25 = v8 < 1 ? (uint64_t)sub_140067720 : v7;
        v26 = v12 < 1 ? (uint64_t)sub_140067720 : v11;
        v27 = v16 < 1 ? (uint64_t)sub_140067720 : v15;
        v28 = *(uint128_u *)v23;
        v29 = *(uint128_u *)rdi;
        v30 = *(uint128_u *)v20;
        v31 = *(uint128_u *)v22;
        v32 = *(uint128_u *)v21;
        v33 = v17;
        do {
            v34 = pshufb(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)v24, *(uint32_u *)v26, 32, 32), insert128((uint128_t)*(uint32_u *)v25, *(uint32_u *)v27, 32, 32), 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v35 = insert128((uint128_t)*(uint32_u *)(v24 + 4), *(uint32_u *)(v26 + 4), 32, 32);
            v36 = insert128((uint128_t)*(uint32_u *)(v25 + 4), *(uint32_u *)(v27 + 4), 32, 32);
            *(uint128_u *)v1 = v34;
            v37 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v28, u128(0x5a8279995a827999, 0x5a8279995a827999)), v34), (v30 & v32) ^ (~v30 & v31)), v_shl32x4(v29, 5) | v_lshr32x4(v29, 27));
            v38 = pshufb(v_shuffle32x4(v35, v36, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v39 = v_lshr32x4(v30, 2) | v_shl32x4(v30, 30);
            v40 = insert128((uint128_t)*(uint32_u *)(v24 + 8), *(uint32_u *)(v26 + 8), 32, 32);
            v41 = insert128((uint128_t)*(uint32_u *)(v25 + 8), *(uint32_u *)(v27 + 8), 32, 32);
            v42 = v1 + 16;
            *(uint128_u *)v42 = v38;
            v43 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v31, u128(0x5a8279995a827999, 0x5a8279995a827999)), v38), (v29 & v39) ^ (~v29 & v32)), v_shl32x4(v37, 5) | v_lshr32x4(v37, 27));
            v44 = pshufb(v_shuffle32x4(v40, v41, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v45 = v_lshr32x4(v29, 2) | v_shl32x4(v29, 30);
            v46 = insert128((uint128_t)*(uint32_u *)(v24 + 12), *(uint32_u *)(v26 + 12), 32, 32);
            v47 = insert128((uint128_t)*(uint32_u *)(v25 + 12), *(uint32_u *)(v27 + 12), 32, 32);
            v48 = v1 + 32;
            *(uint128_u *)v48 = v44;
            v49 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v32, u128(0x5a8279995a827999, 0x5a8279995a827999)), v44), (v37 & v45) ^ (~v37 & v39)), v_shl32x4(v43, 5) | v_lshr32x4(v43, 27));
            v50 = pshufb(v_shuffle32x4(v46, v47, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v51 = v_lshr32x4(v37, 2) | v_shl32x4(v37, 30);
            v52 = insert128((uint128_t)*(uint32_u *)(v24 + 16), *(uint32_u *)(v26 + 16), 32, 32);
            v53 = insert128((uint128_t)*(uint32_u *)(v25 + 16), *(uint32_u *)(v27 + 16), 32, 32);
            v54 = v1 + 48;
            *(uint128_u *)v54 = v50;
            v55 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v39, u128(0x5a8279995a827999, 0x5a8279995a827999)), v50), (v43 & v51) ^ (~v43 & v45)), v_shl32x4(v49, 5) | v_lshr32x4(v49, 27));
            v56 = pshufb(v_shuffle32x4(v52, v53, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v57 = v_lshr32x4(v43, 2) | v_shl32x4(v43, 30);
            v58 = insert128((uint128_t)*(uint32_u *)(v24 + 20), *(uint32_u *)(v26 + 20), 32, 32);
            v59 = insert128((uint128_t)*(uint32_u *)(v25 + 20), *(uint32_u *)(v27 + 20), 32, 32);
            v60 = v1 + 64;
            *(uint128_u *)v60 = v56;
            v61 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v45, u128(0x5a8279995a827999, 0x5a8279995a827999)), v56), (v49 & v57) ^ (~v49 & v51)), v_shl32x4(v55, 5) | v_lshr32x4(v55, 27));
            v62 = pshufb(v_shuffle32x4(v58, v59, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v63 = v_lshr32x4(v49, 2) | v_shl32x4(v49, 30);
            v64 = insert128((uint128_t)*(uint32_u *)(v24 + 24), *(uint32_u *)(v26 + 24), 32, 32);
            v65 = insert128((uint128_t)*(uint32_u *)(v25 + 24), *(uint32_u *)(v27 + 24), 32, 32);
            v66 = v1 + 80;
            *(uint128_u *)v66 = v62;
            v67 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v51, u128(0x5a8279995a827999, 0x5a8279995a827999)), v62), (v55 & v63) ^ (~v55 & v57)), v_shl32x4(v61, 5) | v_lshr32x4(v61, 27));
            v68 = pshufb(v_shuffle32x4(v64, v65, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v69 = v_lshr32x4(v55, 2) | v_shl32x4(v55, 30);
            v70 = insert128((uint128_t)*(uint32_u *)(v24 + 28), *(uint32_u *)(v26 + 28), 32, 32);
            v71 = insert128((uint128_t)*(uint32_u *)(v25 + 28), *(uint32_u *)(v27 + 28), 32, 32);
            v72 = v1 + 96;
            *(uint128_u *)v72 = v68;
            v73 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v57, u128(0x5a8279995a827999, 0x5a8279995a827999)), v68), (v61 & v69) ^ (~v61 & v63)), v_shl32x4(v67, 5) | v_lshr32x4(v67, 27));
            v74 = pshufb(v_shuffle32x4(v70, v71, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v75 = v_lshr32x4(v61, 2) | v_shl32x4(v61, 30);
            v76 = insert128((uint128_t)*(uint32_u *)(v24 + 32), *(uint32_u *)(v26 + 32), 32, 32);
            v77 = insert128((uint128_t)*(uint32_u *)(v25 + 32), *(uint32_u *)(v27 + 32), 32, 32);
            v78 = v1 + 112;
            *(uint128_u *)v78 = v74;
            v79 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v63, u128(0x5a8279995a827999, 0x5a8279995a827999)), v74), (v67 & v75) ^ (~v67 & v69)), v_shl32x4(v73, 5) | v_lshr32x4(v73, 27));
            v80 = pshufb(v_shuffle32x4(v76, v77, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v81 = v_lshr32x4(v67, 2) | v_shl32x4(v67, 30);
            v82 = insert128((uint128_t)*(uint32_u *)(v24 + 36), *(uint32_u *)(v26 + 36), 32, 32);
            v83 = insert128((uint128_t)*(uint32_u *)(v25 + 36), *(uint32_u *)(v27 + 36), 32, 32);
            *(uint128_u *)v19 = v80;
            v84 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v69, u128(0x5a8279995a827999, 0x5a8279995a827999)), v80), (v73 & v81) ^ (~v73 & v75)), v_shl32x4(v79, 5) | v_lshr32x4(v79, 27));
            v85 = pshufb(v_shuffle32x4(v82, v83, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v86 = v_lshr32x4(v73, 2) | v_shl32x4(v73, 30);
            v87 = insert128((uint128_t)*(uint32_u *)(v24 + 40), *(uint32_u *)(v26 + 40), 32, 32);
            v88 = insert128((uint128_t)*(uint32_u *)(v25 + 40), *(uint32_u *)(v27 + 40), 32, 32);
            v89 = v1 + 144;
            *(uint128_u *)v89 = v85;
            v90 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v75, u128(0x5a8279995a827999, 0x5a8279995a827999)), v85), (v79 & v86) ^ (~v79 & v81)), v_shl32x4(v84, 5) | v_lshr32x4(v84, 27));
            v91 = pshufb(v_shuffle32x4(v87, v88, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v92 = v_lshr32x4(v79, 2) | v_shl32x4(v79, 30);
            v93 = insert128((uint128_t)*(uint32_u *)(v24 + 44), *(uint32_u *)(v26 + 44), 32, 32);
            v94 = insert128((uint128_t)*(uint32_u *)(v25 + 44), *(uint32_u *)(v27 + 44), 32, 32);
            v95 = v1 + 160;
            *(uint128_u *)v95 = v91;
            v96 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v81, u128(0x5a8279995a827999, 0x5a8279995a827999)), v91), (v84 & v92) ^ (~v84 & v86)), v_shl32x4(v90, 5) | v_lshr32x4(v90, 27));
            v97 = pshufb(v_shuffle32x4(v93, v94, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v98 = v_lshr32x4(v84, 2) | v_shl32x4(v84, 30);
            v99 = insert128((uint128_t)*(uint32_u *)(v24 + 48), *(uint32_u *)(v26 + 48), 32, 32);
            v100 = insert128((uint128_t)*(uint32_u *)(v25 + 48), *(uint32_u *)(v27 + 48), 32, 32);
            v101 = v1 + 176;
            *(uint128_u *)v101 = v97;
            v102 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v86, u128(0x5a8279995a827999, 0x5a8279995a827999)), v97), (v90 & v98) ^ (~v90 & v92)), v_shl32x4(v96, 5) | v_lshr32x4(v96, 27));
            v103 = pshufb(v_shuffle32x4(v99, v100, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v104 = v_lshr32x4(v90, 2) | v_shl32x4(v90, 30);
            v105 = insert128((uint128_t)*(uint32_u *)(v24 + 52), *(uint32_u *)(v26 + 52), 32, 32);
            v106 = insert128((uint128_t)*(uint32_u *)(v25 + 52), *(uint32_u *)(v27 + 52), 32, 32);
            v107 = v1 + 192;
            *(uint128_u *)v107 = v103;
            v108 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v92, u128(0x5a8279995a827999, 0x5a8279995a827999)), v103), (v96 & v104) ^ (~v96 & v98)), v_shl32x4(v102, 5) | v_lshr32x4(v102, 27));
            v109 = pshufb(v_shuffle32x4(v105, v106, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v110 = v_lshr32x4(v96, 2) | v_shl32x4(v96, 30);
            v111 = insert128((uint128_t)*(uint32_u *)(v24 + 56), *(uint32_u *)(v26 + 56), 32, 32);
            v112 = insert128((uint128_t)*(uint32_u *)(v25 + 56), *(uint32_u *)(v27 + 56), 32, 32);
            v113 = v1 + 208;
            *(uint128_u *)v113 = v109;
            v114 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v98, u128(0x5a8279995a827999, 0x5a8279995a827999)), v109), (v102 & v110) ^ (~v102 & v104)), v_shl32x4(v108, 5) | v_lshr32x4(v108, 27));
            v115 = pshufb(v_shuffle32x4(v111, v112, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v116 = v_lshr32x4(v102, 2) | v_shl32x4(v102, 30);
            v117 = *(uint128_u *)v1;
            v118 = insert128((uint128_t)*(uint32_u *)(v24 + 60), *(uint32_u *)(v26 + 60), 32, 32);
            v119 = insert128((uint128_t)*(uint32_u *)(v25 + 60), *(uint32_u *)(v27 + 60), 32, 32);
            v120 = v1 + 224;
            *(uint128_u *)v120 = v115;
            v121 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v104, u128(0x5a8279995a827999, 0x5a8279995a827999)), v115), (v108 & v116) ^ (~v108 & v110)), v_shl32x4(v114, 5) | v_lshr32x4(v114, 27));
            v122 = pshufb(v_shuffle32x4(v118, v119, 0, 4, 1, 5), u128(0xc0d0e0f08090a0b, 0x405060700010203));
            v123 = v_lshr32x4(v108, 2) | v_shl32x4(v108, 30);
            v124 = *(uint128_u *)v42;
            v125 = *(uint128_u *)v48;
            v126 = v1 + 240;
            *(uint128_u *)v126 = v122;
            v127 = v117 ^ v109 ^ *(uint128_u *)v19 ^ v125;
            v128 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v110, u128(0x5a8279995a827999, 0x5a8279995a827999)), v122), (v114 & v123) ^ (~v114 & v116)), v_shl32x4(v121, 5) | v_lshr32x4(v121, 27));
            v129 = v_add32x4(v127, v127) | v_lshr32x4(v127, 31);
            v130 = v_lshr32x4(v114, 2) | v_shl32x4(v114, 30);
            v131 = *(uint128_u *)v54;
            *(uint128_u *)v1 = v129;
            v132 = v124 ^ v115 ^ *(uint128_u *)v89 ^ v131;
            v133 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v116, u128(0x5a8279995a827999, 0x5a8279995a827999)), v129), (v121 & v130) ^ (~v121 & v123)), v_shl32x4(v128, 5) | v_lshr32x4(v128, 27));
            v134 = v_add32x4(v132, v132) | v_lshr32x4(v132, 31);
            v135 = v_lshr32x4(v121, 2) | v_shl32x4(v121, 30);
            v136 = *(uint128_u *)v60;
            *(uint128_u *)v42 = v134;
            v137 = v125 ^ v122 ^ *(uint128_u *)v95 ^ v136;
            v138 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v123, u128(0x5a8279995a827999, 0x5a8279995a827999)), v134), (v128 & v135) ^ (~v128 & v130)), v_shl32x4(v133, 5) | v_lshr32x4(v133, 27));
            v139 = v_add32x4(v137, v137) | v_lshr32x4(v137, 31);
            v140 = v_lshr32x4(v128, 2) | v_shl32x4(v128, 30);
            v141 = *(uint128_u *)v66;
            *(uint128_u *)v48 = v139;
            v142 = v131 ^ v129 ^ *(uint128_u *)v101 ^ v141;
            v143 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v130, u128(0x5a8279995a827999, 0x5a8279995a827999)), v139), (v133 & v140) ^ (~v133 & v135)), v_shl32x4(v138, 5) | v_lshr32x4(v138, 27));
            v144 = v_add32x4(v142, v142) | v_lshr32x4(v142, 31);
            v145 = v_lshr32x4(v133, 2) | v_shl32x4(v133, 30);
            v146 = *(uint128_u *)v72;
            *(uint128_u *)v54 = v144;
            v147 = v136 ^ v134 ^ *(uint128_u *)v107 ^ v146;
            v148 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v135, u128(0x5a8279995a827999, 0x5a8279995a827999)), v144), (v138 & v145) ^ (~v138 & v140)), v_shl32x4(v143, 5) | v_lshr32x4(v143, 27));
            v149 = v_add32x4(v147, v147) | v_lshr32x4(v147, 31);
            v150 = v_lshr32x4(v138, 2) | v_shl32x4(v138, 30);
            v151 = *(uint128_u *)v78;
            *(uint128_u *)v60 = v149;
            v152 = v141 ^ v139 ^ *(uint128_u *)v113 ^ v151;
            v153 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v140, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v149), v145 ^ v143 ^ v150), v_shl32x4(v148, 5) | v_lshr32x4(v148, 27));
            v154 = v_add32x4(v152, v152) | v_lshr32x4(v152, 31);
            v155 = v_lshr32x4(v143, 2) | v_shl32x4(v143, 30);
            v156 = *(uint128_u *)v19;
            *(uint128_u *)v66 = v154;
            v157 = v146 ^ v144 ^ *(uint128_u *)v120 ^ v156;
            v158 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v145, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v154), v150 ^ v148 ^ v155), v_shl32x4(v153, 5) | v_lshr32x4(v153, 27));
            v159 = v_add32x4(v157, v157) | v_lshr32x4(v157, 31);
            v160 = v_lshr32x4(v148, 2) | v_shl32x4(v148, 30);
            v161 = *(uint128_u *)v89;
            *(uint128_u *)v72 = v159;
            v162 = v151 ^ v149 ^ *(uint128_u *)v126 ^ v161;
            v163 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v150, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v159), v155 ^ v153 ^ v160), v_shl32x4(v158, 5) | v_lshr32x4(v158, 27));
            v164 = v_add32x4(v162, v162) | v_lshr32x4(v162, 31);
            v165 = v_lshr32x4(v153, 2) | v_shl32x4(v153, 30);
            v166 = *(uint128_u *)v95;
            *(uint128_u *)v78 = v164;
            v167 = v156 ^ v154 ^ *(uint128_u *)v1 ^ v166;
            v168 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v155, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v164), v160 ^ v158 ^ v165), v_shl32x4(v163, 5) | v_lshr32x4(v163, 27));
            v169 = v_add32x4(v167, v167) | v_lshr32x4(v167, 31);
            v170 = v_lshr32x4(v158, 2) | v_shl32x4(v158, 30);
            v171 = *(uint128_u *)v101;
            *(uint128_u *)v19 = v169;
            v172 = v161 ^ v159 ^ *(uint128_u *)v42 ^ v171;
            v173 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v160, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v169), v165 ^ v163 ^ v170), v_shl32x4(v168, 5) | v_lshr32x4(v168, 27));
            v174 = v_add32x4(v172, v172) | v_lshr32x4(v172, 31);
            v175 = v_lshr32x4(v163, 2) | v_shl32x4(v163, 30);
            v176 = *(uint128_u *)v107;
            *(uint128_u *)v89 = v174;
            v177 = v166 ^ v164 ^ *(uint128_u *)v48 ^ v176;
            v178 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v165, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v174), v170 ^ v168 ^ v175), v_shl32x4(v173, 5) | v_lshr32x4(v173, 27));
            v179 = v_add32x4(v177, v177) | v_lshr32x4(v177, 31);
            v180 = v_lshr32x4(v168, 2) | v_shl32x4(v168, 30);
            v181 = *(uint128_u *)v113;
            *(uint128_u *)v95 = v179;
            v182 = v171 ^ v169 ^ *(uint128_u *)v54 ^ v181;
            v183 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v170, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v179), v175 ^ v173 ^ v180), v_shl32x4(v178, 5) | v_lshr32x4(v178, 27));
            v184 = v_add32x4(v182, v182) | v_lshr32x4(v182, 31);
            v185 = v_lshr32x4(v173, 2) | v_shl32x4(v173, 30);
            v186 = *(uint128_u *)v120;
            *(uint128_u *)v101 = v184;
            v187 = v176 ^ v174 ^ *(uint128_u *)v60 ^ v186;
            v188 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v175, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v184), v180 ^ v178 ^ v185), v_shl32x4(v183, 5) | v_lshr32x4(v183, 27));
            v189 = v_add32x4(v187, v187) | v_lshr32x4(v187, 31);
            v190 = v_lshr32x4(v178, 2) | v_shl32x4(v178, 30);
            v191 = *(uint128_u *)v126;
            *(uint128_u *)v107 = v189;
            v192 = v181 ^ v179 ^ *(uint128_u *)v66 ^ v191;
            v193 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v180, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v189), v185 ^ v183 ^ v190), v_shl32x4(v188, 5) | v_lshr32x4(v188, 27));
            v194 = v_add32x4(v192, v192) | v_lshr32x4(v192, 31);
            v195 = v_lshr32x4(v183, 2) | v_shl32x4(v183, 30);
            v196 = *(uint128_u *)v1;
            *(uint128_u *)v113 = v194;
            v197 = v186 ^ v184 ^ *(uint128_u *)v72 ^ v196;
            v198 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v185, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v194), v190 ^ v188 ^ v195), v_shl32x4(v193, 5) | v_lshr32x4(v193, 27));
            v199 = v_add32x4(v197, v197) | v_lshr32x4(v197, 31);
            v200 = v_lshr32x4(v188, 2) | v_shl32x4(v188, 30);
            v201 = *(uint128_u *)v42;
            *(uint128_u *)v120 = v199;
            v202 = v191 ^ v189 ^ *(uint128_u *)v78 ^ v201;
            v203 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v190, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v199), v195 ^ v193 ^ v200), v_shl32x4(v198, 5) | v_lshr32x4(v198, 27));
            v204 = v_add32x4(v202, v202) | v_lshr32x4(v202, 31);
            v205 = v_lshr32x4(v193, 2) | v_shl32x4(v193, 30);
            v206 = *(uint128_u *)v48;
            *(uint128_u *)v126 = v204;
            v207 = v196 ^ v194 ^ *(uint128_u *)v19 ^ v206;
            v208 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v195, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v204), v200 ^ v198 ^ v205), v_shl32x4(v203, 5) | v_lshr32x4(v203, 27));
            v209 = v_add32x4(v207, v207) | v_lshr32x4(v207, 31);
            v210 = v_lshr32x4(v198, 2) | v_shl32x4(v198, 30);
            v211 = *(uint128_u *)v54;
            *(uint128_u *)v1 = v209;
            v212 = v201 ^ v199 ^ *(uint128_u *)v89 ^ v211;
            v213 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v200, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v209), v205 ^ v203 ^ v210), v_shl32x4(v208, 5) | v_lshr32x4(v208, 27));
            v214 = v_add32x4(v212, v212) | v_lshr32x4(v212, 31);
            v215 = v_lshr32x4(v203, 2) | v_shl32x4(v203, 30);
            v216 = *(uint128_u *)v60;
            *(uint128_u *)v42 = v214;
            v217 = v206 ^ v204 ^ *(uint128_u *)v95 ^ v216;
            v218 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v205, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v214), v210 ^ v208 ^ v215), v_shl32x4(v213, 5) | v_lshr32x4(v213, 27));
            v219 = v_add32x4(v217, v217) | v_lshr32x4(v217, 31);
            v220 = v_lshr32x4(v208, 2) | v_shl32x4(v208, 30);
            v221 = *(uint128_u *)v66;
            *(uint128_u *)v48 = v219;
            v222 = v211 ^ v209 ^ *(uint128_u *)v101 ^ v221;
            v223 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v210, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v219), v215 ^ v213 ^ v220), v_shl32x4(v218, 5) | v_lshr32x4(v218, 27));
            v224 = v_add32x4(v222, v222) | v_lshr32x4(v222, 31);
            v225 = v_lshr32x4(v213, 2) | v_shl32x4(v213, 30);
            v226 = *(uint128_u *)v72;
            *(uint128_u *)v54 = v224;
            v227 = v216 ^ v214 ^ *(uint128_u *)v107 ^ v226;
            v228 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v215, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v224), v220 ^ v218 ^ v225), v_shl32x4(v223, 5) | v_lshr32x4(v223, 27));
            v229 = v_add32x4(v227, v227) | v_lshr32x4(v227, 31);
            v230 = v_lshr32x4(v218, 2) | v_shl32x4(v218, 30);
            v231 = *(uint128_u *)v78;
            *(uint128_u *)v60 = v229;
            v232 = v221 ^ v219 ^ *(uint128_u *)v113 ^ v231;
            v233 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v220, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v229), v225 ^ v223 ^ v230), v_shl32x4(v228, 5) | v_lshr32x4(v228, 27));
            v234 = v_add32x4(v232, v232) | v_lshr32x4(v232, 31);
            v235 = v_lshr32x4(v223, 2) | v_shl32x4(v223, 30);
            v236 = *(uint128_u *)v19;
            *(uint128_u *)v66 = v234;
            v237 = v226 ^ v224 ^ *(uint128_u *)v120 ^ v236;
            v238 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v225, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v234), v230 ^ v228 ^ v235), v_shl32x4(v233, 5) | v_lshr32x4(v233, 27));
            v239 = v_add32x4(v237, v237) | v_lshr32x4(v237, 31);
            v240 = v_lshr32x4(v228, 2) | v_shl32x4(v228, 30);
            v241 = *(uint128_u *)v89;
            *(uint128_u *)v72 = v239;
            v242 = v231 ^ v229 ^ *(uint128_u *)v126 ^ v241;
            v243 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v230, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v239), v235 ^ v233 ^ v240), v_shl32x4(v238, 5) | v_lshr32x4(v238, 27));
            v244 = v_add32x4(v242, v242) | v_lshr32x4(v242, 31);
            v245 = v_lshr32x4(v233, 2) | v_shl32x4(v233, 30);
            v246 = *(uint128_u *)v95;
            *(uint128_u *)v78 = v244;
            v247 = v236 ^ v234 ^ *(uint128_u *)v1 ^ v246;
            v248 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v235, u128(0x6ed9eba16ed9eba1, 0x6ed9eba16ed9eba1)), v244), v240 ^ v238 ^ v245), v_shl32x4(v243, 5) | v_lshr32x4(v243, 27));
            v249 = v_add32x4(v247, v247) | v_lshr32x4(v247, 31);
            v250 = v_lshr32x4(v238, 2) | v_shl32x4(v238, 30);
            v251 = *(uint128_u *)v101;
            v252 = v241 ^ v239 ^ *(uint128_u *)v42 ^ v251;
            *(uint128_u *)v19 = v249;
            v253 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v240, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v245 & v250), v249), (v245 ^ v250) & v243), v_shl32x4(v248, 5) | v_lshr32x4(v248, 27));
            v254 = v_add32x4(v252, v252) | v_lshr32x4(v252, 31);
            v255 = v_lshr32x4(v243, 2) | v_shl32x4(v243, 30);
            v256 = *(uint128_u *)v107;
            v257 = v246 ^ v244 ^ *(uint128_u *)v48 ^ v256;
            *(uint128_u *)v89 = v254;
            v258 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v245, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v250 & v255), v254), (v250 ^ v255) & v248), v_shl32x4(v253, 5) | v_lshr32x4(v253, 27));
            v259 = v_add32x4(v257, v257) | v_lshr32x4(v257, 31);
            v260 = v_lshr32x4(v248, 2) | v_shl32x4(v248, 30);
            v261 = *(uint128_u *)v113;
            v262 = v251 ^ v249 ^ *(uint128_u *)v54 ^ v261;
            *(uint128_u *)v95 = v259;
            v263 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v250, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v255 & v260), v259), (v255 ^ v260) & v253), v_shl32x4(v258, 5) | v_lshr32x4(v258, 27));
            v264 = v_add32x4(v262, v262) | v_lshr32x4(v262, 31);
            v265 = v_lshr32x4(v253, 2) | v_shl32x4(v253, 30);
            v266 = *(uint128_u *)v120;
            v267 = v256 ^ v254 ^ *(uint128_u *)v60 ^ v266;
            *(uint128_u *)v101 = v264;
            v268 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v255, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v260 & v265), v264), (v260 ^ v265) & v258), v_shl32x4(v263, 5) | v_lshr32x4(v263, 27));
            v269 = v_add32x4(v267, v267) | v_lshr32x4(v267, 31);
            v270 = v_lshr32x4(v258, 2) | v_shl32x4(v258, 30);
            v271 = *(uint128_u *)v126;
            v272 = v261 ^ v259 ^ *(uint128_u *)v66 ^ v271;
            *(uint128_u *)v107 = v269;
            v273 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v260, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v265 & v270), v269), (v265 ^ v270) & v263), v_shl32x4(v268, 5) | v_lshr32x4(v268, 27));
            v274 = v_add32x4(v272, v272) | v_lshr32x4(v272, 31);
            v275 = v_lshr32x4(v263, 2) | v_shl32x4(v263, 30);
            v276 = *(uint128_u *)v1;
            v277 = v266 ^ v264 ^ *(uint128_u *)v72 ^ v276;
            *(uint128_u *)v113 = v274;
            v278 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v265, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v270 & v275), v274), (v270 ^ v275) & v268), v_shl32x4(v273, 5) | v_lshr32x4(v273, 27));
            v279 = v_add32x4(v277, v277) | v_lshr32x4(v277, 31);
            v280 = v_lshr32x4(v268, 2) | v_shl32x4(v268, 30);
            v281 = *(uint128_u *)v42;
            v282 = v271 ^ v269 ^ *(uint128_u *)v78 ^ v281;
            *(uint128_u *)v120 = v279;
            v283 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v270, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v275 & v280), v279), (v275 ^ v280) & v273), v_shl32x4(v278, 5) | v_lshr32x4(v278, 27));
            v284 = v_add32x4(v282, v282) | v_lshr32x4(v282, 31);
            v285 = v_lshr32x4(v273, 2) | v_shl32x4(v273, 30);
            v286 = *(uint128_u *)v48;
            v287 = v276 ^ v274 ^ *(uint128_u *)v19 ^ v286;
            *(uint128_u *)v126 = v284;
            v288 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v275, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v280 & v285), v284), (v280 ^ v285) & v278), v_shl32x4(v283, 5) | v_lshr32x4(v283, 27));
            v289 = v_add32x4(v287, v287) | v_lshr32x4(v287, 31);
            v290 = v_lshr32x4(v278, 2) | v_shl32x4(v278, 30);
            v291 = *(uint128_u *)v54;
            v292 = v281 ^ v279 ^ *(uint128_u *)v89 ^ v291;
            *(uint128_u *)v1 = v289;
            v293 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v280, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v285 & v290), v289), (v285 ^ v290) & v283), v_shl32x4(v288, 5) | v_lshr32x4(v288, 27));
            v294 = v_add32x4(v292, v292) | v_lshr32x4(v292, 31);
            v295 = v_lshr32x4(v283, 2) | v_shl32x4(v283, 30);
            v296 = *(uint128_u *)v60;
            v297 = v286 ^ v284 ^ *(uint128_u *)v95 ^ v296;
            *(uint128_u *)v42 = v294;
            v298 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v285, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v290 & v295), v294), (v290 ^ v295) & v288), v_shl32x4(v293, 5) | v_lshr32x4(v293, 27));
            v299 = v_add32x4(v297, v297) | v_lshr32x4(v297, 31);
            v300 = v_lshr32x4(v288, 2) | v_shl32x4(v288, 30);
            v301 = *(uint128_u *)v66;
            v302 = v291 ^ v289 ^ *(uint128_u *)v101 ^ v301;
            *(uint128_u *)v48 = v299;
            v303 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v290, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v295 & v300), v299), (v295 ^ v300) & v293), v_shl32x4(v298, 5) | v_lshr32x4(v298, 27));
            v304 = v_add32x4(v302, v302) | v_lshr32x4(v302, 31);
            v305 = v_lshr32x4(v293, 2) | v_shl32x4(v293, 30);
            v306 = *(uint128_u *)v72;
            v307 = v296 ^ v294 ^ *(uint128_u *)v107 ^ v306;
            *(uint128_u *)v54 = v304;
            v308 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v295, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v300 & v305), v304), (v300 ^ v305) & v298), v_shl32x4(v303, 5) | v_lshr32x4(v303, 27));
            v309 = v_add32x4(v307, v307) | v_lshr32x4(v307, 31);
            v310 = v_lshr32x4(v298, 2) | v_shl32x4(v298, 30);
            v311 = *(uint128_u *)v78;
            v312 = v301 ^ v299 ^ *(uint128_u *)v113 ^ v311;
            *(uint128_u *)v60 = v309;
            v313 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v300, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v305 & v310), v309), (v305 ^ v310) & v303), v_shl32x4(v308, 5) | v_lshr32x4(v308, 27));
            v314 = v_add32x4(v312, v312) | v_lshr32x4(v312, 31);
            v315 = v_lshr32x4(v303, 2) | v_shl32x4(v303, 30);
            v316 = *(uint128_u *)v19;
            v317 = v306 ^ v304 ^ *(uint128_u *)v120 ^ v316;
            *(uint128_u *)v66 = v314;
            v318 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v305, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v310 & v315), v314), (v310 ^ v315) & v308), v_shl32x4(v313, 5) | v_lshr32x4(v313, 27));
            v319 = v_add32x4(v317, v317) | v_lshr32x4(v317, 31);
            v320 = v_lshr32x4(v308, 2) | v_shl32x4(v308, 30);
            v321 = *(uint128_u *)v89;
            v322 = v311 ^ v309 ^ *(uint128_u *)v126 ^ v321;
            *(uint128_u *)v72 = v319;
            v323 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v310, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v315 & v320), v319), (v315 ^ v320) & v313), v_shl32x4(v318, 5) | v_lshr32x4(v318, 27));
            v324 = v_add32x4(v322, v322) | v_lshr32x4(v322, 31);
            v325 = v_lshr32x4(v313, 2) | v_shl32x4(v313, 30);
            v326 = *(uint128_u *)v95;
            v327 = v316 ^ v314 ^ *(uint128_u *)v1 ^ v326;
            *(uint128_u *)v78 = v324;
            v328 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v315, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v320 & v325), v324), (v320 ^ v325) & v318), v_shl32x4(v323, 5) | v_lshr32x4(v323, 27));
            v329 = v_add32x4(v327, v327) | v_lshr32x4(v327, 31);
            v330 = v_lshr32x4(v318, 2) | v_shl32x4(v318, 30);
            v331 = *(uint128_u *)v101;
            v332 = v321 ^ v319 ^ *(uint128_u *)v42 ^ v331;
            *(uint128_u *)v19 = v329;
            v333 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v320, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v325 & v330), v329), (v325 ^ v330) & v323), v_shl32x4(v328, 5) | v_lshr32x4(v328, 27));
            v334 = v_add32x4(v332, v332) | v_lshr32x4(v332, 31);
            v335 = v_lshr32x4(v323, 2) | v_shl32x4(v323, 30);
            v336 = *(uint128_u *)v107;
            v337 = v326 ^ v324 ^ *(uint128_u *)v48 ^ v336;
            *(uint128_u *)v89 = v334;
            v338 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v325, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v330 & v335), v334), (v330 ^ v335) & v328), v_shl32x4(v333, 5) | v_lshr32x4(v333, 27));
            v339 = v_add32x4(v337, v337) | v_lshr32x4(v337, 31);
            v340 = v_lshr32x4(v328, 2) | v_shl32x4(v328, 30);
            v341 = *(uint128_u *)v113;
            v342 = v331 ^ v329 ^ *(uint128_u *)v54 ^ v341;
            *(uint128_u *)v95 = v339;
            v343 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v330, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v335 & v340), v339), (v335 ^ v340) & v333), v_shl32x4(v338, 5) | v_lshr32x4(v338, 27));
            v344 = v_add32x4(v342, v342) | v_lshr32x4(v342, 31);
            v345 = v_lshr32x4(v333, 2) | v_shl32x4(v333, 30);
            v346 = *(uint128_u *)v120;
            v347 = v336 ^ v334 ^ *(uint128_u *)v60 ^ v346;
            *(uint128_u *)v101 = v344;
            v348 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v335, u128(0x8f1bbcdc8f1bbcdc, 0x8f1bbcdc8f1bbcdc)), v340 & v345), v344), (v340 ^ v345) & v338), v_shl32x4(v343, 5) | v_lshr32x4(v343, 27));
            v349 = v_add32x4(v347, v347) | v_lshr32x4(v347, 31);
            v350 = v_lshr32x4(v338, 2) | v_shl32x4(v338, 30);
            v351 = *(uint128_u *)v126;
            *(uint128_u *)v107 = v349;
            v352 = v341 ^ v339 ^ *(uint128_u *)v66 ^ v351;
            v353 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v340, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v349), v345 ^ v343 ^ v350), v_shl32x4(v348, 5) | v_lshr32x4(v348, 27));
            v354 = v_add32x4(v352, v352) | v_lshr32x4(v352, 31);
            v355 = v_lshr32x4(v343, 2) | v_shl32x4(v343, 30);
            v356 = *(uint128_u *)v1;
            *(uint128_u *)v113 = v354;
            v357 = v346 ^ v344 ^ *(uint128_u *)v72 ^ v356;
            v358 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v345, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v354), v350 ^ v348 ^ v355), v_shl32x4(v353, 5) | v_lshr32x4(v353, 27));
            v359 = v_add32x4(v357, v357) | v_lshr32x4(v357, 31);
            v360 = v_lshr32x4(v348, 2) | v_shl32x4(v348, 30);
            v361 = *(uint128_u *)v42;
            *(uint128_u *)v120 = v359;
            v362 = v351 ^ v349 ^ *(uint128_u *)v78 ^ v361;
            v363 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v350, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v359), v355 ^ v353 ^ v360), v_shl32x4(v358, 5) | v_lshr32x4(v358, 27));
            v364 = v_add32x4(v362, v362) | v_lshr32x4(v362, 31);
            v365 = v_lshr32x4(v353, 2) | v_shl32x4(v353, 30);
            v366 = *(uint128_u *)v48;
            *(uint128_u *)v126 = v364;
            v367 = v356 ^ v354 ^ *(uint128_u *)v19 ^ v366;
            v368 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v355, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v364), v360 ^ v358 ^ v365), v_shl32x4(v363, 5) | v_lshr32x4(v363, 27));
            v369 = v_add32x4(v367, v367) | v_lshr32x4(v367, 31);
            v370 = v_lshr32x4(v358, 2) | v_shl32x4(v358, 30);
            v371 = *(uint128_u *)v54;
            *(uint128_u *)v1 = v369;
            v372 = v361 ^ v359 ^ *(uint128_u *)v89 ^ v371;
            v373 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v360, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v369), v365 ^ v363 ^ v370), v_shl32x4(v368, 5) | v_lshr32x4(v368, 27));
            v374 = v_add32x4(v372, v372) | v_lshr32x4(v372, 31);
            v375 = v_lshr32x4(v363, 2) | v_shl32x4(v363, 30);
            v376 = *(uint128_u *)v60;
            *(uint128_u *)v42 = v374;
            v377 = v366 ^ v364 ^ *(uint128_u *)v95 ^ v376;
            v378 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v365, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v374), v370 ^ v368 ^ v375), v_shl32x4(v373, 5) | v_lshr32x4(v373, 27));
            v379 = v_add32x4(v377, v377) | v_lshr32x4(v377, 31);
            v380 = v_lshr32x4(v368, 2) | v_shl32x4(v368, 30);
            v381 = *(uint128_u *)v66;
            *(uint128_u *)v48 = v379;
            v382 = v371 ^ v369 ^ *(uint128_u *)v101 ^ v381;
            v383 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v370, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v379), v375 ^ v373 ^ v380), v_shl32x4(v378, 5) | v_lshr32x4(v378, 27));
            v384 = v_add32x4(v382, v382) | v_lshr32x4(v382, 31);
            v385 = v_lshr32x4(v373, 2) | v_shl32x4(v373, 30);
            v386 = *(uint128_u *)v72;
            *(uint128_u *)v54 = v384;
            v387 = v376 ^ v374 ^ *(uint128_u *)v107 ^ v386;
            v388 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v375, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v384), v380 ^ v378 ^ v385), v_shl32x4(v383, 5) | v_lshr32x4(v383, 27));
            v389 = v_add32x4(v387, v387) | v_lshr32x4(v387, 31);
            v390 = v_lshr32x4(v378, 2) | v_shl32x4(v378, 30);
            v391 = *(uint128_u *)v78;
            *(uint128_u *)v60 = v389;
            v392 = v381 ^ v379 ^ *(uint128_u *)v113 ^ v391;
            v393 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v380, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v389), v385 ^ v383 ^ v390), v_shl32x4(v388, 5) | v_lshr32x4(v388, 27));
            v394 = v_add32x4(v392, v392) | v_lshr32x4(v392, 31);
            v395 = v_lshr32x4(v383, 2) | v_shl32x4(v383, 30);
            v396 = *(uint128_u *)v19;
            *(uint128_u *)v66 = v394;
            v397 = v386 ^ v384 ^ *(uint128_u *)v120 ^ v396;
            v398 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v385, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v394), v390 ^ v388 ^ v395), v_shl32x4(v393, 5) | v_lshr32x4(v393, 27));
            v399 = v_add32x4(v397, v397) | v_lshr32x4(v397, 31);
            v400 = v_lshr32x4(v388, 2) | v_shl32x4(v388, 30);
            v401 = *(uint128_u *)v89;
            *(uint128_u *)v72 = v399;
            v402 = v391 ^ v389 ^ *(uint128_u *)v126 ^ v401;
            v403 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v390, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v399), v395 ^ v393 ^ v400), v_shl32x4(v398, 5) | v_lshr32x4(v398, 27));
            v404 = v_add32x4(v402, v402) | v_lshr32x4(v402, 31);
            v405 = v_lshr32x4(v393, 2) | v_shl32x4(v393, 30);
            v406 = *(uint128_u *)v95;
            *(uint128_u *)v78 = v404;
            v407 = v396 ^ v394 ^ *(uint128_u *)v1 ^ v406;
            v408 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v395, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v404), v400 ^ v398 ^ v405), v_shl32x4(v403, 5) | v_lshr32x4(v403, 27));
            v409 = v_add32x4(v407, v407) | v_lshr32x4(v407, 31);
            v410 = v_lshr32x4(v398, 2) | v_shl32x4(v398, 30);
            v411 = *(uint128_u *)v101;
            v412 = v401 ^ v399 ^ *(uint128_u *)v42 ^ v411;
            v413 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v400, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v409), v405 ^ v403 ^ v410), v_shl32x4(v408, 5) | v_lshr32x4(v408, 27));
            v414 = v_add32x4(v412, v412) | v_lshr32x4(v412, 31);
            v415 = v_lshr32x4(v403, 2) | v_shl32x4(v403, 30);
            v416 = *(uint128_u *)v107;
            v417 = v406 ^ v404 ^ *(uint128_u *)v48 ^ v416;
            v418 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v405, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v414), v410 ^ v408 ^ v415), v_shl32x4(v413, 5) | v_lshr32x4(v413, 27));
            v419 = v_add32x4(v417, v417) | v_lshr32x4(v417, 31);
            v420 = v_lshr32x4(v408, 2) | v_shl32x4(v408, 30);
            v421 = *(uint128_u *)v113;
            v422 = v411 ^ v409 ^ *(uint128_u *)v54 ^ v421;
            v423 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v410, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v419), v415 ^ v413 ^ v420), v_shl32x4(v418, 5) | v_lshr32x4(v418, 27));
            v424 = v_add32x4(v422, v422) | v_lshr32x4(v422, 31);
            v425 = v_lshr32x4(v413, 2) | v_shl32x4(v413, 30);
            v426 = *(uint128_u *)v120;
            v427 = v416 ^ v414 ^ *(uint128_u *)v60 ^ v426;
            v428 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v415, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v424), v420 ^ v418 ^ v425), v_shl32x4(v423, 5) | v_lshr32x4(v423, 27));
            v429 = v_add32x4(v427, v427) | v_lshr32x4(v427, 31);
            v430 = v_lshr32x4(v418, 2) | v_shl32x4(v418, 30);
            v431 = *(uint128_u *)v126;
            v432 = v421 ^ v419 ^ *(uint128_u *)v66 ^ v431;
            v433 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v420, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v429), v425 ^ v423 ^ v430), v_shl32x4(v428, 5) | v_lshr32x4(v428, 27));
            v434 = v_lshr32x4(v423, 2) | v_shl32x4(v423, 30);
            v435 = v426 ^ v424 ^ *(uint128_u *)v72 ^ *(uint128_u *)v1;
            v436 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v425, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v_add32x4(v432, v432) | v_lshr32x4(v432, 31)), v430 ^ v428 ^ v434), v_shl32x4(v433, 5) | v_lshr32x4(v433, 27));
            v437 = v_lshr32x4(v428, 2) | v_shl32x4(v428, 30);
            v438 = v431 ^ v429 ^ *(uint128_u *)v78 ^ *(uint128_u *)v42;
            v439 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v430, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v_add32x4(v435, v435) | v_lshr32x4(v435, 31)), v434 ^ v433 ^ v437), v_shl32x4(v436, 5) | v_lshr32x4(v436, 27));
            v440 = v_lshr32x4(v433, 2) | v_shl32x4(v433, 30);
            v24 = *(int32_u *)v2 < 2 ? (uint64_t)sub_140067720 : v24 + 64;
            v25 = *(int32_u *)v10 < 2 ? (uint64_t)sub_140067720 : v25 + 64;
            v26 = *(int32_u *)v14 < 2 ? (uint64_t)sub_140067720 : v26 + 64;
            v27 = *(int32_u *)v18 < 2 ? (uint64_t)sub_140067720 : v27 + 64;
            v441 = *(uint128_u *)v2;
            v442 = v_sgt32x4(v441, 0);
            v29 = v_add32x4(v_add32x4(v_add32x4(v_add32x4(v_add32x4(v434, u128(0xca62c1d6ca62c1d6, 0xca62c1d6ca62c1d6)), v_add32x4(v438, v438) | v_lshr32x4(v438, 31)), v437 ^ v436 ^ v440), v_shl32x4(v439, 5) | v_lshr32x4(v439, 27)) & v442, *(uint128_u *)rdi);
            v30 = v_add32x4(v439 & v442, *(uint128_u *)v20);
            v32 = v_add32x4((v_lshr32x4(v436, 2) | v_shl32x4(v436, 30)) & v442, *(uint128_u *)v21);
            v31 = v_add32x4(v440 & v442, *(uint128_u *)v22);
            v28 = v_add32x4(v437 & v442, *(uint128_u *)v23);
            *(uint128_u *)rdi = v29;
            *(uint128_u *)v20 = v30;
            *(uint128_u *)v21 = v32;
            *(uint128_u *)v22 = v31;
            *(uint128_u *)v23 = v28;
            *(uint128_u *)v2 = v_add32x4(v441, v442);
            v33 = v33 - 1;
        } while (v33 != 0);
        v443 = *(uint32_u *)v3;
        a2 = v443 - 1;
        rsi = (void *)rsi + 64;
        rdi = rdi + 16;
    } while (v443 != 1);
    return;
}
