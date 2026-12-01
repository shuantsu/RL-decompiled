/* sub_140048d8d @ 0x140048d8d
 * 4679 bytes, 8 blocks, 1342 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14004a596
 *   sub_14004c7d6
 *   sub_14004b596
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x140049fe0: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce30 g_14255ce30 read 4
 *   0x14255ce34 g_14255ce34 read 4
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_140048d8d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, r8, r12, r13, r14, r15, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140048d8d_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140048d8d_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140048d8d_0) == 64, "");

struct s_140048d8d_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140048d8d_32) == 24, "");

// 0x140048d8d sub_140048d8d (4679 bytes)
// likely: that there is no result (heuristic)
void sub_140048d8d(struct s_140048d8d_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194,
        v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210,
        v211, v212, v213, v214, v215, v217;
    struct s_140048d8d_0 *v216;
    uint8_t local_d0[160];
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
    if ((v2 & 0x800) != 0) {
        sub_14004a596(__noarg, a3); return;
    }
    if ((v3 & 0x128) == 296) {
        sub_14004c7d6(__noarg, a3); return;
    }
    if (((v2 & 0x10000200) | (v1 & 0x40000000)) == 0x50000200) {
        sub_14004b596(__noarg, a3); return;
    }
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v4 = (uint64_t)local_d0 & 0xffffffffffffffc0;
    v5 = v4 + 128;
    *(ptr_u *)v5 = a1;
    *(ptr_u *)(v4 + 136) = a2;
    v6 = v4 + 144;
    *(ptr_u *)v6 = a2 + (a3 << 7);
    *(ptr_u *)(v4 + 152) = ret_addr;
    v7 = a1->f0x8_64;
    v8 = a1->f0x10_64;
    v9 = a1->f0x20_64;
    v10 = a1->f0x0_64;
    v11 = a1->f0x28_64;
    v12 = a1->f0x30_64;
    v13 = a1->f0x38_64;
    v14 = a1->f0x18_64;
    do {
        v15 = bswap64(*(uint64_u *)a2);
        *(uint64_u *)v4 = v15;
        v16 = v10 ^ v7;
        v17 = v15 + v13 + (((v11 ^ v12) & v9) ^ v12) + 0x428a2f98d728ae22 + ror64(ror64(ror64(v9, 23) ^ v9, 4) ^ v9, 14);
        v18 = v14 + v17;
        v19 = (v7 ^ ((v7 ^ v8) & v16)) + v17 + ror64(ror64(ror64(v10, 5) ^ v10, 6) ^ v10, 28);
        v20 = bswap64(*(uint64_u *)(a2 + 8));
        v21 = v4 + 8;
        *(uint64_u *)v21 = v20;
        v22 = v19 ^ v10;
        v23 = v20 + v12 + (((v9 ^ v11) & v18) ^ v11) + 0x7137449123ef65cd + ror64(ror64(ror64(v18, 23) ^ v18, 4) ^ v18, 14);
        v24 = v8 + v23;
        v25 = (v10 ^ (v16 & v22)) + v23 + ror64(ror64(ror64(v19, 5) ^ v19, 6) ^ v19, 28);
        v26 = bswap64(*(uint64_u *)(a2 + 16));
        v27 = v4 + 16;
        *(uint64_u *)v27 = v26;
        v28 = v25 ^ v19;
        v29 = v26 + v11 + (((v18 ^ v9) & v24) ^ v9) + 0xb5c0fbcfec4d3b2f + ror64(ror64(ror64(v24, 23) ^ v24, 4) ^ v24, 14);
        v30 = v7 + v29;
        v31 = (v19 ^ (v22 & v28)) + v29 + ror64(ror64(ror64(v25, 5) ^ v25, 6) ^ v25, 28);
        v32 = bswap64(*(uint64_u *)(a2 + 24));
        v33 = v4 + 24;
        *(uint64_u *)v33 = v32;
        v34 = v31 ^ v25;
        v35 = v32 + v9 + (((v24 ^ v18) & v30) ^ v18) + 0xe9b5dba58189dbbc + ror64(ror64(ror64(v30, 23) ^ v30, 4) ^ v30, 14);
        v36 = v10 + v35;
        v37 = (v25 ^ (v28 & v34)) + v35 + ror64(ror64(ror64(v31, 5) ^ v31, 6) ^ v31, 28);
        v38 = bswap64(*(uint64_u *)(a2 + 32));
        v39 = v4 + 32;
        *(uint64_u *)v39 = v38;
        v40 = v37 ^ v31;
        v41 = v38 + v18 + (((v30 ^ v24) & v36) ^ v24) + 0x3956c25bf348b538 + ror64(ror64(ror64(v36, 23) ^ v36, 4) ^ v36, 14);
        v42 = v19 + v41;
        v43 = (v31 ^ (v34 & v40)) + v41 + ror64(ror64(ror64(v37, 5) ^ v37, 6) ^ v37, 28);
        v44 = bswap64(*(uint64_u *)(a2 + 40));
        v45 = v4 + 40;
        *(uint64_u *)v45 = v44;
        v46 = v43 ^ v37;
        v47 = v44 + v24 + (((v36 ^ v30) & v42) ^ v30) + 0x59f111f1b605d019 + ror64(ror64(ror64(v42, 23) ^ v42, 4) ^ v42, 14);
        v48 = v25 + v47;
        v49 = (v37 ^ (v40 & v46)) + v47 + ror64(ror64(ror64(v43, 5) ^ v43, 6) ^ v43, 28);
        v50 = bswap64(*(uint64_u *)(a2 + 48));
        v51 = v4 + 48;
        *(uint64_u *)v51 = v50;
        v52 = v49 ^ v43;
        v53 = v50 + v30 + (((v42 ^ v36) & v48) ^ v36) + 0x923f82a4af194f9b + ror64(ror64(ror64(v48, 23) ^ v48, 4) ^ v48, 14);
        v54 = v31 + v53;
        v55 = (v43 ^ (v46 & v52)) + v53 + ror64(ror64(ror64(v49, 5) ^ v49, 6) ^ v49, 28);
        v56 = bswap64(*(uint64_u *)(a2 + 56));
        v57 = v4 + 56;
        *(uint64_u *)v57 = v56;
        v58 = v55 ^ v49;
        v59 = v56 + v36 + (((v48 ^ v42) & v54) ^ v42) + 0xab1c5ed5da6d8118 + ror64(ror64(ror64(v54, 23) ^ v54, 4) ^ v54, 14);
        v60 = v37 + v59;
        v61 = (v49 ^ (v52 & v58)) + v59 + ror64(ror64(ror64(v55, 5) ^ v55, 6) ^ v55, 28);
        v62 = bswap64(*(uint64_u *)(a2 + 64));
        v63 = v4 + 64;
        *(uint64_u *)v63 = v62;
        v64 = v61 ^ v55;
        v65 = v62 + v42 + (((v54 ^ v48) & v60) ^ v48) + 0xd807aa98a3030242 + ror64(ror64(ror64(v60, 23) ^ v60, 4) ^ v60, 14);
        v66 = v43 + v65;
        v67 = (v55 ^ (v58 & v64)) + v65 + ror64(ror64(ror64(v61, 5) ^ v61, 6) ^ v61, 28);
        v68 = bswap64(*(uint64_u *)(a2 + 72));
        v69 = v4 + 72;
        *(uint64_u *)v69 = v68;
        v70 = v67 ^ v61;
        v71 = v68 + v48 + (((v60 ^ v54) & v66) ^ v54) + 0x12835b0145706fbe + ror64(ror64(ror64(v66, 23) ^ v66, 4) ^ v66, 14);
        v72 = v49 + v71;
        v73 = (v61 ^ (v64 & v70)) + v71 + ror64(ror64(ror64(v67, 5) ^ v67, 6) ^ v67, 28);
        v74 = bswap64(*(uint64_u *)(a2 + 80));
        v75 = v4 + 80;
        *(uint64_u *)v75 = v74;
        v76 = v73 ^ v67;
        v77 = v74 + v54 + (((v66 ^ v60) & v72) ^ v60) + 0x243185be4ee4b28c + ror64(ror64(ror64(v72, 23) ^ v72, 4) ^ v72, 14);
        v78 = v55 + v77;
        v79 = (v67 ^ (v70 & v76)) + v77 + ror64(ror64(ror64(v73, 5) ^ v73, 6) ^ v73, 28);
        v80 = bswap64(*(uint64_u *)(a2 + 88));
        v81 = v4 + 88;
        *(uint64_u *)v81 = v80;
        v82 = v79 ^ v73;
        v83 = v80 + v60 + (((v72 ^ v66) & v78) ^ v66) + 0x550c7dc3d5ffb4e2 + ror64(ror64(ror64(v78, 23) ^ v78, 4) ^ v78, 14);
        v84 = v61 + v83;
        v85 = (v73 ^ (v76 & v82)) + v83 + ror64(ror64(ror64(v79, 5) ^ v79, 6) ^ v79, 28);
        v86 = bswap64(*(uint64_u *)(a2 + 96));
        v87 = v4 + 96;
        *(uint64_u *)v87 = v86;
        v88 = v85 ^ v79;
        v89 = v86 + v66 + (((v78 ^ v72) & v84) ^ v72) + 0x72be5d74f27b896f + ror64(ror64(ror64(v84, 23) ^ v84, 4) ^ v84, 14);
        v90 = v67 + v89;
        v91 = (v79 ^ (v82 & v88)) + v89 + ror64(ror64(ror64(v85, 5) ^ v85, 6) ^ v85, 28);
        v92 = bswap64(*(uint64_u *)(a2 + 104));
        v93 = v4 + 104;
        *(uint64_u *)v93 = v92;
        v94 = v91 ^ v85;
        v95 = v92 + v72 + (((v84 ^ v78) & v90) ^ v78) + 0x80deb1fe3b1696b1 + ror64(ror64(ror64(v90, 23) ^ v90, 4) ^ v90, 14);
        v96 = v73 + v95;
        v97 = (v85 ^ (v88 & v94)) + v95 + ror64(ror64(ror64(v91, 5) ^ v91, 6) ^ v91, 28);
        v98 = bswap64(*(uint64_u *)(a2 + 112));
        v99 = v4 + 112;
        *(uint64_u *)v99 = v98;
        v100 = v97 ^ v91;
        v101 = v98 + v78 + (((v90 ^ v84) & v96) ^ v84) + 0x9bdc06a725c71235 + ror64(ror64(ror64(v96, 23) ^ v96, 4) ^ v96, 14);
        v102 = v79 + v101;
        v103 = (v91 ^ (v94 & v100)) + v101 + ror64(ror64(ror64(v97, 5) ^ v97, 6) ^ v97, 28);
        v104 = bswap64(*(uint64_u *)(a2 + 120));
        v105 = v4 + 120;
        *(uint64_u *)v105 = v104;
        v106 = v103 ^ v97;
        v107 = v104 + v84 + (((v96 ^ v90) & v102) ^ v90) + 0xc19bf174cf692694 + ror64(ror64(ror64(v102, 23) ^ v102, 4) ^ v102, 14);
        v108 = (v97 ^ (v100 & v106)) + v107;
        v109 = ror64(ror64(ror64(v103, 5) ^ v103, 6) ^ v103, 28);
        v110 = v85 + v107;
        v111 = 0x14004a100;
        for (;;) {
            v112 = *(uint64_u *)v21;
            v113 = *(uint64_u *)v99;
            v114 = v108 + v109;
            v115 = ((v112 >> 7) ^ ror64(ror64(v112, 7) ^ v112, 1)) + *(uint64_u *)v69 + *(uint64_u *)v4 + (ror64(ror64(v113, 42) ^ v113, 19) ^ (v113 >> 6));
            *(uint64_u *)v4 = v115;
            v116 = v114 ^ v103;
            v117 = v115 + v90 + (((v102 ^ v96) & v110) ^ v96) + *(uint64_u *)v111 + ror64(ror64(ror64(v110, 23) ^ v110, 4) ^ v110, 14);
            v118 = v91 + v117;
            v119 = *(uint64_u *)v27;
            v120 = *(uint64_u *)v105;
            v121 = (v103 ^ (v106 & v116)) + v117 + ror64(ror64(ror64(v114, 5) ^ v114, 6) ^ v114, 28);
            v122 = ((v119 >> 7) ^ ror64(ror64(v119, 7) ^ v119, 1)) + *(uint64_u *)v75 + *(uint64_u *)v21 + (ror64(ror64(v120, 42) ^ v120, 19) ^ (v120 >> 6));
            *(uint64_u *)v21 = v122;
            v123 = v121 ^ v114;
            v124 = v122 + v96 + (((v110 ^ v102) & v118) ^ v102) + *(uint64_u *)(v111 + 8) + ror64(ror64(ror64(v118, 23) ^ v118, 4) ^ v118, 14);
            v125 = v97 + v124;
            v126 = *(uint64_u *)v33;
            v127 = *(uint64_u *)v4;
            v128 = (v114 ^ (v116 & v123)) + v124 + ror64(ror64(ror64(v121, 5) ^ v121, 6) ^ v121, 28);
            v129 = ((v126 >> 7) ^ ror64(ror64(v126, 7) ^ v126, 1)) + *(uint64_u *)v81 + *(uint64_u *)v27 + (ror64(ror64(v127, 42) ^ v127, 19) ^ (v127 >> 6));
            *(uint64_u *)v27 = v129;
            v130 = v128 ^ v121;
            v131 = v129 + v102 + (((v118 ^ v110) & v125) ^ v110) + *(uint64_u *)(v111 + 32) + ror64(ror64(ror64(v125, 23) ^ v125, 4) ^ v125, 14);
            v132 = v103 + v131;
            v133 = *(uint64_u *)v39;
            v134 = *(uint64_u *)v21;
            v135 = (v121 ^ (v123 & v130)) + v131 + ror64(ror64(ror64(v128, 5) ^ v128, 6) ^ v128, 28);
            v136 = ((v133 >> 7) ^ ror64(ror64(v133, 7) ^ v133, 1)) + *(uint64_u *)v87 + *(uint64_u *)v33 + (ror64(ror64(v134, 42) ^ v134, 19) ^ (v134 >> 6));
            *(uint64_u *)v33 = v136;
            v137 = v135 ^ v128;
            v138 = v136 + v110 + (((v125 ^ v118) & v132) ^ v118) + *(uint64_u *)(v111 + 40) + ror64(ror64(ror64(v132, 23) ^ v132, 4) ^ v132, 14);
            v139 = v114 + v138;
            v140 = *(uint64_u *)v45;
            v141 = *(uint64_u *)v27;
            v142 = (v128 ^ (v130 & v137)) + v138 + ror64(ror64(ror64(v135, 5) ^ v135, 6) ^ v135, 28);
            v143 = ((v140 >> 7) ^ ror64(ror64(v140, 7) ^ v140, 1)) + *(uint64_u *)v93 + *(uint64_u *)v39 + (ror64(ror64(v141, 42) ^ v141, 19) ^ (v141 >> 6));
            *(uint64_u *)v39 = v143;
            v144 = v142 ^ v135;
            v145 = v143 + v118 + (((v132 ^ v125) & v139) ^ v125) + *(uint64_u *)(v111 + 64) + ror64(ror64(ror64(v139, 23) ^ v139, 4) ^ v139, 14);
            v146 = v121 + v145;
            v147 = *(uint64_u *)v51;
            v148 = *(uint64_u *)v33;
            v149 = (v135 ^ (v137 & v144)) + v145 + ror64(ror64(ror64(v142, 5) ^ v142, 6) ^ v142, 28);
            v150 = ((v147 >> 7) ^ ror64(ror64(v147, 7) ^ v147, 1)) + *(uint64_u *)v99 + *(uint64_u *)v45 + (ror64(ror64(v148, 42) ^ v148, 19) ^ (v148 >> 6));
            *(uint64_u *)v45 = v150;
            v151 = v149 ^ v142;
            v152 = v150 + v125 + (((v139 ^ v132) & v146) ^ v132) + *(uint64_u *)(v111 + 72) + ror64(ror64(ror64(v146, 23) ^ v146, 4) ^ v146, 14);
            v153 = v128 + v152;
            v154 = *(uint64_u *)v57;
            v155 = *(uint64_u *)v39;
            v156 = (v142 ^ (v144 & v151)) + v152 + ror64(ror64(ror64(v149, 5) ^ v149, 6) ^ v149, 28);
            v157 = ((v154 >> 7) ^ ror64(ror64(v154, 7) ^ v154, 1)) + *(uint64_u *)v105 + *(uint64_u *)v51 + (ror64(ror64(v155, 42) ^ v155, 19) ^ (v155 >> 6));
            *(uint64_u *)v51 = v157;
            v158 = v156 ^ v149;
            v159 = v157 + v132 + (((v146 ^ v139) & v153) ^ v139) + *(uint64_u *)(v111 + 96) + ror64(ror64(ror64(v153, 23) ^ v153, 4) ^ v153, 14);
            v160 = v135 + v159;
            v161 = *(uint64_u *)v63;
            v162 = *(uint64_u *)v45;
            v163 = (v149 ^ (v151 & v158)) + v159 + ror64(ror64(ror64(v156, 5) ^ v156, 6) ^ v156, 28);
            v164 = ((v161 >> 7) ^ ror64(ror64(v161, 7) ^ v161, 1)) + *(uint64_u *)v4 + *(uint64_u *)v57 + (ror64(ror64(v162, 42) ^ v162, 19) ^ (v162 >> 6));
            *(uint64_u *)v57 = v164;
            v165 = v163 ^ v156;
            v166 = v164 + v139 + (((v153 ^ v146) & v160) ^ v146) + *(uint64_u *)(v111 + 104) + ror64(ror64(ror64(v160, 23) ^ v160, 4) ^ v160, 14);
            v167 = v142 + v166;
            v168 = *(uint64_u *)v69;
            v169 = *(uint64_u *)v51;
            v170 = (v156 ^ (v158 & v165)) + v166 + ror64(ror64(ror64(v163, 5) ^ v163, 6) ^ v163, 28);
            v171 = ((v168 >> 7) ^ ror64(ror64(v168, 7) ^ v168, 1)) + *(uint64_u *)v21 + *(uint64_u *)v63 + (ror64(ror64(v169, 42) ^ v169, 19) ^ (v169 >> 6));
            *(uint64_u *)v63 = v171;
            v172 = v170 ^ v163;
            v173 = v171 + v146 + (((v160 ^ v153) & v167) ^ v153) + *(uint64_u *)(v111 + 128) + ror64(ror64(ror64(v167, 23) ^ v167, 4) ^ v167, 14);
            v174 = v149 + v173;
            v175 = *(uint64_u *)v75;
            v176 = *(uint64_u *)v57;
            v177 = (v163 ^ (v165 & v172)) + v173 + ror64(ror64(ror64(v170, 5) ^ v170, 6) ^ v170, 28);
            v178 = ((v175 >> 7) ^ ror64(ror64(v175, 7) ^ v175, 1)) + *(uint64_u *)v27 + *(uint64_u *)v69 + (ror64(ror64(v176, 42) ^ v176, 19) ^ (v176 >> 6));
            *(uint64_u *)v69 = v178;
            v179 = v177 ^ v170;
            v180 = v178 + v153 + (((v167 ^ v160) & v174) ^ v160) + *(uint64_u *)(v111 + 136) + ror64(ror64(ror64(v174, 23) ^ v174, 4) ^ v174, 14);
            v181 = v156 + v180;
            v182 = *(uint64_u *)v81;
            v183 = *(uint64_u *)v63;
            v184 = (v170 ^ (v172 & v179)) + v180 + ror64(ror64(ror64(v177, 5) ^ v177, 6) ^ v177, 28);
            v185 = ((v182 >> 7) ^ ror64(ror64(v182, 7) ^ v182, 1)) + *(uint64_u *)v33 + *(uint64_u *)v75 + (ror64(ror64(v183, 42) ^ v183, 19) ^ (v183 >> 6));
            *(uint64_u *)v75 = v185;
            v186 = v184 ^ v177;
            v187 = v185 + v160 + (((v174 ^ v167) & v181) ^ v167) + *(uint64_u *)(v111 + 160) + ror64(ror64(ror64(v181, 23) ^ v181, 4) ^ v181, 14);
            v188 = v163 + v187;
            v189 = *(uint64_u *)v87;
            v190 = *(uint64_u *)v69;
            v191 = (v177 ^ (v179 & v186)) + v187 + ror64(ror64(ror64(v184, 5) ^ v184, 6) ^ v184, 28);
            v192 = ((v189 >> 7) ^ ror64(ror64(v189, 7) ^ v189, 1)) + *(uint64_u *)v39 + *(uint64_u *)v81 + (ror64(ror64(v190, 42) ^ v190, 19) ^ (v190 >> 6));
            *(uint64_u *)v81 = v192;
            v193 = v191 ^ v184;
            v194 = v192 + v167 + (((v181 ^ v174) & v188) ^ v174) + *(uint64_u *)(v111 + 168) + ror64(ror64(ror64(v188, 23) ^ v188, 4) ^ v188, 14);
            v195 = v170 + v194;
            v196 = *(uint64_u *)v93;
            v197 = *(uint64_u *)v75;
            v198 = (v184 ^ (v186 & v193)) + v194 + ror64(ror64(ror64(v191, 5) ^ v191, 6) ^ v191, 28);
            v199 = ((v196 >> 7) ^ ror64(ror64(v196, 7) ^ v196, 1)) + *(uint64_u *)v45 + *(uint64_u *)v87 + (ror64(ror64(v197, 42) ^ v197, 19) ^ (v197 >> 6));
            *(uint64_u *)v87 = v199;
            v200 = v198 ^ v191;
            v201 = v199 + v174 + (((v188 ^ v181) & v195) ^ v181) + *(uint64_u *)(v111 + 192) + ror64(ror64(ror64(v195, 23) ^ v195, 4) ^ v195, 14);
            v90 = v177 + v201;
            v202 = *(uint64_u *)v99;
            v203 = *(uint64_u *)v81;
            v91 = (v191 ^ (v193 & v200)) + v201 + ror64(ror64(ror64(v198, 5) ^ v198, 6) ^ v198, 28);
            v204 = ((v202 >> 7) ^ ror64(ror64(v202, 7) ^ v202, 1)) + *(uint64_u *)v51 + *(uint64_u *)v93 + (ror64(ror64(v203, 42) ^ v203, 19) ^ (v203 >> 6));
            *(uint64_u *)v93 = v204;
            v205 = v91 ^ v198;
            v206 = v204 + v181 + (((v195 ^ v188) & v90) ^ v188) + *(uint64_u *)(v111 + 200) + ror64(ror64(ror64(v90, 23) ^ v90, 4) ^ v90, 14);
            v96 = v184 + v206;
            v207 = *(uint64_u *)v105;
            v208 = *(uint64_u *)v87;
            v97 = (v198 ^ (v200 & v205)) + v206 + ror64(ror64(ror64(v91, 5) ^ v91, 6) ^ v91, 28);
            v209 = ((v207 >> 7) ^ ror64(ror64(v207, 7) ^ v207, 1)) + *(uint64_u *)v57 + *(uint64_u *)v99 + (ror64(ror64(v208, 42) ^ v208, 19) ^ (v208 >> 6));
            *(uint64_u *)v99 = v209;
            v210 = v97 ^ v91;
            v211 = v209 + v188 + (((v90 ^ v195) & v96) ^ v195) + *(uint64_u *)(v111 + 224) + ror64(ror64(ror64(v96, 23) ^ v96, 4) ^ v96, 14);
            v102 = v191 + v211;
            v212 = *(uint64_u *)v4;
            v213 = *(uint64_u *)v93;
            v103 = (v91 ^ (v205 & v210)) + v211 + ror64(ror64(ror64(v97, 5) ^ v97, 6) ^ v97, 28);
            v214 = ((v212 >> 7) ^ ror64(ror64(v212, 7) ^ v212, 1)) + *(uint64_u *)v63 + *(uint64_u *)v105 + (ror64(ror64(v213, 42) ^ v213, 19) ^ (v213 >> 6));
            *(uint64_u *)v105 = v214;
            v106 = v103 ^ v97;
            v109 = ror64(ror64(ror64(v103, 5) ^ v103, 6) ^ v103, 28);
            v215 = v214 + v195 + (((v96 ^ v90) & v102) ^ v90) + *(uint64_u *)(v111 + 232) + ror64(ror64(ror64(v102, 23) ^ v102, 4) ^ v102, 14);
            v110 = v198 + v215;
            v108 = (v97 ^ (v210 & v106)) + v215;
            if (*(uint8_t *)(v111 + 263) != 0) {
                v111 = v111 + 256;
            } else {
                break;
            }
        }
        v216 = *(ptr_u *)v5;
        a2 = a2 + 128;
        v10 = v108 + v109 + v216->f0x0_64;
        v7 = v103 + v216->f0x8_64;
        v8 = v97 + v216->f0x10_64;
        v14 = v91 + v216->f0x18_64;
        v9 = v110 + v216->f0x20_64;
        v11 = v102 + v216->f0x28_64;
        v12 = v96 + v216->f0x30_64;
        v13 = v90 + v216->f0x38_64;
        v217 = *(uint64_u *)v6;
        v216->f0x0_64 = v10;
        v216->f0x8_64 = v7;
        v216->f0x10_64 = v8;
        v216->f0x18_64 = v14;
        v216->f0x20_64 = v9;
        v216->f0x28_64 = v11;
        v216->f0x30_64 = v12;
        v216->f0x38_64 = v13;
    } while ((uint64_t)a2 < v217);
    return;
}
