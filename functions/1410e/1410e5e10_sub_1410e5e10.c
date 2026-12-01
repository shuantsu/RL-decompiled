/* sub_1410e5e10 @ 0x1410e5e10
 * 3047 bytes, 18 blocks, 698 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 50 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1410e5e10(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e5e10 sub_1410e5e10 (3047 bytes)
// likely: the result (heuristic)
uint64_t sub_1410e5e10(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v4, *v11, *v12, *v21, *v71, *v73, *v75, *v77, *v79, *v81, *v93, *v94, *v95, *v113,
        *v135, *v157, *v158, *v159;
    uint64_t v3, v6, v7, v8, v9, v10, v69, v72, v112, v114, v115, v130, v131, v132, v133, v136, v137;
    uint32_t v5, v62, v70, v106, v134, v179;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66, v68, v74, v76, v78,
        v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v107, v108, v109, v110, v111, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178;
    bool v67;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a2;
    v4 = (void *)(uint64_t)(a1 * 0xcccccccd);
    v5 = a1 / 5;
    if (a2 == 4) {
        if (a3 != 0) {
            v6 = (uint64_t)(v5 << 1) << 3;
            v7 = (uint64_t)(v5 << 2) << 3;
            v8 = (uint64_t)v5 << 3;
            v9 = (uint64_t)(v5 * 3) << 3;
            v10 = 0;
            v11 = v2 + v6;
            v12 = v1;
            do {
                v13 = *(uint128_u *)v1;
                v14 = *(uint128_u *)(v1 + 16);
                v15 = v_shuffle32x4(v13, v13, 0, 1, 4, 5);
                v16 = v_shuffle32x4(v14, v14, 0, 1, 4, 5);
                v17 = v_shuffle32x4(v14, v14, 2, 3, 6, 7);
                v18 = v_shuffle32x4(v17, v17, 0, 0, 6, 6);
                v19 = v_shuffle32x4(v13, v13, 2, 3, 6, 7);
                v20 = v_shuffle32x4(v16, v16, 0, 0, 6, 6);
                v21 = a4 + ((uint64_t)((uint32_t)(v10 * 5) << 2) << 3);
                v22 = *(uint128_u *)(v21 + 64);
                v23 = *(uint128_u *)(v21 + 32);
                v24 = *(uint128_u *)(v21 + 96);
                v25 = *(uint128_u *)(v21 + 128);
                v26 = *(uint128_u *)v21;
                v27 = v_shuffle32x4(v16, v16, 1, 1, 7, 7);
                v28 = v_shuffle32x4(v17, v17, 1, 1, 7, 7);
                v29 = v_shuffle32x4(v19, v19, 0, 0, 6, 6);
                v30 = v_shuffle32x4(v19, v19, 1, 1, 7, 7);
                v31 = v_shuffle32x4(v15, v15, 0, 0, 6, 6);
                v32 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 0, 7, 6), v30) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v22, v29));
                v33 = v_shuffle32x4(v15, v15, 1, 1, 7, 7);
                v34 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 0, 7, 6), v27) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v24, v20));
                v35 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 1, 0, 7, 6), v33) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v23, v31));
                v36 = v_fadd32x4(v34, v32);
                v37 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 7, 6), v28) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v25, v18));
                v38 = v_fsub32x4(v32, v34);
                v39 = v_fadd32x4(v37, v35);
                v40 = v_fsub32x4(v35, v37);
                v41 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v36), v26), v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v39));
                v42 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v36), v26), v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v39));
                v43 = v_fadd32x4(v_fmul32x4(u128(0xbf737871bf737871, 0xbf737871bf737871), v40), v_fmul32x4(u128(0xbf167918bf167918, 0xbf167918bf167918), v38));
                v44 = v_shuffle32x4(v43, v43, 1, 0, 7, 6);
                v45 = v_fadd32x4(v_fmul32x4(u128(0x3f7378713f737871, 0x3f7378713f737871), v38), v_fmul32x4(u128(0xbf167918bf167918, 0xbf167918bf167918), v40));
                *(uint128_u *)(v11 - v6) = v_fadd32x4(v_fadd32x4(v36, v39), v26);
                *(uint128_u *)(v11 + (v8 - v6)) = v_fadd32x4(v44 ^ u128(0x80000000, 0x80000000), v41);
                v46 = v_shuffle32x4(v45, v45, 1, 0, 7, 6);
                *(uint128_u *)v11 = v_fadd32x4(v46 ^ u128(0x80000000, 0x80000000), v42);
                *(uint128_u *)(v11 + (v9 - v6)) = v_fadd32x4(v46 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v42);
                *(uint128_u *)(v11 + (v7 - v6)) = v_fadd32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v41);
                v47 = *(uint128_u *)(v21 + 48);
                v48 = *(uint128_u *)(v21 + 80);
                v49 = *(uint128_u *)(v21 + 112);
                v50 = *(uint128_u *)(v21 + 144);
                v51 = *(uint128_u *)(v21 + 16);
                v52 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 1, 0, 7, 6), v33) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v47, v31));
                v53 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 1, 0, 7, 6), v28) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v50, v18));
                v54 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 1, 0, 7, 6), v30) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v48, v29));
                v55 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 1, 0, 7, 6), v27) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v49, v20));
                v56 = v_fadd32x4(v53, v52);
                v57 = v_fsub32x4(v52, v53);
                v58 = v_fadd32x4(v55, v54);
                v59 = v_fsub32x4(v54, v55);
                v60 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v58), v51), v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v56));
                v61 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v58), v51), v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v56));
                v1 = v12 + 32;
                v62 = (uint32_t)v10 + 1;
                v63 = v_fadd32x4(v_fmul32x4(u128(0xbf167918bf167918, 0xbf167918bf167918), v59), v_fmul32x4(u128(0xbf737871bf737871, 0xbf737871bf737871), v57));
                *(uint128_u *)(v11 + (16 - v6)) = v_fadd32x4(v_fadd32x4(v58, v56), v51);
                v64 = v_fadd32x4(v_fmul32x4(u128(0x3f7378713f737871, 0x3f7378713f737871), v59), v_fmul32x4(u128(0xbf167918bf167918, 0xbf167918bf167918), v57));
                v65 = v_shuffle32x4(v63, v63, 1, 0, 7, 6);
                v66 = v_shuffle32x4(v64, v64, 1, 0, 7, 6);
                *(uint128_u *)(v11 + (v8 + 16 - v6)) = v_fadd32x4(v65 ^ u128(0x80000000, 0x80000000), v60);
                *(uint128_u *)(v11 + 16) = v_fadd32x4(v66 ^ u128(0x80000000, 0x80000000), v61);
                *(uint128_u *)(v11 + (v9 + 16 - v6)) = v_fadd32x4(v66 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v61);
                *(uint128_u *)(v11 + (v7 + 16 - v6)) = v_fadd32x4(v65 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v60);
                v10 = v62;
                v11 = v11 + 32;
                v12 = v1;
            } while (v62 < a3);
            v4 = v1;
        }
    } else {
        v67 = a2 == 0;
        if (v67) {
            v68 = u128(0x80000000, 0x80000000);
        } else {
            v69 = v5 << 1;
            v70 = 0;
            v71 = v2 + (v69 << 3);
            do {
                v72 = v70;
                v4 = (void *)((a2 << 2) + v72);
                v73 = a4 + (v72 << 3);
                v74 = *(uint128_u *)v73;
                v75 = a4 + ((a2 * 3 + v72) << 3);
                v76 = *(uint128_u *)v75;
                v77 = a4 + ((uint64_t)v4 << 3);
                v78 = *(uint128_u *)v77;
                v79 = a4 + (((a2 << 1) + v72) << 3);
                v80 = *(uint128_u *)v79;
                v81 = a4 + ((v3 + v72) << 3);
                v82 = *(uint128_u *)v81;
                v83 = v_fadd32x4(v76, v80);
                v84 = v_fsub32x4(v80, v76);
                v85 = v_fadd32x4(v78, v82);
                v86 = v_fsub32x4(v82, v78);
                v87 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v83), v74), v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v85));
                v88 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v83), v74), v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v85));
                *(uint128_u *)v2 = v_fadd32x4(v_fadd32x4(v83, v85), v74);
                v89 = v_fadd32x4(v_fmul32x4(u128(0xbf737871bf737871, 0xbf737871bf737871), v86), v_fmul32x4(u128(0xbf167918bf167918, 0xbf167918bf167918), v84));
                v90 = v_shuffle32x4(v89, v89, 1, 0, 7, 6);
                v91 = v_fadd32x4(v_fmul32x4(u128(0x3f7378713f737871, 0x3f7378713f737871), v84), v_fmul32x4(u128(0xbf167918bf167918, 0xbf167918bf167918), v86));
                v92 = v_shuffle32x4(v91, v91, 1, 0, 7, 6);
                v93 = v71 + ((v5 - v69) << 3);
                *(uint128_u *)v93 = v_fadd32x4(v90 ^ u128(0x80000000, 0x80000000), v87);
                *(uint128_u *)v71 = v_fadd32x4(v92 ^ u128(0x80000000, 0x80000000), v88);
                v94 = v71 + ((v5 * 3 - v69) << 3);
                *(uint128_u *)v94 = v_fadd32x4(v92 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v88);
                v95 = v71 + (((v5 << 2) - v69) << 3);
                *(uint128_u *)v95 = v_fadd32x4(v90 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v87);
                v96 = *(uint128_u *)(v75 + 16);
                v97 = *(uint128_u *)(v79 + 16);
                v98 = *(uint128_u *)(v77 + 16);
                v99 = *(uint128_u *)(v81 + 16);
                v100 = *(uint128_u *)(v73 + 16);
                v101 = v_fadd32x4(v96, v97);
                v102 = v_fadd32x4(v98, v99);
                v103 = v_fsub32x4(v97, v96);
                v104 = v_fsub32x4(v99, v98);
                v105 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v101), v100), v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v102));
                v2 = v2 + 32;
                v106 = v70 + 4;
                v107 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v101), v100), v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v102));
                *(uint128_u *)(v71 + ((2 - v69) << 3)) = v_fadd32x4(v_fadd32x4(v101, v102), v100);
                v108 = v_fadd32x4(v_fmul32x4(u128(0xbf737871bf737871, 0xbf737871bf737871), v104), v_fmul32x4(u128(0xbf167918bf167918, 0xbf167918bf167918), v103));
                v109 = v_shuffle32x4(v108, v108, 1, 0, 7, 6);
                v110 = v_fadd32x4(v_fmul32x4(u128(0x3f7378713f737871, 0x3f7378713f737871), v103), v_fmul32x4(u128(0xbf167918bf167918, 0xbf167918bf167918), v104));
                v111 = v_shuffle32x4(v110, v110, 1, 0, 7, 6);
                *(uint128_u *)(v93 + 16) = v_fadd32x4(v109 ^ u128(0x80000000, 0x80000000), v105);
                *(uint128_u *)(v71 + 16) = v_fadd32x4(v111 ^ u128(0x80000000, 0x80000000), v107);
                *(uint128_u *)(v94 + 16) = v_fadd32x4(v111 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v107);
                *(uint128_u *)(v95 + 16) = v_fadd32x4(v109 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v105);
                v70 = v106;
                v71 = v71 + 32;
            } while (v70 < a2);
            v68 = u128(0x80000000, 0x80000000);
        }
        if (a3 < 2) {
            return (uint64_t)v4;
        }
        v112 = a3 - 1;
        v113 = v1 + 32;
        v114 = 0;
        v115 = v112;
        for (;;) {
            v116 = *(uint128_u *)v113;
            v114 = (uint32_t)v114 + a2 * 5;
            v117 = *(uint128_u *)(v113 + 16);
            v118 = v_shuffle32x4(v116, v116, 0, 1, 4, 5);
            v119 = v_shuffle32x4(v117, v117, 0, 1, 4, 5);
            v120 = v_shuffle32x4(v116, v116, 2, 3, 6, 7);
            v121 = v_shuffle32x4(v117, v117, 2, 3, 6, 7);
            v122 = v_shuffle32x4(v120, v120, 0, 0, 6, 6);
            v123 = v_shuffle32x4(v121, v121, 0, 0, 6, 6);
            v124 = v_shuffle32x4(v118, v118, 0, 0, 6, 6);
            v125 = v_shuffle32x4(v119, v119, 0, 0, 6, 6);
            v126 = v_shuffle32x4(v118, v118, 1, 1, 7, 7);
            v127 = v_shuffle32x4(v120, v120, 1, 1, 7, 7);
            v128 = v_shuffle32x4(v119, v119, 1, 1, 7, 7);
            v129 = v_shuffle32x4(v121, v121, 1, 1, 7, 7);
            if (v67) {
                v115 = v112;
                goto continue_b12;
            }
            v130 = a2 << 1;
            v131 = a2 * 3;
            v132 = a2 << 2;
            v133 = v5 << 1;
            v134 = 0;
            v135 = v2 + (v133 << 3);
            do {
                v136 = v134;
                v137 = v136 + v114;
                v4 = a4 + (v137 << 3);
                v138 = *(uint128_u *)v4;
                v139 = *(uint128_u *)(a4 + ((v3 + v137) << 3));
                v140 = *(uint128_u *)(a4 + ((v130 + v114 + v136) << 3));
                v141 = *(uint128_u *)(a4 + ((v131 + v114 + v136) << 3));
                v142 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v139, v139, 1, 0, 7, 6), v126) ^ v68, v_fmul32x4(v124, v139));
                v143 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v140, v140, 1, 0, 7, 6), v127) ^ v68, v_fmul32x4(v122, v140));
                v144 = *(uint128_u *)(a4 + ((v132 + v114 + v136) << 3));
                v145 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v141, v141, 1, 0, 7, 6), v128) ^ v68, v_fmul32x4(v125, v141));
                v146 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v144, v144, 1, 0, 7, 6), v129) ^ v68, v_fmul32x4(v123, v144));
                v147 = v_fadd32x4(v145, v143);
                v148 = v_fsub32x4(v143, v145);
                v149 = v_fadd32x4(v146, v142);
                v150 = v_fsub32x4(v142, v146);
                v151 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v147), v138), v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v149));
                v152 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v147), v138), v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v149));
                v153 = v_fadd32x4(v_fmul32x4(u128(0xbf737871bf737871, 0xbf737871bf737871), v150), v_fmul32x4(u128(0xbf167918bf167918, 0xbf167918bf167918), v148));
                v154 = v_shuffle32x4(v153, v153, 1, 0, 7, 6);
                v155 = v_fadd32x4(v_fmul32x4(u128(0x3f7378713f737871, 0x3f7378713f737871), v148), v_fmul32x4(u128(0xbf167918bf167918, 0xbf167918bf167918), v150));
                v156 = v_shuffle32x4(v155, v155, 1, 0, 7, 6);
                *(uint128_u *)v2 = v_fadd32x4(v_fadd32x4(v147, v149), v138);
                v157 = v135 + ((v5 - v133) << 3);
                *(uint128_u *)v157 = v_fadd32x4(v154 ^ u128(0x80000000, 0x80000000), v151);
                *(uint128_u *)v135 = v_fadd32x4(v156 ^ u128(0x80000000, 0x80000000), v152);
                v158 = v135 + ((v5 * 3 - v133) << 3);
                *(uint128_u *)v158 = v_fadd32x4(v156 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v152);
                v159 = v135 + (((v5 << 2) - v133) << 3);
                *(uint128_u *)v159 = v_fadd32x4(v154 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v151);
                v160 = *(uint128_u *)(v4 + (v131 << 3) + 16);
                v161 = *(uint128_u *)(v4 + (v3 << 3) + 16);
                v162 = *(uint128_u *)(v4 + (v130 << 3) + 16);
                v163 = *(uint128_u *)(v4 + (v132 << 3) + 16);
                v164 = *(uint128_u *)(v4 + 16);
                v165 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v161, v161, 1, 0, 7, 6), v126) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v124, v161));
                v166 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v162, v162, 1, 0, 7, 6), v127) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v122, v162));
                v167 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v160, v160, 1, 0, 7, 6), v128) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v125, v160));
                v168 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v163, v163, 1, 0, 7, 6), v129) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v123, v163));
                v169 = v_fadd32x4(v167, v166);
                v170 = v_fsub32x4(v166, v167);
                v171 = v_fadd32x4(v168, v165);
                v172 = v_fsub32x4(v165, v168);
                v173 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v169), v164), v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v171));
                v174 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v169), v164), v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v171));
                v175 = v_fadd32x4(v_fmul32x4(u128(0xbf167918bf167918, 0xbf167918bf167918), v170), v_fmul32x4(u128(0xbf737871bf737871, 0xbf737871bf737871), v172));
                v176 = v_shuffle32x4(v175, v175, 1, 0, 7, 6);
                v177 = v_fadd32x4(v_fmul32x4(u128(0x3f7378713f737871, 0x3f7378713f737871), v170), v_fmul32x4(u128(0xbf167918bf167918, 0xbf167918bf167918), v172));
                v178 = v_shuffle32x4(v177, v177, 1, 0, 7, 6);
                *(uint128_u *)(v135 + ((2 - v133) << 3)) = v_fadd32x4(v_fadd32x4(v169, v171), v164);
                v2 = v2 + 32;
                v179 = v134 + 4;
                *(uint128_u *)(v157 + 16) = v_fadd32x4(v176 ^ u128(0x80000000, 0x80000000), v173);
                *(uint128_u *)(v135 + 16) = v_fadd32x4(v178 ^ u128(0x80000000, 0x80000000), v174);
                *(uint128_u *)(v158 + 16) = v_fadd32x4(v178 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v174);
                *(uint128_u *)(v159 + 16) = v_fadd32x4(v176 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v173);
                v134 = v179;
                v68 = u128(0x80000000, 0x80000000);
                v135 = v135 + 32;
            } while (v134 < a2);
        continue_b12:
            v112 = v115 - 1;
            if (v115 != 1) {
                v113 = v113 + 32;
                v68 = u128(0x80000000, 0x80000000);
                v115 = v112;
            } else {
                break;
            }
        }
    }
    return (uint64_t)v4;
}
