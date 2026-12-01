/* sub_14006978d @ 0x14006978d
 * 4284 bytes, 5 blocks, 1149 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140069958
 *   warning[unlifted-instruction] at 0x14006998c
 *   warning[unlifted-instruction] at 0x1400699aa
 *   warning[unlifted-instruction] at 0x1400699d5
 *   warning[unlifted-instruction] at 0x140069a2d
 *   warning[unlifted-instruction] at 0x140069a44
 *   warning[unlifted-instruction] at 0x140069b4b
 *   warning[unlifted-instruction] at 0x140069b7f
 *   warning[unlifted-instruction] at 0x140069b9d
 *   warning[unlifted-instruction] at 0x140069bc8
 *   warning[unlifted-instruction] at 0x140069c24
 *   warning[unlifted-instruction] at 0x140069c3b
 *   warning[unlifted-instruction] at 0x140069d3d
 *   warning[unlifted-instruction] at 0x140069d71
 *   warning[unlifted-instruction] at 0x140069d8f
 *   warning[unlifted-instruction] at 0x140069dba
 *   warning[unlifted-instruction] at 0x140069e17
 *   warning[unlifted-instruction] at 0x140069e2e
 *   warning[unlifted-instruction] at 0x140069f3b
 *   warning[unlifted-instruction] at 0x140069f74
 *   warning[unlifted-instruction] at 0x140069f92
 *   warning[unlifted-instruction] at 0x140069fbd
 *   warning[unlifted-instruction] at 0x14006a01e
 *   warning[unlifted-instruction] at 0x14006a035
 *   warning[unproven-stack] at 0x14006a85d: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14006978d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r9, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; stack not proven balanced; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14006978d_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006978d_3) == 244, "");

struct s_14006978d_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006978d_32) == 32, "");

struct s_14006978d_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006978d_33) == 24, "");

// 0x14006978d sub_14006978d (4284 bytes)
// likely: the result (heuristic)
int32_t sub_14006978d(void *a1, uint64_t a2, uint64_t a3, struct s_14006978d_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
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
    void *v1, *v11, *v34, *v38, *v44, *v65, *v72, *v82, *v93, *v105, *v112, *v130, *v143, *v150, *v159,
        *v170, *v182, *v194, *v261;
    struct s_14006978d_32 *v2, *v262;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v26, v31, v32, v33, v40, v55, v66, v74, v95, v106,
        v114, v132, v145, v152, v172, v183, v189, v271;
    uint128_t v13, v14, v15, v22, v25, v27, v28, v29, v30, v39, v41, v42, v43, v45, v47, v49, v53, v54,
        v56, v59, v62, v64, v71, v73, v79, v80, v81, v83, v85, v87, v91, v92, v94, v96, v99, v102, v104,
        v111, v113, v119, v120, v122, v124, v128, v129, v131, v133, v136, v139, v141, v142, v144, v151,
        v157, v158, v160, v162, v164, v168, v169, v171, v173, v176, v179, v181, v188, v195, v236, v237,
        v246, v247;
    uint32_t v16, v17, v18, v19, v20, v21, v23, v24, v35, v36, v37, v46, v48, v50, v51, v52, v57, v58,
        v60, v61, v63, v67, v68, v69, v70, v75, v76, v77, v78, v84, v86, v88, v89, v90, v97, v98, v100,
        v101, v103, v107, v108, v109, v110, v115, v116, v117, v118, v121, v123, v125, v126, v127, v134,
        v135, v137, v138, v140, v146, v147, v148, v149, v153, v154, v155, v156, v161, v163, v165, v166,
        v167, v174, v175, v177, v178, v180, v184, v185, v186, v187, v190, v191, v192, v193, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229,
        v230, v231, v232, v233, v234, v235, v238, v239, v240, v241, v242, v243, v244, v245, v248, v249,
        v250, v251, v252, v253, v254, v255, v256, v257, v258, v259, v260, v263, v264, v265, v266, v267,
        v268, v269, v270;
    uint8_t local_150[288];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[40]; // in the caller's frame: entry sp + 0

    v1 = (void *)a5;
    v2 = (struct s_14006978d_32 *)a6;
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
            __unknown("unlifted vprotd", /*xmm4*/ v41, /*out xmm5*/ &v43);
            v44 = (void *)a4 + 16;
            v45 = *(uint128_u *)v44;
            v46 = v23 + *(uint32_u *)v4;
            __unknown("unlifted vprotd", /*xmm5*/ v43, /*out xmm6*/ &v47);
            v48 = v36 ^ v17;
            __unknown("unlifted vprotd", /*xmm3*/ v30, /*out xmm7*/ &v49);
            v50 = v46 + (((v20 ^ v21) & v19) ^ v21) + ror32(ror32(ror32(v35, 14) ^ v19, 5) ^ v19, 6);
            v51 = v24 + v50;
            v52 = ror32(ror32(ror32(v36, 9) ^ v36, 11) ^ v36, 2) + (v50 + ((v37 & v48) ^ v17));
            __unknown("unlifted vprotd", /*xmm7*/ v49, /*out xmm5*/ &v53);
            v54 = v49 ^ v_lshr32x4(v30, 10) ^ v53;
            v55 = v4 + 4;
            v56 = v_add32x4(v_add32x4(v_add32x4(v27, v42), v_lshr32x4(v41, 3) ^ v43 ^ v47), v_shuffle8x16(v54, v54, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v57 = v52 ^ v36;
            v58 = v21 + *(uint32_u *)v55 + (((v19 ^ v20) & v51) ^ v20);
            __unknown("unlifted vprotd", /*xmm0*/ v56, /*out xmm7*/ &v59);
            v60 = v58 + ror32(ror32(ror32(v51, 14) ^ v51, 5) ^ v51, 6);
            v61 = v18 + v60;
            __unknown("unlifted vprotd", /*xmm7*/ v59, /*out xmm5*/ &v62);
            v63 = ror32(ror32(ror32(v52, 9) ^ v52, 11) ^ v52, 2) + (v60 + ((v48 & v57) ^ v36));
            v64 = v59 ^ v_lshr32x4(v56, 10) ^ v62;
            v65 = (void *)a4 + 32;
            v27 = v_add32x4(v56, v_shuffle8x16(v64, v64, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
            v66 = v4 + 8;
            v67 = v63 ^ v52;
            v68 = v20 + *(uint32_u *)v66 + (((v51 ^ v19) & v61) ^ v19) + ror32(ror32(ror32(v61, 14) ^ v61, 5) ^ v61, 6);
            v69 = v17 + v68;
            v70 = ror32(ror32(ror32(v63, 9) ^ v63, 11) ^ v63, 2) + (v68 + ((v57 & v67) ^ v52));
            v71 = aesenc(aesenc(v39 ^ v22 ^ v25, v45), *(uint128_u *)v65);
            v72 = (void *)a4 + 48;
            v73 = *(uint128_u *)v72;
            v74 = v4 + 12;
            v75 = v70 ^ v63;
            v76 = v19 + *(uint32_u *)v74 + (((v61 ^ v51) & v69) ^ v51) + ror32(ror32(ror32(v69, 14) ^ v69, 5) ^ v69, 6);
            v77 = v36 + v76;
            v78 = ror32(ror32(ror32(v70, 9) ^ v70, 11) ^ v70, 2) + (v76 + ((v67 & v75) ^ v63));
            *(uint128_u *)v4 = v_add32x4(v27, *(uint128_u *)v38);
            v79 = v_shuffle8x16(v29, v28, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3);
            v80 = v_shuffle8x16(v27, v30, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3);
            __unknown("unlifted vprotd", /*xmm4*/ v79, /*out xmm5*/ &v81);
            v82 = (void *)a4 + 64;
            v83 = *(uint128_u *)v82;
            v84 = v51 + *(uint32_u *)v31;
            __unknown("unlifted vprotd", /*xmm5*/ v81, /*out xmm6*/ &v85);
            v86 = v78 ^ v70;
            __unknown("unlifted vprotd", /*xmm0*/ v27, /*out xmm7*/ &v87);
            v88 = v84 + (((v69 ^ v61) & v77) ^ v61) + ror32(ror32(ror32(v77, 14) ^ v77, 5) ^ v77, 6);
            v89 = v52 + v88;
            v90 = ror32(ror32(ror32(v78, 9) ^ v78, 11) ^ v78, 2) + (v88 + ((v75 & v86) ^ v70));
            __unknown("unlifted vprotd", /*xmm7*/ v87, /*out xmm5*/ &v91);
            v92 = v87 ^ v_lshr32x4(v27, 10) ^ v91;
            v93 = (void *)a4 + 80;
            v94 = *(uint128_u *)v93;
            v95 = v4 + 20;
            v96 = v_add32x4(v_add32x4(v_add32x4(v28, v80), v_lshr32x4(v79, 3) ^ v81 ^ v85), v_shuffle8x16(v92, v92, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v97 = v90 ^ v78;
            v98 = v61 + *(uint32_u *)v95 + (((v77 ^ v69) & v89) ^ v69);
            __unknown("unlifted vprotd", /*xmm1*/ v96, /*out xmm7*/ &v99);
            v100 = v98 + ror32(ror32(ror32(v89, 14) ^ v89, 5) ^ v89, 6);
            v101 = v63 + v100;
            __unknown("unlifted vprotd", /*xmm7*/ v99, /*out xmm5*/ &v102);
            v103 = ror32(ror32(ror32(v90, 9) ^ v90, 11) ^ v90, 2) + (v100 + ((v86 & v97) ^ v78));
            v104 = v99 ^ v_lshr32x4(v96, 10) ^ v102;
            v105 = (void *)a4 + 96;
            v28 = v_add32x4(v96, v_shuffle8x16(v104, v104, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
            v106 = v4 + 24;
            v107 = v103 ^ v90;
            v108 = v69 + *(uint32_u *)v106 + (((v89 ^ v77) & v101) ^ v77) + ror32(ror32(ror32(v101, 14) ^ v101, 5) ^ v101, 6);
            v109 = v70 + v108;
            v110 = ror32(ror32(ror32(v103, 9) ^ v103, 11) ^ v103, 2) + (v108 + ((v97 & v107) ^ v90));
            v111 = aesenc(aesenc(aesenc(aesenc(v71, v73), v83), v94), *(uint128_u *)v105);
            v112 = (void *)a4 + 112;
            v113 = *(uint128_u *)v112;
            v114 = v4 + 28;
            v115 = v110 ^ v103;
            v116 = v77 + *(uint32_u *)v114 + (((v101 ^ v89) & v109) ^ v89) + ror32(ror32(ror32(v109, 14) ^ v109, 5) ^ v109, 6);
            v117 = v78 + v116;
            v118 = ror32(ror32(ror32(v110, 9) ^ v110, 11) ^ v110, 2) + (v116 + ((v107 & v115) ^ v103));
            *(uint128_u *)v31 = v_add32x4(v28, *(uint128_u *)(v34 + 160));
            __unknown("unlifted vprotd", /*xmm4*/ v42, /*out xmm5*/ &v119);
            v120 = *(uint128_u *)v11;
            v121 = v89 + *(uint32_u *)v32;
            __unknown("unlifted vprotd", /*xmm5*/ v119, /*out xmm6*/ &v122);
            v123 = v118 ^ v110;
            __unknown("unlifted vprotd", /*xmm1*/ v28, /*out xmm7*/ &v124);
            v125 = v121 + (((v109 ^ v101) & v117) ^ v101) + ror32(ror32(ror32(v117, 14) ^ v117, 5) ^ v117, 6);
            v126 = v90 + v125;
            v127 = ror32(ror32(ror32(v118, 9) ^ v118, 11) ^ v118, 2) + (v125 + ((v115 & v123) ^ v110));
            __unknown("unlifted vprotd", /*xmm7*/ v124, /*out xmm5*/ &v128);
            v129 = v124 ^ v_lshr32x4(v28, 10) ^ v128;
            v130 = (void *)a4 + 144;
            v131 = *(uint128_u *)v130;
            v132 = v4 + 36;
            v133 = v_add32x4(v_add32x4(v_add32x4(v29, v_shuffle8x16(v28, v27, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), v_lshr32x4(v42, 3) ^ v119 ^ v122), v_shuffle8x16(v129, v129, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v134 = v127 ^ v118;
            v135 = v101 + *(uint32_u *)v132 + (((v117 ^ v109) & v126) ^ v109);
            __unknown("unlifted vprotd", /*xmm2*/ v133, /*out xmm7*/ &v136);
            v137 = v135 + ror32(ror32(ror32(v126, 14) ^ v126, 5) ^ v126, 6);
            v138 = v103 + v137;
            __unknown("unlifted vprotd", /*xmm7*/ v136, /*out xmm5*/ &v139);
            v140 = ror32(ror32(ror32(v127, 9) ^ v127, 11) ^ v127, 2) + (v137 + ((v123 & v134) ^ v118));
            v141 = v136 ^ v_lshr32x4(v133, 10) ^ v139;
            v142 = aesenc(aesenc(aesenc(v111, v113), v120), v131);
            v143 = (void *)a4 + 160;
            v144 = *(uint128_u *)v143;
            v29 = v_add32x4(v133, v_shuffle8x16(v141, v141, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
            v145 = v4 + 40;
            v146 = v140 ^ v127;
            v147 = v109 + *(uint32_u *)v145 + (((v126 ^ v117) & v138) ^ v117) + ror32(ror32(ror32(v138, 14) ^ v138, 5) ^ v138, 6);
            v148 = v110 + v147;
            v149 = ror32(ror32(ror32(v140, 9) ^ v140, 11) ^ v140, 2) + (v147 + ((v134 & v146) ^ v127));
            v150 = (void *)a4 + 176;
            v151 = *(uint128_u *)v150;
            v152 = v4 + 44;
            v153 = v149 ^ v140;
            v154 = v117 + *(uint32_u *)v152 + (((v138 ^ v126) & v148) ^ v126) + ror32(ror32(ror32(v148, 14) ^ v148, 5) ^ v148, 6);
            v155 = v118 + v154;
            v156 = ror32(ror32(ror32(v149, 9) ^ v149, 11) ^ v149, 2) + (v154 + ((v146 & v153) ^ v140));
            *(uint128_u *)v32 = v_add32x4(v29, *(uint128_u *)(v34 + 192));
            __unknown("unlifted vprotd", /*xmm4*/ v80, /*out xmm5*/ &v157);
            v158 = aesenc(aesenc(v142, v144), v151);
            v159 = (void *)a4 + 192;
            v160 = *(uint128_u *)v159;
            v161 = v126 + *(uint32_u *)v33;
            __unknown("unlifted vprotd", /*xmm5*/ v157, /*out xmm6*/ &v162);
            v163 = v156 ^ v149;
            __unknown("unlifted vprotd", /*xmm2*/ v29, /*out xmm7*/ &v164);
            v165 = v161 + (((v148 ^ v138) & v155) ^ v138) + ror32(ror32(ror32(v155, 14) ^ v155, 5) ^ v155, 6);
            v166 = v127 + v165;
            v167 = ror32(ror32(ror32(v156, 9) ^ v156, 11) ^ v156, 2) + (v165 + ((v153 & v163) ^ v149));
            __unknown("unlifted vprotd", /*xmm7*/ v164, /*out xmm5*/ &v168);
            v169 = v164 ^ v_lshr32x4(v29, 10) ^ v168;
            v170 = (void *)a4 + 208;
            v171 = *(uint128_u *)v170;
            v172 = v4 + 52;
            v173 = v_add32x4(v_add32x4(v_add32x4(v30, v_shuffle8x16(v29, v28, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), v_lshr32x4(v80, 3) ^ v157 ^ v162), v_shuffle8x16(v169, v169, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v174 = v167 ^ v156;
            v175 = v138 + *(uint32_u *)v172 + (((v155 ^ v148) & v166) ^ v148);
            __unknown("unlifted vprotd", /*xmm3*/ v173, /*out xmm7*/ &v176);
            v177 = v175 + ror32(ror32(ror32(v166, 14) ^ v166, 5) ^ v166, 6);
            v178 = v140 + v177;
            __unknown("unlifted vprotd", /*xmm7*/ v176, /*out xmm5*/ &v179);
            v180 = ror32(ror32(ror32(v167, 9) ^ v167, 11) ^ v167, 2) + (v177 + ((v163 & v174) ^ v156));
            v181 = v176 ^ v_lshr32x4(v173, 10) ^ v179;
            v182 = (void *)a4 + 224;
            v30 = v_add32x4(v173, v_shuffle8x16(v181, v181, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
            v183 = v4 + 56;
            v184 = v180 ^ v167;
            v185 = v148 + *(uint32_u *)v183 + (((v166 ^ v155) & v178) ^ v155) + ror32(ror32(ror32(v178, 14) ^ v178, 5) ^ v178, 6);
            v186 = v149 + v185;
            v187 = ror32(ror32(ror32(v180, 9) ^ v180, 11) ^ v180, 2) + (v185 + ((v174 & v184) ^ v167));
            v188 = aesenclast(aesenc(aesenc(v158, v160), v171), *(uint128_u *)v182);
            v22 = *(uint128_u *)a4;
            v189 = v4 + 60;
            v190 = v187 ^ v180;
            v191 = v155 + *(uint32_u *)v189 + (((v178 ^ v166) & v186) ^ v166) + ror32(ror32(ror32(v186, 14) ^ v186, 5) ^ v186, 6);
            v192 = v156 + v191;
            v193 = ror32(ror32(ror32(v187, 9) ^ v187, 11) ^ v187, 2) + (v191 + ((v184 & v190) ^ v180));
            *(uint128_u *)v33 = v_add32x4(v30, *(uint128_u *)(v34 + 224));
            v194 = *(ptr_u *)v40;
            v25 = (aesenclast(v142, v144) & v15) | (aesenclast(v158, v160) & v14) | (v188 & v13);
            *(uint128_u *)(v194 + *(uint64_u *)v6) = v25;
            a1 = v194 + 16;
            if (*(uint8_t *)(v34 + 259) != 0) {
                v34 = v38;
                v35 = v192;
                v36 = v193;
                v20 = v186;
                v19 = v192;
                v21 = v178;
                v23 = v166;
                v17 = v187;
                v37 = v190;
                v24 = v167;
                v18 = v180;
            } else {
                break;
            }
        }
        v195 = *(uint128_u *)a1;
        *(ptr_u *)v40 = a1;
        v196 = v193 ^ v187;
        v197 = v166 + *(uint32_u *)v4 + (((v186 ^ v178) & v192) ^ v178) + ror32(ror32(ror32(v192, 14) ^ v192, 5) ^ v192, 6);
        v198 = v167 + v197;
        v199 = ror32(ror32(ror32(v193, 9) ^ v193, 11) ^ v193, 2) + (v197 + ((v190 & v196) ^ v187));
        v200 = v199 ^ v193;
        v201 = v178 + *(uint32_u *)v55 + (((v192 ^ v186) & v198) ^ v186) + ror32(ror32(ror32(v198, 14) ^ v198, 5) ^ v198, 6);
        v202 = v180 + v201;
        v203 = ror32(ror32(ror32(v199, 9) ^ v199, 11) ^ v199, 2) + (v201 + ((v196 & v200) ^ v193));
        v204 = v203 ^ v199;
        v205 = v186 + *(uint32_u *)v66 + (((v198 ^ v192) & v202) ^ v192) + ror32(ror32(ror32(v202, 14) ^ v202, 5) ^ v202, 6);
        v206 = v187 + v205;
        v207 = ror32(ror32(ror32(v203, 9) ^ v203, 11) ^ v203, 2) + (v205 + ((v200 & v204) ^ v199));
        v208 = v207 ^ v203;
        v209 = v192 + *(uint32_u *)v74 + (((v202 ^ v198) & v206) ^ v198) + ror32(ror32(ror32(v206, 14) ^ v206, 5) ^ v206, 6);
        v210 = v193 + v209;
        v211 = ror32(ror32(ror32(v207, 9) ^ v207, 11) ^ v207, 2) + (v209 + ((v204 & v208) ^ v203));
        v212 = v211 ^ v207;
        v213 = v198 + *(uint32_u *)v31 + (((v206 ^ v202) & v210) ^ v202) + ror32(ror32(ror32(v210, 14) ^ v210, 5) ^ v210, 6);
        v214 = v199 + v213;
        v215 = ror32(ror32(ror32(v211, 9) ^ v211, 11) ^ v211, 2) + (v213 + ((v208 & v212) ^ v207));
        v216 = v215 ^ v211;
        v217 = v202 + *(uint32_u *)v95 + (((v210 ^ v206) & v214) ^ v206) + ror32(ror32(ror32(v214, 14) ^ v214, 5) ^ v214, 6);
        v218 = v203 + v217;
        v219 = ror32(ror32(ror32(v215, 9) ^ v215, 11) ^ v215, 2) + (v217 + ((v212 & v216) ^ v211));
        v220 = v219 ^ v215;
        v221 = v206 + *(uint32_u *)v106 + (((v214 ^ v210) & v218) ^ v210) + ror32(ror32(ror32(v218, 14) ^ v218, 5) ^ v218, 6);
        v222 = v207 + v221;
        v223 = ror32(ror32(ror32(v219, 9) ^ v219, 11) ^ v219, 2) + (v221 + ((v216 & v220) ^ v215));
        v224 = v223 ^ v219;
        v225 = v210 + *(uint32_u *)v114 + (((v218 ^ v214) & v222) ^ v214) + ror32(ror32(ror32(v222, 14) ^ v222, 5) ^ v222, 6);
        v226 = v211 + v225;
        v227 = ror32(ror32(ror32(v223, 9) ^ v223, 11) ^ v223, 2) + (v225 + ((v220 & v224) ^ v219));
        v228 = v227 ^ v223;
        v229 = v214 + *(uint32_u *)v32 + (((v222 ^ v218) & v226) ^ v218) + ror32(ror32(ror32(v226, 14) ^ v226, 5) ^ v226, 6);
        v230 = v215 + v229;
        v231 = ror32(ror32(ror32(v227, 9) ^ v227, 11) ^ v227, 2) + (v229 + ((v224 & v228) ^ v223));
        v232 = v231 ^ v227;
        v233 = v218 + *(uint32_u *)v132 + (((v226 ^ v222) & v230) ^ v222) + ror32(ror32(ror32(v230, 14) ^ v230, 5) ^ v230, 6);
        v234 = v219 + v233;
        v235 = ror32(ror32(ror32(v231, 9) ^ v231, 11) ^ v231, 2) + (v233 + ((v228 & v232) ^ v227));
        v236 = aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(aesenc(v195 ^ v22 ^ v25, *(uint128_u *)v44), *(uint128_u *)v65), *(uint128_u *)v72), *(uint128_u *)v82), *(uint128_u *)v93), *(uint128_u *)v105), *(uint128_u *)v112), *(uint128_u *)v11), *(uint128_u *)v130);
        v237 = *(uint128_u *)v143;
        v238 = v235 ^ v231;
        v239 = v222 + *(uint32_u *)v145 + (((v230 ^ v226) & v234) ^ v226) + ror32(ror32(ror32(v234, 14) ^ v234, 5) ^ v234, 6);
        v240 = v223 + v239;
        v241 = ror32(ror32(ror32(v235, 9) ^ v235, 11) ^ v235, 2) + (v239 + ((v232 & v238) ^ v231));
        v242 = v241 ^ v235;
        v243 = v226 + *(uint32_u *)v152 + (((v234 ^ v230) & v240) ^ v230) + ror32(ror32(ror32(v240, 14) ^ v240, 5) ^ v240, 6);
        v244 = v227 + v243;
        v245 = ror32(ror32(ror32(v241, 9) ^ v241, 11) ^ v241, 2) + (v243 + ((v238 & v242) ^ v235));
        v246 = aesenc(aesenc(v236, v237), *(uint128_u *)v150);
        v247 = *(uint128_u *)v159;
        v248 = v245 ^ v241;
        v249 = v230 + *(uint32_u *)v33 + (((v240 ^ v234) & v244) ^ v234) + ror32(ror32(ror32(v244, 14) ^ v244, 5) ^ v244, 6);
        v250 = v231 + v249;
        v251 = ror32(ror32(ror32(v245, 9) ^ v245, 11) ^ v245, 2) + (v249 + ((v242 & v248) ^ v241));
        v252 = v251 ^ v245;
        v253 = v234 + *(uint32_u *)v172 + (((v244 ^ v240) & v250) ^ v240) + ror32(ror32(ror32(v250, 14) ^ v250, 5) ^ v250, 6);
        v254 = v235 + v253;
        v255 = ror32(ror32(ror32(v251, 9) ^ v251, 11) ^ v251, 2) + (v253 + ((v248 & v252) ^ v245));
        v256 = v255 ^ v251;
        v257 = v240 + *(uint32_u *)v183 + (((v250 ^ v244) & v254) ^ v244) + ror32(ror32(ror32(v254, 14) ^ v254, 5) ^ v254, 6);
        v258 = v241 + v257;
        v259 = ror32(ror32(ror32(v255, 9) ^ v255, 11) ^ v255, 2) + (v257 + ((v252 & v256) ^ v251));
        v22 = *(uint128_u *)a4;
        v260 = v244 + *(uint32_u *)v189 + (((v254 ^ v250) & v258) ^ v250) + ror32(ror32(ror32(v258, 14) ^ v258, 5) ^ v258, 6);
        v261 = *(ptr_u *)v40;
        v262 = *(ptr_u *)v9;
        v5 = *(uint64_u *)v10;
        v25 = (aesenclast(v236, v237) & v15) | (aesenclast(v246, v247) & v14) | (aesenclast(aesenc(aesenc(v246, v247), *(uint128_u *)v170), *(uint128_u *)v182) & v13);
        *(uint128_u *)(v261 + *(uint64_u *)v6) = v25;
        a1 = v261 + 16;
        v263 = ror32(ror32(ror32(v259, 9) ^ v259, 11) ^ v259, 2) + (v260 + ((v256 & (v259 ^ v255)) ^ v255)) + v262->f0x0_32;
        v264 = v259 + v262->f0x4_32;
        v265 = v255 + v262->f0x8_32;
        v266 = v251 + v262->f0xc_32;
        v267 = v245 + v260 + v262->f0x10_32;
        v268 = v258 + v262->f0x14_32;
        v269 = v254 + v262->f0x18_32;
        v270 = v250 + v262->f0x1c_32;
        v271 = *(uint64_u *)v7;
        v262->f0x0_32 = v263;
        v262->f0x4_32 = v264;
        v262->f0x8_32 = v265;
        v262->f0xc_32 = v266;
        v262->f0x10_32 = v267;
        v262->f0x14_32 = v268;
        v262->f0x18_32 = v269;
        v262->f0x1c_32 = v270;
        v16 = v263;
        v17 = v264;
        v18 = v265;
        v19 = v267;
        v20 = v268;
        v21 = v269;
        v23 = v270;
        v24 = v266;
    } while ((uint64_t)a1 < v271);
    *(uint128_u *)*(uint64_u *)v8 = v25;
    return v263;
}
