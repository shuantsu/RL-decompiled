/* sub_140065256 @ 0x140065256
 * 9172 bytes, 3 blocks, 1911 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x14006763d: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140065256(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140065256_32 { /* likely: the fields this function accesses */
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
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140065256_32) == 124, "");

struct s_140065256_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140065256_33) == 24, "");

// 0x140065256 sub_140065256 (9172 bytes)
// likely: that there is no result (heuristic)
void sub_140065256(uint64_t a1, uint32_t a2)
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
    struct s_140065256_32 *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    uint64_t v1, v2, v3, v6, v9, v10, v13, v14, v17, v18, v21, v22, v25, v26, v29, v30, v32, v34, v37,
        v45, v46, v47, v48, v49, v50, v51, v52, v79, v85, v91, v102, v108, v114, v120, v126, v132, v138,
        v149, v156, v162;
    int32_t v4, v5, v7, v8, v11, v12, v15, v16, v19, v20, v23, v24, v27, v28, v31;
    v256_t v33, v36, v39, v41, v43, v44, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v80, v81, v82, v83, v84, v86, v87, v88, v89, v90, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v103, v104, v105, v106, v107, v109, v110, v111, v112, v113, v115, v116, v117, v118, v119,
        v121, v122, v123, v124, v125, v127, v128, v129, v130, v131, v133, v134, v135, v136, v137, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v150, v151, v152, v153, v154, v155, v157,
        v158, v159, v160, v161, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174,
        v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190,
        v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206,
        v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222,
        v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270,
        v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286,
        v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302,
        v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318,
        v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334,
        v335, v336, v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350,
        v351, v352, v353, v354, v355, v356, v357, v358, v359, v360, v361, v362, v363, v364, v365, v366,
        v367, v368, v369, v370, v371, v372, v373, v374, v375, v376, v377, v378, v379, v380, v381, v382,
        v383, v384, v385, v386, v387, v388, v389, v390, v391, v392, v393, v394, v395, v396, v397, v398,
        v399, v400, v401, v402, v403, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414,
        v415, v416, v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427, v428, v429, v430,
        v431, v432, v433, v434, v435, v436, v437, v438, v439, v440, v441, v442, v443, v444, v445, v446,
        v447, v448, v449, v450, v451, v452, v453, v454, v455, v456, v457, v458, v459, v460, v461, v462,
        v463, v464, v465, v466, v467, v468, v469, v470, v471, v472, v473, v474, v475, v476, v477, v478,
        v479, v480, v481, v482, v483, v484, v485, v486, v487;
    void *v35, *v38, *v40, *v42;
    uint128_t v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64;
    uint32_t v65;
    uint8_t local_318[576];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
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
    local_d8 = xmm6;
    local_c8 = xmm7;
    local_b8 = xmm8;
    local_a8 = xmm9;
    local_98 = xmm10;
    local_88 = xmm11;
    local_78 = xmm12;
    local_68 = xmm13;
    local_58 = xmm14;
    local_48 = xmm15;
    v1 = (uint64_t)local_318 & 0xffffffffffffff00;
    *(ptr_u *)(v1 + 544) = ret_addr;
    *(uint32_u *)(v1 + 552) = a2 >> 1;
    v2 = v1 + 512;
    v3 = rsi->f0x0_64;
    v4 = rsi->f0x8_32;
    v5 = v4 > 0 ? v4 : 0;
    *(uint32_u *)v2 = v4;
    v6 = rsi->f0x10_64;
    v7 = rsi->f0x18_32;
    v8 = v7 > v5 ? v7 : v5;
    v9 = v1 + 516;
    *(uint32_u *)v9 = v7;
    v10 = rsi->f0x20_64;
    v11 = rsi->f0x28_32;
    v12 = v11 > v8 ? v11 : v8;
    v13 = v1 + 520;
    *(uint32_u *)v13 = v11;
    v14 = rsi->f0x30_64;
    v15 = rsi->f0x38_32;
    v16 = v15 > v12 ? v15 : v12;
    v17 = v1 + 524;
    *(uint32_u *)v17 = v15;
    v18 = rsi->f0x40_64;
    v19 = rsi->f0x48_32;
    v20 = v19 > v16 ? v19 : v16;
    v21 = v1 + 528;
    *(uint32_u *)v21 = v19;
    v22 = rsi->f0x50_64;
    v23 = rsi->f0x58_32;
    v24 = v23 > v20 ? v23 : v20;
    v25 = v1 + 532;
    *(uint32_u *)v25 = v23;
    v26 = rsi->f0x60_64;
    v27 = rsi->f0x68_32;
    v28 = v27 > v24 ? v27 : v24;
    v29 = v1 + 536;
    *(uint32_u *)v29 = v27;
    v30 = rsi->f0x70_64;
    v31 = rsi->f0x78_32;
    v32 = v1 + 540;
    *(uint32_u *)v32 = v31;
    v33 = *(v256_t *)rdi;
    v34 = v1 + 128;
    v35 = rdi + 32;
    v36 = *(v256_t *)v35;
    v37 = v1 + 384;
    v38 = rdi + 64;
    v39 = *(v256_t *)v38;
    v40 = rdi + 96;
    v41 = *(v256_t *)v40;
    v42 = rdi + 128;
    v43 = *(v256_t *)v42;
    v44 = *(v256_t *)0x140067780;
    v45 = v4 < 1 ? (uint64_t)sub_140067720 : v3;
    v46 = v19 < 1 ? (uint64_t)sub_140067720 : v18;
    v47 = v7 < 1 ? (uint64_t)sub_140067720 : v6;
    v48 = v23 < 1 ? (uint64_t)sub_140067720 : v22;
    v49 = v11 < 1 ? (uint64_t)sub_140067720 : v10;
    v50 = v27 < 1 ? (uint64_t)sub_140067720 : v26;
    v51 = v15 < 1 ? (uint64_t)sub_140067720 : v14;
    v52 = v31 < 1 ? (uint64_t)sub_140067720 : v30;
    v53 = trunc128_256(v44);
    v54 = extract128_256(v44, 128);
    v55 = trunc128_256(v43);
    v56 = extract128_256(v43, 128);
    v57 = trunc128_256(v33);
    v58 = extract128_256(v33, 128);
    v59 = trunc128_256(v36);
    v60 = extract128_256(v36, 128);
    v61 = trunc128_256(v41);
    v62 = extract128_256(v41, 128);
    v63 = trunc128_256(v39);
    v64 = extract128_256(v39, 128);
    v65 = v31 > v28 ? v31 : v28;
    do {
        v66 = *(v256_t *)0x140067700;
        v67 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 4), *(uint32_u *)(v49 + 4), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 4), *(uint32_u *)(v51 + 4), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v68 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 4), *(uint32_u *)(v50 + 4), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 4), *(uint32_u *)(v52 + 4), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v69 = concat256_128(v58, v57);
        v70 = concat256_128(v60, v59);
        v71 = concat256_128(v62, v61);
        v72 = concat256_128(v64, v63);
        v73 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)v46, *(uint32_u *)v50, 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)v48, *(uint32_u *)v52, 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v54), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)v45, *(uint32_u *)v49, 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)v47, *(uint32_u *)v51, 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v53));
        *(v256_t *)v1 = v73;
        v74 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(concat256_128(v56, v55), v66), v73), xor256(and256(v70, v72), and256(not256(v70), v71))), or256(v_shl32x8(v69, 5), v_lshr32x8(v69, 27)));
        v75 = or256(v_lshr32x8(v70, 2), v_shl32x8(v70, 30));
        v76 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 8), *(uint32_u *)(v49 + 8), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 8), *(uint32_u *)(v51 + 8), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v77 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 8), *(uint32_u *)(v50 + 8), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 8), *(uint32_u *)(v52 + 8), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v78 = concat256_128(pshufb(trunc128_256(v68), v54), pshufb(trunc128_256(v67), v53));
        v79 = v1 + 32;
        *(v256_t *)v79 = v78;
        v80 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v71, v66), v78), xor256(and256(v69, v75), and256(not256(v69), v72))), or256(v_shl32x8(v74, 5), v_lshr32x8(v74, 27)));
        v81 = or256(v_lshr32x8(v69, 2), v_shl32x8(v69, 30));
        v82 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 12), *(uint32_u *)(v49 + 12), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 12), *(uint32_u *)(v51 + 12), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v83 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 12), *(uint32_u *)(v50 + 12), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 12), *(uint32_u *)(v52 + 12), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v84 = concat256_128(pshufb(trunc128_256(v77), v54), pshufb(trunc128_256(v76), v53));
        v85 = v1 + 64;
        *(v256_t *)v85 = v84;
        v86 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v72, v66), v84), xor256(and256(v74, v81), and256(not256(v74), v75))), or256(v_shl32x8(v80, 5), v_lshr32x8(v80, 27)));
        v87 = or256(v_lshr32x8(v74, 2), v_shl32x8(v74, 30));
        v88 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 16), *(uint32_u *)(v49 + 16), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 16), *(uint32_u *)(v51 + 16), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v89 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 16), *(uint32_u *)(v50 + 16), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 16), *(uint32_u *)(v52 + 16), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v90 = concat256_128(pshufb(trunc128_256(v83), v54), pshufb(trunc128_256(v82), v53));
        v91 = v1 + 96;
        *(v256_t *)v91 = v90;
        v92 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v75, v66), v90), xor256(and256(v80, v87), and256(not256(v80), v81))), or256(v_shl32x8(v86, 5), v_lshr32x8(v86, 27)));
        v93 = or256(v_lshr32x8(v80, 2), v_shl32x8(v80, 30));
        v94 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 20), *(uint32_u *)(v49 + 20), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 20), *(uint32_u *)(v51 + 20), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v95 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 20), *(uint32_u *)(v50 + 20), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 20), *(uint32_u *)(v52 + 20), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v96 = concat256_128(pshufb(trunc128_256(v89), v54), pshufb(trunc128_256(v88), v53));
        *(v256_t *)v34 = v96;
        v97 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v81, v66), v96), xor256(and256(v86, v93), and256(not256(v86), v87))), or256(v_shl32x8(v92, 5), v_lshr32x8(v92, 27)));
        v98 = or256(v_lshr32x8(v86, 2), v_shl32x8(v86, 30));
        v99 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 24), *(uint32_u *)(v49 + 24), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 24), *(uint32_u *)(v51 + 24), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v100 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 24), *(uint32_u *)(v50 + 24), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 24), *(uint32_u *)(v52 + 24), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v101 = concat256_128(pshufb(trunc128_256(v95), v54), pshufb(trunc128_256(v94), v53));
        v102 = v1 + 160;
        *(v256_t *)v102 = v101;
        v103 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v87, v66), v101), xor256(and256(v92, v98), and256(not256(v92), v93))), or256(v_shl32x8(v97, 5), v_lshr32x8(v97, 27)));
        v104 = or256(v_lshr32x8(v92, 2), v_shl32x8(v92, 30));
        v105 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 28), *(uint32_u *)(v49 + 28), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 28), *(uint32_u *)(v51 + 28), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v106 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 28), *(uint32_u *)(v50 + 28), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 28), *(uint32_u *)(v52 + 28), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v107 = concat256_128(pshufb(trunc128_256(v100), v54), pshufb(trunc128_256(v99), v53));
        v108 = v1 + 192;
        *(v256_t *)v108 = v107;
        v109 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v93, v66), v107), xor256(and256(v97, v104), and256(not256(v97), v98))), or256(v_shl32x8(v103, 5), v_lshr32x8(v103, 27)));
        v110 = or256(v_lshr32x8(v97, 2), v_shl32x8(v97, 30));
        v111 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 32), *(uint32_u *)(v49 + 32), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 32), *(uint32_u *)(v51 + 32), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v112 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 32), *(uint32_u *)(v50 + 32), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 32), *(uint32_u *)(v52 + 32), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v113 = concat256_128(pshufb(trunc128_256(v106), v54), pshufb(trunc128_256(v105), v53));
        v114 = v1 + 224;
        *(v256_t *)v114 = v113;
        v115 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v98, v66), v113), xor256(and256(v103, v110), and256(not256(v103), v104))), or256(v_shl32x8(v109, 5), v_lshr32x8(v109, 27)));
        v116 = or256(v_lshr32x8(v103, 2), v_shl32x8(v103, 30));
        v117 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 36), *(uint32_u *)(v49 + 36), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 36), *(uint32_u *)(v51 + 36), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v118 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 36), *(uint32_u *)(v50 + 36), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 36), *(uint32_u *)(v52 + 36), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v119 = concat256_128(pshufb(trunc128_256(v112), v54), pshufb(trunc128_256(v111), v53));
        v120 = v1 + 256;
        *(v256_t *)v120 = v119;
        v121 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v104, v66), v119), xor256(and256(v109, v116), and256(not256(v109), v110))), or256(v_shl32x8(v115, 5), v_lshr32x8(v115, 27)));
        v122 = or256(v_lshr32x8(v109, 2), v_shl32x8(v109, 30));
        v123 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 40), *(uint32_u *)(v49 + 40), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 40), *(uint32_u *)(v51 + 40), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v124 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 40), *(uint32_u *)(v50 + 40), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 40), *(uint32_u *)(v52 + 40), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v125 = concat256_128(pshufb(trunc128_256(v118), v54), pshufb(trunc128_256(v117), v53));
        v126 = v1 + 288;
        *(v256_t *)v126 = v125;
        v127 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v110, v66), v125), xor256(and256(v115, v122), and256(not256(v115), v116))), or256(v_shl32x8(v121, 5), v_lshr32x8(v121, 27)));
        v128 = or256(v_lshr32x8(v115, 2), v_shl32x8(v115, 30));
        v129 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 44), *(uint32_u *)(v49 + 44), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 44), *(uint32_u *)(v51 + 44), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v130 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 44), *(uint32_u *)(v50 + 44), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 44), *(uint32_u *)(v52 + 44), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v131 = concat256_128(pshufb(trunc128_256(v124), v54), pshufb(trunc128_256(v123), v53));
        v132 = v1 + 320;
        *(v256_t *)v132 = v131;
        v133 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v116, v66), v131), xor256(and256(v121, v128), and256(not256(v121), v122))), or256(v_shl32x8(v127, 5), v_lshr32x8(v127, 27)));
        v134 = or256(v_lshr32x8(v121, 2), v_shl32x8(v121, 30));
        v135 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 48), *(uint32_u *)(v49 + 48), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 48), *(uint32_u *)(v51 + 48), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v136 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 48), *(uint32_u *)(v50 + 48), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 48), *(uint32_u *)(v52 + 48), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v137 = concat256_128(pshufb(trunc128_256(v130), v54), pshufb(trunc128_256(v129), v53));
        v138 = v1 + 352;
        *(v256_t *)v138 = v137;
        v139 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v122, v66), v137), xor256(and256(v127, v134), and256(not256(v127), v128))), or256(v_shl32x8(v133, 5), v_lshr32x8(v133, 27)));
        v140 = or256(v_lshr32x8(v127, 2), v_shl32x8(v127, 30));
        v141 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 52), *(uint32_u *)(v49 + 52), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 52), *(uint32_u *)(v51 + 52), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v142 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 52), *(uint32_u *)(v50 + 52), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 52), *(uint32_u *)(v52 + 52), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v143 = concat256_128(pshufb(trunc128_256(v136), v54), pshufb(trunc128_256(v135), v53));
        *(v256_t *)v37 = v143;
        v144 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v128, v66), v143), xor256(and256(v133, v140), and256(not256(v133), v134))), or256(v_shl32x8(v139, 5), v_lshr32x8(v139, 27)));
        v145 = or256(v_lshr32x8(v133, 2), v_shl32x8(v133, 30));
        v146 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 56), *(uint32_u *)(v49 + 56), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 56), *(uint32_u *)(v51 + 56), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v147 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 56), *(uint32_u *)(v50 + 56), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 56), *(uint32_u *)(v52 + 56), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v148 = concat256_128(pshufb(trunc128_256(v142), v54), pshufb(trunc128_256(v141), v53));
        v149 = v1 + 416;
        *(v256_t *)v149 = v148;
        v150 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v134, v66), v148), xor256(and256(v139, v145), and256(not256(v139), v140))), or256(v_shl32x8(v144, 5), v_lshr32x8(v144, 27)));
        v151 = or256(v_lshr32x8(v139, 2), v_shl32x8(v139, 30));
        v152 = *(v256_t *)v1;
        v153 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v45 + 60), *(uint32_u *)(v49 + 60), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v47 + 60), *(uint32_u *)(v51 + 60), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v154 = v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v46 + 60), *(uint32_u *)(v50 + 60), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v48 + 60), *(uint32_u *)(v52 + 60), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13);
        v155 = concat256_128(pshufb(trunc128_256(v147), v54), pshufb(trunc128_256(v146), v53));
        v156 = v1 + 448;
        *(v256_t *)v156 = v155;
        v157 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v140, v66), v155), xor256(and256(v144, v151), and256(not256(v144), v145))), or256(v_shl32x8(v150, 5), v_lshr32x8(v150, 27)));
        v158 = or256(v_lshr32x8(v144, 2), v_shl32x8(v144, 30));
        v159 = *(v256_t *)v79;
        v160 = *(v256_t *)v85;
        v161 = concat256_128(pshufb(trunc128_256(v154), v54), pshufb(trunc128_256(v153), v53));
        v162 = v1 + 480;
        *(v256_t *)v162 = v161;
        v163 = xor256(xor256(xor256(v152, v148), *(v256_t *)v120), v160);
        v164 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v145, v66), v161), xor256(and256(v150, v158), and256(not256(v150), v151))), or256(v_shl32x8(v157, 5), v_lshr32x8(v157, 27)));
        v165 = or256(v_add32x8(v163, v163), v_lshr32x8(v163, 31));
        v166 = or256(v_lshr32x8(v150, 2), v_shl32x8(v150, 30));
        v167 = *(v256_t *)v91;
        *(v256_t *)v1 = v165;
        v168 = xor256(xor256(xor256(v159, v155), *(v256_t *)v126), v167);
        v169 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v151, v66), v165), xor256(and256(v157, v166), and256(not256(v157), v158))), or256(v_shl32x8(v164, 5), v_lshr32x8(v164, 27)));
        v170 = or256(v_add32x8(v168, v168), v_lshr32x8(v168, 31));
        v171 = or256(v_lshr32x8(v157, 2), v_shl32x8(v157, 30));
        v172 = *(v256_t *)v34;
        *(v256_t *)v79 = v170;
        v173 = xor256(xor256(xor256(v160, v161), *(v256_t *)v132), v172);
        v174 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v158, v66), v170), xor256(and256(v164, v171), and256(not256(v164), v166))), or256(v_shl32x8(v169, 5), v_lshr32x8(v169, 27)));
        v175 = or256(v_add32x8(v173, v173), v_lshr32x8(v173, 31));
        v176 = or256(v_lshr32x8(v164, 2), v_shl32x8(v164, 30));
        v177 = *(v256_t *)v102;
        *(v256_t *)v85 = v175;
        v178 = xor256(xor256(xor256(v167, v165), *(v256_t *)v138), v177);
        v179 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v166, v66), v175), xor256(and256(v169, v176), and256(not256(v169), v171))), or256(v_shl32x8(v174, 5), v_lshr32x8(v174, 27)));
        v180 = or256(v_add32x8(v178, v178), v_lshr32x8(v178, 31));
        v181 = or256(v_lshr32x8(v169, 2), v_shl32x8(v169, 30));
        v182 = *(v256_t *)v108;
        *(v256_t *)v91 = v180;
        v183 = xor256(xor256(xor256(v172, v170), *(v256_t *)v37), v182);
        v184 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v171, v66), v180), xor256(and256(v174, v181), and256(not256(v174), v176))), or256(v_shl32x8(v179, 5), v_lshr32x8(v179, 27)));
        v185 = or256(v_add32x8(v183, v183), v_lshr32x8(v183, 31));
        v186 = or256(v_lshr32x8(v174, 2), v_shl32x8(v174, 30));
        v187 = *(v256_t *)sub_140067720;
        v188 = *(v256_t *)v114;
        *(v256_t *)v34 = v185;
        v189 = xor256(xor256(xor256(v177, v175), *(v256_t *)v149), v188);
        v190 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v176, v187), v185), xor256(xor256(v181, v179), v186)), or256(v_shl32x8(v184, 5), v_lshr32x8(v184, 27)));
        v191 = or256(v_add32x8(v189, v189), v_lshr32x8(v189, 31));
        v192 = or256(v_lshr32x8(v179, 2), v_shl32x8(v179, 30));
        v193 = *(v256_t *)v120;
        *(v256_t *)v102 = v191;
        v194 = xor256(xor256(xor256(v182, v180), *(v256_t *)v156), v193);
        v195 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v181, v187), v191), xor256(xor256(v186, v184), v192)), or256(v_shl32x8(v190, 5), v_lshr32x8(v190, 27)));
        v196 = or256(v_add32x8(v194, v194), v_lshr32x8(v194, 31));
        v197 = or256(v_lshr32x8(v184, 2), v_shl32x8(v184, 30));
        v198 = *(v256_t *)v126;
        *(v256_t *)v108 = v196;
        v199 = xor256(xor256(xor256(v188, v185), *(v256_t *)v162), v198);
        v200 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v186, v187), v196), xor256(xor256(v192, v190), v197)), or256(v_shl32x8(v195, 5), v_lshr32x8(v195, 27)));
        v201 = or256(v_add32x8(v199, v199), v_lshr32x8(v199, 31));
        v202 = or256(v_lshr32x8(v190, 2), v_shl32x8(v190, 30));
        v203 = *(v256_t *)v132;
        *(v256_t *)v114 = v201;
        v204 = xor256(xor256(xor256(v193, v191), *(v256_t *)v1), v203);
        v205 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v192, v187), v201), xor256(xor256(v197, v195), v202)), or256(v_shl32x8(v200, 5), v_lshr32x8(v200, 27)));
        v206 = or256(v_add32x8(v204, v204), v_lshr32x8(v204, 31));
        v207 = or256(v_lshr32x8(v195, 2), v_shl32x8(v195, 30));
        v208 = *(v256_t *)v138;
        *(v256_t *)v120 = v206;
        v209 = xor256(xor256(xor256(v198, v196), *(v256_t *)v79), v208);
        v210 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v197, v187), v206), xor256(xor256(v202, v200), v207)), or256(v_shl32x8(v205, 5), v_lshr32x8(v205, 27)));
        v211 = or256(v_add32x8(v209, v209), v_lshr32x8(v209, 31));
        v212 = or256(v_lshr32x8(v200, 2), v_shl32x8(v200, 30));
        v213 = *(v256_t *)v37;
        *(v256_t *)v126 = v211;
        v214 = xor256(xor256(xor256(v203, v201), *(v256_t *)v85), v213);
        v215 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v202, v187), v211), xor256(xor256(v207, v205), v212)), or256(v_shl32x8(v210, 5), v_lshr32x8(v210, 27)));
        v216 = or256(v_add32x8(v214, v214), v_lshr32x8(v214, 31));
        v217 = or256(v_lshr32x8(v205, 2), v_shl32x8(v205, 30));
        v218 = *(v256_t *)v149;
        *(v256_t *)v132 = v216;
        v219 = xor256(xor256(xor256(v208, v206), *(v256_t *)v91), v218);
        v220 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v207, v187), v216), xor256(xor256(v212, v210), v217)), or256(v_shl32x8(v215, 5), v_lshr32x8(v215, 27)));
        v221 = or256(v_add32x8(v219, v219), v_lshr32x8(v219, 31));
        v222 = or256(v_lshr32x8(v210, 2), v_shl32x8(v210, 30));
        v223 = *(v256_t *)v156;
        *(v256_t *)v138 = v221;
        v224 = xor256(xor256(xor256(v213, v211), *(v256_t *)v34), v223);
        v225 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v212, v187), v221), xor256(xor256(v217, v215), v222)), or256(v_shl32x8(v220, 5), v_lshr32x8(v220, 27)));
        v226 = or256(v_add32x8(v224, v224), v_lshr32x8(v224, 31));
        v227 = or256(v_lshr32x8(v215, 2), v_shl32x8(v215, 30));
        v228 = *(v256_t *)v162;
        *(v256_t *)v37 = v226;
        v229 = xor256(xor256(xor256(v218, v216), *(v256_t *)v102), v228);
        v230 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v217, v187), v226), xor256(xor256(v222, v220), v227)), or256(v_shl32x8(v225, 5), v_lshr32x8(v225, 27)));
        v231 = or256(v_add32x8(v229, v229), v_lshr32x8(v229, 31));
        v232 = or256(v_lshr32x8(v220, 2), v_shl32x8(v220, 30));
        v233 = *(v256_t *)v1;
        *(v256_t *)v149 = v231;
        v234 = xor256(xor256(xor256(v223, v221), *(v256_t *)v108), v233);
        v235 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v222, v187), v231), xor256(xor256(v227, v225), v232)), or256(v_shl32x8(v230, 5), v_lshr32x8(v230, 27)));
        v236 = or256(v_add32x8(v234, v234), v_lshr32x8(v234, 31));
        v237 = or256(v_lshr32x8(v225, 2), v_shl32x8(v225, 30));
        v238 = *(v256_t *)v79;
        *(v256_t *)v156 = v236;
        v239 = xor256(xor256(xor256(v228, v226), *(v256_t *)v114), v238);
        v240 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v227, v187), v236), xor256(xor256(v232, v230), v237)), or256(v_shl32x8(v235, 5), v_lshr32x8(v235, 27)));
        v241 = or256(v_add32x8(v239, v239), v_lshr32x8(v239, 31));
        v242 = or256(v_lshr32x8(v230, 2), v_shl32x8(v230, 30));
        v243 = *(v256_t *)v85;
        *(v256_t *)v162 = v241;
        v244 = xor256(xor256(xor256(v233, v231), *(v256_t *)v120), v243);
        v245 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v232, v187), v241), xor256(xor256(v237, v235), v242)), or256(v_shl32x8(v240, 5), v_lshr32x8(v240, 27)));
        v246 = or256(v_add32x8(v244, v244), v_lshr32x8(v244, 31));
        v247 = or256(v_lshr32x8(v235, 2), v_shl32x8(v235, 30));
        v248 = *(v256_t *)v91;
        *(v256_t *)v1 = v246;
        v249 = xor256(xor256(xor256(v238, v236), *(v256_t *)v126), v248);
        v250 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v237, v187), v246), xor256(xor256(v242, v240), v247)), or256(v_shl32x8(v245, 5), v_lshr32x8(v245, 27)));
        v251 = or256(v_add32x8(v249, v249), v_lshr32x8(v249, 31));
        v252 = or256(v_lshr32x8(v240, 2), v_shl32x8(v240, 30));
        v253 = *(v256_t *)v34;
        *(v256_t *)v79 = v251;
        v254 = xor256(xor256(xor256(v243, v241), *(v256_t *)v132), v253);
        v255 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v242, v187), v251), xor256(xor256(v247, v245), v252)), or256(v_shl32x8(v250, 5), v_lshr32x8(v250, 27)));
        v256 = or256(v_add32x8(v254, v254), v_lshr32x8(v254, 31));
        v257 = or256(v_lshr32x8(v245, 2), v_shl32x8(v245, 30));
        v258 = *(v256_t *)v102;
        *(v256_t *)v85 = v256;
        v259 = xor256(xor256(xor256(v248, v246), *(v256_t *)v138), v258);
        v260 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v247, v187), v256), xor256(xor256(v252, v250), v257)), or256(v_shl32x8(v255, 5), v_lshr32x8(v255, 27)));
        v261 = or256(v_add32x8(v259, v259), v_lshr32x8(v259, 31));
        v262 = or256(v_lshr32x8(v250, 2), v_shl32x8(v250, 30));
        v263 = *(v256_t *)v108;
        *(v256_t *)v91 = v261;
        v264 = xor256(xor256(xor256(v253, v251), *(v256_t *)v37), v263);
        v265 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v252, v187), v261), xor256(xor256(v257, v255), v262)), or256(v_shl32x8(v260, 5), v_lshr32x8(v260, 27)));
        v266 = or256(v_add32x8(v264, v264), v_lshr32x8(v264, 31));
        v267 = or256(v_lshr32x8(v255, 2), v_shl32x8(v255, 30));
        v268 = *(v256_t *)v114;
        *(v256_t *)v34 = v266;
        v269 = xor256(xor256(xor256(v258, v256), *(v256_t *)v149), v268);
        v270 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v257, v187), v266), xor256(xor256(v262, v260), v267)), or256(v_shl32x8(v265, 5), v_lshr32x8(v265, 27)));
        v271 = or256(v_add32x8(v269, v269), v_lshr32x8(v269, 31));
        v272 = or256(v_lshr32x8(v260, 2), v_shl32x8(v260, 30));
        v273 = *(v256_t *)v120;
        *(v256_t *)v102 = v271;
        v274 = xor256(xor256(xor256(v263, v261), *(v256_t *)v156), v273);
        v275 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v262, v187), v271), xor256(xor256(v267, v265), v272)), or256(v_shl32x8(v270, 5), v_lshr32x8(v270, 27)));
        v276 = or256(v_add32x8(v274, v274), v_lshr32x8(v274, 31));
        v277 = or256(v_lshr32x8(v265, 2), v_shl32x8(v265, 30));
        v278 = *(v256_t *)v126;
        *(v256_t *)v108 = v276;
        v279 = xor256(xor256(xor256(v268, v266), *(v256_t *)v162), v278);
        v280 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v267, v187), v276), xor256(xor256(v272, v270), v277)), or256(v_shl32x8(v275, 5), v_lshr32x8(v275, 27)));
        v281 = or256(v_add32x8(v279, v279), v_lshr32x8(v279, 31));
        v282 = or256(v_lshr32x8(v270, 2), v_shl32x8(v270, 30));
        v283 = *(v256_t *)v132;
        *(v256_t *)v114 = v281;
        v284 = xor256(xor256(xor256(v273, v271), *(v256_t *)v1), v283);
        v285 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v272, v187), v281), xor256(xor256(v277, v275), v282)), or256(v_shl32x8(v280, 5), v_lshr32x8(v280, 27)));
        v286 = or256(v_add32x8(v284, v284), v_lshr32x8(v284, 31));
        v287 = or256(v_lshr32x8(v275, 2), v_shl32x8(v275, 30));
        v288 = *(v256_t *)0x140067740;
        v289 = *(v256_t *)v138;
        v290 = xor256(xor256(xor256(v278, v276), *(v256_t *)v79), v289);
        *(v256_t *)v120 = v286;
        v291 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v277, v288), and256(v282, v287)), v286), and256(xor256(v282, v287), v280)), or256(v_shl32x8(v285, 5), v_lshr32x8(v285, 27)));
        v292 = or256(v_add32x8(v290, v290), v_lshr32x8(v290, 31));
        v293 = or256(v_lshr32x8(v280, 2), v_shl32x8(v280, 30));
        v294 = *(v256_t *)v37;
        v295 = xor256(xor256(xor256(v283, v281), *(v256_t *)v85), v294);
        *(v256_t *)v126 = v292;
        v296 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v282, v288), and256(v287, v293)), v292), and256(xor256(v287, v293), v285)), or256(v_shl32x8(v291, 5), v_lshr32x8(v291, 27)));
        v297 = or256(v_add32x8(v295, v295), v_lshr32x8(v295, 31));
        v298 = or256(v_lshr32x8(v285, 2), v_shl32x8(v285, 30));
        v299 = *(v256_t *)v149;
        v300 = xor256(xor256(xor256(v289, v286), *(v256_t *)v91), v299);
        *(v256_t *)v132 = v297;
        v301 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v287, v288), and256(v293, v298)), v297), and256(xor256(v293, v298), v291)), or256(v_shl32x8(v296, 5), v_lshr32x8(v296, 27)));
        v302 = or256(v_add32x8(v300, v300), v_lshr32x8(v300, 31));
        v303 = or256(v_lshr32x8(v291, 2), v_shl32x8(v291, 30));
        v304 = *(v256_t *)v156;
        v305 = xor256(xor256(xor256(v294, v292), *(v256_t *)v34), v304);
        *(v256_t *)v138 = v302;
        v306 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v293, v288), and256(v298, v303)), v302), and256(xor256(v298, v303), v296)), or256(v_shl32x8(v301, 5), v_lshr32x8(v301, 27)));
        v307 = or256(v_add32x8(v305, v305), v_lshr32x8(v305, 31));
        v308 = or256(v_lshr32x8(v296, 2), v_shl32x8(v296, 30));
        v309 = *(v256_t *)v162;
        v310 = xor256(xor256(xor256(v299, v297), *(v256_t *)v102), v309);
        *(v256_t *)v37 = v307;
        v311 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v298, v288), and256(v303, v308)), v307), and256(xor256(v303, v308), v301)), or256(v_shl32x8(v306, 5), v_lshr32x8(v306, 27)));
        v312 = or256(v_add32x8(v310, v310), v_lshr32x8(v310, 31));
        v313 = or256(v_lshr32x8(v301, 2), v_shl32x8(v301, 30));
        v314 = *(v256_t *)v1;
        v315 = xor256(xor256(xor256(v304, v302), *(v256_t *)v108), v314);
        *(v256_t *)v149 = v312;
        v316 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v303, v288), and256(v308, v313)), v312), and256(xor256(v308, v313), v306)), or256(v_shl32x8(v311, 5), v_lshr32x8(v311, 27)));
        v317 = or256(v_add32x8(v315, v315), v_lshr32x8(v315, 31));
        v318 = or256(v_lshr32x8(v306, 2), v_shl32x8(v306, 30));
        v319 = *(v256_t *)v79;
        v320 = xor256(xor256(xor256(v309, v307), *(v256_t *)v114), v319);
        *(v256_t *)v156 = v317;
        v321 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v308, v288), and256(v313, v318)), v317), and256(xor256(v313, v318), v311)), or256(v_shl32x8(v316, 5), v_lshr32x8(v316, 27)));
        v322 = or256(v_add32x8(v320, v320), v_lshr32x8(v320, 31));
        v323 = or256(v_lshr32x8(v311, 2), v_shl32x8(v311, 30));
        v324 = *(v256_t *)v85;
        v325 = xor256(xor256(xor256(v314, v312), *(v256_t *)v120), v324);
        *(v256_t *)v162 = v322;
        v326 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v313, v288), and256(v318, v323)), v322), and256(xor256(v318, v323), v316)), or256(v_shl32x8(v321, 5), v_lshr32x8(v321, 27)));
        v327 = or256(v_add32x8(v325, v325), v_lshr32x8(v325, 31));
        v328 = or256(v_lshr32x8(v316, 2), v_shl32x8(v316, 30));
        v329 = *(v256_t *)v91;
        v330 = xor256(xor256(xor256(v319, v317), *(v256_t *)v126), v329);
        *(v256_t *)v1 = v327;
        v331 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v318, v288), and256(v323, v328)), v327), and256(xor256(v323, v328), v321)), or256(v_shl32x8(v326, 5), v_lshr32x8(v326, 27)));
        v332 = or256(v_add32x8(v330, v330), v_lshr32x8(v330, 31));
        v333 = or256(v_lshr32x8(v321, 2), v_shl32x8(v321, 30));
        v334 = *(v256_t *)v34;
        v335 = xor256(xor256(xor256(v324, v322), *(v256_t *)v132), v334);
        *(v256_t *)v79 = v332;
        v336 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v323, v288), and256(v328, v333)), v332), and256(xor256(v328, v333), v326)), or256(v_shl32x8(v331, 5), v_lshr32x8(v331, 27)));
        v337 = or256(v_add32x8(v335, v335), v_lshr32x8(v335, 31));
        v338 = or256(v_lshr32x8(v326, 2), v_shl32x8(v326, 30));
        v339 = *(v256_t *)v102;
        v340 = xor256(xor256(xor256(v329, v327), *(v256_t *)v138), v339);
        *(v256_t *)v85 = v337;
        v341 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v328, v288), and256(v333, v338)), v337), and256(xor256(v333, v338), v331)), or256(v_shl32x8(v336, 5), v_lshr32x8(v336, 27)));
        v342 = or256(v_add32x8(v340, v340), v_lshr32x8(v340, 31));
        v343 = or256(v_lshr32x8(v331, 2), v_shl32x8(v331, 30));
        v344 = *(v256_t *)v108;
        v345 = xor256(xor256(xor256(v334, v332), *(v256_t *)v37), v344);
        *(v256_t *)v91 = v342;
        v346 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v333, v288), and256(v338, v343)), v342), and256(xor256(v338, v343), v336)), or256(v_shl32x8(v341, 5), v_lshr32x8(v341, 27)));
        v347 = or256(v_add32x8(v345, v345), v_lshr32x8(v345, 31));
        v348 = or256(v_lshr32x8(v336, 2), v_shl32x8(v336, 30));
        v349 = *(v256_t *)v114;
        v350 = xor256(xor256(xor256(v339, v337), *(v256_t *)v149), v349);
        *(v256_t *)v34 = v347;
        v351 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v338, v288), and256(v343, v348)), v347), and256(xor256(v343, v348), v341)), or256(v_shl32x8(v346, 5), v_lshr32x8(v346, 27)));
        v352 = or256(v_add32x8(v350, v350), v_lshr32x8(v350, 31));
        v353 = or256(v_lshr32x8(v341, 2), v_shl32x8(v341, 30));
        v354 = *(v256_t *)v120;
        v355 = xor256(xor256(xor256(v344, v342), *(v256_t *)v156), v354);
        *(v256_t *)v102 = v352;
        v356 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v343, v288), and256(v348, v353)), v352), and256(xor256(v348, v353), v346)), or256(v_shl32x8(v351, 5), v_lshr32x8(v351, 27)));
        v357 = or256(v_add32x8(v355, v355), v_lshr32x8(v355, 31));
        v358 = or256(v_lshr32x8(v346, 2), v_shl32x8(v346, 30));
        v359 = *(v256_t *)v126;
        v360 = xor256(xor256(xor256(v349, v347), *(v256_t *)v162), v359);
        *(v256_t *)v108 = v357;
        v361 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v348, v288), and256(v353, v358)), v357), and256(xor256(v353, v358), v351)), or256(v_shl32x8(v356, 5), v_lshr32x8(v356, 27)));
        v362 = or256(v_add32x8(v360, v360), v_lshr32x8(v360, 31));
        v363 = or256(v_lshr32x8(v351, 2), v_shl32x8(v351, 30));
        v364 = *(v256_t *)v132;
        v365 = xor256(xor256(xor256(v354, v352), *(v256_t *)v1), v364);
        *(v256_t *)v114 = v362;
        v366 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v353, v288), and256(v358, v363)), v362), and256(xor256(v358, v363), v356)), or256(v_shl32x8(v361, 5), v_lshr32x8(v361, 27)));
        v367 = or256(v_add32x8(v365, v365), v_lshr32x8(v365, 31));
        v368 = or256(v_lshr32x8(v356, 2), v_shl32x8(v356, 30));
        v369 = *(v256_t *)v138;
        v370 = xor256(xor256(xor256(v359, v357), *(v256_t *)v79), v369);
        *(v256_t *)v120 = v367;
        v371 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v358, v288), and256(v363, v368)), v367), and256(xor256(v363, v368), v361)), or256(v_shl32x8(v366, 5), v_lshr32x8(v366, 27)));
        v372 = or256(v_add32x8(v370, v370), v_lshr32x8(v370, 31));
        v373 = or256(v_lshr32x8(v361, 2), v_shl32x8(v361, 30));
        v374 = *(v256_t *)v37;
        v375 = xor256(xor256(xor256(v364, v362), *(v256_t *)v85), v374);
        *(v256_t *)v126 = v372;
        v376 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v363, v288), and256(v368, v373)), v372), and256(xor256(v368, v373), v366)), or256(v_shl32x8(v371, 5), v_lshr32x8(v371, 27)));
        v377 = or256(v_add32x8(v375, v375), v_lshr32x8(v375, 31));
        v378 = or256(v_lshr32x8(v366, 2), v_shl32x8(v366, 30));
        v379 = *(v256_t *)v149;
        v380 = xor256(xor256(xor256(v369, v367), *(v256_t *)v91), v379);
        *(v256_t *)v132 = v377;
        v381 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v368, v288), and256(v373, v378)), v377), and256(xor256(v373, v378), v371)), or256(v_shl32x8(v376, 5), v_lshr32x8(v376, 27)));
        v382 = or256(v_add32x8(v380, v380), v_lshr32x8(v380, 31));
        v383 = or256(v_lshr32x8(v371, 2), v_shl32x8(v371, 30));
        v384 = *(v256_t *)v156;
        v385 = xor256(xor256(xor256(v374, v372), *(v256_t *)v34), v384);
        *(v256_t *)v138 = v382;
        v386 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v373, v288), and256(v378, v383)), v382), and256(xor256(v378, v383), v376)), or256(v_shl32x8(v381, 5), v_lshr32x8(v381, 27)));
        v387 = or256(v_add32x8(v385, v385), v_lshr32x8(v385, 31));
        v388 = or256(v_lshr32x8(v376, 2), v_shl32x8(v376, 30));
        v389 = *(v256_t *)0x140067760;
        v390 = *(v256_t *)v162;
        *(v256_t *)v37 = v387;
        v391 = xor256(xor256(xor256(v379, v377), *(v256_t *)v102), v390);
        v392 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v378, v389), v387), xor256(xor256(v383, v381), v388)), or256(v_shl32x8(v386, 5), v_lshr32x8(v386, 27)));
        v393 = or256(v_add32x8(v391, v391), v_lshr32x8(v391, 31));
        v394 = or256(v_lshr32x8(v381, 2), v_shl32x8(v381, 30));
        v395 = *(v256_t *)v1;
        *(v256_t *)v149 = v393;
        v396 = xor256(xor256(xor256(v384, v382), *(v256_t *)v108), v395);
        v397 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v383, v389), v393), xor256(xor256(v388, v386), v394)), or256(v_shl32x8(v392, 5), v_lshr32x8(v392, 27)));
        v398 = or256(v_add32x8(v396, v396), v_lshr32x8(v396, 31));
        v399 = or256(v_lshr32x8(v386, 2), v_shl32x8(v386, 30));
        v400 = *(v256_t *)v79;
        *(v256_t *)v156 = v398;
        v401 = xor256(xor256(xor256(v390, v387), *(v256_t *)v114), v400);
        v402 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v388, v389), v398), xor256(xor256(v394, v392), v399)), or256(v_shl32x8(v397, 5), v_lshr32x8(v397, 27)));
        v403 = or256(v_add32x8(v401, v401), v_lshr32x8(v401, 31));
        v404 = or256(v_lshr32x8(v392, 2), v_shl32x8(v392, 30));
        v405 = *(v256_t *)v85;
        *(v256_t *)v162 = v403;
        v406 = xor256(xor256(xor256(v395, v393), *(v256_t *)v120), v405);
        v407 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v394, v389), v403), xor256(xor256(v399, v397), v404)), or256(v_shl32x8(v402, 5), v_lshr32x8(v402, 27)));
        v408 = or256(v_add32x8(v406, v406), v_lshr32x8(v406, 31));
        v409 = or256(v_lshr32x8(v397, 2), v_shl32x8(v397, 30));
        v410 = *(v256_t *)v91;
        *(v256_t *)v1 = v408;
        v411 = xor256(xor256(xor256(v400, v398), *(v256_t *)v126), v410);
        v412 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v399, v389), v408), xor256(xor256(v404, v402), v409)), or256(v_shl32x8(v407, 5), v_lshr32x8(v407, 27)));
        v413 = or256(v_add32x8(v411, v411), v_lshr32x8(v411, 31));
        v414 = or256(v_lshr32x8(v402, 2), v_shl32x8(v402, 30));
        v415 = *(v256_t *)v34;
        *(v256_t *)v79 = v413;
        v416 = xor256(xor256(xor256(v405, v403), *(v256_t *)v132), v415);
        v417 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v404, v389), v413), xor256(xor256(v409, v407), v414)), or256(v_shl32x8(v412, 5), v_lshr32x8(v412, 27)));
        v418 = or256(v_add32x8(v416, v416), v_lshr32x8(v416, 31));
        v419 = or256(v_lshr32x8(v407, 2), v_shl32x8(v407, 30));
        v420 = *(v256_t *)v102;
        *(v256_t *)v85 = v418;
        v421 = xor256(xor256(xor256(v410, v408), *(v256_t *)v138), v420);
        v422 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v409, v389), v418), xor256(xor256(v414, v412), v419)), or256(v_shl32x8(v417, 5), v_lshr32x8(v417, 27)));
        v423 = or256(v_add32x8(v421, v421), v_lshr32x8(v421, 31));
        v424 = or256(v_lshr32x8(v412, 2), v_shl32x8(v412, 30));
        v425 = *(v256_t *)v108;
        *(v256_t *)v91 = v423;
        v426 = xor256(xor256(xor256(v415, v413), *(v256_t *)v37), v425);
        v427 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v414, v389), v423), xor256(xor256(v419, v417), v424)), or256(v_shl32x8(v422, 5), v_lshr32x8(v422, 27)));
        v428 = or256(v_add32x8(v426, v426), v_lshr32x8(v426, 31));
        v429 = or256(v_lshr32x8(v417, 2), v_shl32x8(v417, 30));
        v430 = *(v256_t *)v114;
        *(v256_t *)v34 = v428;
        v431 = xor256(xor256(xor256(v420, v418), *(v256_t *)v149), v430);
        v432 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v419, v389), v428), xor256(xor256(v424, v422), v429)), or256(v_shl32x8(v427, 5), v_lshr32x8(v427, 27)));
        v433 = or256(v_add32x8(v431, v431), v_lshr32x8(v431, 31));
        v434 = or256(v_lshr32x8(v422, 2), v_shl32x8(v422, 30));
        v435 = *(v256_t *)v120;
        *(v256_t *)v102 = v433;
        v436 = xor256(xor256(xor256(v425, v423), *(v256_t *)v156), v435);
        v437 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v424, v389), v433), xor256(xor256(v429, v427), v434)), or256(v_shl32x8(v432, 5), v_lshr32x8(v432, 27)));
        v438 = or256(v_add32x8(v436, v436), v_lshr32x8(v436, 31));
        v439 = or256(v_lshr32x8(v427, 2), v_shl32x8(v427, 30));
        v440 = *(v256_t *)v126;
        *(v256_t *)v108 = v438;
        v441 = xor256(xor256(xor256(v430, v428), *(v256_t *)v162), v440);
        v442 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v429, v389), v438), xor256(xor256(v434, v432), v439)), or256(v_shl32x8(v437, 5), v_lshr32x8(v437, 27)));
        v443 = or256(v_add32x8(v441, v441), v_lshr32x8(v441, 31));
        v444 = or256(v_lshr32x8(v432, 2), v_shl32x8(v432, 30));
        v445 = *(v256_t *)v132;
        *(v256_t *)v114 = v443;
        v446 = xor256(xor256(xor256(v435, v433), *(v256_t *)v1), v445);
        v447 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v434, v389), v443), xor256(xor256(v439, v437), v444)), or256(v_shl32x8(v442, 5), v_lshr32x8(v442, 27)));
        v448 = or256(v_add32x8(v446, v446), v_lshr32x8(v446, 31));
        v449 = or256(v_lshr32x8(v437, 2), v_shl32x8(v437, 30));
        v450 = *(v256_t *)v138;
        v451 = xor256(xor256(xor256(v440, v438), *(v256_t *)v79), v450);
        v452 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v439, v389), v448), xor256(xor256(v444, v442), v449)), or256(v_shl32x8(v447, 5), v_lshr32x8(v447, 27)));
        v453 = or256(v_add32x8(v451, v451), v_lshr32x8(v451, 31));
        v454 = or256(v_lshr32x8(v442, 2), v_shl32x8(v442, 30));
        v455 = *(v256_t *)v37;
        v456 = xor256(xor256(xor256(v445, v443), *(v256_t *)v85), v455);
        v457 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v444, v389), v453), xor256(xor256(v449, v447), v454)), or256(v_shl32x8(v452, 5), v_lshr32x8(v452, 27)));
        v458 = or256(v_add32x8(v456, v456), v_lshr32x8(v456, 31));
        v459 = or256(v_lshr32x8(v447, 2), v_shl32x8(v447, 30));
        v460 = *(v256_t *)v149;
        v461 = xor256(xor256(xor256(v450, v448), *(v256_t *)v91), v460);
        v462 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v449, v389), v458), xor256(xor256(v454, v452), v459)), or256(v_shl32x8(v457, 5), v_lshr32x8(v457, 27)));
        v463 = or256(v_add32x8(v461, v461), v_lshr32x8(v461, 31));
        v464 = or256(v_lshr32x8(v452, 2), v_shl32x8(v452, 30));
        v465 = *(v256_t *)v156;
        v466 = xor256(xor256(xor256(v455, v453), *(v256_t *)v34), v465);
        v467 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v454, v389), v463), xor256(xor256(v459, v457), v464)), or256(v_shl32x8(v462, 5), v_lshr32x8(v462, 27)));
        v468 = or256(v_add32x8(v466, v466), v_lshr32x8(v466, 31));
        v469 = or256(v_lshr32x8(v457, 2), v_shl32x8(v457, 30));
        v470 = *(v256_t *)v162;
        v471 = xor256(xor256(xor256(v460, v458), *(v256_t *)v102), v470);
        v472 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v459, v389), v468), xor256(xor256(v464, v462), v469)), or256(v_shl32x8(v467, 5), v_lshr32x8(v467, 27)));
        v473 = or256(v_lshr32x8(v462, 2), v_shl32x8(v462, 30));
        v474 = xor256(xor256(xor256(v465, v463), *(v256_t *)v108), *(v256_t *)v1);
        v475 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v464, v389), or256(v_add32x8(v471, v471), v_lshr32x8(v471, 31))), xor256(xor256(v469, v467), v473)), or256(v_shl32x8(v472, 5), v_lshr32x8(v472, 27)));
        v476 = or256(v_lshr32x8(v467, 2), v_shl32x8(v467, 30));
        v477 = xor256(xor256(xor256(v470, v468), *(v256_t *)v114), *(v256_t *)v79);
        v478 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v469, v389), or256(v_add32x8(v474, v474), v_lshr32x8(v474, 31))), xor256(xor256(v473, v472), v476)), or256(v_shl32x8(v475, 5), v_lshr32x8(v475, 27)));
        v479 = or256(v_lshr32x8(v472, 2), v_shl32x8(v472, 30));
        v45 = *(int32_u *)v2 < 2 ? (uint64_t)sub_140067720 : v45 + 64;
        v47 = *(int32_u *)v9 < 2 ? (uint64_t)sub_140067720 : v47 + 64;
        v49 = *(int32_u *)v13 < 2 ? (uint64_t)sub_140067720 : v49 + 64;
        v51 = *(int32_u *)v17 < 2 ? (uint64_t)sub_140067720 : v51 + 64;
        v46 = *(int32_u *)v21 < 2 ? (uint64_t)sub_140067720 : v46 + 64;
        v48 = *(int32_u *)v25 < 2 ? (uint64_t)sub_140067720 : v48 + 64;
        v50 = *(int32_u *)v29 < 2 ? (uint64_t)sub_140067720 : v50 + 64;
        v52 = *(int32_u *)v32 < 2 ? (uint64_t)sub_140067720 : v52 + 64;
        v480 = *(v256_t *)v2;
        v481 = v_sgt32x8(v480, 0);
        v482 = v_add32x8(and256(v_add32x8(v_add32x8(v_add32x8(v_add32x8(v473, v389), or256(v_add32x8(v477, v477), v_lshr32x8(v477, 31))), xor256(xor256(v476, v475), v479)), or256(v_shl32x8(v478, 5), v_lshr32x8(v478, 27))), v481), *(v256_t *)rdi);
        v483 = v_add32x8(and256(v478, v481), *(v256_t *)v35);
        v484 = v_add32x8(and256(or256(v_lshr32x8(v475, 2), v_shl32x8(v475, 30)), v481), *(v256_t *)v38);
        v485 = v_add32x8(and256(v479, v481), *(v256_t *)v40);
        v486 = v_add32x8(and256(v476, v481), *(v256_t *)v42);
        *(v256_t *)rdi = v482;
        *(v256_t *)v35 = v483;
        *(v256_t *)v38 = v484;
        *(v256_t *)v40 = v485;
        *(v256_t *)v42 = v486;
        *(v256_t *)v2 = v_add32x8(v480, v481);
        v487 = *(v256_t *)0x140067780;
        v53 = trunc128_256(v487);
        v54 = extract128_256(v487, 128);
        v55 = trunc128_256(v486);
        v56 = extract128_256(v486, 128);
        v57 = trunc128_256(v482);
        v58 = extract128_256(v482, 128);
        v59 = trunc128_256(v483);
        v60 = extract128_256(v483, 128);
        v61 = trunc128_256(v485);
        v62 = extract128_256(v485, 128);
        v63 = trunc128_256(v484);
        v64 = extract128_256(v484, 128);
        v65 = v65 - 1;
    } while (v65 != 0);
    return;
}
