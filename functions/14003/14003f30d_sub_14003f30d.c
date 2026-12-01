/* sub_14003f30d @ 0x14003f30d
 * 4230 bytes, 8 blocks, 1220 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1400403d6
 *   sub_140042346
 *   sub_140041546
 *   sub_1400406a6
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x1400403a3: stack pointer at exit not proven balanced
 * globals:
 *   0x14255ce30 g_14255ce30 read 4
 *   0x14255ce34 g_14255ce34 read 4
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_14003f30d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, r8, r12, r13, r14, xmm6, xmm7, xmm8, xmm9}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003f30d_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14003f30d_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003f30d_0) == 20, "");

struct s_14003f30d_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003f30d_32) == 24, "");

// 0x14003f30d sub_14003f30d (4230 bytes)
void sub_14003f30d(struct s_14003f30d_0 *a1, void *a2, uint64_t a3)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint32_t v1, v2, v3, v6, v8, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v22, v23, v24, v25,
        v27, v28, v29, v30, v32, v33, v34, v35, v37, v38, v39, v40, v42, v43, v44, v45, v47, v48, v49,
        v50, v52, v53, v54, v55, v57, v58, v59, v60, v62, v63, v64, v65, v67, v68, v69, v70, v72, v73,
        v74, v75, v77, v78, v79, v80, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192,
        v193, v194, v195, v196, v197, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208,
        v209, v210, v211, v212, v213, v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240,
        v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256,
        v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269, v270, v271, v272,
        v273, v274, v275, v276, v277, v278, v279, v280, v281, v282, v283, v284, v285, v286, v287, v288,
        v289, v290, v291, v292, v293, v294, v295, v296, v297, v298, v299, v300, v301, v302, v303, v304,
        v305, v306, v307, v308, v309, v310, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320,
        v321, v322, v323, v324, v325, v326, v327, v328, v329, v330, v331, v332, v333, v334, v335, v336;
    uint64_t v4, v5, v7, v9, v16, v21, v26, v31, v36, v41, v46, v51, v56, v61, v66, v71, v76, v81, v86;
    uint8_t local_70[72];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = *(uint32_u *)&g_14255ce30;
    v2 = *(uint32_u *)&g_14255ce34;
    v3 = *(uint32_u *)&g_14255ce38;
    if ((v2 & 0x200) == 0) {
        local_8 = rbx;
        local_10 = rbp;
        local_18 = r12;
        local_20 = r13;
        local_28 = r14;
        v4 = (uint64_t)local_70 & 0xffffffffffffffc0;
        *(ptr_u *)(v4 + 64) = ret_addr;
        v5 = a1->f0xc_32;
        v6 = a1->f0x0_32;
        v7 = a1->f0x8_32;
        v8 = a1->f0x4_32;
        v9 = a1->f0x10_32;
        do {
            v10 = bswap32(*(uint32_u *)a2);
            v11 = *(uint32_u *)(a2 + 4);
            *(uint32_u *)v4 = v10;
            v12 = bswap32(v11);
            v13 = rol32(v8, 30);
            v14 = (uint32_t)(v10 + v9 + 0x5a827999) + rol32(v6, 5) + ((((uint32_t)v5 ^ (uint32_t)v7) & v8) ^ (uint32_t)v5);
            v15 = *(uint32_u *)(a2 + 8);
            v16 = v4 + 4;
            *(uint32_u *)v16 = v12;
            v17 = bswap32(v15);
            v18 = rol32(v6, 30);
            v19 = (uint32_t)(v12 + v5 + 0x5a827999) + rol32(v14, 5) + ((((uint32_t)v7 ^ v13) & v6) ^ (uint32_t)v7);
            v20 = *(uint32_u *)(a2 + 12);
            v21 = v4 + 8;
            *(uint32_u *)v21 = v17;
            v22 = bswap32(v20);
            v23 = rol32(v14, 30);
            v24 = (uint32_t)(v17 + v7 + 0x5a827999) + rol32(v19, 5) + (((v13 ^ v18) & v14) ^ v13);
            v25 = *(uint32_u *)(a2 + 16);
            v26 = v4 + 12;
            *(uint32_u *)v26 = v22;
            v27 = bswap32(v25);
            v28 = rol32(v19, 30);
            v29 = (uint32_t)(v22 + (uint64_t)v13 + 0x5a827999) + rol32(v24, 5) + (((v18 ^ v23) & v19) ^ v18);
            v30 = *(uint32_u *)(a2 + 20);
            v31 = v4 + 16;
            *(uint32_u *)v31 = v27;
            v32 = bswap32(v30);
            v33 = rol32(v24, 30);
            v34 = (uint32_t)(v27 + (uint64_t)v18 + 0x5a827999) + rol32(v29, 5) + (((v23 ^ v28) & v24) ^ v23);
            v35 = *(uint32_u *)(a2 + 24);
            v36 = v4 + 20;
            *(uint32_u *)v36 = v32;
            v37 = bswap32(v35);
            v38 = rol32(v29, 30);
            v39 = (uint32_t)(v32 + (uint64_t)v23 + 0x5a827999) + rol32(v34, 5) + (((v28 ^ v33) & v29) ^ v28);
            v40 = *(uint32_u *)(a2 + 28);
            v41 = v4 + 24;
            *(uint32_u *)v41 = v37;
            v42 = bswap32(v40);
            v43 = rol32(v34, 30);
            v44 = (uint32_t)(v37 + (uint64_t)v28 + 0x5a827999) + rol32(v39, 5) + (((v33 ^ v38) & v34) ^ v33);
            v45 = *(uint32_u *)(a2 + 32);
            v46 = v4 + 28;
            *(uint32_u *)v46 = v42;
            v47 = bswap32(v45);
            v48 = rol32(v39, 30);
            v49 = (uint32_t)(v42 + (uint64_t)v33 + 0x5a827999) + rol32(v44, 5) + (((v38 ^ v43) & v39) ^ v38);
            v50 = *(uint32_u *)(a2 + 36);
            v51 = v4 + 32;
            *(uint32_u *)v51 = v47;
            v52 = bswap32(v50);
            v53 = rol32(v44, 30);
            v54 = (uint32_t)(v47 + (uint64_t)v38 + 0x5a827999) + rol32(v49, 5) + (((v43 ^ v48) & v44) ^ v43);
            v55 = *(uint32_u *)(a2 + 40);
            v56 = v4 + 36;
            *(uint32_u *)v56 = v52;
            v57 = bswap32(v55);
            v58 = rol32(v49, 30);
            v59 = (uint32_t)(v52 + (uint64_t)v43 + 0x5a827999) + rol32(v54, 5) + (((v48 ^ v53) & v49) ^ v48);
            v60 = *(uint32_u *)(a2 + 44);
            v61 = v4 + 40;
            *(uint32_u *)v61 = v57;
            v62 = bswap32(v60);
            v63 = rol32(v54, 30);
            v64 = (uint32_t)(v57 + (uint64_t)v48 + 0x5a827999) + rol32(v59, 5) + (((v53 ^ v58) & v54) ^ v53);
            v65 = *(uint32_u *)(a2 + 48);
            v66 = v4 + 44;
            *(uint32_u *)v66 = v62;
            v67 = bswap32(v65);
            v68 = rol32(v59, 30);
            v69 = (uint32_t)(v62 + (uint64_t)v53 + 0x5a827999) + rol32(v64, 5) + (((v58 ^ v63) & v59) ^ v58);
            v70 = *(uint32_u *)(a2 + 52);
            v71 = v4 + 48;
            *(uint32_u *)v71 = v67;
            v72 = bswap32(v70);
            v73 = rol32(v64, 30);
            v74 = (uint32_t)(v67 + (uint64_t)v58 + 0x5a827999) + rol32(v69, 5) + (((v63 ^ v68) & v64) ^ v63);
            v75 = *(uint32_u *)(a2 + 56);
            v76 = v4 + 52;
            *(uint32_u *)v76 = v72;
            v77 = bswap32(v75);
            v78 = rol32(v69, 30);
            v79 = (uint32_t)(v72 + (uint64_t)v63 + 0x5a827999) + rol32(v74, 5) + (((v68 ^ v73) & v69) ^ v68);
            v80 = *(uint32_u *)(a2 + 60);
            v81 = v4 + 56;
            *(uint32_u *)v81 = v77;
            v82 = bswap32(v80);
            v83 = rol32(v74, 30);
            v84 = (uint32_t)(v77 + (uint64_t)v68 + 0x5a827999) + rol32(v79, 5) + (((v73 ^ v78) & v74) ^ v73);
            v85 = v72 ^ *(uint32_u *)v4;
            v86 = v4 + 60;
            *(uint32_u *)v86 = v82;
            v87 = rol32(v79, 30);
            v88 = rol32(v85 ^ *(uint32_u *)v21 ^ *(uint32_u *)v51, 1);
            v89 = (uint32_t)(v82 + (uint64_t)v73 + 0x5a827999) + rol32(v84, 5) + (((v78 ^ v83) & v79) ^ v78);
            v90 = v77 ^ *(uint32_u *)v16;
            *(uint32_u *)v4 = v88;
            v91 = rol32(v84, 30);
            v92 = rol32(v90 ^ *(uint32_u *)v26 ^ *(uint32_u *)v56, 1);
            v93 = (uint32_t)(v88 + (uint64_t)v78 + 0x5a827999) + rol32(v89, 5) + (((v83 ^ v87) & v84) ^ v83);
            v94 = v82 ^ *(uint32_u *)v21;
            *(uint32_u *)v16 = v92;
            v95 = rol32(v89, 30);
            v96 = rol32(v94 ^ *(uint32_u *)v31 ^ *(uint32_u *)v61, 1);
            v97 = (uint32_t)(v92 + (uint64_t)v83 + 0x5a827999) + rol32(v93, 5) + (((v87 ^ v91) & v89) ^ v87);
            v98 = v88 ^ *(uint32_u *)v26;
            *(uint32_u *)v21 = v96;
            v99 = rol32(v93, 30);
            v100 = rol32(v98 ^ *(uint32_u *)v36 ^ *(uint32_u *)v66, 1);
            v101 = (uint32_t)(v96 + (uint64_t)v87 + 0x5a827999) + rol32(v97, 5) + (((v91 ^ v95) & v93) ^ v91);
            v102 = v92 ^ *(uint32_u *)v31;
            *(uint32_u *)v26 = v100;
            v103 = rol32(v97, 30);
            v104 = rol32(v102 ^ *(uint32_u *)v41 ^ *(uint32_u *)v71, 1);
            v105 = (uint32_t)(v100 + (uint64_t)v91 + 0x5a827999) + rol32(v101, 5) + (((v95 ^ v99) & v97) ^ v95);
            v106 = v96 ^ *(uint32_u *)v36;
            *(uint32_u *)v31 = v104;
            v107 = rol32(v101, 30);
            v108 = (uint32_t)(v104 + (uint64_t)v95 + 0x6ed9eba1) + rol32(v105, 5) + (v101 ^ v99 ^ v103);
            v109 = rol32(v106 ^ *(uint32_u *)v46 ^ *(uint32_u *)v76, 1);
            v110 = v100 ^ *(uint32_u *)v41;
            *(uint32_u *)v36 = v109;
            v111 = rol32(v105, 30);
            v112 = (uint32_t)(v109 + (uint64_t)v99 + 0x6ed9eba1) + rol32(v108, 5) + (v105 ^ v103 ^ v107);
            v113 = rol32(v110 ^ *(uint32_u *)v51 ^ *(uint32_u *)v81, 1);
            v114 = v104 ^ *(uint32_u *)v46;
            *(uint32_u *)v41 = v113;
            v115 = rol32(v108, 30);
            v116 = (uint32_t)(v113 + (uint64_t)v103 + 0x6ed9eba1) + rol32(v112, 5) + (v108 ^ v107 ^ v111);
            v117 = rol32(v114 ^ *(uint32_u *)v56 ^ *(uint32_u *)v86, 1);
            v118 = v109 ^ *(uint32_u *)v51;
            *(uint32_u *)v46 = v117;
            v119 = rol32(v112, 30);
            v120 = (uint32_t)(v117 + (uint64_t)v107 + 0x6ed9eba1) + rol32(v116, 5) + (v112 ^ v111 ^ v115);
            v121 = rol32(v118 ^ *(uint32_u *)v61 ^ *(uint32_u *)v4, 1);
            v122 = v113 ^ *(uint32_u *)v56;
            *(uint32_u *)v51 = v121;
            v123 = rol32(v116, 30);
            v124 = (uint32_t)(v121 + (uint64_t)v111 + 0x6ed9eba1) + rol32(v120, 5) + (v116 ^ v115 ^ v119);
            v125 = rol32(v122 ^ *(uint32_u *)v66 ^ *(uint32_u *)v16, 1);
            v126 = v117 ^ *(uint32_u *)v61;
            *(uint32_u *)v56 = v125;
            v127 = rol32(v120, 30);
            v128 = (uint32_t)(v125 + (uint64_t)v115 + 0x6ed9eba1) + rol32(v124, 5) + (v120 ^ v119 ^ v123);
            v129 = rol32(v126 ^ *(uint32_u *)v71 ^ *(uint32_u *)v21, 1);
            v130 = v121 ^ *(uint32_u *)v66;
            *(uint32_u *)v61 = v129;
            v131 = rol32(v124, 30);
            v132 = (uint32_t)(v129 + (uint64_t)v119 + 0x6ed9eba1) + rol32(v128, 5) + (v124 ^ v123 ^ v127);
            v133 = rol32(v130 ^ *(uint32_u *)v76 ^ *(uint32_u *)v26, 1);
            v134 = v125 ^ *(uint32_u *)v71;
            *(uint32_u *)v66 = v133;
            v135 = rol32(v128, 30);
            v136 = (uint32_t)(v133 + (uint64_t)v123 + 0x6ed9eba1) + rol32(v132, 5) + (v128 ^ v127 ^ v131);
            v137 = rol32(v134 ^ *(uint32_u *)v81 ^ *(uint32_u *)v31, 1);
            v138 = v129 ^ *(uint32_u *)v76;
            *(uint32_u *)v71 = v137;
            v139 = rol32(v132, 30);
            v140 = (uint32_t)(v137 + (uint64_t)v127 + 0x6ed9eba1) + rol32(v136, 5) + (v132 ^ v131 ^ v135);
            v141 = rol32(v138 ^ *(uint32_u *)v86 ^ *(uint32_u *)v36, 1);
            v142 = v133 ^ *(uint32_u *)v81;
            *(uint32_u *)v76 = v141;
            v143 = rol32(v136, 30);
            v144 = (uint32_t)(v141 + (uint64_t)v131 + 0x6ed9eba1) + rol32(v140, 5) + (v136 ^ v135 ^ v139);
            v145 = rol32(v142 ^ *(uint32_u *)v4 ^ *(uint32_u *)v41, 1);
            v146 = v137 ^ *(uint32_u *)v86;
            *(uint32_u *)v81 = v145;
            v147 = rol32(v140, 30);
            v148 = (uint32_t)(v145 + (uint64_t)v135 + 0x6ed9eba1) + rol32(v144, 5) + (v140 ^ v139 ^ v143);
            v149 = rol32(v146 ^ *(uint32_u *)v16 ^ *(uint32_u *)v46, 1);
            v150 = v141 ^ *(uint32_u *)v4;
            *(uint32_u *)v86 = v149;
            v151 = rol32(v144, 30);
            v152 = (uint32_t)(v149 + (uint64_t)v139 + 0x6ed9eba1) + rol32(v148, 5) + (v144 ^ v143 ^ v147);
            v153 = rol32(v150 ^ *(uint32_u *)v21 ^ *(uint32_u *)v51, 1);
            v154 = v145 ^ *(uint32_u *)v16;
            *(uint32_u *)v4 = v153;
            v155 = rol32(v148, 30);
            v156 = (uint32_t)(v153 + (uint64_t)v143 + 0x6ed9eba1) + rol32(v152, 5) + (v148 ^ v147 ^ v151);
            v157 = rol32(v154 ^ *(uint32_u *)v26 ^ *(uint32_u *)v56, 1);
            v158 = v149 ^ *(uint32_u *)v21;
            *(uint32_u *)v16 = v157;
            v159 = rol32(v152, 30);
            v160 = (uint32_t)(v157 + (uint64_t)v147 + 0x6ed9eba1) + rol32(v156, 5) + (v152 ^ v151 ^ v155);
            v161 = rol32(v158 ^ *(uint32_u *)v31 ^ *(uint32_u *)v61, 1);
            v162 = v153 ^ *(uint32_u *)v26;
            *(uint32_u *)v21 = v161;
            v163 = rol32(v156, 30);
            v164 = (uint32_t)(v161 + (uint64_t)v151 + 0x6ed9eba1) + rol32(v160, 5) + (v156 ^ v155 ^ v159);
            v165 = rol32(v162 ^ *(uint32_u *)v36 ^ *(uint32_u *)v66, 1);
            v166 = v157 ^ *(uint32_u *)v31;
            *(uint32_u *)v26 = v165;
            v167 = rol32(v160, 30);
            v168 = (uint32_t)(v165 + (uint64_t)v155 + 0x6ed9eba1) + rol32(v164, 5) + (v160 ^ v159 ^ v163);
            v169 = rol32(v166 ^ *(uint32_u *)v41 ^ *(uint32_u *)v71, 1);
            v170 = v161 ^ *(uint32_u *)v36;
            *(uint32_u *)v31 = v169;
            v171 = rol32(v164, 30);
            v172 = (uint32_t)(v169 + (uint64_t)v159 + 0x6ed9eba1) + rol32(v168, 5) + (v164 ^ v163 ^ v167);
            v173 = rol32(v170 ^ *(uint32_u *)v46 ^ *(uint32_u *)v76, 1);
            v174 = v165 ^ *(uint32_u *)v41;
            *(uint32_u *)v36 = v173;
            v175 = rol32(v168, 30);
            v176 = (uint32_t)(v173 + (uint64_t)v163 + 0x6ed9eba1) + rol32(v172, 5) + (v168 ^ v167 ^ v171);
            v177 = rol32(v174 ^ *(uint32_u *)v51 ^ *(uint32_u *)v81, 1);
            v178 = v169 ^ *(uint32_u *)v46;
            *(uint32_u *)v41 = v177;
            v179 = rol32(v172, 30);
            v180 = (uint32_t)(v177 + (uint64_t)v167 + 0x6ed9eba1) + rol32(v176, 5) + (v172 ^ v171 ^ v175);
            v181 = rol32(v178 ^ *(uint32_u *)v56 ^ *(uint32_u *)v86, 1);
            v182 = v173 ^ *(uint32_u *)v51;
            *(uint32_u *)v46 = v181;
            v183 = rol32(v176, 30);
            v184 = (uint32_t)(v181 + (uint64_t)v171 + 0x6ed9eba1) + rol32(v180, 5) + (v176 ^ v175 ^ v179);
            v185 = rol32(v182 ^ *(uint32_u *)v61 ^ *(uint32_u *)v4, 1);
            v186 = v177 ^ *(uint32_u *)v56;
            *(uint32_u *)v51 = v185;
            v187 = rol32(v186 ^ *(uint32_u *)v66 ^ *(uint32_u *)v16, 1);
            v188 = rol32(v180, 30);
            v189 = (uint32_t)(v185 + (uint64_t)v175 + 0xffffffff8f1bbcdc) + (v179 & v183) + rol32(v184, 5) + ((v179 ^ v183) & v180);
            v190 = v181 ^ *(uint32_u *)v61;
            *(uint32_u *)v56 = v187;
            v191 = rol32(v190 ^ *(uint32_u *)v71 ^ *(uint32_u *)v21, 1);
            v192 = rol32(v184, 30);
            v193 = (uint32_t)(v187 + (uint64_t)v179 + 0xffffffff8f1bbcdc) + (v183 & v188) + rol32(v189, 5) + ((v183 ^ v188) & v184);
            v194 = v185 ^ *(uint32_u *)v66;
            *(uint32_u *)v61 = v191;
            v195 = rol32(v194 ^ *(uint32_u *)v76 ^ *(uint32_u *)v26, 1);
            v196 = rol32(v189, 30);
            v197 = (uint32_t)(v191 + (uint64_t)v183 + 0xffffffff8f1bbcdc) + (v188 & v192) + rol32(v193, 5) + ((v188 ^ v192) & v189);
            v198 = v187 ^ *(uint32_u *)v71;
            *(uint32_u *)v66 = v195;
            v199 = rol32(v198 ^ *(uint32_u *)v81 ^ *(uint32_u *)v31, 1);
            v200 = rol32(v193, 30);
            v201 = (uint32_t)(v195 + (uint64_t)v188 + 0xffffffff8f1bbcdc) + (v192 & v196) + rol32(v197, 5) + ((v192 ^ v196) & v193);
            v202 = v191 ^ *(uint32_u *)v76;
            *(uint32_u *)v71 = v199;
            v203 = rol32(v202 ^ *(uint32_u *)v86 ^ *(uint32_u *)v36, 1);
            v204 = rol32(v197, 30);
            v205 = (uint32_t)(v199 + (uint64_t)v192 + 0xffffffff8f1bbcdc) + (v196 & v200) + rol32(v201, 5) + ((v196 ^ v200) & v197);
            v206 = v195 ^ *(uint32_u *)v81;
            *(uint32_u *)v76 = v203;
            v207 = rol32(v206 ^ *(uint32_u *)v4 ^ *(uint32_u *)v41, 1);
            v208 = rol32(v201, 30);
            v209 = (uint32_t)(v203 + (uint64_t)v196 + 0xffffffff8f1bbcdc) + (v200 & v204) + rol32(v205, 5) + ((v200 ^ v204) & v201);
            v210 = v199 ^ *(uint32_u *)v86;
            *(uint32_u *)v81 = v207;
            v211 = rol32(v210 ^ *(uint32_u *)v16 ^ *(uint32_u *)v46, 1);
            v212 = rol32(v205, 30);
            v213 = (uint32_t)(v207 + (uint64_t)v200 + 0xffffffff8f1bbcdc) + (v204 & v208) + rol32(v209, 5) + ((v204 ^ v208) & v205);
            v214 = v203 ^ *(uint32_u *)v4;
            *(uint32_u *)v86 = v211;
            v215 = rol32(v214 ^ *(uint32_u *)v21 ^ *(uint32_u *)v51, 1);
            v216 = rol32(v209, 30);
            v217 = (uint32_t)(v211 + (uint64_t)v204 + 0xffffffff8f1bbcdc) + (v208 & v212) + rol32(v213, 5) + ((v208 ^ v212) & v209);
            v218 = v207 ^ *(uint32_u *)v16;
            *(uint32_u *)v4 = v215;
            v219 = rol32(v218 ^ *(uint32_u *)v26 ^ *(uint32_u *)v56, 1);
            v220 = rol32(v213, 30);
            v221 = (uint32_t)(v215 + (uint64_t)v208 + 0xffffffff8f1bbcdc) + (v212 & v216) + rol32(v217, 5) + ((v212 ^ v216) & v213);
            v222 = v211 ^ *(uint32_u *)v21;
            *(uint32_u *)v16 = v219;
            v223 = rol32(v222 ^ *(uint32_u *)v31 ^ *(uint32_u *)v61, 1);
            v224 = rol32(v217, 30);
            v225 = (uint32_t)(v219 + (uint64_t)v212 + 0xffffffff8f1bbcdc) + (v216 & v220) + rol32(v221, 5) + ((v216 ^ v220) & v217);
            v226 = v215 ^ *(uint32_u *)v26;
            *(uint32_u *)v21 = v223;
            v227 = rol32(v226 ^ *(uint32_u *)v36 ^ *(uint32_u *)v66, 1);
            v228 = rol32(v221, 30);
            v229 = (uint32_t)(v223 + (uint64_t)v216 + 0xffffffff8f1bbcdc) + (v220 & v224) + rol32(v225, 5) + ((v220 ^ v224) & v221);
            v230 = v219 ^ *(uint32_u *)v31;
            *(uint32_u *)v26 = v227;
            v231 = rol32(v230 ^ *(uint32_u *)v41 ^ *(uint32_u *)v71, 1);
            v232 = rol32(v225, 30);
            v233 = (uint32_t)(v227 + (uint64_t)v220 + 0xffffffff8f1bbcdc) + (v224 & v228) + rol32(v229, 5) + ((v224 ^ v228) & v225);
            v234 = v223 ^ *(uint32_u *)v36;
            *(uint32_u *)v31 = v231;
            v235 = rol32(v234 ^ *(uint32_u *)v46 ^ *(uint32_u *)v76, 1);
            v236 = rol32(v229, 30);
            v237 = (uint32_t)(v231 + (uint64_t)v224 + 0xffffffff8f1bbcdc) + (v228 & v232) + rol32(v233, 5) + ((v228 ^ v232) & v229);
            v238 = v227 ^ *(uint32_u *)v41;
            *(uint32_u *)v36 = v235;
            v239 = rol32(v238 ^ *(uint32_u *)v51 ^ *(uint32_u *)v81, 1);
            v240 = rol32(v233, 30);
            v241 = (uint32_t)(v235 + (uint64_t)v228 + 0xffffffff8f1bbcdc) + (v232 & v236) + rol32(v237, 5) + ((v232 ^ v236) & v233);
            v242 = v231 ^ *(uint32_u *)v46;
            *(uint32_u *)v41 = v239;
            v243 = rol32(v242 ^ *(uint32_u *)v56 ^ *(uint32_u *)v86, 1);
            v244 = rol32(v237, 30);
            v245 = (uint32_t)(v239 + (uint64_t)v232 + 0xffffffff8f1bbcdc) + (v236 & v240) + rol32(v241, 5) + ((v236 ^ v240) & v237);
            v246 = v235 ^ *(uint32_u *)v51;
            *(uint32_u *)v46 = v243;
            v247 = rol32(v246 ^ *(uint32_u *)v61 ^ *(uint32_u *)v4, 1);
            v248 = rol32(v241, 30);
            v249 = (uint32_t)(v243 + (uint64_t)v236 + 0xffffffff8f1bbcdc) + (v240 & v244) + rol32(v245, 5) + ((v240 ^ v244) & v241);
            v250 = v239 ^ *(uint32_u *)v56;
            *(uint32_u *)v51 = v247;
            v251 = rol32(v250 ^ *(uint32_u *)v66 ^ *(uint32_u *)v16, 1);
            v252 = rol32(v245, 30);
            v253 = (uint32_t)(v247 + (uint64_t)v240 + 0xffffffff8f1bbcdc) + (v244 & v248) + rol32(v249, 5) + ((v244 ^ v248) & v245);
            v254 = v243 ^ *(uint32_u *)v61;
            *(uint32_u *)v56 = v251;
            v255 = rol32(v254 ^ *(uint32_u *)v71 ^ *(uint32_u *)v21, 1);
            v256 = rol32(v249, 30);
            v257 = (uint32_t)(v251 + (uint64_t)v244 + 0xffffffff8f1bbcdc) + (v248 & v252) + rol32(v253, 5) + ((v248 ^ v252) & v249);
            v258 = v247 ^ *(uint32_u *)v66;
            *(uint32_u *)v61 = v255;
            v259 = rol32(v258 ^ *(uint32_u *)v76 ^ *(uint32_u *)v26, 1);
            v260 = rol32(v253, 30);
            v261 = (uint32_t)(v255 + (uint64_t)v248 + 0xffffffff8f1bbcdc) + (v252 & v256) + rol32(v257, 5) + ((v252 ^ v256) & v253);
            v262 = v251 ^ *(uint32_u *)v71;
            *(uint32_u *)v66 = v259;
            v263 = rol32(v262 ^ *(uint32_u *)v81 ^ *(uint32_u *)v31, 1);
            v264 = rol32(v257, 30);
            v265 = (uint32_t)(v259 + (uint64_t)v252 + 0xffffffff8f1bbcdc) + (v256 & v260) + rol32(v261, 5) + ((v256 ^ v260) & v257);
            v266 = v255 ^ *(uint32_u *)v76;
            *(uint32_u *)v71 = v263;
            v267 = rol32(v261, 30);
            v268 = (uint32_t)(v263 + (uint64_t)v256 + 0xffffffffca62c1d6) + rol32(v265, 5) + (v261 ^ v260 ^ v264);
            v269 = rol32(v266 ^ *(uint32_u *)v86 ^ *(uint32_u *)v36, 1);
            v270 = v259 ^ *(uint32_u *)v81;
            *(uint32_u *)v76 = v269;
            v271 = rol32(v265, 30);
            v272 = (uint32_t)(v269 + (uint64_t)v260 + 0xffffffffca62c1d6) + rol32(v268, 5) + (v265 ^ v264 ^ v267);
            v273 = rol32(v270 ^ *(uint32_u *)v4 ^ *(uint32_u *)v41, 1);
            v274 = v263 ^ *(uint32_u *)v86;
            *(uint32_u *)v81 = v273;
            v275 = rol32(v268, 30);
            v276 = (uint32_t)(v273 + (uint64_t)v264 + 0xffffffffca62c1d6) + rol32(v272, 5) + (v268 ^ v267 ^ v271);
            v277 = rol32(v274 ^ *(uint32_u *)v16 ^ *(uint32_u *)v46, 1);
            v278 = v269 ^ *(uint32_u *)v4;
            *(uint32_u *)v86 = v277;
            v279 = rol32(v272, 30);
            v280 = (uint32_t)(v277 + (uint64_t)v267 + 0xffffffffca62c1d6) + rol32(v276, 5) + (v272 ^ v271 ^ v275);
            v281 = rol32(v278 ^ *(uint32_u *)v21 ^ *(uint32_u *)v51, 1);
            v282 = v273 ^ *(uint32_u *)v16;
            *(uint32_u *)v4 = v281;
            v283 = rol32(v276, 30);
            v284 = (uint32_t)(v281 + (uint64_t)v271 + 0xffffffffca62c1d6) + rol32(v280, 5) + (v276 ^ v275 ^ v279);
            v285 = rol32(v282 ^ *(uint32_u *)v26 ^ *(uint32_u *)v56, 1);
            v286 = v277 ^ *(uint32_u *)v21;
            *(uint32_u *)v16 = v285;
            v287 = rol32(v280, 30);
            v288 = (uint32_t)(v285 + (uint64_t)v275 + 0xffffffffca62c1d6) + rol32(v284, 5) + (v280 ^ v279 ^ v283);
            v289 = rol32(v286 ^ *(uint32_u *)v31 ^ *(uint32_u *)v61, 1);
            v290 = v281 ^ *(uint32_u *)v26;
            *(uint32_u *)v21 = v289;
            v291 = rol32(v284, 30);
            v292 = (uint32_t)(v289 + (uint64_t)v279 + 0xffffffffca62c1d6) + rol32(v288, 5) + (v284 ^ v283 ^ v287);
            v293 = rol32(v290 ^ *(uint32_u *)v36 ^ *(uint32_u *)v66, 1);
            v294 = v285 ^ *(uint32_u *)v31;
            *(uint32_u *)v26 = v293;
            v295 = rol32(v288, 30);
            v296 = (uint32_t)(v293 + (uint64_t)v283 + 0xffffffffca62c1d6) + rol32(v292, 5) + (v288 ^ v287 ^ v291);
            v297 = rol32(v294 ^ *(uint32_u *)v41 ^ *(uint32_u *)v71, 1);
            v298 = v289 ^ *(uint32_u *)v36;
            *(uint32_u *)v31 = v297;
            v299 = rol32(v292, 30);
            v300 = (uint32_t)(v297 + (uint64_t)v287 + 0xffffffffca62c1d6) + rol32(v296, 5) + (v292 ^ v291 ^ v295);
            v301 = rol32(v298 ^ *(uint32_u *)v46 ^ *(uint32_u *)v76, 1);
            v302 = v293 ^ *(uint32_u *)v41;
            *(uint32_u *)v36 = v301;
            v303 = rol32(v296, 30);
            v304 = (uint32_t)(v301 + (uint64_t)v291 + 0xffffffffca62c1d6) + rol32(v300, 5) + (v296 ^ v295 ^ v299);
            v305 = rol32(v302 ^ *(uint32_u *)v51 ^ *(uint32_u *)v81, 1);
            v306 = v297 ^ *(uint32_u *)v46;
            *(uint32_u *)v41 = v305;
            v307 = rol32(v300, 30);
            v308 = (uint32_t)(v305 + (uint64_t)v295 + 0xffffffffca62c1d6) + rol32(v304, 5) + (v300 ^ v299 ^ v303);
            v309 = rol32(v306 ^ *(uint32_u *)v56 ^ *(uint32_u *)v86, 1);
            v310 = v301 ^ *(uint32_u *)v51;
            *(uint32_u *)v46 = v309;
            v311 = rol32(v304, 30);
            v312 = (uint32_t)(v309 + (uint64_t)v299 + 0xffffffffca62c1d6) + rol32(v308, 5) + (v304 ^ v303 ^ v307);
            v313 = rol32(v310 ^ *(uint32_u *)v61 ^ *(uint32_u *)v4, 1);
            v314 = rol32(v308, 30);
            v315 = (uint32_t)(v313 + (uint64_t)v303 + 0xffffffffca62c1d6) + rol32(v312, 5) + (v308 ^ v307 ^ v311);
            v316 = rol32(v305 ^ *(uint32_u *)v56 ^ *(uint32_u *)v66 ^ *(uint32_u *)v16, 1);
            v317 = rol32(v312, 30);
            v318 = (uint32_t)(v316 + (uint64_t)v307 + 0xffffffffca62c1d6) + rol32(v315, 5) + (v312 ^ v311 ^ v314);
            v319 = rol32(v309 ^ *(uint32_u *)v61 ^ *(uint32_u *)v71 ^ *(uint32_u *)v21, 1);
            v320 = rol32(v315, 30);
            v321 = (uint32_t)(v319 + (uint64_t)v311 + 0xffffffffca62c1d6) + rol32(v318, 5) + (v315 ^ v314 ^ v317);
            v322 = rol32(v313 ^ *(uint32_u *)v66 ^ *(uint32_u *)v76 ^ *(uint32_u *)v26, 1);
            v323 = rol32(v318, 30);
            v324 = (uint32_t)(v322 + (uint64_t)v314 + 0xffffffffca62c1d6) + rol32(v321, 5) + (v318 ^ v317 ^ v320);
            v325 = rol32(v316 ^ *(uint32_u *)v71 ^ *(uint32_u *)v81 ^ *(uint32_u *)v31, 1);
            v326 = rol32(v321, 30);
            v327 = (uint32_t)(v325 + (uint64_t)v317 + 0xffffffffca62c1d6) + rol32(v324, 5) + (v321 ^ v320 ^ v323);
            v328 = rol32(v324, 30);
            v329 = (uint32_t)(rol32(v319 ^ *(uint32_u *)v76 ^ *(uint32_u *)v86 ^ *(uint32_u *)v36, 1) + (uint64_t)v320 + 0xffffffffca62c1d6) + rol32(v327, 5) + (v324 ^ v323 ^ v326);
            v330 = rol32(v327, 30);
            v331 = (uint32_t)(rol32(v322 ^ *(uint32_u *)v81 ^ *(uint32_u *)v4 ^ *(uint32_u *)v41, 1) + (uint64_t)v323 + 0xffffffffca62c1d6) + rol32(v329, 5) + (v327 ^ v326 ^ v328);
            v332 = (uint32_t)(rol32(v325 ^ *(uint32_u *)v86 ^ *(uint32_u *)v16 ^ *(uint32_u *)v46, 1) + (uint64_t)v326 + 0xffffffffca62c1d6) + rol32(v331, 5) + (v329 ^ v328 ^ v330) + a1->f0x0_32;
            v333 = v331 + a1->f0x4_32;
            v334 = rol32(v329, 30) + a1->f0x8_32;
            v335 = v330 + a1->f0xc_32;
            v336 = v328 + a1->f0x10_32;
            a1->f0x0_32 = v332;
            a1->f0x4_32 = v333;
            a1->f0x8_32 = v334;
            a1->f0xc_32 = v335;
            a1->f0x10_32 = v336;
            a2 = a2 + 64;
            v5 = v335;
            v6 = v332;
            v7 = v334;
            v8 = v333;
            v9 = v336;
            a3 = a3 - 1;
        } while (a3 != 0);
        return;
    }
    if ((v3 & 0x20000000) != 0) {
        sub_1400403d6(__noarg, a3); return;
    }
    if ((v3 & 0x128) == 296) {
        sub_140042346(__noarg, a3); return;
    }
    if (((v2 & 0x10000000) | (v1 & 0x40000000)) == 0x50000000) {
        sub_140041546(__noarg, a3); return;
    }
    sub_1400406a6(__noarg, a3); return;
}
