/* sub_140011bc0 @ 0x140011bc0
 * 1353 bytes, 9 blocks, 376 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140011bc0(i64 a0@rcx (unused), i64 a1@rdx (unused), f64 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50, i64 a10@stack+0x58, i64 a11@stack+0x60, i64 a12@stack+0x68 (unused), i64 a13@stack+0x70 (unused))  [parameters at least these (a tail call may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rsi, r9, r10, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 64 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140011bc0 sub_140011bc0 (1353 bytes)
// likely: the result (heuristic)
uint64_t sub_140011bc0(uint64_t a1, uint64_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    uint64_t r10; // = r10 at entry
    uint64_t rsi; // = rsi at entry
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79, v80, v81,
        v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v105, v106, v107, v108, v109, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v127, v128, v129, v130, v131, v132, v133, v135, v136,
        v137, v138, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v154,
        v155, v158, v160, v161, v162, v163, v164, v165, v166, v168, v170, v171, v172, v173, v174, v175,
        v176, v177, v179, v181, v182, v183, v184, v185, v186, v189, v190, v191, v192, v193, v194, v195,
        v196, v198, v200, v201;
    void *v3, *v20, *v51, *v77, *v104, *v110, *v126, *v157;
    bool v134, v139, v153, v156, v159, v167, v169, v178, v180, v187, v188, v197, v199;
    uint8_t ret_addr[40]; // in the caller's frame: entry sp + 0
    uint8_t stack_arg_10[8]; // in the caller's frame: entry sp + 120

    v1 = r10 + 32;
    v2 = rsi + a4;
    v3 = (void *)(v2 + v1);
    v4 = *(uint64_u *)(v3 - 32);
    v5 = (uint64_t)ret_addr + (a4 << 1) + 56;
    v6 = *(uint64_u *)(v3 - 24);
    v7 = v5 + v1;
    v8 = v7 - 32;
    v9 = *(uint64_u *)(v3 - 16);
    v10 = mulhi_u64(v6, v4);
    v11 = v8 + v1;
    *(uint64_u *)(v11 - 24) = v6 * v4;
    v12 = v9 * v4;
    v13 = mulhi_u64(v9, v4) + add_carry_u64(v10, v12);
    *(uint64_u *)(v11 - 16) = v10 + v12;
    v14 = *(uint64_u *)(v3 - 8);
    v15 = v9 * v6;
    v16 = v14 * v4;
    v17 = v13 + v16;
    *(uint64_u *)(v11 - 8) = v17 + v15;
    v18 = mulhi_u64(v9, v6);
    v19 = mulhi_u64(v14, v4) + add_carry_u64(v13, v16) + add_carry_u64(v17, v15);
    for (;;) {
        v20 = (void *)(v2 + v1);
        v21 = *(uint64_u *)v20;
        v22 = v14 * v6;
        v23 = v18 + v22;
        v24 = mulhi_u64(v14, v6) + add_carry_u64(v18, v22);
        v25 = v21 * v4;
        v26 = v19 + v25;
        v27 = *(uint64_u *)(v20 + 8);
        v28 = mulhi_u64(v21, v4) + add_carry_u64(v19, v25) + add_carry_u64(v26, v23);
        v29 = v21 * v6;
        v30 = v24 + v29;
        v31 = v8 + v1;
        *(uint64_u *)v31 = v26 + v23;
        v32 = mulhi_u64(v21, v6) + add_carry_u64(v24, v29);
        v33 = v27 * v4;
        v34 = v28 + v33;
        v35 = *(uint64_u *)(v20 + 16);
        v36 = mulhi_u64(v27, v4) + add_carry_u64(v28, v33) + add_carry_u64(v34, v30);
        v37 = v27 * v6;
        v38 = v32 + v37;
        *(uint64_u *)(v31 + 8) = v34 + v30;
        v39 = mulhi_u64(v27, v6) + add_carry_u64(v32, v37);
        v40 = v35 * v4;
        v41 = v36 + v40;
        v14 = *(uint64_u *)(v20 + 24);
        v42 = mulhi_u64(v35, v4) + add_carry_u64(v36, v40) + add_carry_u64(v41, v38);
        v43 = v35 * v6;
        v44 = v39 + v43;
        *(uint64_u *)(v31 + 16) = v41 + v38;
        v18 = mulhi_u64(v35, v6) + add_carry_u64(v39, v43);
        v45 = v1 + 32;
        v46 = v14 * v4;
        v47 = v42 + v46;
        v19 = mulhi_u64(v14, v4) + add_carry_u64(v42, v46) + add_carry_u64(v47, v44);
        *(uint64_u *)(v8 + v45 - 8) = v47 + v44;
        if (v1 != -32) {
            v1 = v45;
        } else {
            break;
        }
    }
    v48 = v14 * v6;
    v49 = v18 + v48;
    *(uint64_u *)v8 = v49 + v19;
    *(uint64_u *)(v7 - 24) = mulhi_u64(v14, v6) + add_carry_u64(v18, v48) + add_carry_u64(v49, v19);
    v50 = r10 + 48;
    for (;;) {
        v51 = (void *)(v2 + v50);
        v52 = *(uint64_u *)(v51 - 32);
        v53 = *(uint64_u *)(v51 - 24);
        v54 = v5 + v50;
        v55 = v54 - 32;
        v56 = *(uint64_u *)(v51 - 16);
        v57 = v53 * v52;
        v58 = v55 + v50;
        v59 = v58 - 24;
        v60 = *(uint64_u *)v59;
        v61 = mulhi_u64(v53, v52) + add_carry_u64(v60, v57);
        *(uint64_u *)v59 = v60 + v57;
        v62 = v56 * v52;
        v63 = v61 + v62;
        v64 = v58 - 16;
        v65 = *(uint64_u *)v64;
        v66 = mulhi_u64(v56, v52) + add_carry_u64(v61, v62) + add_carry_u64(v63, v65);
        *(uint64_u *)v64 = v63 + v65;
        v67 = *(uint64_u *)(v51 - 8);
        v68 = v56 * v53;
        v69 = v58 - 8;
        v70 = *(uint64_u *)v69;
        v71 = v68 + v70;
        v72 = v67 * v52;
        v73 = v66 + v72;
        *(uint64_u *)v69 = v73 + v71;
        v74 = v50;
        v75 = mulhi_u64(v56, v53) + add_carry_u64(v68, v70);
        v76 = mulhi_u64(v67, v52) + add_carry_u64(v66, v72) + add_carry_u64(v73, v71);
        for (;;) {
            v77 = (void *)(v2 + v74);
            v78 = *(uint64_u *)v77;
            v79 = v67 * v53;
            v80 = v75 + v79;
            v81 = v55 + v74;
            v82 = *(uint64_u *)v81;
            v83 = v80 + v82;
            v84 = mulhi_u64(v67, v53) + add_carry_u64(v75, v79) + add_carry_u64(v80, v82);
            v85 = v78 * v52;
            v86 = v76 + v85;
            v67 = *(uint64_u *)(v77 + 8);
            v87 = mulhi_u64(v78, v52) + add_carry_u64(v76, v85) + add_carry_u64(v86, v83);
            v88 = v78 * v53;
            v89 = v84 + v88;
            *(uint64_u *)v81 = v86 + v83;
            v90 = *(uint64_u *)(v81 + 8);
            v91 = v89 + v90;
            v92 = v74 + 16;
            v75 = mulhi_u64(v78, v53) + add_carry_u64(v84, v88) + add_carry_u64(v89, v90);
            v93 = v67 * v52;
            v94 = v87 + v93;
            v95 = v94 + v91;
            v76 = mulhi_u64(v67, v52) + add_carry_u64(v87, v93) + add_carry_u64(v94, v91);
            *(uint64_u *)(v55 + v92 - 8) = v95;
            if (v74 != -16) {
                v74 = v92;
            } else {
                break;
            }
        }
        v96 = v67 * v53;
        v97 = v75 + v96;
        v98 = v97 + v76;
        v99 = mulhi_u64(v67, v53) + add_carry_u64(v75, v96) + add_carry_u64(v97, v76);
        *(uint64_u *)v55 = v98;
        *(uint64_u *)(v54 - 24) = v99;
        v100 = v50 + 16;
        if (v50 != -16) {
            v50 = v100;
        } else {
            break;
        }
    }
    v101 = *(uint64_u *)(v2 - 32);
    v102 = *(uint64_u *)(v2 - 24);
    v103 = v5 + v100;
    v104 = (void *)(v2 - 16);
    v105 = *(uint64_u *)v104;
    v106 = v102 * v101;
    v107 = mulhi_u64(v102, v101) + add_carry_u64(v95, v106);
    v108 = v105 * v101;
    v109 = v107 + v108;
    *(uint64_u *)(v103 - 56) = v95 + v106;
    v110 = (void *)(v2 - 8);
    v111 = *(uint64_u *)v110;
    v112 = mulhi_u64(v105, v101) + add_carry_u64(v107, v108) + add_carry_u64(v109, v98);
    v113 = v105 * v102;
    v114 = v99 + v113;
    *(uint64_u *)(v103 - 48) = v109 + v98;
    v115 = mulhi_u64(v105, v102) + add_carry_u64(v99, v113);
    v116 = v111 * v101;
    v117 = v112 + v116;
    v118 = mulhi_u64(v111, v101) + add_carry_u64(v112, v116) + add_carry_u64(v117, v114);
    *(uint64_u *)(v103 - 40) = v117 + v114;
    v119 = v111 * v102;
    v120 = v115 + v119;
    v121 = *(uint64_u *)v104;
    v122 = mulhi_u64(v111, v102) + add_carry_u64(v115, v119) + add_carry_u64(v120, v118);
    *(uint64_u *)(v103 - 32) = v120 + v118;
    v123 = v103 - 24;
    *(uint64_u *)v123 = v122;
    v124 = v121 * v111;
    v125 = v50 + 32 - a4;
    *(uint64_u *)v123 = v124 + v122;
    *(uint64_u *)(v103 - 16) = mulhi_u64(v121, v111) + add_carry_u64(v124, v122);
    *(uint64_u *)(v103 - 8) = 0;
    v126 = (void *)(v2 + v125);
    v127 = *(uint64_u *)(v126 - 16);
    v128 = a8;
    v129 = v92 + (v128 << 1);
    v130 = a9;
    v131 = mulhi_u64(v127, v127);
    v132 = a10;
    v133 = *(uint64_u *)(v126 - 8);
    v134 = add_carry_u64(v129, v131);
    v135 = (v128 >> 63) + (v130 << 1);
    v136 = (v92 + (v132 << 1)) | (v130 >> 63);
    v137 = v133 * v133;
    v138 = mulhi_u64(v133, v133);
    v139 = adc_carry_u64(v135, v137, v134);
    v140 = v132 >> 63;
    v141 = a11;
    v142 = a12;
    v143 = (uint64_t)stack_arg_10;
    v144 = *(uint64_u *)v126;
    v145 = -(int32_t)adc_carry_u64(v136, v138, v139);
    v146 = v125 + 16;
    for (;;) {
        v147 = v140 + (v141 << 1);
        v148 = (v92 + (v142 << 1)) | (v141 >> 63);
        v149 = v143 - 16;
        v150 = *(uint64_u *)v149;
        v151 = v144 * v144;
        v152 = mulhi_u64(v144, v144);
        v153 = v145 != 0;
        v154 = v143 - 8;
        v155 = *(uint64_u *)v154;
        v156 = adc_carry_u64(v147, v151, v153);
        v157 = (void *)(v2 + v146);
        v158 = *(uint64_u *)(v157 - 8);
        *(uint64_u *)(v143 - 32) = v147 + v151 + v153;
        v159 = adc_carry_u64(v148, v152, v156);
        v160 = (v142 >> 63) + (v150 << 1);
        *(uint64_u *)(v143 - 24) = v148 + v152 + v156;
        v161 = (v92 + (v155 << 1)) | (v150 >> 63);
        v162 = *(uint64_u *)v143;
        v163 = v158 * v158;
        v164 = mulhi_u64(v158, v158);
        v165 = v143 + 8;
        v166 = *(uint64_u *)v165;
        v167 = adc_carry_u64(v160, v163, v159);
        v168 = *(uint64_u *)v157;
        *(uint64_u *)v149 = v160 + v163 + v159;
        v169 = adc_carry_u64(v161, v164, v167);
        v170 = (v155 >> 63) + (v162 << 1);
        *(uint64_u *)v154 = v161 + v164 + v167;
        v171 = (v92 + (v166 << 1)) | (v162 >> 63);
        v172 = v143 + 16;
        v173 = *(uint64_u *)v172;
        v174 = v168 * v168;
        v175 = mulhi_u64(v168, v168);
        v176 = v143 + 24;
        v177 = *(uint64_u *)v176;
        v178 = adc_carry_u64(v170, v174, v169);
        v179 = *(uint64_u *)(v157 + 8);
        *(uint64_u *)v143 = v170 + v174 + v169;
        v180 = adc_carry_u64(v171, v175, v178);
        v181 = (v166 >> 63) + (v173 << 1);
        *(uint64_u *)v165 = v171 + v175 + v178;
        v140 = v177 >> 63;
        v182 = (v92 + (v177 << 1)) | (v173 >> 63);
        v183 = v143 + 32;
        v141 = *(uint64_u *)v183;
        v184 = v179 * v179;
        v185 = mulhi_u64(v179, v179);
        v186 = v143 + 40;
        v142 = *(uint64_u *)v186;
        v187 = adc_carry_u64(v181, v184, v180);
        v144 = *(uint64_u *)(v157 + 16);
        *(uint64_u *)v172 = v181 + v184 + v180;
        v188 = adc_carry_u64(v182, v185, v187);
        *(uint64_u *)v176 = v182 + v185 + v187;
        if (v146 != -32) {
            v143 = v143 + 64;
            v145 = -(int32_t)v188;
            v146 = v146 + 32;
        } else {
            break;
        }
    }
    v189 = v140 + (v141 << 1);
    v190 = (v92 + (v142 << 1)) | (v141 >> 63);
    v191 = v143 + 48;
    v192 = *(uint64_u *)v191;
    v193 = v144 * v144;
    v194 = mulhi_u64(v144, v144);
    v195 = v143 + 56;
    v196 = *(uint64_u *)v195;
    v197 = adc_carry_u64(v189, v193, v188);
    v198 = *(uint64_u *)v110;
    *(uint64_u *)v183 = v189 + v193 + v188;
    v199 = adc_carry_u64(v190, v194, v197);
    v200 = (v142 >> 63) + (v192 << 1);
    *(uint64_u *)v186 = v190 + v194 + v197;
    v201 = v198 * v198;
    *(uint64_u *)v191 = v200 + v201 + v199;
    *(uint64_u *)v195 = ((v92 + (v196 << 1)) | (v192 >> 63)) + mulhi_u64(v198, v198) + adc_carry_u64(v200, v201, v199);
    return sub_140012139(__noarg, __noarg, a3, a4, a5, __noarg, v127 * v127, v129 + v131, v135 + v137 + v134, v136 + v138 + v139, __noarg, __noarg, __noarg, a14);
}
