/* sub_1410e89b0 @ 0x1410e89b0
 * 1603 bytes, 17 blocks, 321 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f209a0 g_141f209a0 read 32
 *   0x141f3f980 g_141f3f980 read 32
 *   0x141f3f9c0 g_141f3f9c0 read 32
 *   0x141f3fa20 g_141f3fa20 read 32
 *   0x141f3fa80 g_141f3fa80 read 32
 *   0x141f3fac0 g_141f3fac0 read 32
 * interface:
 *   signature: i64@rax sub_1410e89b0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h}; preserves {r9, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e89b0 sub_1410e89b0 (1603 bytes)
// likely: the result (heuristic)
uint64_t sub_1410e89b0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v9, *v11, *v24, *v26, *v66, *v68, *v76, *v89, *v117, *v126;
    uint64_t v3, v4, v5, v7, v10, v57, v58, v59, v60, v61, v62, v63, v64, v67, v87, v88, v90, v101, v103,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v124;
    uint32_t v6, v25, v65, v69, v138;
    v256_t v8, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v104, v125, v127, v128, v129, v130,
        v131, v132, v133, v134, v135, v136, v137, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157;
    bool v56;
    uint128_t v118, v119, v120, v121, v122, v123;
    uint8_t local_1c8[256];

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (uint64_t)local_1c8 & 0xffffffffffffffe0;
    v4 = a2;
    v5 = a1 * 0xcccccccd;
    v6 = a1 / 5;
    *(uint32_u *)v3 = v6;
    if (a2 == 5) {
        if (a3 != 0) {
            v7 = v6 << 1;
            v8 = *(v256_t *)&g_141f3f980;
            v9 = v1 + 8;
            v10 = 0;
            v11 = v2 + (v7 << 3);
            do {
                v12 = zext256_32(*(uint32_u *)(v9 - 4));
                v13 = zext256_32(*(uint32_u *)(v9 + 4));
                v14 = zext256_32(*(uint32_u *)(v9 + 12));
                v15 = zext256_32(*(uint32_u *)v9);
                v16 = v_shuffle32x8(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0);
                v17 = zext256_32(*(uint32_u *)(v9 - 8));
                v18 = v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0);
                v19 = zext256_32(*(uint32_u *)(v9 + 20));
                v20 = zext256_32(*(uint32_u *)(v9 + 8));
                v21 = v_shuffle32x8(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0);
                v22 = zext256_32(*(uint32_u *)(v9 + 16));
                v23 = v_shuffle32x8(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0);
                v24 = v11 + 32;
                v5 = ((uint32_t)(v10 << 2) + (uint32_t)v10) << 2;
                v25 = (uint32_t)v10 + 1;
                v26 = a4 + (v5 << 3);
                v27 = *(v256_t *)(v26 + 40);
                v28 = *(v256_t *)(v26 + 80);
                v29 = *(v256_t *)(v26 + 120);
                v30 = *(v256_t *)(v26 + 160);
                v31 = *(v256_t *)v26;
                v32 = v_fmul32x8(v_shuffle32x8(v27, v27, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0));
                v33 = v_shuffle32x8(v_fmuladd32x8(v27, v18, v32), v_fmuladd32x8(v27, v18, v_fneg32x8(v32)), 0, 9, 2, 11, 4, 13, 6, 15);
                v34 = v_fmul32x8(v_shuffle32x8(v28, v28, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0));
                v35 = v_shuffle32x8(v_fmuladd32x8(v28, v16, v34), v_fmuladd32x8(v28, v16, v_fneg32x8(v34)), 0, 9, 2, 11, 4, 13, 6, 15);
                v36 = v_fmul32x8(v_shuffle32x8(v29, v29, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0));
                v37 = v_shuffle32x8(v_fmuladd32x8(v29, v21, v36), v_fmuladd32x8(v29, v21, v_fneg32x8(v36)), 0, 9, 2, 11, 4, 13, 6, 15);
                v38 = v_fmul32x8(v_shuffle32x8(v30, v30, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0));
                v39 = v_shuffle32x8(v_fmuladd32x8(v30, v23, v38), v_fmuladd32x8(v30, v23, v_fneg32x8(v38)), 0, 9, 2, 11, 4, 13, 6, 15);
                v40 = v_fadd32x8(v39, v33);
                v41 = v_fadd32x8(v37, v35);
                v42 = v_fsub32x8(v35, v37);
                v43 = v_fsub32x8(v33, v39);
                v44 = v_fmuladd32x8(v43, *(v256_t *)&g_141f3f9c0, v_fmul32x8(v42, *(v256_t *)&g_141f3fac0));
                v45 = v_fmuladd32x8(v43, *(v256_t *)&g_141f3fa20, v_fmul32x8(v42, *(v256_t *)&g_141f3f9c0));
                v46 = v_shuffle32x8(v45, v45, 1, 0, 11, 10, 5, 4, 15, 14);
                v47 = v_shuffle32x8(v44, v44, 1, 0, 11, 10, 5, 4, 15, 14);
                v48 = v_fmuladd32x8(v8, v40, v_fmuladd32x8(v41, *(v256_t *)&g_141f3fa80, v31));
                v49 = v_fmuladd32x8(v40, *(v256_t *)&g_141f3fa80, v_fmuladd32x8(v8, v41, v31));
                v50 = xor256(v47, *(v256_t *)&g_141f209a0);
                *(v256_t *)(v24 + (-v7 << 3) - 32) = v_fadd32x8(v_fadd32x8(v41, v40), v31);
                v51 = xor256(v46, *(v256_t *)&g_141f209a0);
                *(v256_t *)(v24 + ((v6 - v7) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v48, v46), v_fadd32x8(v48, v46), 0, 9, 2, 11, 4, 13, 6, 15);
                *(v256_t *)v11 = v_shuffle32x8(v_fsub32x8(v49, v47), v_fadd32x8(v49, v47), 0, 9, 2, 11, 4, 13, 6, 15);
                *(v256_t *)(v24 + ((v6 * 3 - v7) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v49, v50), v_fadd32x8(v49, v50), 0, 9, 2, 11, 4, 13, 6, 15);
                *(v256_t *)(v24 + (((v6 << 2) - v7) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v48, v51), v_fadd32x8(v48, v51), 0, 9, 2, 11, 4, 13, 6, 15);
                v9 = v9 + 32;
                v10 = v25;
                v11 = v24;
            } while (v25 < a3);
        }
    } else {
        v52 = *(v256_t *)&g_141f209a0;
        v53 = *(v256_t *)&g_141f3f9c0;
        v54 = *(v256_t *)&g_141f3fa80;
        v55 = *(v256_t *)&g_141f3f980;
        v56 = a2 == 0;
        if (v56) {
            v57 = v6;
        } else {
            v58 = v3 + 8;
            *(uint64_u *)v58 = a2 << 1;
            v59 = v3 + 16;
            *(uint64_u *)v59 = a2 * 3;
            v60 = *(uint64_u *)v59;
            v61 = v3 + 24;
            *(uint64_u *)v61 = a2 << 2;
            v62 = v6 << 1;
            v63 = *(uint64_u *)v58;
            v64 = *(uint64_u *)v61;
            v65 = 0;
            v66 = v2 + (v62 << 3);
            do {
                v67 = v65;
                v68 = v66 + 32;
                v69 = v65 + 4;
                v70 = *(v256_t *)(a4 + (v67 << 3));
                v71 = *(v256_t *)(a4 + ((v4 + v67) << 3));
                v72 = *(v256_t *)(a4 + ((v63 + v67) << 3));
                v73 = *(v256_t *)(a4 + ((v60 + v67) << 3));
                v74 = v_fsub32x8(v72, v73);
                v75 = v_fadd32x8(v72, v73);
                v5 = v67 + v64;
                v76 = a4 + (v5 << 3);
                v77 = v_fsub32x8(v71, *(v256_t *)v76);
                v78 = v_fadd32x8(v71, *(v256_t *)v76);
                v79 = v_fmuladd32x8(v53, v77, v_fmul32x8(v74, *(v256_t *)&g_141f3fac0));
                v80 = v_fmuladd32x8(v77, *(v256_t *)&g_141f3fa20, v_fmul32x8(v74, v53));
                v81 = v_shuffle32x8(v80, v80, 1, 0, 11, 10, 5, 4, 15, 14);
                v82 = v_shuffle32x8(v79, v79, 1, 0, 11, 10, 5, 4, 15, 14);
                *(v256_t *)v2 = v_fadd32x8(v_fadd32x8(v75, v78), v70);
                v83 = xor256(v82, v52);
                v84 = v_fmuladd32x8(v54, v78, v_fmuladd32x8(v55, v75, v70));
                v85 = v_fmuladd32x8(v55, v78, v_fmuladd32x8(v54, v75, v70));
                *(v256_t *)(v68 + ((v6 - v62) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v85, v81), v_fadd32x8(v85, v81), 0, 9, 2, 11, 4, 13, 6, 15);
                *(v256_t *)v66 = v_shuffle32x8(v_fsub32x8(v84, v82), v_fadd32x8(v84, v82), 0, 9, 2, 11, 4, 13, 6, 15);
                *(v256_t *)(v68 + ((v6 * 3 - v62) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v84, v83), v_fadd32x8(v84, v83), 0, 9, 2, 11, 4, 13, 6, 15);
                v86 = xor256(v81, v52);
                v2 = v2 + 32;
                *(v256_t *)(v68 + (((v6 << 2) - v62) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v85, v86), v_fadd32x8(v85, v86), 0, 9, 2, 11, 4, 13, 6, 15);
                v65 = v69;
                v66 = v68;
            } while (v65 < a2);
            v57 = *(uint32_u *)v3;
        }
        if (a3 < 2) {
            return v5;
        }
        v87 = a3 - 1;
        v88 = v3 + 8;
        *(uint64_u *)v88 = v87;
        v89 = v1 + 32;
        v90 = 0;
        do {
            v91 = zext256_32(*(uint32_u *)(v89 + 20));
            v92 = zext256_32(*(uint32_u *)(v89 + 8));
            v93 = v_shuffle32x8(v92, v92, 0, 0, 0, 0, 0, 0, 0, 0);
            v94 = zext256_32(*(uint32_u *)(v89 + 12));
            v95 = v_shuffle32x8(v94, v94, 0, 0, 0, 0, 0, 0, 0, 0);
            v96 = zext256_32(*(uint32_u *)(v89 + 16));
            v97 = v_shuffle32x8(v96, v96, 0, 0, 0, 0, 0, 0, 0, 0);
            v98 = zext256_32(*(uint32_u *)v89);
            v99 = v_shuffle32x8(v98, v98, 0, 0, 0, 0, 0, 0, 0, 0);
            v100 = zext256_32(*(uint32_u *)(v89 + 4));
            v101 = v3 + 64;
            *(v256_t *)v101 = v_shuffle32x8(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0);
            v102 = zext256_32(*(uint32_u *)(v89 + 24));
            v103 = v3 + 128;
            *(v256_t *)v103 = v_shuffle32x8(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0);
            v104 = zext256_32(*(uint32_u *)(v89 + 28));
            v89 = v89 + 32;
            v90 = (uint32_t)v90 + a2 * 5;
            v105 = v3 + 48;
            *(ptr_u *)v105 = v89;
            v106 = v3 + 160;
            *(v256_t *)v106 = v93;
            v107 = v3 + 192;
            *(v256_t *)v107 = v95;
            v108 = v3 + 224;
            *(v256_t *)v108 = v97;
            v109 = v3 + 96;
            *(v256_t *)v109 = v_shuffle32x8(v104, v104, 0, 0, 0, 0, 0, 0, 0, 0);
            if (v56) {
                v110 = v87;
                goto continue_b11;
            }
            v111 = v3 + 32;
            *(uint64_u *)v111 = a2 << 1;
            v112 = v3 + 40;
            *(uint64_u *)v112 = a2 * 3;
            v113 = v3 + 24;
            *(uint64_u *)v113 = a2 << 2;
            v114 = (uint32_t)(v57 << 1);
            v115 = *(uint64_u *)v113;
            v116 = 0;
            v117 = v2 + (v114 << 3);
            v118 = trunc128_256(v95);
            v119 = extract128_256(v95, 128);
            v120 = trunc128_256(v93);
            v121 = extract128_256(v93, 128);
            v122 = trunc128_256(v97);
            v123 = extract128_256(v97, 128);
            do {
                v124 = v90 + v116;
                v125 = *(v256_t *)(a4 + (v124 << 3));
                v126 = v117 + 32;
                v127 = *(v256_t *)(a4 + ((v124 + v4) << 3));
                v128 = v_fmul32x8(v_shuffle32x8(v127, v127, 1, 0, 11, 10, 5, 4, 15, 14), v_shuffle32x8(v100, v100, 0, 0, 0, 0, 0, 0, 0, 0));
                v129 = v_shuffle32x8(v_fmuladd32x8(v127, v99, v128), v_fmuladd32x8(v127, v99, v_fneg32x8(v128)), 0, 9, 2, 11, 4, 13, 6, 15);
                v130 = *(v256_t *)(a4 + ((v124 + *(uint64_u *)v111) << 3));
                v131 = v_fmul32x8(v_shuffle32x8(v130, v130, 1, 0, 11, 10, 5, 4, 15, 14), concat256_128(v119, v118));
                v132 = concat256_128(v121, v120);
                v133 = v_shuffle32x8(v_fmuladd32x8(v130, v132, v131), v_fmuladd32x8(v130, v132, v_fneg32x8(v131)), 0, 9, 2, 11, 4, 13, 6, 15);
                v134 = *(v256_t *)(a4 + ((v124 + *(uint64_u *)v112) << 3));
                v135 = v_fmul32x8(v_shuffle32x8(v134, v134, 1, 0, 11, 10, 5, 4, 15, 14), *(v256_t *)v101);
                v136 = concat256_128(v123, v122);
                v137 = v_shuffle32x8(v_fmuladd32x8(v134, v136, v135), v_fmuladd32x8(v134, v136, v_fneg32x8(v135)), 0, 9, 2, 11, 4, 13, 6, 15);
                v138 = (uint32_t)v116 + 4;
                v5 = v124 + v115;
                v139 = *(v256_t *)(a4 + (v5 << 3));
                v140 = v_fmul32x8(v_shuffle32x8(v139, v139, 1, 0, 11, 10, 5, 4, 15, 14), *(v256_t *)v109);
                v141 = *(v256_t *)v103;
                v142 = v_shuffle32x8(v_fmuladd32x8(v139, v141, v140), v_fmuladd32x8(v139, v141, v_fneg32x8(v140)), 0, 9, 2, 11, 4, 13, 6, 15);
                v143 = v_fadd32x8(v142, v129);
                v144 = v_fadd32x8(v137, v133);
                v145 = v_fsub32x8(v133, v137);
                v146 = v_fsub32x8(v129, v142);
                v147 = v_fmuladd32x8(v146, *(v256_t *)&g_141f3fa20, v_fmul32x8(v145, v53));
                v148 = v_fmuladd32x8(v53, v146, v_fmul32x8(v145, *(v256_t *)&g_141f3fac0));
                v149 = v_shuffle32x8(v147, v147, 1, 0, 11, 10, 5, 4, 15, 14);
                v150 = v_shuffle32x8(v148, v148, 1, 0, 11, 10, 5, 4, 15, 14);
                v151 = v_fmuladd32x8(v55, v143, v_fmuladd32x8(v54, v144, v125));
                v152 = v_fmuladd32x8(v54, v143, v_fmuladd32x8(v55, v144, v125));
                v153 = *(v256_t *)v106;
                *(v256_t *)v2 = v_fadd32x8(v_fadd32x8(v144, v143), v125);
                *(v256_t *)(v126 + (((uint32_t)v57 - v114) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v151, v149), v_fadd32x8(v151, v149), 0, 9, 2, 11, 4, 13, 6, 15);
                *(v256_t *)v117 = v_shuffle32x8(v_fsub32x8(v152, v150), v_fadd32x8(v152, v150), 0, 9, 2, 11, 4, 13, 6, 15);
                v154 = *(v256_t *)v107;
                v155 = xor256(v150, v52);
                *(v256_t *)(v126 + (((uint32_t)(v57 * 3) - v114) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v152, v155), v_fadd32x8(v152, v155), 0, 9, 2, 11, 4, 13, 6, 15);
                v156 = xor256(v149, v52);
                v157 = *(v256_t *)v108;
                v2 = v2 + 32;
                *(v256_t *)(v126 + (((uint32_t)(v57 << 2) - v114) << 3) - 32) = v_shuffle32x8(v_fsub32x8(v151, v156), v_fadd32x8(v151, v156), 0, 9, 2, 11, 4, 13, 6, 15);
                v116 = v138;
                v117 = v126;
                v118 = trunc128_256(v154);
                v119 = extract128_256(v154, 128);
                v120 = trunc128_256(v153);
                v121 = extract128_256(v153, 128);
                v122 = trunc128_256(v157);
                v123 = extract128_256(v157, 128);
            } while (v138 < a2);
            v110 = *(uint64_u *)v88;
            v89 = *(ptr_u *)v105;
            v57 = *(uint32_u *)v3;
        continue_b11:
            v87 = v110 - 1;
            *(uint64_u *)v88 = v87;
        } while (v110 != 1);
    }
    return v5;
}
