/* sub_140073276 @ 0x140073276
 * 9249 bytes, 5 blocks, 1915 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x140075699: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140073276(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140073276_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140073276_32) == 124, "");

struct s_140073276_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140073276_33) == 24, "");

// 0x140073276 sub_140073276 (9249 bytes)
// likely: that there is no result (heuristic)
void sub_140073276(uint64_t a1, uint32_t a2)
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
    void *rdi; // = rdi at entry
    struct s_140073276_32 *rsi; // = rsi at entry
    uint64_t v1, v3, v4, v7, v10, v11, v14, v15, v18, v19, v22, v23, v26, v27, v30, v31, v33, v35, v38,
        v55, v56, v57, v58, v59, v60, v61, v62, v90, v96, v102, v113, v119, v125, v131, v137, v143, v149,
        v160, v166, v172, v184;
    void *v2, *v36, *v39, *v41, *v44, *v46, *v48;
    int32_t v5, v6, v8, v9, v12, v13, v16, v17, v20, v21, v24, v25, v28, v29, v32;
    v256_t v34, v37, v40, v42, v43, v45, v47, v49, v50, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v91, v92, v93, v94, v95, v97, v98, v99, v100, v101, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v114, v115, v116, v117, v118, v120, v121, v122, v123, v124, v126, v127,
        v128, v129, v130, v132, v133, v134, v135, v136, v138, v139, v140, v141, v142, v144, v145, v146,
        v147, v148, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v161, v162, v163, v164,
        v165, v167, v168, v169, v170, v171, v173, v174, v175, v176, v177, v200, v201, v202, v203, v204,
        v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220,
        v221, v222, v223, v224, v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236,
        v237, v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252,
        v253, v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268,
        v269, v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284,
        v285, v286, v287, v288, v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300,
        v301, v302, v303, v304, v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316,
        v317, v318, v319, v320, v321, v322, v323, v324, v325, v326, v327, v328, v329;
    uint128_t v51, v52, v53, v54, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v178, v179, v180, v181, v182, v183, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198;
    uint32_t v77, v199;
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
    v2 = rdi + 128;
    *(uint32_u *)(v1 + 552) = a2;
    v3 = v1 + 512;
    v4 = rsi->f0x0_64;
    v5 = rsi->f0x8_32;
    v6 = v5 > 0 ? v5 : 0;
    *(uint32_u *)v3 = v5;
    v7 = rsi->f0x10_64;
    v8 = rsi->f0x18_32;
    v9 = v8 > v6 ? v8 : v6;
    v10 = v1 + 516;
    *(uint32_u *)v10 = v8;
    v11 = rsi->f0x20_64;
    v12 = rsi->f0x28_32;
    v13 = v12 > v9 ? v12 : v9;
    v14 = v1 + 520;
    *(uint32_u *)v14 = v12;
    v15 = rsi->f0x30_64;
    v16 = rsi->f0x38_32;
    v17 = v16 > v13 ? v16 : v13;
    v18 = v1 + 524;
    *(uint32_u *)v18 = v16;
    v19 = rsi->f0x40_64;
    v20 = rsi->f0x48_32;
    v21 = v20 > v17 ? v20 : v17;
    v22 = v1 + 528;
    *(uint32_u *)v22 = v20;
    v23 = rsi->f0x50_64;
    v24 = rsi->f0x58_32;
    v25 = v24 > v21 ? v24 : v21;
    v26 = v1 + 532;
    *(uint32_u *)v26 = v24;
    v27 = rsi->f0x60_64;
    v28 = rsi->f0x68_32;
    v29 = v28 > v25 ? v28 : v25;
    v30 = v1 + 536;
    *(uint32_u *)v30 = v28;
    v31 = rsi->f0x70_64;
    v32 = rsi->f0x78_32;
    v33 = v1 + 540;
    *(uint32_u *)v33 = v32;
    v34 = *(v256_t *)rdi;
    v35 = v1 + 128;
    v36 = rdi + 32;
    v37 = *(v256_t *)v36;
    v38 = v1 + 384;
    v39 = rdi + 64;
    v40 = *(v256_t *)v39;
    v41 = rdi + 96;
    v42 = *(v256_t *)v41;
    v43 = *(v256_t *)v2;
    v44 = rdi + 160;
    v45 = *(v256_t *)v44;
    v46 = rdi + 192;
    v47 = *(v256_t *)v46;
    v48 = rdi + 224;
    v49 = *(v256_t *)v48;
    v50 = *(v256_t *)0x140075f00;
    v51 = trunc128_256(v40);
    v52 = extract128_256(v40, 128);
    v53 = trunc128_256(v37);
    v54 = extract128_256(v37, 128);
    v55 = v5 < 1 ? (uint64_t)sub_140075780 : v4;
    v56 = v20 < 1 ? (uint64_t)sub_140075780 : v19;
    v57 = v8 < 1 ? (uint64_t)sub_140075780 : v7;
    v58 = v24 < 1 ? (uint64_t)sub_140075780 : v23;
    v59 = v12 < 1 ? (uint64_t)sub_140075780 : v11;
    v60 = v28 < 1 ? (uint64_t)sub_140075780 : v27;
    v61 = v16 < 1 ? (uint64_t)sub_140075780 : v15;
    v62 = v32 < 1 ? (uint64_t)sub_140075780 : v31;
    v63 = trunc128_256(v50);
    v64 = extract128_256(v50, 128);
    v65 = trunc128_256(v43);
    v66 = extract128_256(v43, 128);
    v67 = trunc128_256(v49);
    v68 = extract128_256(v49, 128);
    v69 = trunc128_256(v47);
    v70 = extract128_256(v47, 128);
    v71 = trunc128_256(v45);
    v72 = extract128_256(v45, 128);
    v73 = trunc128_256(v34);
    v74 = extract128_256(v34, 128);
    v75 = trunc128_256(v42);
    v76 = extract128_256(v42, 128);
    v77 = v32 > v29 ? v32 : v29;
    do {
        v78 = concat256_128(v52, v51);
        v79 = concat256_128(v54, v53);
        v80 = concat256_128(v66, v65);
        v81 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)v56, *(uint32_u *)v60, 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)v58, *(uint32_u *)v62, 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)v55, *(uint32_u *)v59, 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)v57, *(uint32_u *)v61, 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        *(v256_t *)v1 = v81;
        v82 = concat256_128(v70, v69);
        v83 = concat256_128(v72, v71);
        v84 = concat256_128(v74, v73);
        v85 = xor256(v79, v84);
        v86 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v81, concat256_128(v68, v67)), *(v256_t *)0x140075700), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v80, 6), v_shl32x8(v80, 26)), v_lshr32x8(v80, 11)), v_shl32x8(v80, 21)), v_lshr32x8(v80, 25)), v_shl32x8(v80, 7))), xor256(and256(not256(v80), v82), and256(v80, v83)));
        v87 = v_add32x8(concat256_128(v76, v75), v86);
        v88 = v_add32x8(v_add32x8(xor256(v79, and256(xor256(v78, v79), v85)), v86), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v84, 2), v_shl32x8(v84, 30)), v_lshr32x8(v84, 13)), v_shl32x8(v84, 19)), v_lshr32x8(v84, 22)), v_shl32x8(v84, 10)));
        v89 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 4), *(uint32_u *)(v60 + 4), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 4), *(uint32_u *)(v62 + 4), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 4), *(uint32_u *)(v59 + 4), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 4), *(uint32_u *)(v61 + 4), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        v90 = v1 + 32;
        *(v256_t *)v90 = v89;
        v91 = xor256(v84, v88);
        v92 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v89, v82), *(v256_t *)0x140075720), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v87, 6), v_shl32x8(v87, 26)), v_lshr32x8(v87, 11)), v_shl32x8(v87, 21)), v_lshr32x8(v87, 25)), v_shl32x8(v87, 7))), xor256(and256(not256(v87), v83), and256(v87, v80)));
        v93 = v_add32x8(v78, v92);
        v94 = v_add32x8(v_add32x8(xor256(v84, and256(v85, v91)), v92), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v88, 2), v_shl32x8(v88, 30)), v_lshr32x8(v88, 13)), v_shl32x8(v88, 19)), v_lshr32x8(v88, 22)), v_shl32x8(v88, 10)));
        v95 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 8), *(uint32_u *)(v60 + 8), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 8), *(uint32_u *)(v62 + 8), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 8), *(uint32_u *)(v59 + 8), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 8), *(uint32_u *)(v61 + 8), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        v96 = v1 + 64;
        *(v256_t *)v96 = v95;
        v97 = xor256(v88, v94);
        v98 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v95, v83), *(v256_t *)0x140075740), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v93, 6), v_shl32x8(v93, 26)), v_lshr32x8(v93, 11)), v_shl32x8(v93, 21)), v_lshr32x8(v93, 25)), v_shl32x8(v93, 7))), xor256(and256(not256(v93), v80), and256(v93, v87)));
        v99 = v_add32x8(v79, v98);
        v100 = v_add32x8(v_add32x8(xor256(v88, and256(v91, v97)), v98), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v94, 2), v_shl32x8(v94, 30)), v_lshr32x8(v94, 13)), v_shl32x8(v94, 19)), v_lshr32x8(v94, 22)), v_shl32x8(v94, 10)));
        v101 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 12), *(uint32_u *)(v60 + 12), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 12), *(uint32_u *)(v62 + 12), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 12), *(uint32_u *)(v59 + 12), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 12), *(uint32_u *)(v61 + 12), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        v102 = v1 + 96;
        *(v256_t *)v102 = v101;
        v103 = xor256(v94, v100);
        v104 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v101, v80), *(v256_t *)0x140075760), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v99, 6), v_shl32x8(v99, 26)), v_lshr32x8(v99, 11)), v_shl32x8(v99, 21)), v_lshr32x8(v99, 25)), v_shl32x8(v99, 7))), xor256(and256(not256(v99), v87), and256(v99, v93)));
        v105 = v_add32x8(v84, v104);
        v106 = v_add32x8(v_add32x8(xor256(v94, and256(v97, v103)), v104), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v100, 2), v_shl32x8(v100, 30)), v_lshr32x8(v100, 13)), v_shl32x8(v100, 19)), v_lshr32x8(v100, 22)), v_shl32x8(v100, 10)));
        v107 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 16), *(uint32_u *)(v60 + 16), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 16), *(uint32_u *)(v62 + 16), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 16), *(uint32_u *)(v59 + 16), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 16), *(uint32_u *)(v61 + 16), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        *(v256_t *)v35 = v107;
        v108 = xor256(v100, v106);
        v109 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v107, v87), *(v256_t *)sub_140075780), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v105, 6), v_shl32x8(v105, 26)), v_lshr32x8(v105, 11)), v_shl32x8(v105, 21)), v_lshr32x8(v105, 25)), v_shl32x8(v105, 7))), xor256(and256(not256(v105), v93), and256(v105, v99)));
        v110 = v_add32x8(v88, v109);
        v111 = v_add32x8(v_add32x8(xor256(v100, and256(v103, v108)), v109), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v106, 2), v_shl32x8(v106, 30)), v_lshr32x8(v106, 13)), v_shl32x8(v106, 19)), v_lshr32x8(v106, 22)), v_shl32x8(v106, 10)));
        v112 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 20), *(uint32_u *)(v60 + 20), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 20), *(uint32_u *)(v62 + 20), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 20), *(uint32_u *)(v59 + 20), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 20), *(uint32_u *)(v61 + 20), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        v113 = v1 + 160;
        *(v256_t *)v113 = v112;
        v114 = xor256(v106, v111);
        v115 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v112, v93), *(v256_t *)0x1400757a0), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v110, 6), v_shl32x8(v110, 26)), v_lshr32x8(v110, 11)), v_shl32x8(v110, 21)), v_lshr32x8(v110, 25)), v_shl32x8(v110, 7))), xor256(and256(not256(v110), v99), and256(v110, v105)));
        v116 = v_add32x8(v94, v115);
        v117 = v_add32x8(v_add32x8(xor256(v106, and256(v108, v114)), v115), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v111, 2), v_shl32x8(v111, 30)), v_lshr32x8(v111, 13)), v_shl32x8(v111, 19)), v_lshr32x8(v111, 22)), v_shl32x8(v111, 10)));
        v118 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 24), *(uint32_u *)(v60 + 24), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 24), *(uint32_u *)(v62 + 24), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 24), *(uint32_u *)(v59 + 24), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 24), *(uint32_u *)(v61 + 24), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        v119 = v1 + 192;
        *(v256_t *)v119 = v118;
        v120 = xor256(v111, v117);
        v121 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v118, v99), *(v256_t *)0x1400757c0), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v116, 6), v_shl32x8(v116, 26)), v_lshr32x8(v116, 11)), v_shl32x8(v116, 21)), v_lshr32x8(v116, 25)), v_shl32x8(v116, 7))), xor256(and256(not256(v116), v105), and256(v116, v110)));
        v122 = v_add32x8(v100, v121);
        v123 = v_add32x8(v_add32x8(xor256(v111, and256(v114, v120)), v121), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v117, 2), v_shl32x8(v117, 30)), v_lshr32x8(v117, 13)), v_shl32x8(v117, 19)), v_lshr32x8(v117, 22)), v_shl32x8(v117, 10)));
        v124 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 28), *(uint32_u *)(v60 + 28), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 28), *(uint32_u *)(v62 + 28), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 28), *(uint32_u *)(v59 + 28), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 28), *(uint32_u *)(v61 + 28), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        v125 = v1 + 224;
        *(v256_t *)v125 = v124;
        v126 = xor256(v117, v123);
        v127 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v124, v105), *(v256_t *)0x1400757e0), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v122, 6), v_shl32x8(v122, 26)), v_lshr32x8(v122, 11)), v_shl32x8(v122, 21)), v_lshr32x8(v122, 25)), v_shl32x8(v122, 7))), xor256(and256(not256(v122), v110), and256(v122, v116)));
        v128 = v_add32x8(v106, v127);
        v129 = v_add32x8(v_add32x8(xor256(v117, and256(v120, v126)), v127), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v123, 2), v_shl32x8(v123, 30)), v_lshr32x8(v123, 13)), v_shl32x8(v123, 19)), v_lshr32x8(v123, 22)), v_shl32x8(v123, 10)));
        v130 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 32), *(uint32_u *)(v60 + 32), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 32), *(uint32_u *)(v62 + 32), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 32), *(uint32_u *)(v59 + 32), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 32), *(uint32_u *)(v61 + 32), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        v131 = v1 + 256;
        *(v256_t *)v131 = v130;
        v132 = xor256(v123, v129);
        v133 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v130, v110), *(v256_t *)0x140075800), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v128, 6), v_shl32x8(v128, 26)), v_lshr32x8(v128, 11)), v_shl32x8(v128, 21)), v_lshr32x8(v128, 25)), v_shl32x8(v128, 7))), xor256(and256(not256(v128), v116), and256(v128, v122)));
        v134 = v_add32x8(v111, v133);
        v135 = v_add32x8(v_add32x8(xor256(v123, and256(v126, v132)), v133), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v129, 2), v_shl32x8(v129, 30)), v_lshr32x8(v129, 13)), v_shl32x8(v129, 19)), v_lshr32x8(v129, 22)), v_shl32x8(v129, 10)));
        v136 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 36), *(uint32_u *)(v60 + 36), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 36), *(uint32_u *)(v62 + 36), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 36), *(uint32_u *)(v59 + 36), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 36), *(uint32_u *)(v61 + 36), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        v137 = v1 + 288;
        *(v256_t *)v137 = v136;
        v138 = xor256(v129, v135);
        v139 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v136, v116), *(v256_t *)0x140075820), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v134, 6), v_shl32x8(v134, 26)), v_lshr32x8(v134, 11)), v_shl32x8(v134, 21)), v_lshr32x8(v134, 25)), v_shl32x8(v134, 7))), xor256(and256(not256(v134), v122), and256(v134, v128)));
        v140 = v_add32x8(v117, v139);
        v141 = v_add32x8(v_add32x8(xor256(v129, and256(v132, v138)), v139), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v135, 2), v_shl32x8(v135, 30)), v_lshr32x8(v135, 13)), v_shl32x8(v135, 19)), v_lshr32x8(v135, 22)), v_shl32x8(v135, 10)));
        v142 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 40), *(uint32_u *)(v60 + 40), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 40), *(uint32_u *)(v62 + 40), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 40), *(uint32_u *)(v59 + 40), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 40), *(uint32_u *)(v61 + 40), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        v143 = v1 + 320;
        *(v256_t *)v143 = v142;
        v144 = xor256(v135, v141);
        v145 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v142, v122), *(v256_t *)0x140075840), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v140, 6), v_shl32x8(v140, 26)), v_lshr32x8(v140, 11)), v_shl32x8(v140, 21)), v_lshr32x8(v140, 25)), v_shl32x8(v140, 7))), xor256(and256(not256(v140), v128), and256(v140, v134)));
        v146 = v_add32x8(v123, v145);
        v147 = v_add32x8(v_add32x8(xor256(v135, and256(v138, v144)), v145), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v141, 2), v_shl32x8(v141, 30)), v_lshr32x8(v141, 13)), v_shl32x8(v141, 19)), v_lshr32x8(v141, 22)), v_shl32x8(v141, 10)));
        v148 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 44), *(uint32_u *)(v60 + 44), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 44), *(uint32_u *)(v62 + 44), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 44), *(uint32_u *)(v59 + 44), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 44), *(uint32_u *)(v61 + 44), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        v149 = v1 + 352;
        *(v256_t *)v149 = v148;
        v150 = xor256(v141, v147);
        v151 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v148, v128), *(v256_t *)0x140075860), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v146, 6), v_shl32x8(v146, 26)), v_lshr32x8(v146, 11)), v_shl32x8(v146, 21)), v_lshr32x8(v146, 25)), v_shl32x8(v146, 7))), xor256(and256(not256(v146), v134), and256(v146, v140)));
        v152 = v_add32x8(v129, v151);
        v153 = v_add32x8(v_add32x8(xor256(v141, and256(v144, v150)), v151), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v147, 2), v_shl32x8(v147, 30)), v_lshr32x8(v147, 13)), v_shl32x8(v147, 19)), v_lshr32x8(v147, 22)), v_shl32x8(v147, 10)));
        v154 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 48), *(uint32_u *)(v60 + 48), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 48), *(uint32_u *)(v62 + 48), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 48), *(uint32_u *)(v59 + 48), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 48), *(uint32_u *)(v61 + 48), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        *(v256_t *)v38 = v154;
        v155 = xor256(v147, v153);
        v156 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v154, v134), *(v256_t *)0x140075880), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v152, 6), v_shl32x8(v152, 26)), v_lshr32x8(v152, 11)), v_shl32x8(v152, 21)), v_lshr32x8(v152, 25)), v_shl32x8(v152, 7))), xor256(and256(not256(v152), v140), and256(v152, v146)));
        v157 = v_add32x8(v135, v156);
        v158 = v_add32x8(v_add32x8(xor256(v147, and256(v150, v155)), v156), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v153, 2), v_shl32x8(v153, 30)), v_lshr32x8(v153, 13)), v_shl32x8(v153, 19)), v_lshr32x8(v153, 22)), v_shl32x8(v153, 10)));
        v159 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 52), *(uint32_u *)(v60 + 52), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 52), *(uint32_u *)(v62 + 52), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 52), *(uint32_u *)(v59 + 52), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 52), *(uint32_u *)(v61 + 52), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        v160 = v1 + 416;
        *(v256_t *)v160 = v159;
        v161 = xor256(v153, v158);
        v162 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v159, v140), *(v256_t *)0x1400758a0), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v157, 6), v_shl32x8(v157, 26)), v_lshr32x8(v157, 11)), v_shl32x8(v157, 21)), v_lshr32x8(v157, 25)), v_shl32x8(v157, 7))), xor256(and256(not256(v157), v146), and256(v157, v152)));
        v163 = v_add32x8(v141, v162);
        v164 = v_add32x8(v_add32x8(xor256(v153, and256(v155, v161)), v162), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v158, 2), v_shl32x8(v158, 30)), v_lshr32x8(v158, 13)), v_shl32x8(v158, 19)), v_lshr32x8(v158, 22)), v_shl32x8(v158, 10)));
        v165 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 56), *(uint32_u *)(v60 + 56), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 56), *(uint32_u *)(v62 + 56), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 56), *(uint32_u *)(v59 + 56), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 56), *(uint32_u *)(v61 + 56), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        v166 = v1 + 448;
        *(v256_t *)v166 = v165;
        v167 = xor256(v158, v164);
        v168 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v165, v146), *(v256_t *)0x1400758c0), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v163, 6), v_shl32x8(v163, 26)), v_lshr32x8(v163, 11)), v_shl32x8(v163, 21)), v_lshr32x8(v163, 25)), v_shl32x8(v163, 7))), xor256(and256(not256(v163), v152), and256(v163, v157)));
        v169 = v_add32x8(v147, v168);
        v170 = v_add32x8(v_add32x8(xor256(v158, and256(v161, v167)), v168), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v164, 2), v_shl32x8(v164, 30)), v_lshr32x8(v164, 13)), v_shl32x8(v164, 19)), v_lshr32x8(v164, 22)), v_shl32x8(v164, 10)));
        v171 = concat256_128(pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v56 + 60), *(uint32_u *)(v60 + 60), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v58 + 60), *(uint32_u *)(v62 + 60), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v64), pshufb(trunc128_256(v_shuffle32x8(zext256_128(insert128((uint128_t)*(uint32_u *)(v55 + 60), *(uint32_u *)(v59 + 60), 32, 32)), zext256_128(insert128((uint128_t)*(uint32_u *)(v57 + 60), *(uint32_u *)(v61 + 60), 32, 32)), 0, 8, 1, 9, 4, 12, 5, 13)), v63));
        v172 = v1 + 480;
        *(v256_t *)v172 = v171;
        v173 = xor256(v164, v170);
        v174 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v171, v152), *(v256_t *)0x1400758e0), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v169, 6), v_shl32x8(v169, 26)), v_lshr32x8(v169, 11)), v_shl32x8(v169, 21)), v_lshr32x8(v169, 25)), v_shl32x8(v169, 7))), xor256(and256(not256(v169), v157), and256(v169, v163)));
        v175 = v_add32x8(v153, v174);
        v176 = v_add32x8(v_add32x8(xor256(v164, and256(v167, v173)), v174), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v170, 2), v_shl32x8(v170, 30)), v_lshr32x8(v170, 13)), v_shl32x8(v170, 19)), v_lshr32x8(v170, 22)), v_shl32x8(v170, 10)));
        v177 = *(v256_t *)v1;
        v178 = trunc128_256(v177);
        v179 = extract128_256(v177, 128);
        v180 = trunc128_256(v175);
        v181 = extract128_256(v175, 128);
        v182 = trunc128_256(v157);
        v183 = extract128_256(v157, 128);
        v184 = 0x140075980;
        v185 = trunc128_256(v163);
        v186 = extract128_256(v163, 128);
        v187 = trunc128_256(v169);
        v188 = extract128_256(v169, 128);
        v189 = trunc128_256(v176);
        v190 = extract128_256(v176, 128);
        v191 = trunc128_256(v170);
        v192 = extract128_256(v170, 128);
        v193 = trunc128_256(v173);
        v194 = extract128_256(v173, 128);
        v195 = trunc128_256(v158);
        v196 = extract128_256(v158, 128);
        v197 = trunc128_256(v164);
        v198 = extract128_256(v164, 128);
        v199 = 3;
        do {
            v200 = *(v256_t *)v90;
            v201 = *(v256_t *)v166;
            v202 = v_add32x8(v_add32x8(v_add32x8(concat256_128(v179, v178), *(v256_t *)v137), xor256(xor256(xor256(xor256(v_lshr32x8(v200, 3), v_lshr32x8(v200, 7)), v_shl32x8(v200, 25)), v_lshr32x8(v200, 18)), v_shl32x8(v200, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v201, 10), v_lshr32x8(v201, 17)), v_shl32x8(v201, 15)), v_lshr32x8(v201, 19)), v_shl32x8(v201, 13)));
            v203 = concat256_128(v181, v180);
            *(v256_t *)v1 = v202;
            v204 = concat256_128(v186, v185);
            v205 = concat256_128(v188, v187);
            v206 = concat256_128(v190, v189);
            v207 = concat256_128(v192, v191);
            v208 = xor256(v207, v206);
            v209 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v202, concat256_128(v183, v182)), *(v256_t *)(v184 - 128)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v203, 6), v_shl32x8(v203, 26)), v_lshr32x8(v203, 11)), v_shl32x8(v203, 21)), v_lshr32x8(v203, 25)), v_shl32x8(v203, 7))), xor256(and256(not256(v203), v204), and256(v203, v205)));
            v210 = v_add32x8(concat256_128(v196, v195), v209);
            v211 = v_add32x8(v_add32x8(xor256(v207, and256(concat256_128(v194, v193), v208)), v209), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v206, 2), v_shl32x8(v206, 30)), v_lshr32x8(v206, 13)), v_shl32x8(v206, 19)), v_lshr32x8(v206, 22)), v_shl32x8(v206, 10)));
            v212 = *(v256_t *)v96;
            v213 = *(v256_t *)v172;
            v214 = v_add32x8(v_add32x8(v_add32x8(v200, *(v256_t *)v143), xor256(xor256(xor256(xor256(v_lshr32x8(v212, 3), v_lshr32x8(v212, 7)), v_shl32x8(v212, 25)), v_lshr32x8(v212, 18)), v_shl32x8(v212, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v213, 10), v_lshr32x8(v213, 17)), v_shl32x8(v213, 15)), v_lshr32x8(v213, 19)), v_shl32x8(v213, 13)));
            *(v256_t *)v90 = v214;
            v215 = xor256(v206, v211);
            v216 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v214, v204), *(v256_t *)(v184 - 96)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v210, 6), v_shl32x8(v210, 26)), v_lshr32x8(v210, 11)), v_shl32x8(v210, 21)), v_lshr32x8(v210, 25)), v_shl32x8(v210, 7))), xor256(and256(not256(v210), v205), and256(v210, v203)));
            v217 = v_add32x8(concat256_128(v198, v197), v216);
            v218 = v_add32x8(v_add32x8(xor256(v206, and256(v208, v215)), v216), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v211, 2), v_shl32x8(v211, 30)), v_lshr32x8(v211, 13)), v_shl32x8(v211, 19)), v_lshr32x8(v211, 22)), v_shl32x8(v211, 10)));
            v219 = *(v256_t *)v102;
            v220 = *(v256_t *)v1;
            v221 = v_add32x8(v_add32x8(v_add32x8(v212, *(v256_t *)v149), xor256(xor256(xor256(xor256(v_lshr32x8(v219, 3), v_lshr32x8(v219, 7)), v_shl32x8(v219, 25)), v_lshr32x8(v219, 18)), v_shl32x8(v219, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v220, 10), v_lshr32x8(v220, 17)), v_shl32x8(v220, 15)), v_lshr32x8(v220, 19)), v_shl32x8(v220, 13)));
            *(v256_t *)v96 = v221;
            v222 = xor256(v211, v218);
            v223 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v221, v205), *(v256_t *)(v184 - 64)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v217, 6), v_shl32x8(v217, 26)), v_lshr32x8(v217, 11)), v_shl32x8(v217, 21)), v_lshr32x8(v217, 25)), v_shl32x8(v217, 7))), xor256(and256(not256(v217), v203), and256(v217, v210)));
            v224 = v_add32x8(v207, v223);
            v225 = v_add32x8(v_add32x8(xor256(v211, and256(v215, v222)), v223), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v218, 2), v_shl32x8(v218, 30)), v_lshr32x8(v218, 13)), v_shl32x8(v218, 19)), v_lshr32x8(v218, 22)), v_shl32x8(v218, 10)));
            v226 = *(v256_t *)v35;
            v227 = *(v256_t *)v90;
            v228 = v_add32x8(v_add32x8(v_add32x8(v219, *(v256_t *)v38), xor256(xor256(xor256(xor256(v_lshr32x8(v226, 3), v_lshr32x8(v226, 7)), v_shl32x8(v226, 25)), v_lshr32x8(v226, 18)), v_shl32x8(v226, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v227, 10), v_lshr32x8(v227, 17)), v_shl32x8(v227, 15)), v_lshr32x8(v227, 19)), v_shl32x8(v227, 13)));
            *(v256_t *)v102 = v228;
            v229 = xor256(v218, v225);
            v230 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v228, v203), *(v256_t *)(v184 - 32)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v224, 6), v_shl32x8(v224, 26)), v_lshr32x8(v224, 11)), v_shl32x8(v224, 21)), v_lshr32x8(v224, 25)), v_shl32x8(v224, 7))), xor256(and256(not256(v224), v210), and256(v224, v217)));
            v231 = v_add32x8(v206, v230);
            v232 = v_add32x8(v_add32x8(xor256(v218, and256(v222, v229)), v230), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v225, 2), v_shl32x8(v225, 30)), v_lshr32x8(v225, 13)), v_shl32x8(v225, 19)), v_lshr32x8(v225, 22)), v_shl32x8(v225, 10)));
            v233 = *(v256_t *)v113;
            v234 = *(v256_t *)v96;
            v235 = v_add32x8(v_add32x8(v_add32x8(v226, *(v256_t *)v160), xor256(xor256(xor256(xor256(v_lshr32x8(v233, 3), v_lshr32x8(v233, 7)), v_shl32x8(v233, 25)), v_lshr32x8(v233, 18)), v_shl32x8(v233, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v234, 10), v_lshr32x8(v234, 17)), v_shl32x8(v234, 15)), v_lshr32x8(v234, 19)), v_shl32x8(v234, 13)));
            *(v256_t *)v35 = v235;
            v236 = xor256(v225, v232);
            v237 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v235, v210), *(v256_t *)v184), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v231, 6), v_shl32x8(v231, 26)), v_lshr32x8(v231, 11)), v_shl32x8(v231, 21)), v_lshr32x8(v231, 25)), v_shl32x8(v231, 7))), xor256(and256(not256(v231), v217), and256(v231, v224)));
            v238 = v_add32x8(v211, v237);
            v239 = v_add32x8(v_add32x8(xor256(v225, and256(v229, v236)), v237), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v232, 2), v_shl32x8(v232, 30)), v_lshr32x8(v232, 13)), v_shl32x8(v232, 19)), v_lshr32x8(v232, 22)), v_shl32x8(v232, 10)));
            v240 = *(v256_t *)v119;
            v241 = *(v256_t *)v102;
            v242 = v_add32x8(v_add32x8(v_add32x8(v233, *(v256_t *)v166), xor256(xor256(xor256(xor256(v_lshr32x8(v240, 3), v_lshr32x8(v240, 7)), v_shl32x8(v240, 25)), v_lshr32x8(v240, 18)), v_shl32x8(v240, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v241, 10), v_lshr32x8(v241, 17)), v_shl32x8(v241, 15)), v_lshr32x8(v241, 19)), v_shl32x8(v241, 13)));
            *(v256_t *)v113 = v242;
            v243 = xor256(v232, v239);
            v244 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v242, v217), *(v256_t *)(v184 + 32)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v238, 6), v_shl32x8(v238, 26)), v_lshr32x8(v238, 11)), v_shl32x8(v238, 21)), v_lshr32x8(v238, 25)), v_shl32x8(v238, 7))), xor256(and256(not256(v238), v224), and256(v238, v231)));
            v245 = v_add32x8(v218, v244);
            v246 = v_add32x8(v_add32x8(xor256(v232, and256(v236, v243)), v244), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v239, 2), v_shl32x8(v239, 30)), v_lshr32x8(v239, 13)), v_shl32x8(v239, 19)), v_lshr32x8(v239, 22)), v_shl32x8(v239, 10)));
            v247 = *(v256_t *)v125;
            v248 = *(v256_t *)v35;
            v249 = v_add32x8(v_add32x8(v_add32x8(v240, *(v256_t *)v172), xor256(xor256(xor256(xor256(v_lshr32x8(v247, 3), v_lshr32x8(v247, 7)), v_shl32x8(v247, 25)), v_lshr32x8(v247, 18)), v_shl32x8(v247, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v248, 10), v_lshr32x8(v248, 17)), v_shl32x8(v248, 15)), v_lshr32x8(v248, 19)), v_shl32x8(v248, 13)));
            *(v256_t *)v119 = v249;
            v250 = xor256(v239, v246);
            v251 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v249, v224), *(v256_t *)(v184 + 64)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v245, 6), v_shl32x8(v245, 26)), v_lshr32x8(v245, 11)), v_shl32x8(v245, 21)), v_lshr32x8(v245, 25)), v_shl32x8(v245, 7))), xor256(and256(not256(v245), v231), and256(v245, v238)));
            v252 = v_add32x8(v225, v251);
            v253 = v_add32x8(v_add32x8(xor256(v239, and256(v243, v250)), v251), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v246, 2), v_shl32x8(v246, 30)), v_lshr32x8(v246, 13)), v_shl32x8(v246, 19)), v_lshr32x8(v246, 22)), v_shl32x8(v246, 10)));
            v254 = *(v256_t *)v131;
            v255 = *(v256_t *)v113;
            v256 = v_add32x8(v_add32x8(v_add32x8(v247, *(v256_t *)v1), xor256(xor256(xor256(xor256(v_lshr32x8(v254, 3), v_lshr32x8(v254, 7)), v_shl32x8(v254, 25)), v_lshr32x8(v254, 18)), v_shl32x8(v254, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v255, 10), v_lshr32x8(v255, 17)), v_shl32x8(v255, 15)), v_lshr32x8(v255, 19)), v_shl32x8(v255, 13)));
            *(v256_t *)v125 = v256;
            v257 = xor256(v246, v253);
            v258 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v256, v231), *(v256_t *)(v184 + 96)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v252, 6), v_shl32x8(v252, 26)), v_lshr32x8(v252, 11)), v_shl32x8(v252, 21)), v_lshr32x8(v252, 25)), v_shl32x8(v252, 7))), xor256(and256(not256(v252), v238), and256(v252, v245)));
            v259 = v_add32x8(v232, v258);
            v260 = v_add32x8(v_add32x8(xor256(v246, and256(v250, v257)), v258), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v253, 2), v_shl32x8(v253, 30)), v_lshr32x8(v253, 13)), v_shl32x8(v253, 19)), v_lshr32x8(v253, 22)), v_shl32x8(v253, 10)));
            v261 = *(v256_t *)v137;
            v262 = *(v256_t *)v119;
            v263 = v_add32x8(v_add32x8(v_add32x8(v254, *(v256_t *)v90), xor256(xor256(xor256(xor256(v_lshr32x8(v261, 3), v_lshr32x8(v261, 7)), v_shl32x8(v261, 25)), v_lshr32x8(v261, 18)), v_shl32x8(v261, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v262, 10), v_lshr32x8(v262, 17)), v_shl32x8(v262, 15)), v_lshr32x8(v262, 19)), v_shl32x8(v262, 13)));
            *(v256_t *)v131 = v263;
            v264 = xor256(v253, v260);
            v265 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v263, v238), *(v256_t *)(v184 + 128)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v259, 6), v_shl32x8(v259, 26)), v_lshr32x8(v259, 11)), v_shl32x8(v259, 21)), v_lshr32x8(v259, 25)), v_shl32x8(v259, 7))), xor256(and256(not256(v259), v245), and256(v259, v252)));
            v266 = v_add32x8(v239, v265);
            v267 = v_add32x8(v_add32x8(xor256(v253, and256(v257, v264)), v265), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v260, 2), v_shl32x8(v260, 30)), v_lshr32x8(v260, 13)), v_shl32x8(v260, 19)), v_lshr32x8(v260, 22)), v_shl32x8(v260, 10)));
            v268 = *(v256_t *)v143;
            v269 = *(v256_t *)v125;
            v270 = v_add32x8(v_add32x8(v_add32x8(v261, *(v256_t *)v96), xor256(xor256(xor256(xor256(v_lshr32x8(v268, 3), v_lshr32x8(v268, 7)), v_shl32x8(v268, 25)), v_lshr32x8(v268, 18)), v_shl32x8(v268, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v269, 10), v_lshr32x8(v269, 17)), v_shl32x8(v269, 15)), v_lshr32x8(v269, 19)), v_shl32x8(v269, 13)));
            *(v256_t *)v137 = v270;
            v271 = xor256(v260, v267);
            v272 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v270, v245), *(v256_t *)(v184 + 160)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v266, 6), v_shl32x8(v266, 26)), v_lshr32x8(v266, 11)), v_shl32x8(v266, 21)), v_lshr32x8(v266, 25)), v_shl32x8(v266, 7))), xor256(and256(not256(v266), v252), and256(v266, v259)));
            v273 = v_add32x8(v246, v272);
            v274 = v_add32x8(v_add32x8(xor256(v260, and256(v264, v271)), v272), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v267, 2), v_shl32x8(v267, 30)), v_lshr32x8(v267, 13)), v_shl32x8(v267, 19)), v_lshr32x8(v267, 22)), v_shl32x8(v267, 10)));
            v275 = *(v256_t *)v149;
            v276 = *(v256_t *)v131;
            v277 = v_add32x8(v_add32x8(v_add32x8(v268, *(v256_t *)v102), xor256(xor256(xor256(xor256(v_lshr32x8(v275, 3), v_lshr32x8(v275, 7)), v_shl32x8(v275, 25)), v_lshr32x8(v275, 18)), v_shl32x8(v275, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v276, 10), v_lshr32x8(v276, 17)), v_shl32x8(v276, 15)), v_lshr32x8(v276, 19)), v_shl32x8(v276, 13)));
            *(v256_t *)v143 = v277;
            v278 = xor256(v267, v274);
            v279 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v277, v252), *(v256_t *)(v184 + 192)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v273, 6), v_shl32x8(v273, 26)), v_lshr32x8(v273, 11)), v_shl32x8(v273, 21)), v_lshr32x8(v273, 25)), v_shl32x8(v273, 7))), xor256(and256(not256(v273), v259), and256(v273, v266)));
            v280 = v_add32x8(v253, v279);
            v281 = v_add32x8(v_add32x8(xor256(v267, and256(v271, v278)), v279), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v274, 2), v_shl32x8(v274, 30)), v_lshr32x8(v274, 13)), v_shl32x8(v274, 19)), v_lshr32x8(v274, 22)), v_shl32x8(v274, 10)));
            v282 = *(v256_t *)v38;
            v283 = *(v256_t *)v137;
            v284 = v_add32x8(v_add32x8(v_add32x8(v275, *(v256_t *)v35), xor256(xor256(xor256(xor256(v_lshr32x8(v282, 3), v_lshr32x8(v282, 7)), v_shl32x8(v282, 25)), v_lshr32x8(v282, 18)), v_shl32x8(v282, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v283, 10), v_lshr32x8(v283, 17)), v_shl32x8(v283, 15)), v_lshr32x8(v283, 19)), v_shl32x8(v283, 13)));
            *(v256_t *)v149 = v284;
            v285 = xor256(v274, v281);
            v286 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v284, v259), *(v256_t *)(v184 + 224)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v280, 6), v_shl32x8(v280, 26)), v_lshr32x8(v280, 11)), v_shl32x8(v280, 21)), v_lshr32x8(v280, 25)), v_shl32x8(v280, 7))), xor256(and256(not256(v280), v266), and256(v280, v273)));
            v287 = v_add32x8(v260, v286);
            v288 = v_add32x8(v_add32x8(xor256(v274, and256(v278, v285)), v286), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v281, 2), v_shl32x8(v281, 30)), v_lshr32x8(v281, 13)), v_shl32x8(v281, 19)), v_lshr32x8(v281, 22)), v_shl32x8(v281, 10)));
            v289 = *(v256_t *)v160;
            v290 = *(v256_t *)v143;
            v291 = v_add32x8(v_add32x8(v_add32x8(v282, *(v256_t *)v113), xor256(xor256(xor256(xor256(v_lshr32x8(v289, 3), v_lshr32x8(v289, 7)), v_shl32x8(v289, 25)), v_lshr32x8(v289, 18)), v_shl32x8(v289, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v290, 10), v_lshr32x8(v290, 17)), v_shl32x8(v290, 15)), v_lshr32x8(v290, 19)), v_shl32x8(v290, 13)));
            *(v256_t *)v38 = v291;
            v292 = xor256(v281, v288);
            v293 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v291, v266), *(v256_t *)(v184 + 256)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v287, 6), v_shl32x8(v287, 26)), v_lshr32x8(v287, 11)), v_shl32x8(v287, 21)), v_lshr32x8(v287, 25)), v_shl32x8(v287, 7))), xor256(and256(not256(v287), v273), and256(v287, v280)));
            v294 = v_add32x8(v267, v293);
            v295 = v_add32x8(v_add32x8(xor256(v281, and256(v285, v292)), v293), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v288, 2), v_shl32x8(v288, 30)), v_lshr32x8(v288, 13)), v_shl32x8(v288, 19)), v_lshr32x8(v288, 22)), v_shl32x8(v288, 10)));
            v296 = *(v256_t *)v166;
            v297 = *(v256_t *)v149;
            v298 = v_add32x8(v_add32x8(v_add32x8(v289, *(v256_t *)v119), xor256(xor256(xor256(xor256(v_lshr32x8(v296, 3), v_lshr32x8(v296, 7)), v_shl32x8(v296, 25)), v_lshr32x8(v296, 18)), v_shl32x8(v296, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v297, 10), v_lshr32x8(v297, 17)), v_shl32x8(v297, 15)), v_lshr32x8(v297, 19)), v_shl32x8(v297, 13)));
            *(v256_t *)v160 = v298;
            v299 = xor256(v288, v295);
            v300 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v298, v273), *(v256_t *)(v184 + 288)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v294, 6), v_shl32x8(v294, 26)), v_lshr32x8(v294, 11)), v_shl32x8(v294, 21)), v_lshr32x8(v294, 25)), v_shl32x8(v294, 7))), xor256(and256(not256(v294), v280), and256(v294, v287)));
            v301 = v_add32x8(v274, v300);
            v302 = v_add32x8(v_add32x8(xor256(v288, and256(v292, v299)), v300), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v295, 2), v_shl32x8(v295, 30)), v_lshr32x8(v295, 13)), v_shl32x8(v295, 19)), v_lshr32x8(v295, 22)), v_shl32x8(v295, 10)));
            v303 = *(v256_t *)v172;
            v304 = *(v256_t *)v38;
            v305 = v_add32x8(v_add32x8(v_add32x8(v296, *(v256_t *)v125), xor256(xor256(xor256(xor256(v_lshr32x8(v303, 3), v_lshr32x8(v303, 7)), v_shl32x8(v303, 25)), v_lshr32x8(v303, 18)), v_shl32x8(v303, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v304, 10), v_lshr32x8(v304, 17)), v_shl32x8(v304, 15)), v_lshr32x8(v304, 19)), v_shl32x8(v304, 13)));
            *(v256_t *)v166 = v305;
            v306 = xor256(v295, v302);
            v307 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v305, v280), *(v256_t *)(v184 + 320)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v301, 6), v_shl32x8(v301, 26)), v_lshr32x8(v301, 11)), v_shl32x8(v301, 21)), v_lshr32x8(v301, 25)), v_shl32x8(v301, 7))), xor256(and256(not256(v301), v287), and256(v301, v294)));
            v308 = v_add32x8(v281, v307);
            v309 = v_add32x8(v_add32x8(xor256(v295, and256(v299, v306)), v307), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v302, 2), v_shl32x8(v302, 30)), v_lshr32x8(v302, 13)), v_shl32x8(v302, 19)), v_lshr32x8(v302, 22)), v_shl32x8(v302, 10)));
            v310 = *(v256_t *)v1;
            v311 = *(v256_t *)v160;
            v312 = v_add32x8(v_add32x8(v_add32x8(v303, *(v256_t *)v131), xor256(xor256(xor256(xor256(v_lshr32x8(v310, 3), v_lshr32x8(v310, 7)), v_shl32x8(v310, 25)), v_lshr32x8(v310, 18)), v_shl32x8(v310, 14))), xor256(xor256(xor256(xor256(v_lshr32x8(v311, 10), v_lshr32x8(v311, 17)), v_shl32x8(v311, 15)), v_lshr32x8(v311, 19)), v_shl32x8(v311, 13)));
            *(v256_t *)v172 = v312;
            v313 = xor256(v302, v309);
            v314 = v_add32x8(v_add32x8(v_add32x8(v_add32x8(v312, v287), *(v256_t *)(v184 + 352)), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v308, 6), v_shl32x8(v308, 26)), v_lshr32x8(v308, 11)), v_shl32x8(v308, 21)), v_lshr32x8(v308, 25)), v_shl32x8(v308, 7))), xor256(and256(not256(v308), v294), and256(v308, v301)));
            v315 = v_add32x8(v288, v314);
            v316 = v_add32x8(v_add32x8(xor256(v302, and256(v306, v313)), v314), xor256(xor256(xor256(xor256(xor256(v_lshr32x8(v309, 2), v_shl32x8(v309, 30)), v_lshr32x8(v309, 13)), v_shl32x8(v309, 19)), v_lshr32x8(v309, 22)), v_shl32x8(v309, 10)));
            v178 = trunc128_256(v310);
            v179 = extract128_256(v310, 128);
            v180 = trunc128_256(v315);
            v181 = extract128_256(v315, 128);
            v182 = trunc128_256(v294);
            v183 = extract128_256(v294, 128);
            v184 = v184 + 512;
            v185 = trunc128_256(v301);
            v186 = extract128_256(v301, 128);
            v187 = trunc128_256(v308);
            v188 = extract128_256(v308, 128);
            v189 = trunc128_256(v316);
            v190 = extract128_256(v316, 128);
            v191 = trunc128_256(v309);
            v192 = extract128_256(v309, 128);
            v193 = trunc128_256(v313);
            v194 = extract128_256(v313, 128);
            v195 = trunc128_256(v295);
            v196 = extract128_256(v295, 128);
            v197 = trunc128_256(v302);
            v198 = extract128_256(v302, 128);
            v199 = v199 - 1;
        } while (v199 != 0);
        v55 = *(int32_u *)v3 < 2 ? (uint64_t)sub_140075780 : v55 + 64;
        v57 = *(int32_u *)v10 < 2 ? (uint64_t)sub_140075780 : v57 + 64;
        v59 = *(int32_u *)v14 < 2 ? (uint64_t)sub_140075780 : v59 + 64;
        v61 = *(int32_u *)v18 < 2 ? (uint64_t)sub_140075780 : v61 + 64;
        v56 = *(int32_u *)v22 < 2 ? (uint64_t)sub_140075780 : v56 + 64;
        v58 = *(int32_u *)v26 < 2 ? (uint64_t)sub_140075780 : v58 + 64;
        v60 = *(int32_u *)v30 < 2 ? (uint64_t)sub_140075780 : v60 + 64;
        v62 = *(int32_u *)v33 < 2 ? (uint64_t)sub_140075780 : v62 + 64;
        v317 = *(v256_t *)v3;
        v318 = v_sgt32x8(v317, 0);
        v319 = v_add32x8(and256(v316, v318), *(v256_t *)rdi);
        v320 = v_add32x8(and256(v309, v318), *(v256_t *)v36);
        v321 = v_add32x8(and256(v302, v318), *(v256_t *)v39);
        v322 = *(v256_t *)v46;
        v323 = v_add32x8(and256(v295, v318), *(v256_t *)v41);
        v324 = *(v256_t *)v48;
        v325 = v_add32x8(and256(v315, v318), *(v256_t *)v2);
        v326 = v_add32x8(and256(v308, v318), *(v256_t *)v44);
        *(v256_t *)rdi = v319;
        v327 = v_add32x8(and256(v301, v318), v322);
        *(v256_t *)v36 = v320;
        v328 = v_add32x8(and256(v294, v318), v324);
        *(v256_t *)v39 = v321;
        *(v256_t *)v41 = v323;
        *(v256_t *)v2 = v325;
        *(v256_t *)v44 = v326;
        *(v256_t *)v46 = v327;
        *(v256_t *)v48 = v328;
        *(v256_t *)v3 = v_add32x8(v317, v318);
        v329 = *(v256_t *)0x140075f00;
        v51 = trunc128_256(v321);
        v52 = extract128_256(v321, 128);
        v53 = trunc128_256(v320);
        v54 = extract128_256(v320, 128);
        v63 = trunc128_256(v329);
        v64 = extract128_256(v329, 128);
        v65 = trunc128_256(v325);
        v66 = extract128_256(v325, 128);
        v67 = trunc128_256(v328);
        v68 = extract128_256(v328, 128);
        v69 = trunc128_256(v327);
        v70 = extract128_256(v327, 128);
        v71 = trunc128_256(v326);
        v72 = extract128_256(v326, 128);
        v73 = trunc128_256(v319);
        v74 = extract128_256(v319, 128);
        v75 = trunc128_256(v323);
        v76 = extract128_256(v323, 128);
        v77 = v77 - 1;
    } while (v77 != 0);
    return;
}
