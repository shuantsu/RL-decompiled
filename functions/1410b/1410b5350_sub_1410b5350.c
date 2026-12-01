/* sub_1410b5350 @ 0x1410b5350
 * 2951 bytes, 21 blocks, 602 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b53ff sub_1410b6680
 *   0x1410b5410 sub_1410b5ee0
 * tail calls:
 *   sub_1410b6bc0
 * structure: 9 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * globals:
 *   0x141f25110 g_141f25110 read|addr|indexed 16
 *   0x141f251a0 g_141f251a0 read|addr|indexed 4
 *   0x141f252c0 g_141f252c0 read|addr|indexed 4
 *   0x141f253e0 g_141f253e0 read|addr|indexed 4
 *   0x141f25500 g_141f25500 read|addr|indexed 4
 * interface:
 *   signature: void sub_1410b5350(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410b5350 sub_1410b5350 (2951 bytes)
// likely: that there is no result (heuristic)
void sub_1410b5350(int32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v7, v8, v16, v17, v18, v19;
    int32_t v5, v6, v10, v11, v44;
    void *v9, *v14, *v21, *v25, *v27, *v29, *v32, *v36, *v40, *v42, *v45, *v47, *v49, *v51, *v53, *v55,
        *v57, *v59, *v61, *v70, *v73, *v76, *v79, *v81, *v83, *v86, *v88, *v103, *v105, *v107, *v109,
        *v111, *v113, *v115, *v117, *v127, *v129, *v131, *v135, *v139, *v141, *v145;
    uint64_t v12, v13, v15, v46;
    uint128_t v20, v22, v23, v24, v26, v28, v30, v31, v33, v34, v35, v37, v38, v39, v41, v43, v48, v50,
        v52, v54, v56, v58, v60, v62, v63, v64, v65, v66, v67, v68, v69, v71, v72, v74, v75, v77, v78,
        v80, v82, v84, v85, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v104, v106, v108, v110, v112, v114, v116, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v128, v130, v132, v133, v134, v136, v137, v138, v140, v142, v143, v144, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213,
        v214, v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225;

    if (((uint8_t)a1 & 0x10) != 0) {
        v1 = 4;
    } else {
        v1 = 4;
        v2 = 16;
        do {
            v1 = v1 + 1;
            v3 = rol32(v2, 1);
            v2 = v3;
        } while ((a1 & v2) == 0);
    }
    v4 = 13 - v1;
    v5 = (a1 - (a1 >> 31)) >> 1;
    sub_1410b6680(a2, (uint32_t)v5, v4, a3, a4);
    sub_1410b5ee0(a2, (uint32_t)v5, v4, a3);
    v6 = 5 - v4;
    if (v6 >= 1) {
        v7 = 1;
        v8 = 0;
        v9 = (void *)(uint64_t)(((int64_t)(int32_t)(15 - v1) << 4) - 16);
        v10 = v6;
        do {
            if ((int32_t)v7 < 1) goto continue_1410b55e2;
            v11 = v5 >> ((uint8_t)v8 & 0x1f);
            v12 = (v11 - (v11 >> 31)) >> 1;
            v13 = (int64_t)v5 >> ((uint8_t)v8 & 0x3f);
            v14 = a3 + ((v12 << 2) - 64);
            v15 = v7;
            do {
                v16 = *(uint32_u *)(g_141f251a0 + (uint64_t)v9);
                v17 = *(uint32_u *)(g_141f252c0 + (uint64_t)v9);
                v18 = *(uint32_u *)(g_141f253e0 + (uint64_t)v9);
                v19 = *(uint32_u *)(g_141f25500 + (uint64_t)v9);
                v20 = *(uint128_u *)(g_141f25110 + (uint64_t)v9);
                v21 = v14 + ((v13 - v12 + 4) << 2);
                v22 = ((uint128_t)v16 << 96) | (((uint128_t)v16 << 64) | (((uint64_t)v16 << 32) | v16));
                v23 = ((uint128_t)v17 << 96) | (((uint128_t)v17 << 64) | (((uint64_t)v17 << 32) | v17));
                v24 = ((uint128_t)v18 << 96) | (((uint128_t)v18 << 64) | (((uint64_t)v18 << 32) | v18));
                v25 = v14;
                v26 = ((uint128_t)v19 << 96) | (((uint128_t)v19 << 64) | (((uint64_t)v19 << 32) | v19));
                do {
                    v27 = v21 - 16;
                    v28 = *(uint128_u *)v27;
                    v29 = v21 + 32;
                    v30 = *(uint128_u *)v29;
                    v31 = v_fsub32x4(v28, *(uint128_u *)v21);
                    v32 = v21 + 16;
                    v33 = v_fadd32x4(v30, *(uint128_u *)v32);
                    v34 = v_fsub32x4(v30, *(uint128_u *)v32);
                    *(uint128_u *)v27 = v_fadd32x4(v28, *(uint128_u *)v21);
                    v35 = v_fsub32x4(v_fmul32x4(v22, v20), v23);
                    *(uint128_u *)v32 = v33;
                    v36 = v21 + ((v12 - v13) << 2);
                    v37 = *(uint128_u *)v36;
                    v38 = v_fsub32x4(v37, *(uint128_u *)v25);
                    v39 = v_fsub32x4(v_fmul32x4(v24, v20), v26);
                    *(uint128_u *)v21 = v_fadd32x4(v37, *(uint128_u *)v25);
                    v40 = v36 + 32;
                    v41 = *(uint128_u *)v40;
                    v42 = v36 + 16;
                    v43 = v_fsub32x4(v41, *(uint128_u *)v42);
                    *(uint128_u *)v29 = v_fadd32x4(v41, *(uint128_u *)v42);
                    *(uint128_u *)v25 = v_fadd32x4(v_fmul32x4(v35, v34), v_fmul32x4(v31, v39));
                    v25 = v25 - 64;
                    *(uint128_u *)v42 = v_fsub32x4(v_fmul32x4(v31, v35), v_fmul32x4(v39, v34));
                    *(uint128_u *)v36 = v_fadd32x4(v_fmul32x4(v39, v43), v_fmul32x4(v35, v38));
                    *(uint128_u *)v40 = v_fsub32x4(v_fmul32x4(v35, v43), v_fmul32x4(v39, v38));
                    v21 = v21 - 64;
                    v23 = v22;
                    v26 = v24;
                    v22 = v35;
                    v24 = v39;
                } while ((uint64_t)v25 >= v12 * 0xfffffffffffffffc + 64 + (uint64_t)v14);
                v14 = v14 + (v13 << 2);
                v15 = v15 - 1;
            } while (v15 != 0);
        continue_1410b55e2:
            v44 = v10 - 1;
            v7 = rol32(v7, 1);
            v8 = v8 + 1;
            v9 = v9 + 16;
            v10 = v44;
        } while (v10 > 0);
    }
    if (v5 >= 1) {
        v45 = a3 + 496;
        v46 = ((uint64_t)((int64_t)v5 - 1) >> 7) + 1;
        do {
            v47 = v45 - 240;
            v48 = *(uint128_u *)v47;
            v49 = v45 - 208;
            v50 = *(uint128_u *)v49;
            v51 = v45 - 480;
            v52 = *(uint128_u *)v51;
            v53 = v45 - 464;
            v54 = *(uint128_u *)v53;
            v55 = v45 - 224;
            v56 = *(uint128_u *)v55;
            v57 = v45 - 192;
            v58 = *(uint128_u *)v57;
            v59 = v45 - 448;
            v60 = *(uint128_u *)v59;
            v61 = v45 - 496;
            v62 = *(uint128_u *)v61;
            v63 = v_fsub32x4(v52, v62);
            v64 = v_fsub32x4(v48, v56);
            v65 = v_fadd32x4(v62, v52);
            v66 = v_fadd32x4(v56, v48);
            v67 = v_fsub32x4(v50, v58);
            v68 = v_fsub32x4(v60, v54);
            v69 = v_fadd32x4(v60, v54);
            v70 = v45 - 416;
            v71 = *(uint128_u *)v70;
            v72 = v_fadd32x4(v58, v50);
            v73 = v45 - 160;
            v74 = *(uint128_u *)v73;
            v75 = v_fadd32x4(v_fmul32x4(v64, u128(0x3f6c835e3f6c835e, 0x3f6c835e3f6c835e)), v_fmul32x4(v67, u128(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15)));
            v76 = v45 - 128;
            v77 = *(uint128_u *)v76;
            v78 = v_fsub32x4(v_fmul32x4(v64, u128(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15)), v_fmul32x4(v67, u128(0x3f6c835e3f6c835e, 0x3f6c835e3f6c835e)));
            v79 = v45 - 384;
            v80 = *(uint128_u *)v79;
            v81 = v45 - 176;
            v82 = *(uint128_u *)v81;
            v83 = v45 - 144;
            v84 = *(uint128_u *)v83;
            v85 = v_fadd32x4(v_fmul32x4(v63, u128(0x3f6c835e3f6c835e, 0x3f6c835e3f6c835e)), v_fmul32x4(v68, u128(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15)));
            v86 = v45 - 432;
            v87 = *(uint128_u *)v86;
            v88 = v45 - 400;
            v89 = *(uint128_u *)v88;
            v90 = v_fsub32x4(v71, v87);
            v91 = v_fsub32x4(v84, v77);
            v92 = v_fadd32x4(v71, v87);
            v93 = v_fsub32x4(v_fmul32x4(v68, u128(0x3f6c835e3f6c835e, 0x3f6c835e3f6c835e)), v_fmul32x4(v63, u128(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15)));
            v94 = v_fsub32x4(v82, v74);
            v95 = v_fadd32x4(v74, v82);
            v96 = v_fsub32x4(v80, v89);
            v97 = v_fadd32x4(v77, v84);
            v98 = v_fadd32x4(v80, v89);
            v99 = v_fmul32x4(v_fsub32x4(v94, v91), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v100 = v_fmul32x4(v_fadd32x4(v91, v94), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v101 = v_fmul32x4(v_fadd32x4(v96, v90), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v102 = v_fmul32x4(v_fsub32x4(v96, v90), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v103 = v45 - 80;
            v104 = *(uint128_u *)v103;
            v105 = v45 - 112;
            v106 = *(uint128_u *)v105;
            v107 = v45 - 336;
            v108 = *(uint128_u *)v107;
            v109 = v45 - 368;
            v110 = *(uint128_u *)v109;
            v111 = v45 - 64;
            v112 = *(uint128_u *)v111;
            v113 = v45 - 320;
            v114 = *(uint128_u *)v113;
            v115 = v45 - 96;
            v116 = *(uint128_u *)v115;
            v117 = v45 - 352;
            v118 = *(uint128_u *)v117;
            v119 = v_fsub32x4(v106, v116);
            v120 = v_fadd32x4(v118, v110);
            v121 = v_fsub32x4(v118, v110);
            v122 = v_fsub32x4(v104, v112);
            v123 = v_fsub32x4(v114, v108);
            v124 = v_fadd32x4(v114, v108);
            v125 = v_fadd32x4(v116, v106);
            v126 = v_fadd32x4(v112, v104);
            v127 = v45 - 288;
            v128 = *(uint128_u *)v127;
            v129 = v45 - 48;
            v130 = *(uint128_u *)v129;
            v131 = v45 - 256;
            v132 = *(uint128_u *)v131;
            v133 = v_fsub32x4(v_fmul32x4(u128(0x3f6c835e3f6c835e, 0x3f6c835e3f6c835e), v119), v_fmul32x4(u128(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15), v122));
            v134 = v_fadd32x4(v_fmul32x4(u128(0x3f6c835e3f6c835e, 0x3f6c835e3f6c835e), v123), v_fmul32x4(u128(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15), v121));
            v135 = v45 - 16;
            v136 = *(uint128_u *)v135;
            v137 = v_fadd32x4(v_fmul32x4(u128(0x3f6c835e3f6c835e, 0x3f6c835e3f6c835e), v122), v_fmul32x4(u128(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15), v119));
            v138 = *(uint128_u *)v45;
            v139 = v45 - 32;
            v140 = *(uint128_u *)v139;
            v141 = v45 - 304;
            v142 = *(uint128_u *)v141;
            v143 = v_fadd32x4(v140, v130);
            v144 = v_fsub32x4(v_fmul32x4(u128(0x3ec3ef153ec3ef15, 0x3ec3ef153ec3ef15), v123), v_fmul32x4(u128(0x3f6c835e3f6c835e, 0x3f6c835e3f6c835e), v121));
            v145 = v45 - 272;
            v146 = *(uint128_u *)v145;
            v147 = v_fsub32x4(v130, v140);
            v148 = v_fadd32x4(v128, v142);
            v149 = v_fsub32x4(v142, v128);
            v150 = v_fadd32x4(v138, v136);
            v151 = v_fsub32x4(v136, v138);
            v152 = v_fadd32x4(v85, v78);
            v153 = v_fsub32x4(v78, v85);
            v154 = v_fadd32x4(v146, v132);
            v155 = v_fsub32x4(v132, v146);
            v156 = v_fadd32x4(v93, v75);
            v157 = v_fsub32x4(v75, v93);
            v158 = v_fsub32x4(v99, v101);
            v159 = v_fadd32x4(v99, v101);
            v160 = v_fadd32x4(v102, v100);
            v161 = v_fsub32x4(v100, v102);
            v162 = v_fadd32x4(v149, v151);
            v163 = v_fsub32x4(v151, v149);
            v164 = v_fadd32x4(v134, v133);
            v165 = v_fsub32x4(v133, v134);
            v166 = v_fadd32x4(v144, v137);
            v167 = v_fsub32x4(v137, v144);
            v168 = v_fadd32x4(v155, v147);
            v169 = v_fsub32x4(v147, v155);
            v170 = v_fadd32x4(v167, v165);
            v171 = v_fsub32x4(v165, v167);
            v172 = v_fsub32x4(v168, v159);
            v173 = v_fadd32x4(v168, v159);
            v174 = v_fadd32x4(v157, v153);
            v175 = v_fsub32x4(v153, v157);
            v176 = v_fsub32x4(v169, v161);
            v177 = v_fadd32x4(v169, v161);
            v178 = v_fmul32x4(v_fsub32x4(v171 ^ u128(0x8000000080000000, 0x8000000080000000), v174), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v179 = v_fmul32x4(v_fsub32x4(v170, v175), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v180 = v_fsub32x4(v163, v158);
            v181 = v_fadd32x4(v163, v158);
            v182 = v_fmul32x4(v_fsub32x4(v174, v171), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v183 = v_fadd32x4(v162, v160);
            v184 = v_fmul32x4(v_fsub32x4(v170 ^ u128(0x8000000080000000, 0x8000000080000000), v175), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v185 = v_fsub32x4(v162, v160);
            v186 = v_fsub32x4(v164, v152);
            v187 = v_fadd32x4(v164, v152);
            v188 = v_fadd32x4(v166, v156);
            v189 = v_fsub32x4(v166, v156);
            *(uint128_u *)v61 = v_fadd32x4(v177, v179);
            *(uint128_u *)v53 = v_fsub32x4(v177, v179);
            *(uint128_u *)v51 = v_fadd32x4(v178, v180);
            v190 = v_fadd32x4(v148, v143);
            v191 = v_fsub32x4(v143, v148);
            *(uint128_u *)v59 = v_fsub32x4(v180, v178);
            *(uint128_u *)v70 = v_fadd32x4(v184, v181);
            *(uint128_u *)v79 = v_fsub32x4(v181, v184);
            *(uint128_u *)v86 = v_fadd32x4(v176, v182);
            *(uint128_u *)v88 = v_fsub32x4(v176, v182);
            *(uint128_u *)v109 = v_fadd32x4(v189, v172);
            *(uint128_u *)v107 = v_fsub32x4(v172, v189);
            *(uint128_u *)v117 = v_fsub32x4(v185, v186);
            *(uint128_u *)v113 = v_fadd32x4(v186, v185);
            v192 = v_fadd32x4(v69, v72);
            v193 = v_fsub32x4(v72, v69);
            *(uint128_u *)v127 = v_fsub32x4(v183, v188);
            v194 = v_fadd32x4(v154, v150);
            v195 = v_fsub32x4(v150, v154);
            *(uint128_u *)v145 = v_fadd32x4(v187, v173);
            *(uint128_u *)v141 = v_fsub32x4(v173, v187);
            v196 = v_fadd32x4(v120, v125);
            v197 = v_fsub32x4(v125, v120);
            v198 = v_fadd32x4(v92, v95);
            v199 = v_fsub32x4(v95, v92);
            *(uint128_u *)v131 = v_fadd32x4(v188, v183);
            v200 = v_fadd32x4(v65, v66);
            v201 = v_fsub32x4(v66, v65);
            v202 = v_fadd32x4(v193, v201);
            v203 = v_fadd32x4(v98, v97);
            v204 = v_fsub32x4(v97, v98);
            v205 = v_fsub32x4(v201, v193);
            v206 = v_fadd32x4(v124, v126);
            v207 = v_fsub32x4(v126, v124);
            v208 = v_fadd32x4(v207, v197);
            v209 = v_fsub32x4(v197, v207);
            v210 = v_fadd32x4(v196, v200);
            v211 = v_fmul32x4(v_fsub32x4(v208, v205), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v212 = v_fadd32x4(v191, v204);
            v213 = v_fsub32x4(v191, v204);
            v214 = v_fmul32x4(v_fsub32x4(v209 ^ u128(0x8000000080000000, 0x8000000080000000), v202), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v215 = v_fmul32x4(v_fsub32x4(v202, v209), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v216 = v_fmul32x4(v_fsub32x4(v208 ^ u128(0x8000000080000000, 0x8000000080000000), v205), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3));
            v217 = v_fsub32x4(v195, v199);
            v218 = v_fadd32x4(v195, v199);
            v219 = v_fadd32x4(v190, v198);
            v220 = v_fsub32x4(v190, v198);
            v221 = v_fsub32x4(v196, v200);
            v222 = v_fadd32x4(v194, v203);
            v223 = v_fsub32x4(v194, v203);
            v224 = v_fsub32x4(v206, v192);
            v225 = v_fadd32x4(v206, v192);
            *(uint128_u *)v49 = v_fsub32x4(v212, v211);
            *(uint128_u *)v47 = v_fadd32x4(v212, v211);
            *(uint128_u *)v55 = v_fadd32x4(v214, v217);
            *(uint128_u *)v57 = v_fsub32x4(v217, v214);
            *(uint128_u *)v81 = v_fadd32x4(v213, v215);
            *(uint128_u *)v73 = v_fadd32x4(v216, v218);
            *(uint128_u *)v83 = v_fsub32x4(v213, v215);
            *(uint128_u *)v76 = v_fsub32x4(v218, v216);
            *(uint128_u *)v105 = v_fadd32x4(v224, v220);
            *(uint128_u *)v103 = v_fsub32x4(v220, v224);
            *(uint128_u *)v115 = v_fsub32x4(v223, v221);
            *(uint128_u *)v111 = v_fadd32x4(v221, v223);
            *(uint128_u *)v129 = v_fsub32x4(v219, v210);
            *(uint128_u *)v135 = v_fadd32x4(v210, v219);
            *(uint128_u *)v139 = v_fsub32x4(v222, v225);
            *(uint128_u *)v45 = v_fadd32x4(v225, v222);
            v45 = v45 + 512;
            v46 = v46 - 1;
        } while (v46 != 0);
    }
    sub_1410b6bc0(a3, (uint32_t)(v5 << 1), v4, a2); return;
}
