/* sub_14000cd29 @ 0x14000cd29
 * 1339 bytes, 15 blocks, 353 instructions; found by SharedTail (Medium confidence); state ok
 * tail calls:
 *   sub_14000d4e6
 * structure: 8 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x14000d26c: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14000cd29(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm5}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000ca4d_3 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14000cd29_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000cd29_0) == 16, "");

struct s_14000cd29_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000cd29_32) == 24, "");

// 0x14000cd29 sub_14000cd29 (1339 bytes)
// likely: the result (heuristic)
int32_t sub_14000cd29(struct s_14000cd29_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t r11; // = r11 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rax; // = rax at entry
    uint64_t rdi; // = rdi at entry
    void *rsi; // = rsi at entry
    uint128_t xmm5; // = xmm5 at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v104, v105, v106, v107, v108, v109, v110, v111, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v145, v146, v147, v149, v150, v151, v152, v153, v154,
        v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v171,
        v172, v173, v175, v176, v177, v178, v179, v181, v182, v183, v186, v188, v189, v190, v191, v193,
        v195, v196, v198, v200, v202, v206, v207, v208, v212;
    void *v12, *v20, *v28, *v33, *v59, *v63, *v103, *v112, *v144, *v148, *v170, *v184, *v185, *v197, *v199,
        *v209, *v214;
    bool v174, v180, v187, v192, v194, v201;
    uint32_t v203;
    uint128_t v204, v205, v210, v211, v213, v215;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    if (((uint32_t)r11 & 0x80100) == 0x80100) {
        return sub_14000d4e6(a1, a2, a3, a4);
    }
    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v1 = ((uint64_t)&local_30 + (-a4 << 3) - 32) & 0xfffffffffffffc00;
    v2 = v1 + (((uint64_t)&local_30 - v1) & 0xfffffffffffff000);
    if (v2 > v1) {
        do {
            v2 = v2 - 4096;
        } while (v2 > v1);
    }
    v3 = v2 + (a4 << 3);
    *(uint64_u *)(v3 + 8) = rax;
    v4 = v3 + 16;
    *(uint64_u *)v4 = rdi;
    v5 = *(uint64_u *)a3;
    v6 = *(uint64_u *)a2;
    v7 = *(uint64_u *)rsi;
    v8 = v7 * v6;
    v9 = mulhi_u64(v7, v6);
    v10 = a1->f0x0_64;
    v11 = v5 * v8;
    v12 = rsi + 8;
    v13 = *(uint64_u *)v12;
    v14 = mulhi_u64(v10, v11) + add_carry_u64(v8, v10 * v11);
    v15 = v13 * v6;
    v16 = v9 + v15;
    v17 = a1->f0x8_64;
    v18 = v17 * v11;
    v19 = v14 + v18;
    v20 = rsi + 16;
    v21 = *(uint64_u *)v20;
    *(uint64_u *)v2 = v19 + v16;
    v22 = mulhi_u64(v13, v6) + add_carry_u64(v9, v15);
    v23 = 4;
    v24 = mulhi_u64(v17, v11) + add_carry_u64(v14, v18) + add_carry_u64(v19, v16);
    do {
        v25 = v21 * v6;
        v26 = v22 + v25;
        v27 = v23 << 3;
        v28 = (void *)a1 + v27;
        v29 = *(uint64_u *)(v28 - 16);
        v30 = mulhi_u64(v21, v6) + add_carry_u64(v22, v25);
        v31 = v29 * v11;
        v32 = v24 + v31;
        v33 = rsi + v27;
        v34 = *(uint64_u *)(v33 - 8);
        v35 = mulhi_u64(v29, v11) + add_carry_u64(v24, v31) + add_carry_u64(v32, v26);
        v36 = v2 + v27;
        *(uint64_u *)(v36 - 24) = v32 + v26;
        v37 = v34 * v6;
        v38 = v30 + v37;
        v39 = *(uint64_u *)(v28 - 8);
        v40 = mulhi_u64(v34, v6) + add_carry_u64(v30, v37);
        v41 = v39 * v11;
        v42 = v35 + v41;
        v43 = *(uint64_u *)v33;
        v44 = mulhi_u64(v39, v11) + add_carry_u64(v35, v41) + add_carry_u64(v42, v38);
        *(uint64_u *)(v36 - 16) = v42 + v38;
        v45 = v43 * v6;
        v46 = v40 + v45;
        v47 = *(uint64_u *)v28;
        v48 = mulhi_u64(v43, v6) + add_carry_u64(v40, v45);
        v49 = v47 * v11;
        v50 = v44 + v49;
        v51 = *(uint64_u *)(v33 + 8);
        v52 = mulhi_u64(v47, v11) + add_carry_u64(v44, v49) + add_carry_u64(v50, v46);
        *(uint64_u *)(v36 - 8) = v50 + v46;
        v53 = v51 * v6;
        v54 = v48 + v53;
        v55 = *(uint64_u *)(v28 + 8);
        v22 = mulhi_u64(v51, v6) + add_carry_u64(v48, v53);
        v23 = v23 + 4;
        v56 = v55 * v11;
        v57 = v52 + v56;
        v58 = v23 << 3;
        v59 = rsi + v58;
        v21 = *(uint64_u *)(v59 - 16);
        v24 = mulhi_u64(v55, v11) + add_carry_u64(v52, v56) + add_carry_u64(v57, v54);
        v60 = v2 + v58;
        *(uint64_u *)(v60 - 32) = v57 + v54;
    } while (v23 < a4);
    v61 = v21 * v6;
    v62 = v22 + v61;
    v63 = (void *)a1 + v58;
    v64 = *(uint64_u *)(v63 - 16);
    v65 = mulhi_u64(v21, v6) + add_carry_u64(v22, v61);
    v66 = v64 * v11;
    v67 = v24 + v66;
    v68 = *(uint64_u *)(v59 - 8);
    v69 = mulhi_u64(v64, v11) + add_carry_u64(v24, v66) + add_carry_u64(v67, v62);
    *(uint64_u *)(v60 - 24) = v67 + v62;
    v70 = v68 * v6;
    v71 = v65 + v70;
    v72 = *(uint64_u *)(v63 - 8);
    v73 = mulhi_u64(v68, v6) + add_carry_u64(v65, v70);
    v74 = v72 * v11;
    v75 = v69 + v74;
    v76 = *(uint64_u *)rsi;
    v77 = mulhi_u64(v72, v11) + add_carry_u64(v69, v74) + add_carry_u64(v75, v71);
    *(uint64_u *)(v60 - 16) = v75 + v71;
    *(uint64_u *)(v60 - 8) = v77 + v73;
    *(uint64_u *)v60 = add_carry_u64(v77, v73);
    v78 = 1;
    do {
        v79 = *(uint64_u *)(a2 + (v78 << 3));
        v80 = *(uint64_u *)v2;
        v81 = v76 * v79;
        v82 = v80 + v81;
        v83 = a1->f0x0_64;
        v84 = mulhi_u64(v76, v79) + add_carry_u64(v80, v81);
        v85 = v5 * v82;
        v86 = *(uint64_u *)v12;
        v87 = mulhi_u64(v83, v85) + add_carry_u64(v82, v83 * v85);
        v88 = v86 * v79;
        v89 = v84 + v88;
        v90 = a1->f0x8_64;
        v91 = v2 + 8;
        v92 = *(uint64_u *)v91;
        v93 = v89 + v92;
        v94 = v90 * v85;
        v95 = v87 + v94;
        v96 = *(uint64_u *)v20;
        *(uint64_u *)v2 = v95 + v93;
        v97 = mulhi_u64(v86, v79) + add_carry_u64(v84, v88) + add_carry_u64(v89, v92);
        v98 = 4;
        v99 = mulhi_u64(v90, v85) + add_carry_u64(v87, v94) + add_carry_u64(v95, v93);
        do {
            v100 = v96 * v79;
            v101 = v97 + v100;
            v102 = v98 << 3;
            v103 = (void *)a1 + v102;
            v104 = *(uint64_u *)(v103 - 16);
            v105 = v2 + v102;
            v106 = v105 - 16;
            v107 = *(uint64_u *)v106;
            v108 = v101 + v107;
            v109 = mulhi_u64(v96, v79) + add_carry_u64(v97, v100) + add_carry_u64(v101, v107);
            v110 = v104 * v85;
            v111 = v99 + v110;
            v112 = rsi + v102;
            v113 = *(uint64_u *)(v112 - 8);
            v114 = mulhi_u64(v104, v85) + add_carry_u64(v99, v110) + add_carry_u64(v111, v108);
            *(uint64_u *)(v105 - 24) = v111 + v108;
            v115 = v113 * v79;
            v116 = v109 + v115;
            v117 = *(uint64_u *)(v103 - 8);
            v118 = v105 - 8;
            v119 = *(uint64_u *)v118;
            v120 = v116 + v119;
            v121 = mulhi_u64(v113, v79) + add_carry_u64(v109, v115) + add_carry_u64(v116, v119);
            v122 = v117 * v85;
            v123 = v114 + v122;
            v124 = *(uint64_u *)v112;
            v125 = mulhi_u64(v117, v85) + add_carry_u64(v114, v122) + add_carry_u64(v123, v120);
            *(uint64_u *)v106 = v123 + v120;
            v126 = v124 * v79;
            v127 = v121 + v126;
            v128 = *(uint64_u *)v103;
            v129 = *(uint64_u *)v105;
            v130 = v127 + v129;
            v131 = mulhi_u64(v124, v79) + add_carry_u64(v121, v126) + add_carry_u64(v127, v129);
            v132 = v128 * v85;
            v133 = v125 + v132;
            v134 = *(uint64_u *)(v112 + 8);
            v135 = mulhi_u64(v128, v85) + add_carry_u64(v125, v132) + add_carry_u64(v133, v130);
            *(uint64_u *)v118 = v133 + v130;
            v136 = v134 * v79;
            v137 = v131 + v136;
            v138 = *(uint64_u *)(v103 + 8);
            v139 = *(uint64_u *)(v105 + 8);
            v140 = v137 + v139;
            v97 = mulhi_u64(v134, v79) + add_carry_u64(v131, v136) + add_carry_u64(v137, v139);
            v98 = v98 + 4;
            v141 = v138 * v85;
            v142 = v135 + v141;
            v143 = v98 << 3;
            v144 = rsi + v143;
            v96 = *(uint64_u *)(v144 - 16);
            v99 = mulhi_u64(v138, v85) + add_carry_u64(v135, v141) + add_carry_u64(v142, v140);
            v145 = v2 + v143;
            *(uint64_u *)(v145 - 32) = v142 + v140;
        } while (v98 < a4);
        v146 = v96 * v79;
        v147 = v97 + v146;
        v148 = (void *)a1 + v143;
        v149 = *(uint64_u *)(v148 - 16);
        v150 = v145 - 16;
        v151 = *(uint64_u *)v150;
        v152 = v147 + v151;
        v153 = mulhi_u64(v96, v79) + add_carry_u64(v97, v146) + add_carry_u64(v147, v151);
        v154 = v149 * v85;
        v155 = v99 + v154;
        v156 = *(uint64_u *)(v144 - 8);
        v157 = mulhi_u64(v149, v85) + add_carry_u64(v99, v154) + add_carry_u64(v155, v152);
        *(uint64_u *)(v145 - 24) = v155 + v152;
        v158 = v156 * v79;
        v159 = v153 + v158;
        v160 = *(uint64_u *)(v148 - 8);
        v161 = v145 - 8;
        v162 = *(uint64_u *)v161;
        v163 = v159 + v162;
        v164 = mulhi_u64(v156, v79) + add_carry_u64(v153, v158) + add_carry_u64(v159, v162);
        v78 = v78 + 1;
        v165 = v160 * v85;
        v166 = v157 + v165;
        v76 = *(uint64_u *)rsi;
        v167 = mulhi_u64(v160, v85) + add_carry_u64(v157, v165) + add_carry_u64(v166, v163);
        *(uint64_u *)v150 = v166 + v163;
        v168 = v167 + v164;
        v169 = *(uint64_u *)v3;
        *(uint64_u *)v161 = v168 + v169;
        *(uint64_u *)v145 = add_carry_u64(v167, v164) + (uint64_t)add_carry_u64(v168, v169);
    } while (v78 < a4);
    v170 = *(ptr_u *)v4;
    v171 = *(uint64_u *)v2;
    v172 = *(uint64_u *)v91;
    v173 = a1->f0x0_64;
    v174 = v171 < v173;
    v175 = a1->f0x8_64;
    v176 = v171 - v173;
    v177 = 0;
    v178 = v172 - v175 - v174;
    v179 = *(uint64_u *)(v2 + 16);
    v180 = sbb_borrow_u64(v172, v175, v174);
    v181 = *(uint64_u *)(v2 + 24);
    v182 = (a4 - 4) >> 2;
    do {
        v183 = v177 << 3;
        v184 = v170 + v183;
        *(uint64_u *)v184 = v176;
        *(uint64_u *)(v184 + 8) = v178;
        v185 = (void *)a1 + v183;
        v186 = *(uint64_u *)(v185 + 16);
        v187 = sbb_borrow_u64(v179, v186, v180);
        v188 = v2 + v183;
        v189 = *(uint64_u *)(v188 + 32);
        v190 = *(uint64_u *)(v188 + 40);
        v191 = *(uint64_u *)(v185 + 24);
        v192 = sbb_borrow_u64(v181, v191, v187);
        *(uint64_u *)(v184 + 16) = v179 - v186 - v180;
        *(uint64_u *)(v184 + 24) = v181 - v191 - v187;
        v193 = *(uint64_u *)(v185 + 32);
        v176 = v189 - v193 - v192;
        v194 = sbb_borrow_u64(v189, v193, v192);
        v179 = *(uint64_u *)(v188 + 48);
        v181 = *(uint64_u *)(v188 + 56);
        v195 = *(uint64_u *)(v185 + 40);
        v178 = v190 - v195 - v194;
        v180 = sbb_borrow_u64(v190, v195, v194);
        v177 = v177 + 4;
        v182 = v182 - 1;
    } while (v182 != 0);
    v196 = v177 << 3;
    v197 = v170 + v196;
    *(uint64_u *)v197 = v176;
    v198 = *(uint64_u *)(v2 + v196 + 32);
    v199 = (void *)a1 + v196;
    v200 = *(uint64_u *)(v199 + 16);
    v201 = sbb_borrow_u64(v179, v200, v180);
    *(uint64_u *)(v197 + 8) = v178;
    v202 = *(uint64_u *)(v199 + 24);
    *(uint64_u *)(v197 + 16) = v179 - v200 - v180;
    *(uint64_u *)(v197 + 24) = v181 - v202 - v201;
    v203 = v198 - sbb_borrow_u64(v181, v202, v201);
    v204 = ((uint128_t)v203 << 96) | (((uint128_t)v203 << 64) | (((uint64_t)v203 << 32) | v203));
    v205 = v_eq32x4(xmm5, xmm5) ^ v204;
    v206 = 0;
    v207 = a4 >> 2;
    do {
        v208 = v2 + v206;
        v209 = v170 + v206;
        v210 = *(uint128_u *)v208 & v204;
        v211 = *(uint128_u *)v209 & v205;
        v212 = v208 + 16;
        v213 = *(uint128_u *)v212;
        *(uint128_u *)v208 = 0;
        v214 = v209 + 16;
        v215 = *(uint128_u *)v214;
        *(uint128_u *)v209 = v210 | v211;
        *(uint128_u *)v212 = 0;
        *(uint128_u *)v214 = (v213 & v204) | (v215 & v205);
        v206 = v206 + 32;
        v207 = v207 - 1;
    } while (v207 != 0);
    return 1;
}
