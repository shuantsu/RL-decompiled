/* sub_1410e5200 @ 0x1410e5200
 * 3086 bytes, 18 blocks, 706 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P5 50 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1410e5200(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e5200 sub_1410e5200 (3086 bytes)
// likely: the result (heuristic)
uint64_t sub_1410e5200(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v12, *v20, *v72, *v74, *v76, *v78, *v80, *v82, *v94, *v95, *v96, *v113, *v136,
        *v139, *v159, *v160, *v161;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v69, v70, v73, v115, v131, v132, v133, v134, v137, v138;
    uint32_t v5, v62, v71, v107, v114, v117, v135, v181;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v63, v64, v65, v66, v68, v75, v77, v79,
        v81, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v108, v109, v110, v111, v112, v116, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149,
        v150, v151, v152, v153, v154, v155, v156, v157, v158, v162, v163, v164, v165, v166, v167, v168,
        v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180;
    bool v67;
    uint8_t local_130[8];

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a2;
    v4 = a1 * 0xcccccccd;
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
                v19 = v_shuffle32x4(v16, v16, 0, 0, 6, 6);
                v20 = a4 + ((uint64_t)((uint32_t)(v10 * 5) << 2) << 3);
                v21 = *(uint128_u *)(v20 + 64);
                v22 = *(uint128_u *)(v20 + 32);
                v23 = *(uint128_u *)(v20 + 96);
                v24 = *(uint128_u *)(v20 + 128);
                v25 = *(uint128_u *)v20;
                v26 = v_shuffle32x4(v17, v17, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                v27 = v_shuffle32x4(v13, v13, 2, 3, 6, 7);
                v28 = v_shuffle32x4(v15, v15, 0, 0, 6, 6);
                v29 = v_shuffle32x4(v27, v27, 0, 0, 6, 6);
                v30 = v_shuffle32x4(v16, v16, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                v31 = v_shuffle32x4(v27, v27, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                v32 = v_shuffle32x4(v15, v15, 1, 1, 7, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
                v33 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 0, 7, 6), v32) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v22, v28));
                v34 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 1, 0, 7, 6), v31) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v21, v29));
                v35 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 0, 7, 6), v26) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v24, v18));
                v36 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 1, 0, 7, 6), v30) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v23, v19));
                v37 = v_fadd32x4(v35, v33);
                v38 = v_fsub32x4(v33, v35);
                v39 = v_fadd32x4(v36, v34);
                v40 = v_fsub32x4(v34, v36);
                v41 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v39), v25), v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v37));
                v42 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v39), v25), v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v37));
                v43 = v_fadd32x4(v_fmul32x4(u128(0x3f7378713f737871, 0x3f7378713f737871), v38), v_fmul32x4(u128(0x3f1679183f167918, 0x3f1679183f167918), v40));
                *(uint128_u *)(v11 - v6) = v_fadd32x4(v_fadd32x4(v39, v37), v25);
                v44 = v_shuffle32x4(v43, v43, 1, 0, 7, 6);
                v45 = v_fadd32x4(v_fmul32x4(u128(0xbf737871bf737871, 0xbf737871bf737871), v40), v_fmul32x4(u128(0x3f1679183f167918, 0x3f1679183f167918), v38));
                v46 = v_shuffle32x4(v45, v45, 1, 0, 7, 6);
                *(uint128_u *)(v11 + (v8 - v6)) = v_fadd32x4(v44 ^ u128(0x80000000, 0x80000000), v41);
                *(uint128_u *)v11 = v_fadd32x4(v46 ^ u128(0x80000000, 0x80000000), v42);
                *(uint128_u *)(v11 + (v9 - v6)) = v_fadd32x4(v46 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v42);
                *(uint128_u *)(v11 + (v7 - v6)) = v_fadd32x4(v44 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v41);
                v47 = *(uint128_u *)(v20 + 48);
                v48 = *(uint128_u *)(v20 + 80);
                v49 = *(uint128_u *)(v20 + 112);
                v50 = *(uint128_u *)(v20 + 144);
                v51 = *(uint128_u *)(v20 + 16);
                v52 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 1, 0, 7, 6), v32) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v47, v28));
                v53 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 1, 0, 7, 6), v26) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v50, v18));
                v54 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 1, 0, 7, 6), v31) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v48, v29));
                v55 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 1, 0, 7, 6), v30) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v49, v19));
                v56 = v_fadd32x4(v53, v52);
                v57 = v_fsub32x4(v52, v53);
                v58 = v_fadd32x4(v55, v54);
                v59 = v_fsub32x4(v54, v55);
                v60 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v58), v51), v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v56));
                v61 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v58), v51), v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v56));
                v1 = v12 + 32;
                v62 = (uint32_t)v10 + 1;
                *(uint128_u *)(v11 + (16 - v6)) = v_fadd32x4(v_fadd32x4(v58, v56), v51);
                v63 = v_fadd32x4(v_fmul32x4(u128(0x3f7378713f737871, 0x3f7378713f737871), v57), v_fmul32x4(u128(0x3f1679183f167918, 0x3f1679183f167918), v59));
                v64 = v_shuffle32x4(v63, v63, 1, 0, 7, 6);
                v65 = v_fadd32x4(v_fmul32x4(u128(0xbf737871bf737871, 0xbf737871bf737871), v59), v_fmul32x4(u128(0x3f1679183f167918, 0x3f1679183f167918), v57));
                v66 = v_shuffle32x4(v65, v65, 1, 0, 7, 6);
                *(uint128_u *)(v11 + (v8 + 16 - v6)) = v_fadd32x4(v64 ^ u128(0x80000000, 0x80000000), v60);
                *(uint128_u *)(v11 + 16) = v_fadd32x4(v66 ^ u128(0x80000000, 0x80000000), v61);
                *(uint128_u *)(v11 + (v9 + 16 - v6)) = v_fadd32x4(v66 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v61);
                *(uint128_u *)(v11 + (v7 + 16 - v6)) = v_fadd32x4(v64 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v60);
                v10 = v62;
                v11 = v11 + 32;
                v12 = v1;
            } while (v62 < a3);
            v4 = (uint64_t)v1;
        }
    } else {
        v67 = a2 == 0;
        if (v67) {
            v68 = u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v69 = a2 << 1;
            v70 = v5 << 1;
            *(uint64_u *)local_130 = v69;
            v71 = 0;
            v72 = v2 + (v70 << 3);
            do {
                v73 = v71;
                v4 = (a2 << 2) + v73;
                v74 = a4 + (v73 << 3);
                v75 = *(uint128_u *)v74;
                v76 = a4 + ((a2 * 3 + v73) << 3);
                v77 = *(uint128_u *)v76;
                v78 = a4 + (v4 << 3);
                v79 = *(uint128_u *)v78;
                v80 = a4 + ((v69 + v73) << 3);
                v81 = *(uint128_u *)v80;
                v82 = a4 + ((v73 + v3) << 3);
                v83 = *(uint128_u *)v82;
                v84 = v_fadd32x4(v77, v81);
                v85 = v_fsub32x4(v81, v77);
                v86 = v_fadd32x4(v79, v83);
                v87 = v_fsub32x4(v83, v79);
                v88 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v84), v75), v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v86));
                v89 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v84), v75), v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v86));
                *(uint128_u *)v2 = v_fadd32x4(v_fadd32x4(v84, v86), v75);
                v90 = v_fadd32x4(v_fmul32x4(u128(0x3f7378713f737871, 0x3f7378713f737871), v87), v_fmul32x4(u128(0x3f1679183f167918, 0x3f1679183f167918), v85));
                v91 = v_shuffle32x4(v90, v90, 1, 0, 7, 6);
                v92 = v_fadd32x4(v_fmul32x4(u128(0xbf737871bf737871, 0xbf737871bf737871), v85), v_fmul32x4(u128(0x3f1679183f167918, 0x3f1679183f167918), v87));
                v93 = v_shuffle32x4(v92, v92, 1, 0, 7, 6);
                v94 = v72 + ((v5 - v70) << 3);
                *(uint128_u *)v94 = v_fadd32x4(v91 ^ u128(0x80000000, 0x80000000), v88);
                *(uint128_u *)v72 = v_fadd32x4(v93 ^ u128(0x80000000, 0x80000000), v89);
                v95 = v72 + ((v5 * 3 - v70) << 3);
                *(uint128_u *)v95 = v_fadd32x4(v93 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v89);
                v96 = v72 + (((v5 << 2) - v70) << 3);
                *(uint128_u *)v96 = v_fadd32x4(v91 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v88);
                v97 = *(uint128_u *)(v76 + 16);
                v98 = *(uint128_u *)(v80 + 16);
                v99 = *(uint128_u *)(v82 + 16);
                v100 = *(uint128_u *)(v78 + 16);
                v101 = *(uint128_u *)(v74 + 16);
                v102 = v_fadd32x4(v98, v97);
                v103 = v_fsub32x4(v98, v97);
                v104 = v_fadd32x4(v99, v100);
                v105 = v_fsub32x4(v99, v100);
                v106 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v102), v101), v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v104));
                v69 = *(uint64_u *)local_130;
                v2 = v2 + 32;
                v107 = v71 + 4;
                v108 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v102), v101), v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v104));
                *(uint128_u *)(v72 + ((2 - v70) << 3)) = v_fadd32x4(v_fadd32x4(v102, v104), v101);
                v109 = v_fadd32x4(v_fmul32x4(u128(0x3f7378713f737871, 0x3f7378713f737871), v105), v_fmul32x4(u128(0x3f1679183f167918, 0x3f1679183f167918), v103));
                v110 = v_shuffle32x4(v109, v109, 1, 0, 7, 6);
                v111 = v_fadd32x4(v_fmul32x4(u128(0xbf737871bf737871, 0xbf737871bf737871), v103), v_fmul32x4(u128(0x3f1679183f167918, 0x3f1679183f167918), v105));
                v112 = v_shuffle32x4(v111, v111, 1, 0, 7, 6);
                *(uint128_u *)(v94 + 16) = v_fadd32x4(v110 ^ u128(0x80000000, 0x80000000), v106);
                *(uint128_u *)(v72 + 16) = v_fadd32x4(v112 ^ u128(0x80000000, 0x80000000), v108);
                *(uint128_u *)(v95 + 16) = v_fadd32x4(v112 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v108);
                *(uint128_u *)(v96 + 16) = v_fadd32x4(v110 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v106);
                v71 = v107;
                v72 = v72 + 32;
            } while (v71 < a2);
            v68 = u128(0x8000000080000000, 0x8000000080000000);
        }
        if (a3 < 2) {
            return v4;
        }
        v4 = a3 - 1;
        v113 = v1 + 32;
        v114 = 0;
        v115 = v4;
        for (;;) {
            v116 = *(uint128_u *)v113;
            v117 = v114 + a2 * 5;
            v118 = *(uint128_u *)(v113 + 16);
            *(uint32_u *)local_130 = v117;
            v119 = v_shuffle32x4(v116, v116, 0, 1, 4, 5);
            v120 = v_shuffle32x4(v118, v118, 0, 1, 4, 5);
            v121 = v_shuffle32x4(v116, v116, 2, 3, 6, 7);
            v122 = v_shuffle32x4(v118, v118, 2, 3, 6, 7);
            v123 = v_shuffle32x4(v121, v121, 0, 0, 6, 6);
            v124 = v_shuffle32x4(v122, v122, 0, 0, 6, 6);
            v125 = v_shuffle32x4(v119, v119, 0, 0, 6, 6);
            v126 = v_shuffle32x4(v120, v120, 0, 0, 6, 6);
            v127 = v_shuffle32x4(v121, v121, 1, 1, 7, 7) ^ v68;
            v128 = v_shuffle32x4(v122, v122, 1, 1, 7, 7) ^ v68;
            v129 = v_shuffle32x4(v119, v119, 1, 1, 7, 7) ^ v68;
            v130 = v_shuffle32x4(v120, v120, 1, 1, 7, 7) ^ v68;
            if (v67) {
                v115 = v4;
                v114 = v117;
                goto continue_b12;
            }
            v131 = a2 << 1;
            v132 = a2 * 3;
            v133 = a2 << 2;
            v134 = v5 << 1;
            v135 = 0;
            v136 = v2 + (v134 << 3);
            do {
                v137 = v135;
                v138 = v137 + v117;
                v139 = a4 + (v138 << 3);
                v140 = *(uint128_u *)v139;
                v141 = *(uint128_u *)(a4 + ((v3 + v138) << 3));
                v142 = *(uint128_u *)(a4 + ((v131 + v117 + v137) << 3));
                v143 = *(uint128_u *)(a4 + ((v132 + v117 + v137) << 3));
                v144 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v141, v141, 1, 0, 7, 6), v129) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v125, v141));
                v145 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v142, v142, 1, 0, 7, 6), v127) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v123, v142));
                v146 = *(uint128_u *)(a4 + ((v133 + v117 + v137) << 3));
                v147 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v143, v143, 1, 0, 7, 6), v130) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v126, v143));
                v148 = v_fadd32x4(v147, v145);
                v149 = v_fsub32x4(v145, v147);
                v150 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v146, v146, 1, 0, 7, 6), v128) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v124, v146));
                v151 = v_fadd32x4(v150, v144);
                v152 = v_fsub32x4(v144, v150);
                v153 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v148), v140), v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v151));
                v154 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v148), v140), v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v151));
                v155 = v_fadd32x4(v_fmul32x4(u128(0x3f7378713f737871, 0x3f7378713f737871), v152), v_fmul32x4(u128(0x3f1679183f167918, 0x3f1679183f167918), v149));
                v156 = v_shuffle32x4(v155, v155, 1, 0, 7, 6);
                v157 = v_fadd32x4(v_fmul32x4(u128(0xbf737871bf737871, 0xbf737871bf737871), v149), v_fmul32x4(u128(0x3f1679183f167918, 0x3f1679183f167918), v152));
                v158 = v_shuffle32x4(v157, v157, 1, 0, 7, 6);
                *(uint128_u *)v2 = v_fadd32x4(v_fadd32x4(v148, v151), v140);
                v159 = v136 + ((v5 - v134) << 3);
                *(uint128_u *)v159 = v_fadd32x4(v156 ^ u128(0x80000000, 0x80000000), v153);
                *(uint128_u *)v136 = v_fadd32x4(v158 ^ u128(0x80000000, 0x80000000), v154);
                v160 = v136 + ((v5 * 3 - v134) << 3);
                *(uint128_u *)v160 = v_fadd32x4(v158 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v154);
                v161 = v136 + (((v5 << 2) - v134) << 3);
                *(uint128_u *)v161 = v_fadd32x4(v156 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v153);
                v162 = *(uint128_u *)(v139 + (v132 << 3) + 16);
                v163 = *(uint128_u *)(v139 + (v3 << 3) + 16);
                v164 = *(uint128_u *)(v139 + (v131 << 3) + 16);
                v165 = *(uint128_u *)(v139 + (v133 << 3) + 16);
                v166 = *(uint128_u *)(v139 + 16);
                v167 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v163, v163, 1, 0, 7, 6), v129) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v125, v163));
                v168 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v164, v164, 1, 0, 7, 6), v127) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v123, v164));
                v169 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v162, v162, 1, 0, 7, 6), v130) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v126, v162));
                v170 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v165, v165, 1, 0, 7, 6), v128) ^ u128(0x80000000, 0x80000000), v_fmul32x4(v124, v165));
                v171 = v_fadd32x4(v169, v168);
                v172 = v_fsub32x4(v168, v169);
                v173 = v_fadd32x4(v170, v167);
                v174 = v_fsub32x4(v167, v170);
                v175 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v171), v166), v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v173));
                v176 = v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3e9e377a3e9e377a, 0x3e9e377a3e9e377a), v171), v166), v_fmul32x4(u128(0xbf4f1bbdbf4f1bbd, 0xbf4f1bbdbf4f1bbd), v173));
                v177 = v_fadd32x4(v_fmul32x4(u128(0x3f7378713f737871, 0x3f7378713f737871), v174), v_fmul32x4(u128(0x3f1679183f167918, 0x3f1679183f167918), v172));
                v178 = v_shuffle32x4(v177, v177, 1, 0, 7, 6);
                v179 = v_fadd32x4(v_fmul32x4(u128(0xbf737871bf737871, 0xbf737871bf737871), v172), v_fmul32x4(u128(0x3f1679183f167918, 0x3f1679183f167918), v174));
                v180 = v_shuffle32x4(v179, v179, 1, 0, 7, 6);
                *(uint128_u *)(v136 + ((2 - v134) << 3)) = v_fadd32x4(v_fadd32x4(v171, v173), v166);
                v2 = v2 + 32;
                v181 = v135 + 4;
                *(uint128_u *)(v159 + 16) = v_fadd32x4(v178 ^ u128(0x80000000, 0x80000000), v175);
                *(uint128_u *)(v136 + 16) = v_fadd32x4(v180 ^ u128(0x80000000, 0x80000000), v176);
                *(uint128_u *)(v160 + 16) = v_fadd32x4(v180 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v176);
                *(uint128_u *)(v161 + 16) = v_fadd32x4(v178 ^ u128(0x8000000080000000, 0x8000000080000000) ^ u128(0x80000000, 0x80000000), v175);
                v135 = v181;
                v136 = v136 + 32;
            } while (v135 < a2);
            v114 = *(uint32_u *)local_130;
            v68 = u128(0x8000000080000000, 0x8000000080000000);
        continue_b12:
            v4 = v115 - 1;
            if (v115 != 1) {
                v113 = v113 + 32;
                v115 = v4;
            } else {
                break;
            }
        }
    }
    return v4;
}
