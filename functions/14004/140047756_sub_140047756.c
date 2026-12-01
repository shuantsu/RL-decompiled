/* sub_140047756 @ 0x140047756
 * 5169 bytes, 9 blocks, 1224 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 4 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x140048b93: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140047756(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140047756_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047756_32) == 32, "");

struct s_140047756_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047756_33) == 32, "");

struct s_140047756_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140047756_34) == 24, "");

// 0x140047756 sub_140047756 (5169 bytes)
// likely: that there is no result (heuristic)
void sub_140047756(uint64_t a1, uint64_t a2)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *rsi; // = rsi at entry
    struct s_140047756_32 *rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint64_t v1, v3, v4, v7, v8, v9, v13, v15, v28, v30, v32, v33, v94, v95, v150, v213, v223, v225, v228,
        v229, v231, v232, v235, v279;
    void *v2;
    v256_t v5, v6, v16, v25, v26, v27, v34, v35, v36, v37, v38, v39, v41, v44, v46, v51, v53, v54, v57,
        v59, v61, v62, v66, v67, v69, v72, v74, v79, v81, v82, v85, v87, v89, v90, v97, v100, v102, v107,
        v109, v110, v113, v115, v117, v118, v123, v126, v128, v133, v135, v136, v139, v141, v143, v144;
    uint32_t v10, v11, v12, v14, v29, v31, v40, v42, v43, v45, v47, v48, v49, v50, v52, v55, v56, v58,
        v60, v63, v64, v65, v68, v70, v71, v73, v75, v76, v77, v78, v80, v83, v84, v86, v88, v91, v92,
        v93, v96, v98, v99, v101, v103, v104, v105, v106, v108, v111, v112, v114, v116, v119, v120, v121,
        v122, v124, v125, v127, v129, v130, v131, v132, v134, v137, v138, v140, v142, v145, v146, v147,
        v148, v149, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164,
        v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180,
        v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196,
        v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212,
        v215, v216, v217, v218, v219, v220, v221, v222, v224, v226, v227, v230, v233, v234, v236, v237,
        v238, v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253,
        v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269,
        v271, v272, v273, v274, v275, v276, v277, v278;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_140047756_33 *v214, *v270;
    uint8_t local_290[608];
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
    v1 = (uint64_t)local_290 & 0xfffffffffffffc00;
    v2 = rsi + (a2 << 6);
    v3 = v1 + 448;
    *(ptr_u *)(v1 + 512) = rdi;
    *(ptr_u *)(v1 + 520) = rsi;
    *(ptr_u *)(v1 + 528) = v2;
    *(ptr_u *)(v1 + 536) = ret_addr;
    *(uint128_u *)(v1 + 544) = xmm6;
    *(uint128_u *)(v1 + 560) = xmm7;
    *(uint128_u *)(v1 + 576) = xmm8;
    *(uint128_u *)(v1 + 592) = xmm9;
    v4 = (uint64_t)rsi + 64;
    v5 = *(v256_t *)0x140045420;
    v6 = *(v256_t *)0x140045440;
    v7 = v4 == (uint64_t)v2 ? v3 : v4;
    v8 = rdi->f0x4_32;
    v9 = rdi->f0x8_32;
    v10 = rdi->f0x14_32;
    v11 = rdi->f0x1c_32;
    v12 = rdi->f0x10_32;
    v13 = rdi->f0x0_32;
    v14 = rdi->f0x18_32;
    v15 = rdi->f0xc_32;
    for (;;) {
        v16 = *(v256_t *)0x140045400;
        v17 = pshufb(*(uint128_u *)(v4 - 64), trunc128_256(v16));
        v18 = pshufb(*(uint128_u *)v7, extract128_256(v16, 128));
        v19 = pshufb(*(uint128_u *)(v4 - 48), trunc128_256(v16));
        v20 = pshufb(*(uint128_u *)(v7 + 16), extract128_256(v16, 128));
        v21 = pshufb(*(uint128_u *)(v4 - 32), trunc128_256(v16));
        v22 = pshufb(*(uint128_u *)(v7 + 32), extract128_256(v16, 128));
        v23 = pshufb(*(uint128_u *)(v4 - 16), trunc128_256(v16));
        v24 = pshufb(*(uint128_u *)(v7 + 48), extract128_256(v16, 128));
        v25 = v_add32x8(concat256_128(v20, v19), *(v256_t *)0x140045220);
        v26 = v_add32x8(concat256_128(v22, v21), *(v256_t *)0x140045240);
        v27 = v_add32x8(concat256_128(v24, v23), *(v256_t *)0x140045260);
        *(v256_t *)v3 = v_add32x8(concat256_128(v18, v17), *(v256_t *)0x140045200);
        *(v256_t *)(v3 + 32) = v25;
        v28 = v3 - 64;
        *(v256_t *)v28 = v26;
        *(v256_t *)(v3 - 32) = v27;
        v29 = v10;
        v30 = 0;
        v31 = (uint32_t)v8 ^ (uint32_t)v9;
        v32 = 0x140045280;
        for (;;) {
            v33 = v28 - 64;
            v34 = concat256_128(v20, v19);
            v35 = concat256_128(v18, v17);
            v36 = v_shuffle8x32(v34, v35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 0, 1, 2, 3, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 16, 17, 18, 19);
            v37 = concat256_128(v24, v23);
            v38 = concat256_128(v22, v21);
            v39 = v_shuffle8x32(v37, v38, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 0, 1, 2, 3, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 16, 17, 18, 19);
            v40 = v13 + v30;
            v41 = v_lshr32x8(v36, 7);
            v42 = v11 + *(uint32_u *)(v28 + 64) + (v29 & v12) + (~v12 & v14) + (ror32(v12, 25) ^ ror32(v12, 11) ^ ror32(v12, 6));
            v43 = v40 ^ (uint32_t)v8;
            v44 = v_shl32x8(v36, 14);
            v45 = v15 + v42;
            v46 = v_shuffle32x8(v37, v37, 2, 2, 3, 3, 6, 6, 7, 7);
            v47 = v42 + ((v31 & v43) ^ (uint32_t)v8) + (ror32(v40, 13) ^ ror32(v40, 22) ^ ror32(v40, 2));
            v48 = v14 + *(uint32_u *)(v28 + 68) + (v12 & v45) + (~v45 & v10) + (ror32(v45, 25) ^ ror32(v45, 11) ^ ror32(v45, 6));
            v49 = v47 ^ v40;
            v50 = v9 + v48;
            v51 = v_lshr64x4(v46, 17);
            v52 = v48 + ((v43 & v49) ^ v40) + (ror32(v47, 13) ^ ror32(v47, 22) ^ ror32(v47, 2));
            v53 = xor256(xor256(v_lshr32x8(v46, 10), v51), v_lshr64x4(v51, 2));
            v54 = v_add32x8(v_add32x8(v_add32x8(v35, v39), xor256(xor256(xor256(xor256(v_lshr32x8(v36, 3), v41), v44), v_lshr32x8(v41, 11)), v_shl32x8(v44, 11))), concat256_128(pshufb(extract128_256(v53, 128), extract128_256(v5, 128)), pshufb(trunc128_256(v53), trunc128_256(v5))));
            v55 = v10 + *(uint32_u *)(v28 + 72) + (v45 & v50) + (~v50 & v12) + (ror32(v50, 25) ^ ror32(v50, 11) ^ ror32(v50, 6));
            v56 = v52 ^ v47;
            v57 = v_shuffle32x8(v54, v54, 0, 0, 1, 1, 4, 4, 5, 5);
            v58 = v8 + v55;
            v59 = v_lshr64x4(v57, 17);
            v60 = v55 + ((v49 & v56) ^ v47) + (ror32(v52, 13) ^ ror32(v52, 22) ^ ror32(v52, 2));
            v61 = xor256(xor256(v_lshr32x8(v57, 10), v59), v_lshr64x4(v59, 2));
            v62 = v_add32x8(v54, concat256_128(pshufb(extract128_256(v61, 128), extract128_256(v6, 128)), pshufb(trunc128_256(v61), trunc128_256(v6))));
            v63 = v12 + *(uint32_u *)(v28 + 76) + (v50 & v58) + (~v58 & v45) + (ror32(v58, 25) ^ ror32(v58, 11) ^ ror32(v58, 6));
            v64 = v60 ^ v52;
            v65 = v40 + v63;
            *(v256_t *)v33 = v_add32x8(v62, *(v256_t *)v32);
            v66 = v_shuffle8x32(v38, v34, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 0, 1, 2, 3, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 16, 17, 18, 19);
            v67 = v_shuffle8x32(v62, v37, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 0, 1, 2, 3, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 16, 17, 18, 19);
            v68 = v63 + ((v56 & v64) ^ v52) + (ror32(v60, 13) ^ ror32(v60, 22) ^ ror32(v60, 2));
            v69 = v_lshr32x8(v66, 7);
            v70 = v45 + *(uint32_u *)(v28 + 96) + (v58 & v65) + (~v65 & v50) + (ror32(v65, 25) ^ ror32(v65, 11) ^ ror32(v65, 6));
            v71 = v68 ^ v60;
            v72 = v_shl32x8(v66, 14);
            v73 = v47 + v70;
            v74 = v_shuffle32x8(v62, v62, 2, 2, 3, 3, 6, 6, 7, 7);
            v75 = v70 + ((v64 & v71) ^ v60) + (ror32(v68, 13) ^ ror32(v68, 22) ^ ror32(v68, 2));
            v76 = v50 + *(uint32_u *)(v28 + 100) + (v65 & v73) + (~v73 & v58) + (ror32(v73, 25) ^ ror32(v73, 11) ^ ror32(v73, 6));
            v77 = v75 ^ v68;
            v78 = v52 + v76;
            v79 = v_lshr64x4(v74, 17);
            v80 = v76 + ((v71 & v77) ^ v68) + (ror32(v75, 13) ^ ror32(v75, 22) ^ ror32(v75, 2));
            v81 = xor256(xor256(v_lshr32x8(v74, 10), v79), v_lshr64x4(v79, 2));
            v82 = v_add32x8(v_add32x8(v_add32x8(v34, v67), xor256(xor256(xor256(xor256(v_lshr32x8(v66, 3), v69), v72), v_lshr32x8(v69, 11)), v_shl32x8(v72, 11))), concat256_128(pshufb(extract128_256(v81, 128), extract128_256(v5, 128)), pshufb(trunc128_256(v81), trunc128_256(v5))));
            v83 = v58 + *(uint32_u *)(v28 + 104) + (v73 & v78) + (~v78 & v65) + (ror32(v78, 25) ^ ror32(v78, 11) ^ ror32(v78, 6));
            v84 = v80 ^ v75;
            v85 = v_shuffle32x8(v82, v82, 0, 0, 1, 1, 4, 4, 5, 5);
            v86 = v60 + v83;
            v87 = v_lshr64x4(v85, 17);
            v88 = v83 + ((v77 & v84) ^ v75) + (ror32(v80, 13) ^ ror32(v80, 22) ^ ror32(v80, 2));
            v89 = xor256(xor256(v_lshr32x8(v85, 10), v87), v_lshr64x4(v87, 2));
            v90 = v_add32x8(v82, concat256_128(pshufb(extract128_256(v89, 128), extract128_256(v6, 128)), pshufb(trunc128_256(v89), trunc128_256(v6))));
            v91 = v65 + *(uint32_u *)(v28 + 108) + (v78 & v86) + (~v86 & v73) + (ror32(v86, 25) ^ ror32(v86, 11) ^ ror32(v86, 6));
            v92 = v88 ^ v80;
            v93 = v68 + v91;
            v94 = v28 - 32;
            *(v256_t *)v94 = v_add32x8(v90, *(v256_t *)(v32 + 32));
            v95 = v28 - 128;
            v96 = v91 + ((v84 & v92) ^ v80) + (ror32(v88, 13) ^ ror32(v88, 22) ^ ror32(v88, 2));
            v97 = v_lshr32x8(v39, 7);
            v98 = v73 + *(uint32_u *)v28 + (v86 & v93) + (~v93 & v78) + (ror32(v93, 25) ^ ror32(v93, 11) ^ ror32(v93, 6));
            v99 = v96 ^ v88;
            v100 = v_shl32x8(v39, 14);
            v101 = v75 + v98;
            v102 = v_shuffle32x8(v90, v90, 2, 2, 3, 3, 6, 6, 7, 7);
            v103 = v98 + ((v92 & v99) ^ v88) + (ror32(v96, 13) ^ ror32(v96, 22) ^ ror32(v96, 2));
            v104 = v78 + *(uint32_u *)(v28 + 4) + (v93 & v101) + (~v101 & v86) + (ror32(v101, 25) ^ ror32(v101, 11) ^ ror32(v101, 6));
            v105 = v103 ^ v96;
            v106 = v80 + v104;
            v107 = v_lshr64x4(v102, 17);
            v108 = v104 + ((v99 & v105) ^ v96) + (ror32(v103, 13) ^ ror32(v103, 22) ^ ror32(v103, 2));
            v109 = xor256(xor256(v_lshr32x8(v102, 10), v107), v_lshr64x4(v107, 2));
            v110 = v_add32x8(v_add32x8(v_add32x8(v38, v_shuffle8x32(v90, v62, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 0, 1, 2, 3, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 16, 17, 18, 19)), xor256(xor256(xor256(xor256(v_lshr32x8(v39, 3), v97), v100), v_lshr32x8(v97, 11)), v_shl32x8(v100, 11))), concat256_128(pshufb(extract128_256(v109, 128), extract128_256(v5, 128)), pshufb(trunc128_256(v109), trunc128_256(v5))));
            v111 = v86 + *(uint32_u *)(v28 + 8) + (v101 & v106) + (~v106 & v93) + (ror32(v106, 25) ^ ror32(v106, 11) ^ ror32(v106, 6));
            v112 = v108 ^ v103;
            v113 = v_shuffle32x8(v110, v110, 0, 0, 1, 1, 4, 4, 5, 5);
            v114 = v88 + v111;
            v115 = v_lshr64x4(v113, 17);
            v116 = v111 + ((v105 & v112) ^ v103) + (ror32(v108, 13) ^ ror32(v108, 22) ^ ror32(v108, 2));
            v117 = xor256(xor256(v_lshr32x8(v113, 10), v115), v_lshr64x4(v115, 2));
            v118 = v_add32x8(v110, concat256_128(pshufb(extract128_256(v117, 128), extract128_256(v6, 128)), pshufb(trunc128_256(v117), trunc128_256(v6))));
            v119 = v93 + *(uint32_u *)(v28 + 12) + (v106 & v114) + (~v114 & v101) + (ror32(v114, 25) ^ ror32(v114, 11) ^ ror32(v114, 6));
            v120 = v116 ^ v108;
            v121 = v96 + v119;
            *(v256_t *)v95 = v_add32x8(v118, *(v256_t *)(v32 + 64));
            v122 = v119 + ((v112 & v120) ^ v108) + (ror32(v116, 13) ^ ror32(v116, 22) ^ ror32(v116, 2));
            v123 = v_lshr32x8(v67, 7);
            v124 = v101 + *(uint32_u *)(v28 + 32) + (v114 & v121) + (~v121 & v106) + (ror32(v121, 25) ^ ror32(v121, 11) ^ ror32(v121, 6));
            v125 = v122 ^ v116;
            v126 = v_shl32x8(v67, 14);
            v127 = v103 + v124;
            v128 = v_shuffle32x8(v118, v118, 2, 2, 3, 3, 6, 6, 7, 7);
            v129 = v124 + ((v120 & v125) ^ v116) + (ror32(v122, 13) ^ ror32(v122, 22) ^ ror32(v122, 2));
            v130 = v106 + *(uint32_u *)(v28 + 36) + (v121 & v127) + (~v127 & v114) + (ror32(v127, 25) ^ ror32(v127, 11) ^ ror32(v127, 6));
            v131 = v129 ^ v122;
            v132 = v108 + v130;
            v133 = v_lshr64x4(v128, 17);
            v134 = v130 + ((v125 & v131) ^ v122) + (ror32(v129, 13) ^ ror32(v129, 22) ^ ror32(v129, 2));
            v135 = xor256(xor256(v_lshr32x8(v128, 10), v133), v_lshr64x4(v133, 2));
            v136 = v_add32x8(v_add32x8(v_add32x8(v37, v_shuffle8x32(v118, v90, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 0, 1, 2, 3, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 16, 17, 18, 19)), xor256(xor256(xor256(xor256(v_lshr32x8(v67, 3), v123), v126), v_lshr32x8(v123, 11)), v_shl32x8(v126, 11))), concat256_128(pshufb(extract128_256(v135, 128), extract128_256(v5, 128)), pshufb(trunc128_256(v135), trunc128_256(v5))));
            v137 = v114 + *(uint32_u *)(v28 + 40) + (v127 & v132) + (~v132 & v121) + (ror32(v132, 25) ^ ror32(v132, 11) ^ ror32(v132, 6));
            v138 = v134 ^ v129;
            v139 = v_shuffle32x8(v136, v136, 0, 0, 1, 1, 4, 4, 5, 5);
            v140 = v116 + v137;
            v141 = v_lshr64x4(v139, 17);
            v142 = v137 + ((v131 & v138) ^ v129) + (ror32(v134, 13) ^ ror32(v134, 22) ^ ror32(v134, 2));
            v143 = xor256(xor256(v_lshr32x8(v139, 10), v141), v_lshr64x4(v141, 2));
            v144 = v_add32x8(v136, concat256_128(pshufb(extract128_256(v143, 128), extract128_256(v6, 128)), pshufb(trunc128_256(v143), trunc128_256(v6))));
            v145 = v121 + *(uint32_u *)(v28 + 44) + (v132 & v140) + (~v140 & v127) + (ror32(v140, 25) ^ ror32(v140, 11) ^ ror32(v140, 6));
            v146 = v142 ^ v134;
            v147 = v122 + v145;
            v148 = ror32(v142, 13) ^ ror32(v142, 22) ^ ror32(v142, 2);
            v149 = v145 + ((v138 & v146) ^ v134);
            v150 = v28 - 96;
            *(v256_t *)v150 = v_add32x8(v144, *(v256_t *)(v32 + 96));
            if (*(uint8_t *)(v32 + 131) != 0) {
                v28 = v95;
                v19 = trunc128_256(v90);
                v20 = extract128_256(v90, 128);
                v17 = trunc128_256(v62);
                v18 = extract128_256(v62, 128);
                v11 = v127;
                v29 = v140;
                v12 = v147;
                v23 = trunc128_256(v144);
                v24 = extract128_256(v144, 128);
                v21 = trunc128_256(v118);
                v22 = extract128_256(v118, 128);
                v13 = v149;
                v30 = v148;
                v14 = v132;
                v8 = v142;
                v15 = v129;
                v31 = v146;
                v10 = v140;
                v9 = v134;
                v32 = v32 + 128;
            } else {
                break;
            }
        }
        v151 = v149 + v148;
        v152 = v127 + *(uint32_u *)v33 + (v140 & v147) + (~v147 & v132) + (ror32(v147, 25) ^ ror32(v147, 11) ^ ror32(v147, 6));
        v153 = v151 ^ v142;
        v154 = v129 + v152;
        v155 = v152 + ((v146 & v153) ^ v142) + (ror32(v151, 13) ^ ror32(v151, 22) ^ ror32(v151, 2));
        v156 = v132 + *(uint32_u *)(v28 - 60) + (v147 & v154) + (~v154 & v140) + (ror32(v154, 25) ^ ror32(v154, 11) ^ ror32(v154, 6));
        v157 = v155 ^ v151;
        v158 = v134 + v156;
        v159 = v156 + ((v153 & v157) ^ v151) + (ror32(v155, 13) ^ ror32(v155, 22) ^ ror32(v155, 2));
        v160 = v140 + *(uint32_u *)(v28 - 56) + (v154 & v158) + (~v158 & v147) + (ror32(v158, 25) ^ ror32(v158, 11) ^ ror32(v158, 6));
        v161 = v159 ^ v155;
        v162 = v142 + v160;
        v163 = v160 + ((v157 & v161) ^ v155) + (ror32(v159, 13) ^ ror32(v159, 22) ^ ror32(v159, 2));
        v164 = v147 + *(uint32_u *)(v28 - 52) + (v158 & v162) + (~v162 & v154) + (ror32(v162, 25) ^ ror32(v162, 11) ^ ror32(v162, 6));
        v165 = v163 ^ v159;
        v166 = v151 + v164;
        v167 = v164 + ((v161 & v165) ^ v159) + (ror32(v163, 13) ^ ror32(v163, 22) ^ ror32(v163, 2));
        v168 = v154 + *(uint32_u *)v94 + (v162 & v166) + (~v166 & v158) + (ror32(v166, 25) ^ ror32(v166, 11) ^ ror32(v166, 6));
        v169 = v167 ^ v163;
        v170 = v155 + v168;
        v171 = v168 + ((v165 & v169) ^ v163) + (ror32(v167, 13) ^ ror32(v167, 22) ^ ror32(v167, 2));
        v172 = v158 + *(uint32_u *)(v28 - 28) + (v166 & v170) + (~v170 & v162) + (ror32(v170, 25) ^ ror32(v170, 11) ^ ror32(v170, 6));
        v173 = v171 ^ v167;
        v174 = v159 + v172;
        v175 = v172 + ((v169 & v173) ^ v167) + (ror32(v171, 13) ^ ror32(v171, 22) ^ ror32(v171, 2));
        v176 = v162 + *(uint32_u *)(v28 - 24) + (v170 & v174) + (~v174 & v166) + (ror32(v174, 25) ^ ror32(v174, 11) ^ ror32(v174, 6));
        v177 = v175 ^ v171;
        v178 = v163 + v176;
        v179 = v176 + ((v173 & v177) ^ v171) + (ror32(v175, 13) ^ ror32(v175, 22) ^ ror32(v175, 2));
        v180 = v166 + *(uint32_u *)(v28 - 20) + (v174 & v178) + (~v178 & v170) + (ror32(v178, 25) ^ ror32(v178, 11) ^ ror32(v178, 6));
        v181 = v179 ^ v175;
        v182 = v167 + v180;
        v183 = v180 + ((v177 & v181) ^ v175) + (ror32(v179, 13) ^ ror32(v179, 22) ^ ror32(v179, 2));
        v184 = v170 + *(uint32_u *)v95 + (v178 & v182) + (~v182 & v174) + (ror32(v182, 25) ^ ror32(v182, 11) ^ ror32(v182, 6));
        v185 = v183 ^ v179;
        v186 = v171 + v184;
        v187 = v184 + ((v181 & v185) ^ v179) + (ror32(v183, 13) ^ ror32(v183, 22) ^ ror32(v183, 2));
        v188 = v174 + *(uint32_u *)(v28 - 124) + (v182 & v186) + (~v186 & v178) + (ror32(v186, 25) ^ ror32(v186, 11) ^ ror32(v186, 6));
        v189 = v187 ^ v183;
        v190 = v175 + v188;
        v191 = v188 + ((v185 & v189) ^ v183) + (ror32(v187, 13) ^ ror32(v187, 22) ^ ror32(v187, 2));
        v192 = v178 + *(uint32_u *)(v28 - 120) + (v186 & v190) + (~v190 & v182) + (ror32(v190, 25) ^ ror32(v190, 11) ^ ror32(v190, 6));
        v193 = v191 ^ v187;
        v194 = v179 + v192;
        v195 = v192 + ((v189 & v193) ^ v187) + (ror32(v191, 13) ^ ror32(v191, 22) ^ ror32(v191, 2));
        v196 = v182 + *(uint32_u *)(v28 - 116) + (v190 & v194) + (~v194 & v186) + (ror32(v194, 25) ^ ror32(v194, 11) ^ ror32(v194, 6));
        v197 = v195 ^ v191;
        v198 = v183 + v196;
        v199 = v196 + ((v193 & v197) ^ v191) + (ror32(v195, 13) ^ ror32(v195, 22) ^ ror32(v195, 2));
        v200 = v186 + *(uint32_u *)v150 + (v194 & v198) + (~v198 & v190) + (ror32(v198, 25) ^ ror32(v198, 11) ^ ror32(v198, 6));
        v201 = v199 ^ v195;
        v202 = v187 + v200;
        v203 = v200 + ((v197 & v201) ^ v195) + (ror32(v199, 13) ^ ror32(v199, 22) ^ ror32(v199, 2));
        v204 = v190 + *(uint32_u *)(v28 - 92) + (v198 & v202) + (~v202 & v194) + (ror32(v202, 25) ^ ror32(v202, 11) ^ ror32(v202, 6));
        v205 = v203 ^ v199;
        v206 = v191 + v204;
        v207 = v204 + ((v201 & v205) ^ v199) + (ror32(v203, 13) ^ ror32(v203, 22) ^ ror32(v203, 2));
        v208 = v194 + *(uint32_u *)(v28 - 88) + (v202 & v206) + (~v206 & v198) + (ror32(v206, 25) ^ ror32(v206, 11) ^ ror32(v206, 6));
        v209 = v207 ^ v203;
        v210 = v195 + v208;
        v211 = v208 + ((v205 & v209) ^ v203) + (ror32(v207, 13) ^ ror32(v207, 22) ^ ror32(v207, 2));
        v212 = v198 + *(uint32_u *)(v28 - 84) + (v206 & v210) + (~v210 & v202) + (ror32(v210, 25) ^ ror32(v210, 11) ^ ror32(v210, 6));
        v213 = v28 + 384;
        v214 = *(ptr_u *)v213;
        v3 = v28 + 320;
        v215 = v212 + ((v209 & (v211 ^ v207)) ^ v207) + (ror32(v211, 13) ^ ror32(v211, 22) ^ ror32(v211, 2)) + v214->f0x0_32;
        v216 = v211 + v214->f0x4_32;
        v217 = v207 + v214->f0x8_32;
        v218 = v203 + v214->f0xc_32;
        v219 = v199 + v212 + v214->f0x10_32;
        v220 = v210 + v214->f0x14_32;
        v221 = v206 + v214->f0x18_32;
        v222 = v202 + v214->f0x1c_32;
        v214->f0x0_32 = v215;
        v214->f0x4_32 = v216;
        v214->f0x8_32 = v217;
        v214->f0xc_32 = v218;
        v214->f0x10_32 = v219;
        v214->f0x14_32 = v220;
        v214->f0x18_32 = v221;
        v214->f0x1c_32 = v222;
        v223 = v28 + 400;
        if (v4 == *(uint64_u *)v223) break;
        v224 = v222;
        v225 = v3;
        v226 = v220;
        v227 = v219;
        v228 = v215;
        v229 = 0;
        v230 = v221;
        v231 = v216;
        v232 = v218;
        v233 = v216 ^ v217;
        v234 = v220;
        v235 = v217;
        do {
            v236 = v228 + v229;
            v237 = v224 + *(uint32_u *)(v225 + 16) + (v226 & v227) + (~v227 & v230) + (ror32(v227, 25) ^ ror32(v227, 11) ^ ror32(v227, 6));
            v238 = v236 ^ (uint32_t)v231;
            v239 = v232 + v237;
            v240 = v237 + ((v233 & v238) ^ (uint32_t)v231) + (ror32(v236, 13) ^ ror32(v236, 22) ^ ror32(v236, 2));
            v241 = v230 + *(uint32_u *)(v225 + 20) + (v227 & v239) + (~v239 & v234) + (ror32(v239, 25) ^ ror32(v239, 11) ^ ror32(v239, 6));
            v242 = v240 ^ v236;
            v243 = v235 + v241;
            v244 = v241 + ((v238 & v242) ^ v236) + (ror32(v240, 13) ^ ror32(v240, 22) ^ ror32(v240, 2));
            v245 = v234 + *(uint32_u *)(v225 + 24) + (v239 & v243) + (~v243 & v227) + (ror32(v243, 25) ^ ror32(v243, 11) ^ ror32(v243, 6));
            v246 = v244 ^ v240;
            v247 = v231 + v245;
            v248 = v245 + ((v242 & v246) ^ v240) + (ror32(v244, 13) ^ ror32(v244, 22) ^ ror32(v244, 2));
            v249 = v227 + *(uint32_u *)(v225 + 28) + (v243 & v247) + (~v247 & v239) + (ror32(v247, 25) ^ ror32(v247, 11) ^ ror32(v247, 6));
            v250 = v248 ^ v244;
            v251 = v236 + v249;
            v252 = v249 + ((v246 & v250) ^ v244) + (ror32(v248, 13) ^ ror32(v248, 22) ^ ror32(v248, 2));
            v253 = v239 + *(uint32_u *)(v225 + 48) + (v247 & v251) + (~v251 & v243) + (ror32(v251, 25) ^ ror32(v251, 11) ^ ror32(v251, 6));
            v254 = v252 ^ v248;
            v255 = v240 + v253;
            v256 = v253 + ((v250 & v254) ^ v248) + (ror32(v252, 13) ^ ror32(v252, 22) ^ ror32(v252, 2));
            v257 = v243 + *(uint32_u *)(v225 + 52) + (v251 & v255) + (~v255 & v247) + (ror32(v255, 25) ^ ror32(v255, 11) ^ ror32(v255, 6));
            v258 = v256 ^ v252;
            v259 = v244 + v257;
            v260 = v257 + ((v254 & v258) ^ v252) + (ror32(v256, 13) ^ ror32(v256, 22) ^ ror32(v256, 2));
            v261 = v247 + *(uint32_u *)(v225 + 56) + (v255 & v259) + (~v259 & v251) + (ror32(v259, 25) ^ ror32(v259, 11) ^ ror32(v259, 6));
            v262 = v260 ^ v256;
            v263 = v248 + v261;
            v264 = v261 + ((v258 & v262) ^ v256) + (ror32(v260, 13) ^ ror32(v260, 22) ^ ror32(v260, 2));
            v265 = v251 + *(uint32_u *)(v225 + 60) + (v259 & v263) + (~v263 & v255) + (ror32(v263, 25) ^ ror32(v263, 11) ^ ror32(v263, 6));
            v266 = v264 ^ v260;
            v267 = v252 + v265;
            v268 = ror32(v264, 13) ^ ror32(v264, 22) ^ ror32(v264, 2);
            v269 = v265 + ((v262 & v266) ^ v260);
            v225 = v225 - 64;
            v224 = v255;
            v226 = v263;
            v227 = v267;
            v228 = v269;
            v229 = v268;
            v230 = v259;
            v231 = v264;
            v232 = v256;
            v233 = v266;
            v234 = v263;
            v235 = v260;
        } while (v225 >= v95);
        v270 = *(ptr_u *)v213;
        v271 = v269 + v268 + v270->f0x0_32;
        v272 = v264 + v270->f0x4_32;
        v273 = v260 + v270->f0x8_32;
        v274 = v256 + v270->f0xc_32;
        v275 = v267 + v270->f0x10_32;
        v276 = v263 + v270->f0x14_32;
        v4 = v4 + 128;
        v277 = v259 + v270->f0x18_32;
        v278 = v255 + v270->f0x1c_32;
        v279 = *(uint64_u *)v223;
        v270->f0x0_32 = v271;
        v270->f0x4_32 = v272;
        v270->f0x8_32 = v273;
        v270->f0xc_32 = v274;
        v270->f0x10_32 = v275;
        v270->f0x14_32 = v276;
        v270->f0x18_32 = v277;
        v270->f0x1c_32 = v278;
        if (v4 > v279) break;
        v7 = v4 == v279 ? v3 : v4;
        v8 = v272;
        v9 = v273;
        v10 = v276;
        v11 = v278;
        v12 = v275;
        v13 = v271;
        v14 = v277;
        v15 = v274;
    }
    return;
}
