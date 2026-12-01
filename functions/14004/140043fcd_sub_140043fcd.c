/* sub_140043fcd @ 0x140043fcd
 * 4579 bytes, 9 blocks, 1344 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1400454d6
 *   sub_140047756
 *   sub_1400467d6
 *   sub_140045896
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x1400451c4: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce30 g_14255ce30 read 4
 *   0x14255ce34 g_14255ce34 read 4
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_140043fcd(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, r8, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140043fcd_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140043fcd_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140043fcd_0) == 32, "");

struct s_140043fcd_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140043fcd_32) == 24, "");

// 0x140043fcd sub_140043fcd (4579 bytes)
void sub_140043fcd(struct s_140043fcd_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint32_t v1, v2, v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23,
        v24, v25, v26, v27, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v41, v42, v43, v44, v45,
        v47, v48, v49, v50, v51, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v65, v66, v67, v68,
        v69, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87, v89, v90, v91,
        v92, v93, v95, v96, v97, v98, v99, v101, v102, v103, v104, v105, v107, v108, v109, v110, v111,
        v112, v113, v114, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233, v235, v236, v237, v238, v239, v240, v241,
        v242;
    uint64_t v5, v6, v7, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v88, v94, v100, v106,
        v115, v243;
    struct s_140043fcd_0 *v234;
    uint8_t local_90[96];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = *(uint32_u *)&g_14255ce30;
    v2 = *(uint32_u *)&g_14255ce34;
    v3 = *(uint32_u *)&g_14255ce38;
    if ((v3 & 0x20000000) != 0) {
        sub_1400454d6(__noarg, a3); return;
    }
    if ((v3 & 0x128) == 296) {
        sub_140047756(__noarg, a3); return;
    }
    v4 = (v2 & 0x10000200) | (v1 & 0x40000000);
    if (v4 == 0x50000200) {
        sub_1400467d6(__noarg, a3); return;
    }
    if ((v4 & 0x200) != 0) {
        sub_140045896(__noarg, a3); return;
    }
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v5 = (uint64_t)local_90 & 0xffffffffffffffc0;
    v6 = v5 + 64;
    *(ptr_u *)v6 = a1;
    *(ptr_u *)(v5 + 72) = a2;
    v7 = v5 + 80;
    *(ptr_u *)v7 = a2 + (a3 << 6);
    *(ptr_u *)(v5 + 88) = ret_addr;
    v8 = a1->f0x4_32;
    v9 = a1->f0x8_32;
    v10 = a1->f0x10_32;
    v11 = a1->f0x0_32;
    v12 = a1->f0x14_32;
    v13 = a1->f0x18_32;
    v14 = a1->f0x1c_32;
    v15 = a1->f0xc_32;
    do {
        v16 = bswap32(*(uint32_u *)a2);
        *(uint32_u *)v5 = v16;
        v17 = v11 ^ v8;
        v18 = v16 + v14 + (((v12 ^ v13) & v10) ^ v13) + 0x428a2f98 + ror32(ror32(ror32(v10, 14) ^ v10, 5) ^ v10, 6);
        v19 = v15 + v18;
        v20 = (v8 ^ ((v8 ^ v9) & v17)) + v18 + ror32(ror32(ror32(v11, 9) ^ v11, 11) ^ v11, 2);
        v21 = bswap32(*(uint32_u *)(a2 + 4));
        v22 = v5 + 4;
        *(uint32_u *)v22 = v21;
        v23 = v20 ^ v11;
        v24 = v21 + v13 + (((v10 ^ v12) & v19) ^ v12) + 0x71374491 + ror32(ror32(ror32(v19, 14) ^ v19, 5) ^ v19, 6);
        v25 = v9 + v24;
        v26 = (v11 ^ (v17 & v23)) + v24 + ror32(ror32(ror32(v20, 9) ^ v20, 11) ^ v20, 2);
        v27 = bswap32(*(uint32_u *)(a2 + 8));
        v28 = v5 + 8;
        *(uint32_u *)v28 = v27;
        v29 = v26 ^ v20;
        v30 = v27 + v12 + (((v19 ^ v10) & v25) ^ v10) + 0xb5c0fbcf + ror32(ror32(ror32(v25, 14) ^ v25, 5) ^ v25, 6);
        v31 = v8 + v30;
        v32 = (v20 ^ (v23 & v29)) + v30 + ror32(ror32(ror32(v26, 9) ^ v26, 11) ^ v26, 2);
        v33 = bswap32(*(uint32_u *)(a2 + 12));
        v34 = v5 + 12;
        *(uint32_u *)v34 = v33;
        v35 = v32 ^ v26;
        v36 = v33 + v10 + (((v25 ^ v19) & v31) ^ v19) + 0xe9b5dba5 + ror32(ror32(ror32(v31, 14) ^ v31, 5) ^ v31, 6);
        v37 = v11 + v36;
        v38 = (v26 ^ (v29 & v35)) + v36 + ror32(ror32(ror32(v32, 9) ^ v32, 11) ^ v32, 2);
        v39 = bswap32(*(uint32_u *)(a2 + 16));
        v40 = v5 + 16;
        *(uint32_u *)v40 = v39;
        v41 = v38 ^ v32;
        v42 = v39 + v19 + (((v31 ^ v25) & v37) ^ v25) + 0x3956c25b + ror32(ror32(ror32(v37, 14) ^ v37, 5) ^ v37, 6);
        v43 = v20 + v42;
        v44 = (v32 ^ (v35 & v41)) + v42 + ror32(ror32(ror32(v38, 9) ^ v38, 11) ^ v38, 2);
        v45 = bswap32(*(uint32_u *)(a2 + 20));
        v46 = v5 + 20;
        *(uint32_u *)v46 = v45;
        v47 = v44 ^ v38;
        v48 = v45 + v25 + (((v37 ^ v31) & v43) ^ v31) + 0x59f111f1 + ror32(ror32(ror32(v43, 14) ^ v43, 5) ^ v43, 6);
        v49 = v26 + v48;
        v50 = (v38 ^ (v41 & v47)) + v48 + ror32(ror32(ror32(v44, 9) ^ v44, 11) ^ v44, 2);
        v51 = bswap32(*(uint32_u *)(a2 + 24));
        v52 = v5 + 24;
        *(uint32_u *)v52 = v51;
        v53 = v50 ^ v44;
        v54 = v51 + v31 + (((v43 ^ v37) & v49) ^ v37) + 0x923f82a4 + ror32(ror32(ror32(v49, 14) ^ v49, 5) ^ v49, 6);
        v55 = v32 + v54;
        v56 = (v44 ^ (v47 & v53)) + v54 + ror32(ror32(ror32(v50, 9) ^ v50, 11) ^ v50, 2);
        v57 = bswap32(*(uint32_u *)(a2 + 28));
        v58 = v5 + 28;
        *(uint32_u *)v58 = v57;
        v59 = v56 ^ v50;
        v60 = v57 + v37 + (((v49 ^ v43) & v55) ^ v43) + 0xab1c5ed5 + ror32(ror32(ror32(v55, 14) ^ v55, 5) ^ v55, 6);
        v61 = v38 + v60;
        v62 = (v50 ^ (v53 & v59)) + v60 + ror32(ror32(ror32(v56, 9) ^ v56, 11) ^ v56, 2);
        v63 = bswap32(*(uint32_u *)(a2 + 32));
        v64 = v5 + 32;
        *(uint32_u *)v64 = v63;
        v65 = v62 ^ v56;
        v66 = v63 + v43 + (((v55 ^ v49) & v61) ^ v49) + 0xd807aa98 + ror32(ror32(ror32(v61, 14) ^ v61, 5) ^ v61, 6);
        v67 = v44 + v66;
        v68 = (v56 ^ (v59 & v65)) + v66 + ror32(ror32(ror32(v62, 9) ^ v62, 11) ^ v62, 2);
        v69 = bswap32(*(uint32_u *)(a2 + 36));
        v70 = v5 + 36;
        *(uint32_u *)v70 = v69;
        v71 = v68 ^ v62;
        v72 = v69 + v49 + (((v61 ^ v55) & v67) ^ v55) + 0x12835b01 + ror32(ror32(ror32(v67, 14) ^ v67, 5) ^ v67, 6);
        v73 = v50 + v72;
        v74 = (v62 ^ (v65 & v71)) + v72 + ror32(ror32(ror32(v68, 9) ^ v68, 11) ^ v68, 2);
        v75 = bswap32(*(uint32_u *)(a2 + 40));
        v76 = v5 + 40;
        *(uint32_u *)v76 = v75;
        v77 = v74 ^ v68;
        v78 = v75 + v55 + (((v67 ^ v61) & v73) ^ v61) + 0x243185be + ror32(ror32(ror32(v73, 14) ^ v73, 5) ^ v73, 6);
        v79 = v56 + v78;
        v80 = (v68 ^ (v71 & v77)) + v78 + ror32(ror32(ror32(v74, 9) ^ v74, 11) ^ v74, 2);
        v81 = bswap32(*(uint32_u *)(a2 + 44));
        v82 = v5 + 44;
        *(uint32_u *)v82 = v81;
        v83 = v80 ^ v74;
        v84 = v81 + v61 + (((v73 ^ v67) & v79) ^ v67) + 0x550c7dc3 + ror32(ror32(ror32(v79, 14) ^ v79, 5) ^ v79, 6);
        v85 = v62 + v84;
        v86 = (v74 ^ (v77 & v83)) + v84 + ror32(ror32(ror32(v80, 9) ^ v80, 11) ^ v80, 2);
        v87 = bswap32(*(uint32_u *)(a2 + 48));
        v88 = v5 + 48;
        *(uint32_u *)v88 = v87;
        v89 = v86 ^ v80;
        v90 = v87 + v67 + (((v79 ^ v73) & v85) ^ v73) + 0x72be5d74 + ror32(ror32(ror32(v85, 14) ^ v85, 5) ^ v85, 6);
        v91 = v68 + v90;
        v92 = (v80 ^ (v83 & v89)) + v90 + ror32(ror32(ror32(v86, 9) ^ v86, 11) ^ v86, 2);
        v93 = bswap32(*(uint32_u *)(a2 + 52));
        v94 = v5 + 52;
        *(uint32_u *)v94 = v93;
        v95 = v92 ^ v86;
        v96 = v93 + v73 + (((v85 ^ v79) & v91) ^ v79) + 0x80deb1fe + ror32(ror32(ror32(v91, 14) ^ v91, 5) ^ v91, 6);
        v97 = v74 + v96;
        v98 = (v86 ^ (v89 & v95)) + v96 + ror32(ror32(ror32(v92, 9) ^ v92, 11) ^ v92, 2);
        v99 = bswap32(*(uint32_u *)(a2 + 56));
        v100 = v5 + 56;
        *(uint32_u *)v100 = v99;
        v101 = v98 ^ v92;
        v102 = v99 + v79 + (((v91 ^ v85) & v97) ^ v85) + 0x9bdc06a7 + ror32(ror32(ror32(v97, 14) ^ v97, 5) ^ v97, 6);
        v103 = v80 + v102;
        v104 = (v92 ^ (v95 & v101)) + v102 + ror32(ror32(ror32(v98, 9) ^ v98, 11) ^ v98, 2);
        v105 = bswap32(*(uint32_u *)(a2 + 60));
        v106 = v5 + 60;
        *(uint32_u *)v106 = v105;
        v107 = v104 ^ v98;
        v108 = v105 + v85 + (((v97 ^ v91) & v103) ^ v91) + 0xc19bf174 + ror32(ror32(ror32(v103, 14) ^ v103, 5) ^ v103, 6);
        v109 = (v98 ^ (v101 & v107)) + v108;
        v110 = ror32(ror32(ror32(v104, 9) ^ v104, 11) ^ v104, 2);
        v111 = v86 + v108;
        v112 = v103;
        v113 = v97;
        v114 = v91;
        v115 = 0x140045280;
        v116 = v104;
        v117 = v107;
        v118 = v92;
        v119 = v98;
        for (;;) {
            v120 = *(uint32_u *)v22;
            v121 = *(uint32_u *)v100;
            v122 = v109 + v110;
            v123 = ((v120 >> 3) ^ ror32(ror32(v120, 11) ^ v120, 7)) + *(uint32_u *)v70 + *(uint32_u *)v5 + (ror32(ror32(v121, 2) ^ v121, 17) ^ (v121 >> 10));
            *(uint32_u *)v5 = v123;
            v124 = v122 ^ v116;
            v125 = v123 + v114 + (((v112 ^ v113) & v111) ^ v113) + *(uint32_u *)v115 + ror32(ror32(ror32(v111, 14) ^ v111, 5) ^ v111, 6);
            v126 = v118 + v125;
            v127 = *(uint32_u *)v28;
            v128 = *(uint32_u *)v106;
            v129 = (v116 ^ (v117 & v124)) + v125 + ror32(ror32(ror32(v122, 9) ^ v122, 11) ^ v122, 2);
            v130 = ((v127 >> 3) ^ ror32(ror32(v127, 11) ^ v127, 7)) + *(uint32_u *)v76 + *(uint32_u *)v22 + (ror32(ror32(v128, 2) ^ v128, 17) ^ (v128 >> 10));
            *(uint32_u *)v22 = v130;
            v131 = v129 ^ v122;
            v132 = v130 + v113 + (((v111 ^ v112) & v126) ^ v112) + *(uint32_u *)(v115 + 4) + ror32(ror32(ror32(v126, 14) ^ v126, 5) ^ v126, 6);
            v133 = v119 + v132;
            v134 = *(uint32_u *)v34;
            v135 = *(uint32_u *)v5;
            v136 = (v122 ^ (v124 & v131)) + v132 + ror32(ror32(ror32(v129, 9) ^ v129, 11) ^ v129, 2);
            v137 = ((v134 >> 3) ^ ror32(ror32(v134, 11) ^ v134, 7)) + *(uint32_u *)v82 + *(uint32_u *)v28 + (ror32(ror32(v135, 2) ^ v135, 17) ^ (v135 >> 10));
            *(uint32_u *)v28 = v137;
            v138 = v136 ^ v129;
            v139 = v137 + v112 + (((v126 ^ v111) & v133) ^ v111) + *(uint32_u *)(v115 + 8) + ror32(ror32(ror32(v133, 14) ^ v133, 5) ^ v133, 6);
            v140 = v116 + v139;
            v141 = *(uint32_u *)v40;
            v142 = *(uint32_u *)v22;
            v143 = (v129 ^ (v131 & v138)) + v139 + ror32(ror32(ror32(v136, 9) ^ v136, 11) ^ v136, 2);
            v144 = ((v141 >> 3) ^ ror32(ror32(v141, 11) ^ v141, 7)) + *(uint32_u *)v88 + *(uint32_u *)v34 + (ror32(ror32(v142, 2) ^ v142, 17) ^ (v142 >> 10));
            *(uint32_u *)v34 = v144;
            v145 = v143 ^ v136;
            v146 = v144 + v111 + (((v133 ^ v126) & v140) ^ v126) + *(uint32_u *)(v115 + 12) + ror32(ror32(ror32(v140, 14) ^ v140, 5) ^ v140, 6);
            v147 = v122 + v146;
            v148 = *(uint32_u *)v46;
            v149 = *(uint32_u *)v28;
            v150 = (v136 ^ (v138 & v145)) + v146 + ror32(ror32(ror32(v143, 9) ^ v143, 11) ^ v143, 2);
            v151 = ((v148 >> 3) ^ ror32(ror32(v148, 11) ^ v148, 7)) + *(uint32_u *)v94 + *(uint32_u *)v40 + (ror32(ror32(v149, 2) ^ v149, 17) ^ (v149 >> 10));
            *(uint32_u *)v40 = v151;
            v152 = v150 ^ v143;
            v153 = v151 + v126 + (((v140 ^ v133) & v147) ^ v133) + *(uint32_u *)(v115 + 32) + ror32(ror32(ror32(v147, 14) ^ v147, 5) ^ v147, 6);
            v154 = v129 + v153;
            v155 = *(uint32_u *)v52;
            v156 = *(uint32_u *)v34;
            v157 = (v143 ^ (v145 & v152)) + v153 + ror32(ror32(ror32(v150, 9) ^ v150, 11) ^ v150, 2);
            v158 = ((v155 >> 3) ^ ror32(ror32(v155, 11) ^ v155, 7)) + *(uint32_u *)v100 + *(uint32_u *)v46 + (ror32(ror32(v156, 2) ^ v156, 17) ^ (v156 >> 10));
            *(uint32_u *)v46 = v158;
            v159 = v157 ^ v150;
            v160 = v158 + v133 + (((v147 ^ v140) & v154) ^ v140) + *(uint32_u *)(v115 + 36) + ror32(ror32(ror32(v154, 14) ^ v154, 5) ^ v154, 6);
            v161 = v136 + v160;
            v162 = *(uint32_u *)v58;
            v163 = *(uint32_u *)v40;
            v164 = (v150 ^ (v152 & v159)) + v160 + ror32(ror32(ror32(v157, 9) ^ v157, 11) ^ v157, 2);
            v165 = ((v162 >> 3) ^ ror32(ror32(v162, 11) ^ v162, 7)) + *(uint32_u *)v106 + *(uint32_u *)v52 + (ror32(ror32(v163, 2) ^ v163, 17) ^ (v163 >> 10));
            *(uint32_u *)v52 = v165;
            v166 = v164 ^ v157;
            v167 = v165 + v140 + (((v154 ^ v147) & v161) ^ v147) + *(uint32_u *)(v115 + 40) + ror32(ror32(ror32(v161, 14) ^ v161, 5) ^ v161, 6);
            v168 = v143 + v167;
            v169 = *(uint32_u *)v64;
            v170 = *(uint32_u *)v46;
            v171 = (v157 ^ (v159 & v166)) + v167 + ror32(ror32(ror32(v164, 9) ^ v164, 11) ^ v164, 2);
            v172 = ((v169 >> 3) ^ ror32(ror32(v169, 11) ^ v169, 7)) + *(uint32_u *)v5 + *(uint32_u *)v58 + (ror32(ror32(v170, 2) ^ v170, 17) ^ (v170 >> 10));
            *(uint32_u *)v58 = v172;
            v173 = v171 ^ v164;
            v174 = v172 + v147 + (((v161 ^ v154) & v168) ^ v154) + *(uint32_u *)(v115 + 44) + ror32(ror32(ror32(v168, 14) ^ v168, 5) ^ v168, 6);
            v175 = v150 + v174;
            v176 = *(uint32_u *)v70;
            v177 = *(uint32_u *)v52;
            v178 = (v164 ^ (v166 & v173)) + v174 + ror32(ror32(ror32(v171, 9) ^ v171, 11) ^ v171, 2);
            v179 = ((v176 >> 3) ^ ror32(ror32(v176, 11) ^ v176, 7)) + *(uint32_u *)v22 + *(uint32_u *)v64 + (ror32(ror32(v177, 2) ^ v177, 17) ^ (v177 >> 10));
            *(uint32_u *)v64 = v179;
            v180 = v178 ^ v171;
            v181 = v179 + v154 + (((v168 ^ v161) & v175) ^ v161) + *(uint32_u *)(v115 + 64) + ror32(ror32(ror32(v175, 14) ^ v175, 5) ^ v175, 6);
            v182 = v157 + v181;
            v183 = *(uint32_u *)v76;
            v184 = *(uint32_u *)v58;
            v185 = (v171 ^ (v173 & v180)) + v181 + ror32(ror32(ror32(v178, 9) ^ v178, 11) ^ v178, 2);
            v186 = ((v183 >> 3) ^ ror32(ror32(v183, 11) ^ v183, 7)) + *(uint32_u *)v28 + *(uint32_u *)v70 + (ror32(ror32(v184, 2) ^ v184, 17) ^ (v184 >> 10));
            *(uint32_u *)v70 = v186;
            v187 = v185 ^ v178;
            v188 = v186 + v161 + (((v175 ^ v168) & v182) ^ v168) + *(uint32_u *)(v115 + 68) + ror32(ror32(ror32(v182, 14) ^ v182, 5) ^ v182, 6);
            v189 = v164 + v188;
            v190 = *(uint32_u *)v82;
            v191 = *(uint32_u *)v64;
            v192 = (v178 ^ (v180 & v187)) + v188 + ror32(ror32(ror32(v185, 9) ^ v185, 11) ^ v185, 2);
            v193 = ((v190 >> 3) ^ ror32(ror32(v190, 11) ^ v190, 7)) + *(uint32_u *)v34 + *(uint32_u *)v76 + (ror32(ror32(v191, 2) ^ v191, 17) ^ (v191 >> 10));
            *(uint32_u *)v76 = v193;
            v194 = v192 ^ v185;
            v195 = v193 + v168 + (((v182 ^ v175) & v189) ^ v175) + *(uint32_u *)(v115 + 72) + ror32(ror32(ror32(v189, 14) ^ v189, 5) ^ v189, 6);
            v196 = v171 + v195;
            v197 = *(uint32_u *)v88;
            v198 = *(uint32_u *)v70;
            v199 = (v185 ^ (v187 & v194)) + v195 + ror32(ror32(ror32(v192, 9) ^ v192, 11) ^ v192, 2);
            v200 = ((v197 >> 3) ^ ror32(ror32(v197, 11) ^ v197, 7)) + *(uint32_u *)v40 + *(uint32_u *)v82 + (ror32(ror32(v198, 2) ^ v198, 17) ^ (v198 >> 10));
            *(uint32_u *)v82 = v200;
            v201 = v199 ^ v192;
            v202 = v200 + v175 + (((v189 ^ v182) & v196) ^ v182) + *(uint32_u *)(v115 + 76) + ror32(ror32(ror32(v196, 14) ^ v196, 5) ^ v196, 6);
            v203 = v178 + v202;
            v204 = *(uint32_u *)v94;
            v205 = *(uint32_u *)v76;
            v206 = (v192 ^ (v194 & v201)) + v202 + ror32(ror32(ror32(v199, 9) ^ v199, 11) ^ v199, 2);
            v207 = ((v204 >> 3) ^ ror32(ror32(v204, 11) ^ v204, 7)) + *(uint32_u *)v46 + *(uint32_u *)v88 + (ror32(ror32(v205, 2) ^ v205, 17) ^ (v205 >> 10));
            *(uint32_u *)v88 = v207;
            v208 = v206 ^ v199;
            v209 = v207 + v182 + (((v196 ^ v189) & v203) ^ v189) + *(uint32_u *)(v115 + 96) + ror32(ror32(ror32(v203, 14) ^ v203, 5) ^ v203, 6);
            v210 = v185 + v209;
            v211 = *(uint32_u *)v100;
            v212 = *(uint32_u *)v82;
            v213 = (v199 ^ (v201 & v208)) + v209 + ror32(ror32(ror32(v206, 9) ^ v206, 11) ^ v206, 2);
            v214 = ((v211 >> 3) ^ ror32(ror32(v211, 11) ^ v211, 7)) + *(uint32_u *)v52 + *(uint32_u *)v94 + (ror32(ror32(v212, 2) ^ v212, 17) ^ (v212 >> 10));
            *(uint32_u *)v94 = v214;
            v215 = v213 ^ v206;
            v216 = v214 + v189 + (((v203 ^ v196) & v210) ^ v196) + *(uint32_u *)(v115 + 100) + ror32(ror32(ror32(v210, 14) ^ v210, 5) ^ v210, 6);
            v217 = v192 + v216;
            v218 = *(uint32_u *)v106;
            v219 = *(uint32_u *)v88;
            v220 = (v206 ^ (v208 & v215)) + v216 + ror32(ror32(ror32(v213, 9) ^ v213, 11) ^ v213, 2);
            v221 = ((v218 >> 3) ^ ror32(ror32(v218, 11) ^ v218, 7)) + *(uint32_u *)v58 + *(uint32_u *)v100 + (ror32(ror32(v219, 2) ^ v219, 17) ^ (v219 >> 10));
            *(uint32_u *)v100 = v221;
            v222 = v220 ^ v213;
            v223 = v221 + v196 + (((v210 ^ v203) & v217) ^ v203) + *(uint32_u *)(v115 + 104) + ror32(ror32(ror32(v217, 14) ^ v217, 5) ^ v217, 6);
            v224 = v199 + v223;
            v225 = *(uint32_u *)v5;
            v226 = *(uint32_u *)v94;
            v227 = (v213 ^ (v215 & v222)) + v223 + ror32(ror32(ror32(v220, 9) ^ v220, 11) ^ v220, 2);
            v228 = ((v225 >> 3) ^ ror32(ror32(v225, 11) ^ v225, 7)) + *(uint32_u *)v64 + *(uint32_u *)v106 + (ror32(ror32(v226, 2) ^ v226, 17) ^ (v226 >> 10));
            *(uint32_u *)v106 = v228;
            v229 = v227 ^ v220;
            v230 = ror32(ror32(ror32(v227, 9) ^ v227, 11) ^ v227, 2);
            v231 = v228 + v203 + (((v217 ^ v210) & v224) ^ v210) + *(uint32_u *)(v115 + 108) + ror32(ror32(ror32(v224, 14) ^ v224, 5) ^ v224, 6);
            v232 = v206 + v231;
            v233 = (v220 ^ (v222 & v229)) + v231;
            if (*(uint8_t *)(v115 + 131) != 0) {
                v109 = v233;
                v110 = v230;
                v111 = v232;
                v112 = v224;
                v113 = v217;
                v114 = v210;
                v115 = v115 + 128;
                v116 = v227;
                v117 = v229;
                v118 = v213;
                v119 = v220;
            } else {
                break;
            }
        }
        v234 = *(ptr_u *)v6;
        a2 = a2 + 64;
        v235 = v233 + v230 + v234->f0x0_32;
        v236 = v227 + v234->f0x4_32;
        v237 = v220 + v234->f0x8_32;
        v238 = v213 + v234->f0xc_32;
        v239 = v232 + v234->f0x10_32;
        v240 = v224 + v234->f0x14_32;
        v241 = v217 + v234->f0x18_32;
        v242 = v210 + v234->f0x1c_32;
        v243 = *(uint64_u *)v7;
        v234->f0x0_32 = v235;
        v234->f0x4_32 = v236;
        v234->f0x8_32 = v237;
        v234->f0xc_32 = v238;
        v234->f0x10_32 = v239;
        v234->f0x14_32 = v240;
        v234->f0x18_32 = v241;
        v234->f0x1c_32 = v242;
        v8 = v236;
        v9 = v237;
        v10 = v239;
        v11 = v235;
        v12 = v240;
        v13 = v241;
        v14 = v242;
        v15 = v238;
    } while ((uint64_t)a2 < v243);
    return;
}
