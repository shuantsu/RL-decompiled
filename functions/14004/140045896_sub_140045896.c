/* sub_140045896 @ 0x140045896
 * 3837 bytes, 5 blocks, 1086 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x1400467a1: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140045896(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140045896_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140045896_32) == 32, "");

struct s_140045896_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140045896_33) == 24, "");

// 0x140045896 sub_140045896 (3837 bytes)
// likely: that there is no result (heuristic)
void sub_140045896(uint64_t a1, uint64_t a2)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    void *rsi; // = rsi at entry
    struct s_140045896_32 *rdi; // = rdi at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint64_t v1, v2, v3, v16, v17, v18, v33, v41, v49, v65, v73, v81, v95, v103, v111, v125, v133, v141,
        v218;
    uint32_t v4, v5, v6, v7, v8, v9, v10, v11, v20, v21, v22, v26, v27, v28, v31, v34, v35, v36, v38,
        v42, v44, v46, v47, v52, v53, v54, v55, v58, v59, v60, v63, v66, v67, v68, v70, v74, v76, v78,
        v79, v84, v85, v86, v87, v88, v89, v90, v93, v96, v97, v98, v100, v104, v106, v108, v109, v114,
        v115, v116, v117, v118, v119, v120, v123, v126, v127, v128, v130, v134, v136, v138, v139, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v210, v211, v212, v213, v214, v215, v216, v217;
    uint128_t v12, v13, v14, v15, v24, v25, v29, v30, v32, v37, v39, v40, v43, v45, v48, v50, v51, v56,
        v57, v61, v62, v64, v69, v71, v72, v75, v77, v80, v82, v83, v91, v92, v94, v99, v101, v102, v105,
        v107, v110, v112, v113, v121, v122, v124, v129, v131, v132, v135, v137, v140, v142, v143;
    void *v19, *v23;
    struct s_140045896_32 *v209;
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
            v26 = v21 ^ v5;
            v27 = v10 + *(uint32_u *)v1 + (((v8 ^ v9) & v7) ^ v9) + ror32(ror32(ror32(v20, 14) ^ v7, 5) ^ v7, 6);
            v28 = v11 + v27;
            v29 = v_lshr32x4(v24, 7);
            v30 = v_shuffle32x4(v15, v15, 2, 2, 3, 3);
            v31 = ror32(ror32(ror32(v21, 9) ^ v21, 11) ^ v21, 2) + (v27 + ((v22 & v26) ^ v5));
            v32 = v_shl32x4(v24, 14);
            v33 = v1 + 4;
            v34 = v31 ^ v21;
            v35 = v9 + *(uint32_u *)v33 + (((v7 ^ v8) & v28) ^ v8) + ror32(ror32(ror32(v28, 14) ^ v28, 5) ^ v28, 6);
            v36 = v6 + v35;
            v37 = v_lshr64x2(v30, 17);
            v38 = ror32(ror32(ror32(v31, 9) ^ v31, 11) ^ v31, 2) + (v35 + ((v26 & v34) ^ v21));
            v39 = v_lshr32x4(v30, 10) ^ v37 ^ v_lshr64x2(v37, 2);
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 2);
            v41 = v1 + 8;
            v42 = v38 ^ v31;
            v43 = v_add32x4(v_add32x4(v_add32x4(v12, v25), v_lshr32x4(v24, 3) ^ v29 ^ v32 ^ v_lshr32x4(v29, 11) ^ v_shl32x4(v32, 11)), v_shuffle8x16(v40, v40, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v44 = v8 + *(uint32_u *)v41 + (((v28 ^ v7) & v36) ^ v7) + ror32(ror32(ror32(v36, 14) ^ v36, 5) ^ v36, 6);
            v45 = v_shuffle32x4(v43, v43, 0, 0, 1, 1);
            v46 = v5 + v44;
            v47 = ror32(ror32(ror32(v38, 9) ^ v38, 11) ^ v38, 2) + (v44 + ((v34 & v42) ^ v31));
            v48 = v_lshr64x2(v45, 17);
            v49 = v1 + 12;
            v50 = v_lshr32x4(v45, 10) ^ v48 ^ v_lshr64x2(v48, 2);
            v51 = v_shuffle32x4(v50, v50, 0, 2, 0, 0);
            v52 = v47 ^ v38;
            v53 = v7 + *(uint32_u *)v49 + (((v36 ^ v28) & v46) ^ v28) + ror32(ror32(ror32(v46, 14) ^ v46, 5) ^ v46, 6);
            v12 = v_add32x4(v43, v_shuffle8x16(v51, v51, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
            v54 = v21 + v53;
            v55 = ror32(ror32(ror32(v47, 9) ^ v47, 11) ^ v47, 2) + (v53 + ((v42 & v52) ^ v38));
            *(uint128_u *)v1 = v_add32x4(*(uint128_u *)v23, v12);
            v56 = v_shuffle8x16(v14, v13, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3);
            v57 = v_shuffle8x16(v12, v15, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3);
            v58 = v55 ^ v47;
            v59 = v28 + *(uint32_u *)v16 + (((v46 ^ v36) & v54) ^ v36) + ror32(ror32(ror32(v54, 14) ^ v54, 5) ^ v54, 6);
            v60 = v31 + v59;
            v61 = v_lshr32x4(v56, 7);
            v62 = v_shuffle32x4(v12, v12, 2, 2, 3, 3);
            v63 = ror32(ror32(ror32(v55, 9) ^ v55, 11) ^ v55, 2) + (v59 + ((v52 & v58) ^ v47));
            v64 = v_shl32x4(v56, 14);
            v65 = v1 + 20;
            v66 = v63 ^ v55;
            v67 = v36 + *(uint32_u *)v65 + (((v54 ^ v46) & v60) ^ v46) + ror32(ror32(ror32(v60, 14) ^ v60, 5) ^ v60, 6);
            v68 = v38 + v67;
            v69 = v_lshr64x2(v62, 17);
            v70 = ror32(ror32(ror32(v63, 9) ^ v63, 11) ^ v63, 2) + (v67 + ((v58 & v66) ^ v55));
            v71 = v_lshr32x4(v62, 10) ^ v69 ^ v_lshr64x2(v69, 2);
            v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 2);
            v73 = v1 + 24;
            v74 = v70 ^ v63;
            v75 = v_add32x4(v_add32x4(v_add32x4(v13, v57), v_lshr32x4(v56, 3) ^ v61 ^ v64 ^ v_lshr32x4(v61, 11) ^ v_shl32x4(v64, 11)), v_shuffle8x16(v72, v72, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v76 = v46 + *(uint32_u *)v73 + (((v60 ^ v54) & v68) ^ v54) + ror32(ror32(ror32(v68, 14) ^ v68, 5) ^ v68, 6);
            v77 = v_shuffle32x4(v75, v75, 0, 0, 1, 1);
            v78 = v47 + v76;
            v79 = ror32(ror32(ror32(v70, 9) ^ v70, 11) ^ v70, 2) + (v76 + ((v66 & v74) ^ v63));
            v80 = v_lshr64x2(v77, 17);
            v81 = v1 + 28;
            v82 = v_lshr32x4(v77, 10) ^ v80 ^ v_lshr64x2(v80, 2);
            v83 = v_shuffle32x4(v82, v82, 0, 2, 0, 0);
            v84 = v79 ^ v70;
            v85 = v54 + *(uint32_u *)v81 + (((v68 ^ v60) & v78) ^ v60) + ror32(ror32(ror32(v78, 14) ^ v78, 5) ^ v78, 6);
            v13 = v_add32x4(v75, v_shuffle8x16(v83, v83, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
            v86 = v55 + v85;
            v87 = ror32(ror32(ror32(v79, 9) ^ v79, 11) ^ v79, 2) + (v85 + ((v74 & v84) ^ v70));
            *(uint128_u *)v16 = v_add32x4(*(uint128_u *)(v19 + 160), v13);
            v88 = v87 ^ v79;
            v89 = v60 + *(uint32_u *)v17 + (((v78 ^ v68) & v86) ^ v68) + ror32(ror32(ror32(v86, 14) ^ v86, 5) ^ v86, 6);
            v90 = v63 + v89;
            v91 = v_lshr32x4(v25, 7);
            v92 = v_shuffle32x4(v13, v13, 2, 2, 3, 3);
            v93 = ror32(ror32(ror32(v87, 9) ^ v87, 11) ^ v87, 2) + (v89 + ((v84 & v88) ^ v79));
            v94 = v_shl32x4(v25, 14);
            v95 = v1 + 36;
            v96 = v93 ^ v87;
            v97 = v68 + *(uint32_u *)v95 + (((v86 ^ v78) & v90) ^ v78) + ror32(ror32(ror32(v90, 14) ^ v90, 5) ^ v90, 6);
            v98 = v70 + v97;
            v99 = v_lshr64x2(v92, 17);
            v100 = ror32(ror32(ror32(v93, 9) ^ v93, 11) ^ v93, 2) + (v97 + ((v88 & v96) ^ v87));
            v101 = v_lshr32x4(v92, 10) ^ v99 ^ v_lshr64x2(v99, 2);
            v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 2);
            v103 = v1 + 40;
            v104 = v100 ^ v93;
            v105 = v_add32x4(v_add32x4(v_add32x4(v14, v_shuffle8x16(v13, v12, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), v_lshr32x4(v25, 3) ^ v91 ^ v94 ^ v_lshr32x4(v91, 11) ^ v_shl32x4(v94, 11)), v_shuffle8x16(v102, v102, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v106 = v78 + *(uint32_u *)v103 + (((v90 ^ v86) & v98) ^ v86) + ror32(ror32(ror32(v98, 14) ^ v98, 5) ^ v98, 6);
            v107 = v_shuffle32x4(v105, v105, 0, 0, 1, 1);
            v108 = v79 + v106;
            v109 = ror32(ror32(ror32(v100, 9) ^ v100, 11) ^ v100, 2) + (v106 + ((v96 & v104) ^ v93));
            v110 = v_lshr64x2(v107, 17);
            v111 = v1 + 44;
            v112 = v_lshr32x4(v107, 10) ^ v110 ^ v_lshr64x2(v110, 2);
            v113 = v_shuffle32x4(v112, v112, 0, 2, 0, 0);
            v114 = v109 ^ v100;
            v115 = v86 + *(uint32_u *)v111 + (((v98 ^ v90) & v108) ^ v90) + ror32(ror32(ror32(v108, 14) ^ v108, 5) ^ v108, 6);
            v14 = v_add32x4(v105, v_shuffle8x16(v113, v113, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
            v116 = v87 + v115;
            v117 = ror32(ror32(ror32(v109, 9) ^ v109, 11) ^ v109, 2) + (v115 + ((v104 & v114) ^ v100));
            *(uint128_u *)v17 = v_add32x4(*(uint128_u *)(v19 + 192), v14);
            v118 = v117 ^ v109;
            v119 = v90 + *(uint32_u *)v18 + (((v108 ^ v98) & v116) ^ v98) + ror32(ror32(ror32(v116, 14) ^ v116, 5) ^ v116, 6);
            v120 = v93 + v119;
            v121 = v_lshr32x4(v57, 7);
            v122 = v_shuffle32x4(v14, v14, 2, 2, 3, 3);
            v123 = ror32(ror32(ror32(v117, 9) ^ v117, 11) ^ v117, 2) + (v119 + ((v114 & v118) ^ v109));
            v124 = v_shl32x4(v57, 14);
            v125 = v1 + 52;
            v126 = v123 ^ v117;
            v127 = v98 + *(uint32_u *)v125 + (((v116 ^ v108) & v120) ^ v108) + ror32(ror32(ror32(v120, 14) ^ v120, 5) ^ v120, 6);
            v128 = v100 + v127;
            v129 = v_lshr64x2(v122, 17);
            v130 = ror32(ror32(ror32(v123, 9) ^ v123, 11) ^ v123, 2) + (v127 + ((v118 & v126) ^ v117));
            v131 = v_lshr32x4(v122, 10) ^ v129 ^ v_lshr64x2(v129, 2);
            v132 = v_shuffle32x4(v131, v131, 0, 0, 0, 2);
            v133 = v1 + 56;
            v134 = v130 ^ v123;
            v135 = v_add32x4(v_add32x4(v_add32x4(v15, v_shuffle8x16(v14, v13, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 0, 1, 2, 3)), v_lshr32x4(v57, 3) ^ v121 ^ v124 ^ v_lshr32x4(v121, 11) ^ v_shl32x4(v124, 11)), v_shuffle8x16(v132, v132, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1));
            v136 = v108 + *(uint32_u *)v133 + (((v120 ^ v116) & v128) ^ v116) + ror32(ror32(ror32(v128, 14) ^ v128, 5) ^ v128, 6);
            v137 = v_shuffle32x4(v135, v135, 0, 0, 1, 1);
            v138 = v109 + v136;
            v139 = ror32(ror32(ror32(v130, 9) ^ v130, 11) ^ v130, 2) + (v136 + ((v126 & v134) ^ v123));
            v140 = v_lshr64x2(v137, 17);
            v141 = v1 + 60;
            v142 = v_lshr32x4(v137, 10) ^ v140 ^ v_lshr64x2(v140, 2);
            v143 = v_shuffle32x4(v142, v142, 0, 2, 0, 0);
            v144 = v139 ^ v130;
            v145 = v116 + *(uint32_u *)v141 + (((v128 ^ v120) & v138) ^ v120) + ror32(ror32(ror32(v138, 14) ^ v138, 5) ^ v138, 6);
            v15 = v_add32x4(v135, v_shuffle8x16(v143, v143, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7));
            v146 = v117 + v145;
            v147 = ror32(ror32(ror32(v139, 9) ^ v139, 11) ^ v139, 2) + (v145 + ((v134 & v144) ^ v130));
            *(uint128_u *)v18 = v_add32x4(*(uint128_u *)(v19 + 224), v15);
            if (*(uint8_t *)(v19 + 259) != 0) {
                v19 = v23;
                v20 = v146;
                v21 = v147;
                v8 = v138;
                v7 = v146;
                v9 = v128;
                v10 = v120;
                v5 = v139;
                v22 = v144;
                v11 = v123;
                v6 = v130;
            } else {
                break;
            }
        }
        v148 = v147 ^ v139;
        v149 = v120 + *(uint32_u *)v1 + (((v138 ^ v128) & v146) ^ v128) + ror32(ror32(ror32(v146, 14) ^ v146, 5) ^ v146, 6);
        v150 = v123 + v149;
        v151 = ror32(ror32(ror32(v147, 9) ^ v147, 11) ^ v147, 2) + (v149 + ((v144 & v148) ^ v139));
        v152 = v151 ^ v147;
        v153 = v128 + *(uint32_u *)v33 + (((v146 ^ v138) & v150) ^ v138) + ror32(ror32(ror32(v150, 14) ^ v150, 5) ^ v150, 6);
        v154 = v130 + v153;
        v155 = ror32(ror32(ror32(v151, 9) ^ v151, 11) ^ v151, 2) + (v153 + ((v148 & v152) ^ v147));
        v156 = v155 ^ v151;
        v157 = v138 + *(uint32_u *)v41 + (((v150 ^ v146) & v154) ^ v146) + ror32(ror32(ror32(v154, 14) ^ v154, 5) ^ v154, 6);
        v158 = v139 + v157;
        v159 = ror32(ror32(ror32(v155, 9) ^ v155, 11) ^ v155, 2) + (v157 + ((v152 & v156) ^ v151));
        v160 = v159 ^ v155;
        v161 = v146 + *(uint32_u *)v49 + (((v154 ^ v150) & v158) ^ v150) + ror32(ror32(ror32(v158, 14) ^ v158, 5) ^ v158, 6);
        v162 = v147 + v161;
        v163 = ror32(ror32(ror32(v159, 9) ^ v159, 11) ^ v159, 2) + (v161 + ((v156 & v160) ^ v155));
        v164 = v163 ^ v159;
        v165 = v150 + *(uint32_u *)v16 + (((v158 ^ v154) & v162) ^ v154) + ror32(ror32(ror32(v162, 14) ^ v162, 5) ^ v162, 6);
        v166 = v151 + v165;
        v167 = ror32(ror32(ror32(v163, 9) ^ v163, 11) ^ v163, 2) + (v165 + ((v160 & v164) ^ v159));
        v168 = v167 ^ v163;
        v169 = v154 + *(uint32_u *)v65 + (((v162 ^ v158) & v166) ^ v158) + ror32(ror32(ror32(v166, 14) ^ v166, 5) ^ v166, 6);
        v170 = v155 + v169;
        v171 = ror32(ror32(ror32(v167, 9) ^ v167, 11) ^ v167, 2) + (v169 + ((v164 & v168) ^ v163));
        v172 = v171 ^ v167;
        v173 = v158 + *(uint32_u *)v73 + (((v166 ^ v162) & v170) ^ v162) + ror32(ror32(ror32(v170, 14) ^ v170, 5) ^ v170, 6);
        v174 = v159 + v173;
        v175 = ror32(ror32(ror32(v171, 9) ^ v171, 11) ^ v171, 2) + (v173 + ((v168 & v172) ^ v167));
        v176 = v175 ^ v171;
        v177 = v162 + *(uint32_u *)v81 + (((v170 ^ v166) & v174) ^ v166) + ror32(ror32(ror32(v174, 14) ^ v174, 5) ^ v174, 6);
        v178 = v163 + v177;
        v179 = ror32(ror32(ror32(v175, 9) ^ v175, 11) ^ v175, 2) + (v177 + ((v172 & v176) ^ v171));
        v180 = v179 ^ v175;
        v181 = v166 + *(uint32_u *)v17 + (((v174 ^ v170) & v178) ^ v170) + ror32(ror32(ror32(v178, 14) ^ v178, 5) ^ v178, 6);
        v182 = v167 + v181;
        v183 = ror32(ror32(ror32(v179, 9) ^ v179, 11) ^ v179, 2) + (v181 + ((v176 & v180) ^ v175));
        v184 = v183 ^ v179;
        v185 = v170 + *(uint32_u *)v95 + (((v178 ^ v174) & v182) ^ v174) + ror32(ror32(ror32(v182, 14) ^ v182, 5) ^ v182, 6);
        v186 = v171 + v185;
        v187 = ror32(ror32(ror32(v183, 9) ^ v183, 11) ^ v183, 2) + (v185 + ((v180 & v184) ^ v179));
        v188 = v187 ^ v183;
        v189 = v174 + *(uint32_u *)v103 + (((v182 ^ v178) & v186) ^ v178) + ror32(ror32(ror32(v186, 14) ^ v186, 5) ^ v186, 6);
        v190 = v175 + v189;
        v191 = ror32(ror32(ror32(v187, 9) ^ v187, 11) ^ v187, 2) + (v189 + ((v184 & v188) ^ v183));
        v192 = v191 ^ v187;
        v193 = v178 + *(uint32_u *)v111 + (((v186 ^ v182) & v190) ^ v182) + ror32(ror32(ror32(v190, 14) ^ v190, 5) ^ v190, 6);
        v194 = v179 + v193;
        v195 = ror32(ror32(ror32(v191, 9) ^ v191, 11) ^ v191, 2) + (v193 + ((v188 & v192) ^ v187));
        v196 = v195 ^ v191;
        v197 = v182 + *(uint32_u *)v18 + (((v190 ^ v186) & v194) ^ v186) + ror32(ror32(ror32(v194, 14) ^ v194, 5) ^ v194, 6);
        v198 = v183 + v197;
        v199 = ror32(ror32(ror32(v195, 9) ^ v195, 11) ^ v195, 2) + (v197 + ((v192 & v196) ^ v191));
        v200 = v199 ^ v195;
        v201 = v186 + *(uint32_u *)v125 + (((v194 ^ v190) & v198) ^ v190) + ror32(ror32(ror32(v198, 14) ^ v198, 5) ^ v198, 6);
        v202 = v187 + v201;
        v203 = ror32(ror32(ror32(v199, 9) ^ v199, 11) ^ v199, 2) + (v201 + ((v196 & v200) ^ v195));
        v204 = v203 ^ v199;
        v205 = v190 + *(uint32_u *)v133 + (((v198 ^ v194) & v202) ^ v194) + ror32(ror32(ror32(v202, 14) ^ v202, 5) ^ v202, 6);
        v206 = v191 + v205;
        v207 = ror32(ror32(ror32(v203, 9) ^ v203, 11) ^ v203, 2) + (v205 + ((v200 & v204) ^ v199));
        v208 = v194 + *(uint32_u *)v141 + (((v202 ^ v198) & v206) ^ v198) + ror32(ror32(ror32(v206, 14) ^ v206, 5) ^ v206, 6);
        v209 = *(ptr_u *)v2;
        v210 = ror32(ror32(ror32(v207, 9) ^ v207, 11) ^ v207, 2) + (v208 + ((v204 & (v207 ^ v203)) ^ v203)) + v209->f0x0_32;
        rsi = rsi + 64;
        v211 = v207 + v209->f0x4_32;
        v212 = v203 + v209->f0x8_32;
        v213 = v199 + v209->f0xc_32;
        v214 = v195 + v208 + v209->f0x10_32;
        v215 = v206 + v209->f0x14_32;
        v216 = v202 + v209->f0x18_32;
        v217 = v198 + v209->f0x1c_32;
        v218 = *(uint64_u *)v3;
        v209->f0x0_32 = v210;
        v209->f0x4_32 = v211;
        v209->f0x8_32 = v212;
        v209->f0xc_32 = v213;
        v209->f0x10_32 = v214;
        v209->f0x14_32 = v215;
        v209->f0x18_32 = v216;
        v209->f0x1c_32 = v217;
        v4 = v210;
        v5 = v211;
        v6 = v212;
        v7 = v214;
        v8 = v215;
        v9 = v216;
        v10 = v217;
        v11 = v213;
    } while ((uint64_t)rsi < v218);
    return;
}
