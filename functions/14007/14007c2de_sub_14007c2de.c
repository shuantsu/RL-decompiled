/* sub_14007c2de @ 0x14007c2de
 * 2044 bytes, 25 blocks, 387 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14007c35a
 *   warning[unlifted-instruction] at 0x14007c360
 *   warning[unlifted-instruction] at 0x14007c366
 *   warning[unlifted-instruction] at 0x14007c36c
 *   warning[unlifted-instruction] at 0x14007c386
 *   warning[unlifted-instruction] at 0x14007c38c
 *   warning[unlifted-instruction] at 0x14007c392
 *   warning[unlifted-instruction] at 0x14007c398
 *   warning[unlifted-instruction] at 0x14007c3b6
 *   warning[unlifted-instruction] at 0x14007c3bc
 *   warning[unlifted-instruction] at 0x14007c3c2
 *   warning[unlifted-instruction] at 0x14007c3c8
 *   warning[unlifted-instruction] at 0x14007c3ee
 *   warning[unlifted-instruction] at 0x14007c3f4
 *   warning[unlifted-instruction] at 0x14007c3fa
 *   warning[unlifted-instruction] at 0x14007c400
 *   warning[unlifted-instruction] at 0x14007c42c
 *   warning[unlifted-instruction] at 0x14007c436
 *   warning[unlifted-instruction] at 0x14007c43c
 *   warning[unlifted-instruction] at 0x14007c442
 *   warning[unlifted-instruction] at 0x14007c448
 *   warning[unlifted-instruction] at 0x14007c44e
 *   warning[unlifted-instruction] at 0x14007c454
 *   warning[unlifted-instruction] at 0x14007c45a
 *   warning[unlifted-instruction] at 0x14007c460
 *   warning[unlifted-instruction] at 0x14007c466
 *   warning[unlifted-instruction] at 0x14007c46c
 *   warning[unlifted-instruction] at 0x14007c472
 *   warning[unlifted-instruction] at 0x14007c478
 *   warning[unlifted-instruction] at 0x14007c47e
 *   warning[unlifted-instruction] at 0x14007c484
 *   warning[unlifted-instruction] at 0x14007c48a
 *   warning[unlifted-instruction] at 0x14007c490
 *   warning[unlifted-instruction] at 0x14007c4c0
 *   warning[unlifted-instruction] at 0x14007c4c7
 *   warning[unlifted-instruction] at 0x14007c4ce
 *   warning[unlifted-instruction] at 0x14007c4d5
 *   warning[unlifted-instruction] at 0x14007c504
 *   warning[unlifted-instruction] at 0x14007c50b
 *   warning[unlifted-instruction] at 0x14007c512
 *   warning[unlifted-instruction] at 0x14007c519
 *   warning[unlifted-instruction] at 0x14007c540
 *   warning[unlifted-instruction] at 0x14007c547
 *   warning[unlifted-instruction] at 0x14007c54e
 *   warning[unlifted-instruction] at 0x14007c555
 *   warning[unlifted-instruction] at 0x14007c584
 *   warning[unlifted-instruction] at 0x14007c58b
 *   warning[unlifted-instruction] at 0x14007c592
 *   warning[unlifted-instruction] at 0x14007c599
 *   warning[unlifted-instruction] at 0x14007c5c0
 *   warning[unlifted-instruction] at 0x14007c5c7
 *   warning[unlifted-instruction] at 0x14007c5ce
 *   warning[unlifted-instruction] at 0x14007c5d5
 *   warning[unlifted-instruction] at 0x14007c604
 *   warning[unlifted-instruction] at 0x14007c60b
 *   warning[unlifted-instruction] at 0x14007c612
 *   warning[unlifted-instruction] at 0x14007c619
 *   warning[unlifted-instruction] at 0x14007c640
 *   warning[unlifted-instruction] at 0x14007c647
 *   warning[unlifted-instruction] at 0x14007c64e
 *   warning[unlifted-instruction] at 0x14007c655
 *   warning[unlifted-instruction] at 0x14007c684
 *   warning[unlifted-instruction] at 0x14007c68b
 *   warning[unlifted-instruction] at 0x14007c692
 *   warning[unlifted-instruction] at 0x14007c699
 *   warning[unlifted-instruction] at 0x14007c6a8
 *   warning[unlifted-instruction] at 0x14007c6ae
 *   warning[unlifted-instruction] at 0x14007c6b4
 *   warning[unlifted-instruction] at 0x14007c6ba
 *   warning[unlifted-instruction] at 0x14007c6c0
 *   warning[unlifted-instruction] at 0x14007c6c6
 *   warning[unlifted-instruction] at 0x14007c6d4
 *   warning[unlifted-instruction] at 0x14007c6da
 *   warning[unlifted-instruction] at 0x14007c6e8
 *   warning[unlifted-instruction] at 0x14007c6ee
 *   warning[unlifted-instruction] at 0x14007c6f4
 *   warning[unlifted-instruction] at 0x14007c6fa
 *   warning[unlifted-instruction] at 0x14007c704
 *   warning[unlifted-instruction] at 0x14007c712
 *   warning[unlifted-instruction] at 0x14007c718
 *   warning[unlifted-instruction] at 0x14007c726
 *   warning[unlifted-instruction] at 0x14007c72d
 *   warning[unlifted-instruction] at 0x14007c734
 *   warning[unlifted-instruction] at 0x14007c73b
 *   warning[unlifted-instruction] at 0x14007c742
 *   warning[unlifted-instruction] at 0x14007c749
 *   warning[unlifted-instruction] at 0x14007c750
 *   warning[unlifted-instruction] at 0x14007c757
 *   warning[unlifted-instruction] at 0x14007c75e
 *   warning[unlifted-instruction] at 0x14007c764
 *   warning[unlifted-instruction] at 0x14007c76a
 *   warning[unlifted-instruction] at 0x14007c770
 *   warning[unlifted-instruction] at 0x14007c79c
 *   warning[unlifted-instruction] at 0x14007c7a2
 *   warning[unlifted-instruction] at 0x14007c7a8
 *   warning[unlifted-instruction] at 0x14007c7ae
 *   warning[unlifted-instruction] at 0x14007c81c
 *   warning[unlifted-instruction] at 0x14007c835
 *   warning[unlifted-instruction] at 0x14007c87c
 *   warning[unlifted-instruction] at 0x14007c895
 *   warning[unlifted-instruction] at 0x14007c900
 *   warning[unlifted-instruction] at 0x14007c9cc
 *   warning[unlifted-instruction] at 0x14007c9e7
 *   warning[unlifted-instruction] at 0x14007c9f2
 * interface:
 *   signature: void sub_14007c2de(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rsi, rdi, r8}; writes {rax, rsi, rdi, xmm0, ymm0h}; preserves {r8, r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14007c2de sub_14007c2de (2044 bytes)
// likely: that there is no result (heuristic)
void sub_14007c2de(void *a1, uint64_t a2, void *a3)
{
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    uint64_t v1, v193, v196, v199, v202, v205, v210, v211, v216, v219, v222, v228, v233, v240, v243, v252,
        v255, v258, v261, v262, v279, v282, v285, v286, v309, v312, v318, v321, v324, v325, v327, v331,
        v334, v335, v336, v337, v338, v339, v346, v353, v354, v355, v356, v357, v358, v359, v360, v361,
        v362, v363, v364;
    uint128_t v2, v3, v4, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v65, v66, v67,
        v68, v69, v70, v71, v72, v85, v86, v87, v88, v89, v90, v91, v92, v105, v106, v107, v108, v109,
        v110, v111, v112, v125, v126, v127, v128, v129, v130, v131, v132, v145, v146, v147, v148, v149,
        v150, v151, v152, v165, v166, v167, v168, v169, v170, v171, v172, v194, v195, v197, v198, v200,
        v201, v203, v204, v208, v209, v214, v215, v217, v218, v220, v221, v223, v224, v231, v232, v234,
        v235, v238, v239, v241, v242, v244, v245, v246, v247, v248, v249, v250, v251, v253, v254, v256,
        v257, v259, v260, v263, v264, v277, v278, v280, v281, v283, v284, v287, v288, v310, v311, v313,
        v314;
    v256_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v53, v54, v55, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v133, v134, v135, v136, v137, v138, v139, v140, v141,
        v142, v143, v144, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v173,
        v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189,
        v190, v191, v192, v206, v207, v212, v213, v225, v226, v227, v229, v230, v236, v237, v265, v266,
        v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v289, v290, v291, v292, v293, v294,
        v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v315, v317,
        v320, v323, v328, v330, v333, v340, v341, v342, v343, v344, v345, v347, v348, v349, v350, v351,
        v352;
    uint32_t v52;
    void *v316, *v319, *v322, *v326, *v329, *v332;
    uint8_t local_e8[64];

    v1 = (uint64_t)local_e8 & 0xffffffffffffffc0;
    v2 = *(uint128_u *)a1;
    v3 = *(uint128_u *)(a1 + 16);
    v4 = *(uint128_u *)a3;
    __unknown("unlifted vmovdqa64", /*xmm0*/ u128(0x6170786561707865, 0x6170786561707865), /*ymm0h*/ u128(0x6170786561707865, 0x6170786561707865));
    __unknown("unlifted vmovdqa64", /*xmm1*/ u128(0x3320646e3320646e, 0x3320646e3320646e), /*ymm1h*/ u128(0x3320646e3320646e, 0x3320646e3320646e));
    __unknown("unlifted vmovdqa64", /*xmm2*/ u128(0x79622d3279622d32, 0x79622d3279622d32), /*ymm2h*/ u128(0x79622d3279622d32, 0x79622d3279622d32));
    __unknown("unlifted vmovdqa64", /*xmm3*/ u128(0x6b2065746b206574, 0x6b2065746b206574), /*ymm3h*/ u128(0x6b2065746b206574, 0x6b2065746b206574));
    v5 = concat256_128(v2, v2);
    v6 = v_shuffle32x8(v5, v5, 0, 0, 0, 0, 4, 4, 4, 4);
    v7 = v_shuffle32x8(v5, v5, 1, 1, 1, 1, 5, 5, 5, 5);
    v8 = v_shuffle32x8(v5, v5, 2, 2, 2, 2, 6, 6, 6, 6);
    v9 = v_shuffle32x8(v5, v5, 3, 3, 3, 3, 7, 7, 7, 7);
    __unknown("unlifted vmovdqa64", /*xmm4*/ trunc128_256(v6), /*ymm4h*/ extract128_256(v6, 128));
    __unknown("unlifted vmovdqa64", /*xmm5*/ trunc128_256(v7), /*ymm5h*/ extract128_256(v7, 128));
    __unknown("unlifted vmovdqa64", /*xmm6*/ trunc128_256(v8), /*ymm6h*/ extract128_256(v8, 128));
    __unknown("unlifted vmovdqa64", /*xmm7*/ trunc128_256(v9), /*ymm7h*/ extract128_256(v9, 128));
    v10 = concat256_128(v3, v3);
    v11 = v_shuffle32x8(v10, v10, 0, 0, 0, 0, 4, 4, 4, 4);
    v12 = v_shuffle32x8(v10, v10, 1, 1, 1, 1, 5, 5, 5, 5);
    v13 = v_shuffle32x8(v10, v10, 2, 2, 2, 2, 6, 6, 6, 6);
    v14 = v_shuffle32x8(v10, v10, 3, 3, 3, 3, 7, 7, 7, 7);
    __unknown("unlifted vmovdqa64", /*xmm8*/ trunc128_256(v11), /*ymm8h*/ extract128_256(v11, 128));
    __unknown("unlifted vmovdqa64", /*xmm9*/ trunc128_256(v12), /*ymm9h*/ extract128_256(v12, 128));
    __unknown("unlifted vmovdqa64", /*xmm10*/ trunc128_256(v13), /*ymm10h*/ extract128_256(v13, 128));
    __unknown("unlifted vmovdqa64", /*xmm11*/ trunc128_256(v14), /*ymm11h*/ extract128_256(v14, 128));
    v15 = concat256_128(v4, v4);
    v16 = v_shuffle32x8(v15, v15, 1, 1, 1, 1, 5, 5, 5, 5);
    v17 = v_shuffle32x8(v15, v15, 2, 2, 2, 2, 6, 6, 6, 6);
    v18 = v_shuffle32x8(v15, v15, 3, 3, 3, 3, 7, 7, 7, 7);
    v19 = v_add32x8(v_shuffle32x8(v15, v15, 0, 0, 0, 0, 4, 4, 4, 4), *(v256_t *)0x140078700);
    __unknown("unlifted vmovdqa64", /*xmm12*/ trunc128_256(v19), /*ymm12h*/ extract128_256(v19, 128));
    __unknown("unlifted vmovdqa64", /*xmm13*/ trunc128_256(v16), /*ymm13h*/ extract128_256(v16, 128));
    __unknown("unlifted vmovdqa64", /*xmm14*/ trunc128_256(v17), /*ymm14h*/ extract128_256(v17, 128));
    __unknown("unlifted vmovdqa64", /*xmm15*/ trunc128_256(v18), /*ymm15h*/ extract128_256(v18, 128));
    v20 = u128(0x6170786561707865, 0x6170786561707865);
    v21 = u128(0x6170786561707865, 0x6170786561707865);
    v22 = trunc128_256(v6);
    v23 = extract128_256(v6, 128);
    v24 = u128(0x3320646e3320646e, 0x3320646e3320646e);
    v25 = u128(0x3320646e3320646e, 0x3320646e3320646e);
    v26 = trunc128_256(v7);
    v27 = extract128_256(v7, 128);
    v28 = u128(0x79622d3279622d32, 0x79622d3279622d32);
    v29 = u128(0x79622d3279622d32, 0x79622d3279622d32);
    v30 = trunc128_256(v8);
    v31 = extract128_256(v8, 128);
    v32 = u128(0x6b2065746b206574, 0x6b2065746b206574);
    v33 = u128(0x6b2065746b206574, 0x6b2065746b206574);
    v34 = trunc128_256(v9);
    v35 = extract128_256(v9, 128);
    v36 = trunc128_256(v19);
    v37 = extract128_256(v19, 128);
    v38 = trunc128_256(v16);
    v39 = extract128_256(v16, 128);
    v40 = trunc128_256(v17);
    v41 = extract128_256(v17, 128);
    v42 = trunc128_256(v18);
    v43 = extract128_256(v18, 128);
    v44 = trunc128_256(v11);
    v45 = extract128_256(v11, 128);
    v46 = trunc128_256(v12);
    v47 = extract128_256(v12, 128);
    v48 = trunc128_256(v13);
    v49 = extract128_256(v13, 128);
    v50 = trunc128_256(v14);
    v51 = extract128_256(v14, 128);
    v52 = 10;
    for (;;) {
        v53 = concat256_128(v23, v22);
        v54 = v_add32x8(concat256_128(v21, v20), v53);
        v55 = concat256_128(v27, v26);
        v56 = v_add32x8(concat256_128(v25, v24), v55);
        v57 = concat256_128(v31, v30);
        v58 = v_add32x8(concat256_128(v29, v28), v57);
        v59 = concat256_128(v35, v34);
        v60 = v_add32x8(concat256_128(v33, v32), v59);
        v61 = xor256(concat256_128(v37, v36), v54);
        v62 = xor256(concat256_128(v39, v38), v56);
        v63 = xor256(concat256_128(v41, v40), v58);
        v64 = xor256(concat256_128(v43, v42), v60);
        __unknown("unlifted vprold", /*xmm12*/ trunc128_256(v61), /*ymm12h*/ extract128_256(v61, 128), /*out ymm12h*/ &v65, /*out xmm12*/ &v66);
        __unknown("unlifted vprold", /*xmm13*/ trunc128_256(v62), /*ymm13h*/ extract128_256(v62, 128), /*out ymm13h*/ &v67, /*out xmm13*/ &v68);
        __unknown("unlifted vprold", /*xmm14*/ trunc128_256(v63), /*ymm14h*/ extract128_256(v63, 128), /*out ymm14h*/ &v69, /*out xmm14*/ &v70);
        __unknown("unlifted vprold", /*xmm15*/ trunc128_256(v64), /*ymm15h*/ extract128_256(v64, 128), /*out ymm15h*/ &v71, /*out xmm15*/ &v72);
        v73 = concat256_128(v65, v66);
        v74 = v_add32x8(concat256_128(v45, v44), v73);
        v75 = concat256_128(v67, v68);
        v76 = v_add32x8(concat256_128(v47, v46), v75);
        v77 = concat256_128(v69, v70);
        v78 = v_add32x8(concat256_128(v49, v48), v77);
        v79 = concat256_128(v71, v72);
        v80 = v_add32x8(concat256_128(v51, v50), v79);
        v81 = xor256(v53, v74);
        v82 = xor256(v55, v76);
        v83 = xor256(v57, v78);
        v84 = xor256(v59, v80);
        __unknown("unlifted vprold", /*xmm4*/ trunc128_256(v81), /*ymm4h*/ extract128_256(v81, 128), /*out ymm4h*/ &v85, /*out xmm4*/ &v86);
        __unknown("unlifted vprold", /*xmm5*/ trunc128_256(v82), /*ymm5h*/ extract128_256(v82, 128), /*out ymm5h*/ &v87, /*out xmm5*/ &v88);
        __unknown("unlifted vprold", /*xmm6*/ trunc128_256(v83), /*ymm6h*/ extract128_256(v83, 128), /*out ymm6h*/ &v89, /*out xmm6*/ &v90);
        __unknown("unlifted vprold", /*xmm7*/ trunc128_256(v84), /*ymm7h*/ extract128_256(v84, 128), /*out ymm7h*/ &v91, /*out xmm7*/ &v92);
        v93 = concat256_128(v85, v86);
        v94 = v_add32x8(v54, v93);
        v95 = concat256_128(v87, v88);
        v96 = v_add32x8(v56, v95);
        v97 = concat256_128(v89, v90);
        v98 = v_add32x8(v58, v97);
        v99 = concat256_128(v91, v92);
        v100 = v_add32x8(v60, v99);
        v101 = xor256(v73, v94);
        v102 = xor256(v75, v96);
        v103 = xor256(v77, v98);
        v104 = xor256(v79, v100);
        __unknown("unlifted vprold", /*xmm12*/ trunc128_256(v101), /*ymm12h*/ extract128_256(v101, 128), /*out ymm12h*/ &v105, /*out xmm12*/ &v106);
        __unknown("unlifted vprold", /*xmm13*/ trunc128_256(v102), /*ymm13h*/ extract128_256(v102, 128), /*out ymm13h*/ &v107, /*out xmm13*/ &v108);
        __unknown("unlifted vprold", /*xmm14*/ trunc128_256(v103), /*ymm14h*/ extract128_256(v103, 128), /*out ymm14h*/ &v109, /*out xmm14*/ &v110);
        __unknown("unlifted vprold", /*xmm15*/ trunc128_256(v104), /*ymm15h*/ extract128_256(v104, 128), /*out ymm15h*/ &v111, /*out xmm15*/ &v112);
        v113 = concat256_128(v105, v106);
        v114 = v_add32x8(v74, v113);
        v115 = concat256_128(v107, v108);
        v116 = v_add32x8(v76, v115);
        v117 = concat256_128(v109, v110);
        v118 = v_add32x8(v78, v117);
        v119 = concat256_128(v111, v112);
        v120 = v_add32x8(v80, v119);
        v121 = xor256(v93, v114);
        v122 = xor256(v95, v116);
        v123 = xor256(v97, v118);
        v124 = xor256(v99, v120);
        __unknown("unlifted vprold", /*xmm4*/ trunc128_256(v121), /*ymm4h*/ extract128_256(v121, 128), /*out ymm4h*/ &v125, /*out xmm4*/ &v126);
        __unknown("unlifted vprold", /*xmm5*/ trunc128_256(v122), /*ymm5h*/ extract128_256(v122, 128), /*out ymm5h*/ &v127, /*out xmm5*/ &v128);
        __unknown("unlifted vprold", /*xmm6*/ trunc128_256(v123), /*ymm6h*/ extract128_256(v123, 128), /*out ymm6h*/ &v129, /*out xmm6*/ &v130);
        __unknown("unlifted vprold", /*xmm7*/ trunc128_256(v124), /*ymm7h*/ extract128_256(v124, 128), /*out ymm7h*/ &v131, /*out xmm7*/ &v132);
        v133 = concat256_128(v127, v128);
        v134 = v_add32x8(v94, v133);
        v135 = concat256_128(v129, v130);
        v136 = v_add32x8(v96, v135);
        v137 = concat256_128(v131, v132);
        v138 = v_add32x8(v98, v137);
        v139 = concat256_128(v125, v126);
        v140 = v_add32x8(v100, v139);
        v141 = xor256(v119, v134);
        v142 = xor256(v113, v136);
        v143 = xor256(v115, v138);
        v144 = xor256(v117, v140);
        __unknown("unlifted vprold", /*xmm15*/ trunc128_256(v141), /*ymm15h*/ extract128_256(v141, 128), /*out ymm15h*/ &v145, /*out xmm15*/ &v146);
        __unknown("unlifted vprold", /*xmm12*/ trunc128_256(v142), /*ymm12h*/ extract128_256(v142, 128), /*out ymm12h*/ &v147, /*out xmm12*/ &v148);
        __unknown("unlifted vprold", /*xmm13*/ trunc128_256(v143), /*ymm13h*/ extract128_256(v143, 128), /*out ymm13h*/ &v149, /*out xmm13*/ &v150);
        __unknown("unlifted vprold", /*xmm14*/ trunc128_256(v144), /*ymm14h*/ extract128_256(v144, 128), /*out ymm14h*/ &v151, /*out xmm14*/ &v152);
        v153 = concat256_128(v145, v146);
        v154 = v_add32x8(v118, v153);
        v155 = concat256_128(v147, v148);
        v156 = v_add32x8(v120, v155);
        v157 = concat256_128(v149, v150);
        v158 = v_add32x8(v114, v157);
        v159 = concat256_128(v151, v152);
        v160 = v_add32x8(v116, v159);
        v161 = xor256(v133, v154);
        v162 = xor256(v135, v156);
        v163 = xor256(v137, v158);
        v164 = xor256(v139, v160);
        __unknown("unlifted vprold", /*xmm5*/ trunc128_256(v161), /*ymm5h*/ extract128_256(v161, 128), /*out ymm5h*/ &v165, /*out xmm5*/ &v166);
        __unknown("unlifted vprold", /*xmm6*/ trunc128_256(v162), /*ymm6h*/ extract128_256(v162, 128), /*out ymm6h*/ &v167, /*out xmm6*/ &v168);
        __unknown("unlifted vprold", /*xmm7*/ trunc128_256(v163), /*ymm7h*/ extract128_256(v163, 128), /*out ymm7h*/ &v169, /*out xmm7*/ &v170);
        __unknown("unlifted vprold", /*xmm4*/ trunc128_256(v164), /*ymm4h*/ extract128_256(v164, 128), /*out ymm4h*/ &v171, /*out xmm4*/ &v172);
        v173 = concat256_128(v165, v166);
        v174 = v_add32x8(v134, v173);
        v175 = concat256_128(v167, v168);
        v176 = v_add32x8(v136, v175);
        v177 = concat256_128(v169, v170);
        v178 = v_add32x8(v138, v177);
        v179 = concat256_128(v171, v172);
        v180 = v_add32x8(v140, v179);
        v181 = xor256(v153, v174);
        v182 = xor256(v155, v176);
        v183 = xor256(v157, v178);
        v184 = xor256(v159, v180);
        __unknown("unlifted vprold", /*xmm15*/ trunc128_256(v181), /*ymm15h*/ extract128_256(v181, 128), /*out ymm15h*/ &v43, /*out xmm15*/ &v42);
        __unknown("unlifted vprold", /*xmm12*/ trunc128_256(v182), /*ymm12h*/ extract128_256(v182, 128), /*out ymm12h*/ &v37, /*out xmm12*/ &v36);
        __unknown("unlifted vprold", /*xmm13*/ trunc128_256(v183), /*ymm13h*/ extract128_256(v183, 128), /*out ymm13h*/ &v39, /*out xmm13*/ &v38);
        __unknown("unlifted vprold", /*xmm14*/ trunc128_256(v184), /*ymm14h*/ extract128_256(v184, 128), /*out ymm14h*/ &v41, /*out xmm14*/ &v40);
        v185 = v_add32x8(v154, concat256_128(v43, v42));
        v186 = v_add32x8(v156, concat256_128(v37, v36));
        v187 = v_add32x8(v158, concat256_128(v39, v38));
        v188 = v_add32x8(v160, concat256_128(v41, v40));
        v189 = xor256(v173, v185);
        v190 = xor256(v175, v186);
        v191 = xor256(v177, v187);
        v192 = xor256(v179, v188);
        __unknown("unlifted vprold", /*xmm5*/ trunc128_256(v189), /*ymm5h*/ extract128_256(v189, 128), /*out ymm5h*/ &v27, /*out xmm5*/ &v26);
        __unknown("unlifted vprold", /*xmm6*/ trunc128_256(v190), /*ymm6h*/ extract128_256(v190, 128), /*out ymm6h*/ &v31, /*out xmm6*/ &v30);
        __unknown("unlifted vprold", /*xmm7*/ trunc128_256(v191), /*ymm7h*/ extract128_256(v191, 128), /*out ymm7h*/ &v35, /*out xmm7*/ &v34);
        __unknown("unlifted vprold", /*xmm4*/ trunc128_256(v192), /*ymm4h*/ extract128_256(v192, 128), /*out ymm4h*/ &v23, /*out xmm4*/ &v22, /*out avx512*/ &v193);
        if (v52 != 1) {
            v20 = trunc128_256(v174);
            v21 = extract128_256(v174, 128);
            v24 = trunc128_256(v176);
            v25 = extract128_256(v176, 128);
            v28 = trunc128_256(v178);
            v29 = extract128_256(v178, 128);
            v32 = trunc128_256(v180);
            v33 = extract128_256(v180, 128);
            v44 = trunc128_256(v187);
            v45 = extract128_256(v187, 128);
            v46 = trunc128_256(v188);
            v47 = extract128_256(v188, 128);
            v48 = trunc128_256(v185);
            v49 = extract128_256(v185, 128);
            v50 = trunc128_256(v186);
            v51 = extract128_256(v186, 128);
            v52 = v52 - 1;
            continue;
        }
        __unknown("unlifted vpaddd", /*xmm0*/ trunc128_256(v174), /*ymm0h*/ extract128_256(v174, 128), /*avx512*/ v193, /*out ymm0h*/ &v194, /*out xmm0*/ &v195, /*out avx512*/ &v196);
        __unknown("unlifted vpaddd", /*xmm1*/ trunc128_256(v176), /*ymm1h*/ extract128_256(v176, 128), /*avx512*/ v196, /*out ymm1h*/ &v197, /*out xmm1*/ &v198, /*out avx512*/ &v199);
        __unknown("unlifted vpaddd", /*xmm2*/ trunc128_256(v178), /*ymm2h*/ extract128_256(v178, 128), /*avx512*/ v199, /*out ymm2h*/ &v200, /*out xmm2*/ &v201, /*out avx512*/ &v202);
        __unknown("unlifted vpaddd", /*xmm3*/ trunc128_256(v180), /*ymm3h*/ extract128_256(v180, 128), /*avx512*/ v202, /*out ymm3h*/ &v203, /*out xmm3*/ &v204);
        __unknown("unlifted vpunpckldq", /*xmm0*/ v195, /*xmm1*/ v198, /*ymm0h*/ v194, /*ymm1h*/ v197);
        __unknown("unlifted vpunpckldq", /*xmm2*/ v201, /*xmm3*/ v204, /*ymm2h*/ v200, /*ymm3h*/ v203, /*out avx512*/ &v205);
        v206 = v_shuffle32x8(concat256_128(v194, v195), concat256_128(v197, v198), 2, 10, 3, 11, 6, 14, 7, 15);
        v207 = v_shuffle32x8(concat256_128(v200, v201), concat256_128(v203, v204), 2, 10, 3, 11, 6, 14, 7, 15);
        __unknown("unlifted vpunpcklqdq", /*avx512*/ v205, /*out ymm1h*/ &v208, /*out xmm1*/ &v209, /*out avx512*/ &v210);
        __unknown("unlifted vpunpckhqdq", /*avx512*/ v210, /*out avx512*/ &v211);
        v212 = v_shuffle64x4(v206, v207, 0, 4, 2, 6);
        v213 = v_shuffle64x4(v206, v207, 1, 5, 3, 7);
        __unknown("unlifted vpaddd", /*xmm4*/ v22, /*ymm4h*/ v23, /*avx512*/ v211, /*out ymm4h*/ &v214, /*out xmm4*/ &v215, /*out avx512*/ &v216);
        __unknown("unlifted vpaddd", /*xmm5*/ v26, /*ymm5h*/ v27, /*avx512*/ v216, /*out ymm5h*/ &v217, /*out xmm5*/ &v218, /*out avx512*/ &v219);
        __unknown("unlifted vpaddd", /*xmm6*/ v30, /*ymm6h*/ v31, /*avx512*/ v219, /*out ymm6h*/ &v220, /*out xmm6*/ &v221, /*out avx512*/ &v222);
        __unknown("unlifted vpaddd", /*xmm7*/ v34, /*ymm7h*/ v35, /*avx512*/ v222, /*out ymm7h*/ &v223, /*out xmm7*/ &v224);
        v225 = concat256_128(v214, v215);
        v226 = concat256_128(v217, v218);
        v227 = v_shuffle32x8(v225, v226, 0, 8, 1, 9, 4, 12, 5, 13);
        __unknown("unlifted vpunpckldq", /*xmm6*/ v221, /*xmm7*/ v224, /*ymm6h*/ v220, /*ymm7h*/ v223, /*out avx512*/ &v228);
        v229 = v_shuffle32x8(v225, v226, 2, 10, 3, 11, 6, 14, 7, 15);
        v230 = v_shuffle32x8(concat256_128(v220, v221), concat256_128(v223, v224), 2, 10, 3, 11, 6, 14, 7, 15);
        __unknown("unlifted vpunpcklqdq", /*xmm2*/ trunc128_256(v227), /*ymm2h*/ extract128_256(v227, 128), /*avx512*/ v228, /*out ymm5h*/ &v231, /*out xmm5*/ &v232, /*out avx512*/ &v233);
        __unknown("unlifted vpunpckhqdq", /*xmm2*/ trunc128_256(v227), /*ymm2h*/ extract128_256(v227, 128), /*avx512*/ v233, /*out ymm2h*/ &v234, /*out xmm2*/ &v235);
        v236 = v_shuffle64x4(v229, v230, 0, 4, 2, 6);
        v237 = v_shuffle64x4(v229, v230, 1, 5, 3, 7);
        __unknown("unlifted vshufi32x4", /*xmm1*/ v209, /*xmm5*/ v232, /*ymm1h*/ v208, /*ymm5h*/ v231);
        __unknown("unlifted vshufi32x4", /*xmm1*/ v209, /*xmm5*/ v232, /*ymm1h*/ v208, /*ymm5h*/ v231, /*out ymm5h*/ &v238, /*out xmm5*/ &v239, /*out avx512*/ &v240);
        __unknown("unlifted vshufi32x4", /*xmm2*/ v235, /*ymm2h*/ v234, /*avx512*/ v240, /*out ymm1h*/ &v241, /*out xmm1*/ &v242, /*out avx512*/ &v243);
        __unknown("unlifted vshufi32x4", /*xmm2*/ v235, /*ymm2h*/ v234, /*avx512*/ v243, /*out ymm2h*/ &v244, /*out xmm2*/ &v245);
        __unknown("unlifted vshufi32x4", /*xmm3*/ trunc128_256(v212), /*xmm7*/ trunc128_256(v236), /*ymm3h*/ extract128_256(v212, 128), /*ymm7h*/ extract128_256(v236, 128));
        __unknown("unlifted vshufi32x4", /*xmm3*/ trunc128_256(v212), /*xmm7*/ trunc128_256(v236), /*ymm3h*/ extract128_256(v212, 128), /*ymm7h*/ extract128_256(v236, 128), /*out ymm7h*/ &v246, /*out xmm7*/ &v247);
        __unknown("unlifted vshufi32x4", /*xmm0*/ trunc128_256(v213), /*xmm4*/ trunc128_256(v237), /*ymm0h*/ extract128_256(v213, 128), /*ymm4h*/ extract128_256(v237, 128), /*out ymm3h*/ &v248, /*out xmm3*/ &v249);
        __unknown("unlifted vshufi32x4", /*xmm0*/ trunc128_256(v213), /*xmm4*/ trunc128_256(v237), /*ymm0h*/ extract128_256(v213, 128), /*ymm4h*/ extract128_256(v237, 128), /*out ymm4h*/ &v250, /*out xmm4*/ &v251, /*out avx512*/ &v252);
        __unknown("unlifted vpaddd", /*xmm8*/ trunc128_256(v187), /*ymm8h*/ extract128_256(v187, 128), /*avx512*/ v252, /*out ymm8h*/ &v253, /*out xmm8*/ &v254, /*out avx512*/ &v255);
        __unknown("unlifted vpaddd", /*xmm9*/ trunc128_256(v188), /*ymm9h*/ extract128_256(v188, 128), /*avx512*/ v255, /*out ymm9h*/ &v256, /*out xmm9*/ &v257, /*out avx512*/ &v258);
        __unknown("unlifted vpaddd", /*xmm10*/ trunc128_256(v185), /*ymm10h*/ extract128_256(v185, 128), /*avx512*/ v258, /*out ymm10h*/ &v259, /*out xmm10*/ &v260, /*out avx512*/ &v261);
        __unknown("unlifted vpaddd", /*xmm11*/ trunc128_256(v186), /*ymm11h*/ extract128_256(v186, 128), /*avx512*/ v261, /*out avx512*/ &v262, /*out ymm11h*/ &v263, /*out xmm11*/ &v264);
        v265 = concat256_128(v253, v254);
        v266 = concat256_128(v256, v257);
        v267 = v_shuffle32x8(v265, v266, 0, 8, 1, 9, 4, 12, 5, 13);
        v268 = concat256_128(v259, v260);
        v269 = concat256_128(v263, v264);
        v270 = v_shuffle32x8(v268, v269, 0, 8, 1, 9, 4, 12, 5, 13);
        v271 = v_shuffle32x8(v265, v266, 2, 10, 3, 11, 6, 14, 7, 15);
        v272 = v_shuffle32x8(v268, v269, 2, 10, 3, 11, 6, 14, 7, 15);
        v273 = v_shuffle64x4(v267, v270, 0, 4, 2, 6);
        v274 = v_shuffle64x4(v267, v270, 1, 5, 3, 7);
        v275 = v_shuffle64x4(v271, v272, 0, 4, 2, 6);
        v276 = v_shuffle64x4(v271, v272, 1, 5, 3, 7);
        __unknown("unlifted vpaddd", /*xmm12*/ v36, /*ymm12h*/ v37, /*avx512*/ v262, /*out ymm12h*/ &v277, /*out xmm12*/ &v278, /*out avx512*/ &v279);
        __unknown("unlifted vpaddd", /*xmm13*/ v38, /*ymm13h*/ v39, /*avx512*/ v279, /*out ymm13h*/ &v280, /*out xmm13*/ &v281, /*out avx512*/ &v282);
        __unknown("unlifted vpaddd", /*xmm14*/ v40, /*ymm14h*/ v41, /*avx512*/ v282, /*out ymm14h*/ &v283, /*out xmm14*/ &v284, /*out avx512*/ &v285);
        __unknown("unlifted vpaddd", /*xmm15*/ v42, /*ymm15h*/ v43, /*avx512*/ v285, /*out avx512*/ &v286, /*out ymm15h*/ &v287, /*out xmm15*/ &v288);
        v289 = concat256_128(v277, v278);
        v290 = concat256_128(v280, v281);
        v291 = v_shuffle32x8(v289, v290, 0, 8, 1, 9, 4, 12, 5, 13);
        v292 = concat256_128(v283, v284);
        v293 = concat256_128(v287, v288);
        v294 = v_shuffle32x8(v292, v293, 0, 8, 1, 9, 4, 12, 5, 13);
        v295 = v_shuffle32x8(v289, v290, 2, 10, 3, 11, 6, 14, 7, 15);
        v296 = v_shuffle32x8(v292, v293, 2, 10, 3, 11, 6, 14, 7, 15);
        v297 = v_shuffle64x4(v291, v294, 0, 4, 2, 6);
        v298 = v_shuffle64x4(v291, v294, 1, 5, 3, 7);
        v299 = v_shuffle64x4(v295, v296, 0, 4, 2, 6);
        v300 = v_shuffle64x4(v295, v296, 1, 5, 3, 7);
        v301 = v_shuffle128x2(v273, v297, 0, 2);
        v302 = v_shuffle128x2(v273, v297, 1, 3);
        v303 = v_shuffle128x2(v274, v298, 0, 2);
        v304 = v_shuffle128x2(v274, v298, 1, 3);
        v305 = v_shuffle128x2(v275, v299, 0, 2);
        v306 = v_shuffle128x2(v275, v299, 1, 3);
        v307 = v_shuffle128x2(v276, v300, 0, 2);
        v308 = v_shuffle128x2(v276, v300, 1, 3);
        if (a2 < 512) {
            __unknown("unlifted vmovdqa64", /*avx512*/ v286, /*out avx512*/ &v309, /*out ymm8h*/ &v310, /*out xmm8*/ &v311);
            v312 = (uint64_t)rdi - (uint64_t)rsi;
            if (a2 < 64) {
                v313 = trunc128_256(v301);
                v314 = extract128_256(v301, 128);
            } else {
                v315 = xor256(v301, *(v256_t *)(rsi + 32));
                *(v256_t *)rdi = xor256(concat256_128(v310, v311), *(v256_t *)rsi);
                *(v256_t *)(rdi + 32) = v315;
                if (a2 == 64) break;
                v316 = rsi + 64;
                if (a2 < 128) {
                    v311 = v239;
                    v310 = v238;
                    v313 = trunc128_256(v302);
                    v314 = extract128_256(v302, 128);
                    rsi = v316;
                } else {
                    v317 = xor256(v302, *(v256_t *)(rsi + 96));
                    v318 = v312 + (uint64_t)v316;
                    *(v256_t *)v318 = xor256(concat256_128(v238, v239), *(v256_t *)v316);
                    *(v256_t *)(v318 + 32) = v317;
                    if (a2 == 128) break;
                    v319 = rsi + 128;
                    if (a2 < 192) {
                        v311 = v242;
                        v310 = v241;
                        v313 = trunc128_256(v303);
                        v314 = extract128_256(v303, 128);
                        rsi = v319;
                    } else {
                        v320 = xor256(v303, *(v256_t *)(rsi + 160));
                        v321 = v312 + (uint64_t)v319;
                        *(v256_t *)v321 = xor256(concat256_128(v241, v242), *(v256_t *)v319);
                        *(v256_t *)(v321 + 32) = v320;
                        if (a2 == 192) break;
                        v322 = rsi + 192;
                        if (a2 < 256) {
                            v311 = v245;
                            v310 = v244;
                            v313 = trunc128_256(v304);
                            v314 = extract128_256(v304, 128);
                            rsi = v322;
                        } else {
                            v323 = xor256(v304, *(v256_t *)(rsi + 224));
                            v324 = v312 + (uint64_t)v322;
                            *(v256_t *)v324 = xor256(concat256_128(v244, v245), *(v256_t *)v322);
                            *(v256_t *)(v324 + 32) = v323;
                            if (a2 == 256) break;
                            __unknown("unlifted vmovdqa32", /*avx512*/ v309, /*out ymm8h*/ &v310, /*out xmm8*/ &v311, /*out avx512*/ &v325);
                            v326 = rsi + 256;
                            if (a2 < 320) {
                                v313 = trunc128_256(v305);
                                v314 = extract128_256(v305, 128);
                                rsi = v326;
                            } else {
                                __unknown("unlifted vpxord mem=read", /*rsi*/ v326, /*avx512*/ v325, /*out avx512*/ &v327);
                                v328 = xor256(v305, *(v256_t *)(rsi + 288));
                                __unknown("unlifted vmovdqu32 mem=rw", /*rsi*/ v326, /*rdi*/ v312, /*avx512*/ v327);
                                *(v256_t *)(v326 + v312 + 32) = v328;
                                if (a2 == 320) break;
                                v329 = rsi + 320;
                                if (a2 < 384) {
                                    v311 = v247;
                                    v310 = v246;
                                    v313 = trunc128_256(v306);
                                    v314 = extract128_256(v306, 128);
                                    rsi = v329;
                                } else {
                                    v330 = xor256(v306, *(v256_t *)(rsi + 352));
                                    v331 = v312 + (uint64_t)v329;
                                    *(v256_t *)v331 = xor256(concat256_128(v246, v247), *(v256_t *)v329);
                                    *(v256_t *)(v331 + 32) = v330;
                                    if (a2 == 384) break;
                                    v332 = rsi + 384;
                                    if (a2 < 448) {
                                        v311 = v249;
                                        v310 = v248;
                                        v313 = trunc128_256(v307);
                                        v314 = extract128_256(v307, 128);
                                        rsi = v332;
                                    } else {
                                        v333 = xor256(v307, *(v256_t *)(rsi + 416));
                                        v334 = v312 + (uint64_t)v332;
                                        *(v256_t *)v334 = xor256(concat256_128(v248, v249), *(v256_t *)v332);
                                        *(v256_t *)(v334 + 32) = v333;
                                        if (a2 == 448) break;
                                        v311 = v251;
                                        v310 = v250;
                                        v313 = trunc128_256(v308);
                                        v314 = extract128_256(v308, 128);
                                        rsi = rsi + 448;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            *(v256_t *)v1 = concat256_128(v310, v311);
            v335 = v1 + 32;
            *(v256_t *)v335 = concat256_128(v314, v313);
            v336 = 0;
            v337 = a2 & 0x3f;
            do {
                v338 = v336 + 1;
                *(uint8_t *)(rsi + v312 + v338 - 1) = *(uint8_t *)(rsi + v336) ^ (uint32_t)*(uint8_t *)(v1 + v336);
                v336 = v338;
                v337 = v337 - 1;
            } while (v337 != 0);
            *(v256_t *)v1 = 0;
            *(v256_t *)v335 = 0;
            break;
        }
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi, /*avx512*/ v286, /*out avx512*/ &v339);
        v340 = xor256(v301, *(v256_t *)(rsi + 32));
        v341 = xor256(concat256_128(v238, v239), *(v256_t *)(rsi + 64));
        v342 = xor256(v302, *(v256_t *)(rsi + 96));
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi, /*avx512*/ v339);
        *(v256_t *)(rdi + 32) = v340;
        *(v256_t *)(rdi + 64) = v341;
        *(v256_t *)(rdi + 96) = v342;
        v343 = xor256(v303, *(v256_t *)(rsi + 160));
        v344 = xor256(concat256_128(v244, v245), *(v256_t *)(rsi + 192));
        v345 = xor256(v304, *(v256_t *)(rsi + 224));
        *(v256_t *)(rdi + 128) = xor256(concat256_128(v241, v242), *(v256_t *)(rsi + 128));
        *(v256_t *)(rdi + 160) = v343;
        *(v256_t *)(rdi + 192) = v344;
        *(v256_t *)(rdi + 224) = v345;
        __unknown("unlifted vpxord mem=read", /*rsi*/ rsi + 256, /*avx512*/ v339, /*out avx512*/ &v346);
        v347 = xor256(v305, *(v256_t *)(rsi + 288));
        v348 = xor256(concat256_128(v246, v247), *(v256_t *)(rsi + 320));
        v349 = xor256(v306, *(v256_t *)(rsi + 352));
        __unknown("unlifted vmovdqu32 mem=rw", /*rdi*/ rdi + 256, /*avx512*/ v346);
        *(v256_t *)(rdi + 288) = v347;
        *(v256_t *)(rdi + 320) = v348;
        *(v256_t *)(rdi + 352) = v349;
        v350 = xor256(v307, *(v256_t *)(rsi + 416));
        v351 = xor256(concat256_128(v250, v251), *(v256_t *)(rsi + 448));
        v352 = xor256(v308, *(v256_t *)(rsi + 480));
        *(v256_t *)(rdi + 384) = xor256(concat256_128(v248, v249), *(v256_t *)(rsi + 384));
        *(v256_t *)(rdi + 416) = v350;
        *(v256_t *)(rdi + 448) = v351;
        *(v256_t *)(rdi + 480) = v352;
        if (a2 == 512) break;
        __unknown("unlifted vpaddd mem=read", /*avx512*/ v346, /*out avx512*/ &v353);
        __unknown("unlifted vmovdqa64", /*avx512*/ v353, /*out ymm4h*/ &v23, /*out xmm4*/ &v22, /*out avx512*/ &v354);
        __unknown("unlifted vmovdqa64", /*avx512*/ v354, /*out ymm5h*/ &v27, /*out xmm5*/ &v26, /*out avx512*/ &v355);
        __unknown("unlifted vmovdqa64", /*avx512*/ v355, /*out ymm6h*/ &v31, /*out xmm6*/ &v30, /*out avx512*/ &v356);
        __unknown("unlifted vmovdqa64", /*avx512*/ v356, /*out ymm7h*/ &v35, /*out xmm7*/ &v34, /*out avx512*/ &v357);
        __unknown("unlifted vmovdqa64", /*avx512*/ v357, /*out ymm8h*/ &v45, /*out xmm8*/ &v44, /*out avx512*/ &v358);
        __unknown("unlifted vmovdqa64", /*avx512*/ v358, /*out ymm9h*/ &v47, /*out xmm9*/ &v46, /*out avx512*/ &v359);
        __unknown("unlifted vmovdqa64", /*avx512*/ v359, /*out ymm10h*/ &v49, /*out xmm10*/ &v48, /*out avx512*/ &v360);
        __unknown("unlifted vmovdqa64", /*avx512*/ v360, /*out ymm11h*/ &v51, /*out xmm11*/ &v50, /*out avx512*/ &v361);
        __unknown("unlifted vmovdqa64", /*avx512*/ v361, /*out ymm12h*/ &v37, /*out xmm12*/ &v36, /*out avx512*/ &v362);
        __unknown("unlifted vmovdqa64", /*avx512*/ v362, /*out ymm13h*/ &v39, /*out xmm13*/ &v38, /*out avx512*/ &v363);
        __unknown("unlifted vmovdqa64", /*avx512*/ v363, /*out ymm14h*/ &v41, /*out xmm14*/ &v40, /*out avx512*/ &v364);
        __unknown("unlifted vmovdqa64", /*avx512*/ v364, /*out ymm15h*/ &v43, /*out xmm15*/ &v42);
        __unknown("unlifted vmovdqa64", /*xmm0*/ u128(0x6170786561707865, 0x6170786561707865), /*ymm0h*/ u128(0x6170786561707865, 0x6170786561707865));
        __unknown("unlifted vmovdqa64", /*xmm1*/ u128(0x3320646e3320646e, 0x3320646e3320646e), /*ymm1h*/ u128(0x3320646e3320646e, 0x3320646e3320646e));
        __unknown("unlifted vmovdqa64", /*xmm2*/ u128(0x79622d3279622d32, 0x79622d3279622d32), /*ymm2h*/ u128(0x79622d3279622d32, 0x79622d3279622d32));
        __unknown("unlifted vmovdqa64", /*xmm3*/ u128(0x6b2065746b206574, 0x6b2065746b206574), /*ymm3h*/ u128(0x6b2065746b206574, 0x6b2065746b206574));
        v20 = u128(0x6170786561707865, 0x6170786561707865);
        v21 = u128(0x6170786561707865, 0x6170786561707865);
        v24 = u128(0x3320646e3320646e, 0x3320646e3320646e);
        v25 = u128(0x3320646e3320646e, 0x3320646e3320646e);
        v28 = u128(0x79622d3279622d32, 0x79622d3279622d32);
        v29 = u128(0x79622d3279622d32, 0x79622d3279622d32);
        v32 = u128(0x6b2065746b206574, 0x6b2065746b206574);
        v33 = u128(0x6b2065746b206574, 0x6b2065746b206574);
        v52 = 10;
        a2 = a2 - 512;
        rsi = rsi + 512;
        rdi = rdi + 512;
    }
    return;
}
