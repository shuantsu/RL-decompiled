/* sub_1402cfc00 @ 0x1402cfc00
 * 1944 bytes, 91 blocks, 582 instructions; found by UnwindHint (High confidence); state ok
 * structure: 30 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a62c68 g_141a62c68 read|addr|indexed 4
 * interface:
 *   signature: void sub_1402cfc00(i32 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402cfc00 sub_1402cfc00 (1944 bytes)
// likely: that there is no result (heuristic)
void sub_1402cfc00(int32_t a1, uint32_t a2, void *a3)
{
    int32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v85, v90, v95, v100, v105, v110, v115, v120, v125,
        v130, v135, v140, v145, v150, v155, v160;
    void *v11;
    uint8_t v12, v16, v19, v22, v25, v28, v32, v35, v38, v41, v45, v48, v51, v53, v55, v56, v58, v59,
        v61, v63, v65, v67, v69, v71, v73, v75, v77, v79, v81, v83, v84, v87, v89, v92, v94, v97, v99,
        v102, v104, v107, v109, v112, v114, v117, v119, v122, v124, v127, v129, v132, v134, v137, v139,
        v142, v144, v147, v149, v152, v154, v157, v159;
    uint32_t v13, v14, v17, v21, v27, v34, v40, v47, v49, v52, v88, v93, v98, v103, v108, v113, v118,
        v123, v128, v133, v138, v143, v148, v153, v158;
    bool v15, v20, v26, v33, v39, v46, v62, v66, v70, v74, v78, v82;
    uint64_t v18, v23, v24, v29, v30, v31, v36, v37, v42, v43, v44, v50, v54, v57, v60, v64, v68, v72,
        v76, v80, v86, v91, v96, v101, v106, v111, v116, v121, v126, v131, v136, v141, v146, v151, v156,
        v161;

    v1 = (*(uint32_u *)(g_141a62c68 + ((int64_t)a1 << 2)) << 3) | a2;
    v2 = ((v1 >> 9) * 1335) ^ (v1 << 1);
    v3 = ((v2 >> 9) * 1335) ^ (v2 << 1);
    v4 = ((v3 >> 9) * 1335) ^ (v3 << 1);
    v5 = ((v4 >> 9) * 1335) ^ (v4 << 1);
    v6 = ((v5 >> 9) * 1335) ^ (v5 << 1);
    v7 = ((v6 >> 9) * 1335) ^ (v6 << 1);
    v8 = ((v7 >> 9) * 1335) ^ (v7 << 1);
    v9 = ((v8 >> 9) * 1335) ^ (v8 << 1);
    v10 = ((v9 >> 9) * 1335) ^ (v9 << 1);
    v11 = a3 + 2;
    v12 = *(uint8_t *)v11;
    v13 = (((v10 >> 9) * 1335) ^ (v10 << 1)) | (v1 << 10);
    v14 = v13 ^ 0x5412;
    v15 = ((uint8_t)v14 & 1) == 0;
    if (v15) {
        v16 = v12 & 0xfe;
    } else {
        v16 = (uint32_t)v12 | 1;
    }
    *(uint8_t *)v11 = v16;
    v17 = (uint32_t)*(uint8_t *)a3 + 8;
    v18 = ((uint64_t)v17 >> 3) + (uint64_t)a3 + 1;
    v19 = *(uint8_t *)v18;
    v20 = ((uint8_t)(v14 >> 1) & 1) == 0;
    if (v20) {
        v21 = ((uint32_t)1 << (v17 & 7)) ^ 0xff;
        v22 = (uint8_t)v21 & v19;
    } else {
        v22 = v19 | ((uint32_t)1 << (v17 & 7));
    }
    *(uint8_t *)v18 = v22;
    v23 = ((uint64_t)*(uint8_t *)a3 << 1) + 8;
    v24 = (v23 >> 3) + (uint64_t)a3 + 1;
    v25 = *(uint8_t *)v24;
    v26 = ((uint8_t)(v14 >> 2) & 1) == 0;
    if (v26) {
        v27 = ((uint32_t)1 << ((uint32_t)v23 & 7)) ^ 0xff;
        v28 = (uint8_t)v27 & v25;
    } else {
        v28 = v25 | ((uint32_t)1 << ((uint32_t)v23 & 7));
    }
    *(uint8_t *)v24 = v28;
    v29 = *(uint8_t *)a3;
    v30 = v29 + ((v29 + 4) << 1);
    v31 = (v30 >> 3) + (uint64_t)a3 + 1;
    v32 = *(uint8_t *)v31;
    v33 = ((uint8_t)(v14 >> 3) & 1) == 0;
    if (v33) {
        v34 = ((uint32_t)1 << ((uint32_t)v30 & 7)) ^ 0xff;
        v35 = (uint8_t)v34 & v32;
    } else {
        v35 = v32 | ((uint32_t)1 << ((uint32_t)v30 & 7));
    }
    *(uint8_t *)v31 = v35;
    v36 = ((uint64_t)*(uint8_t *)a3 << 2) + 8;
    v37 = (v36 >> 3) + (uint64_t)a3 + 1;
    v38 = *(uint8_t *)v37;
    v39 = ((uint8_t)(v14 >> 4) & 1) == 0;
    if (v39) {
        v40 = ((uint32_t)1 << ((uint32_t)v36 & 7)) ^ 0xff;
        v41 = (uint8_t)v40 & v38;
    } else {
        v41 = v38 | ((uint32_t)1 << ((uint32_t)v36 & 7));
    }
    *(uint8_t *)v37 = v41;
    v42 = *(uint8_t *)a3;
    v43 = v42 + ((v42 + 2) << 2);
    v44 = (v43 >> 3) + (uint64_t)a3 + 1;
    v45 = *(uint8_t *)v44;
    v46 = ((uint8_t)(v14 >> 5) & 1) == 0;
    if (v46) {
        v47 = ((uint32_t)1 << ((uint32_t)v43 & 7)) ^ 0xff;
        v48 = (uint8_t)v47 & v45;
    } else {
        v48 = v45 | ((uint32_t)1 << ((uint32_t)v43 & 7));
    }
    *(uint8_t *)v44 = v48;
    v49 = (uint32_t)*(uint8_t *)a3 * 7 + 8;
    v50 = ((uint64_t)v49 >> 3) + (uint64_t)a3 + 1;
    v51 = *(uint8_t *)v50;
    if (((uint8_t)v14 & 0x40) == 0) {
        v52 = ((uint32_t)1 << (v49 & 7)) ^ 0xff;
        v53 = (uint8_t)v52 & v51;
    } else {
        v53 = v51 | ((uint32_t)1 << (v49 & 7));
    }
    *(uint8_t *)v50 = v53;
    v54 = ((((uint64_t)*(uint8_t *)a3 << 3) + 8) >> 3) + (uint64_t)a3 + 1;
    v55 = *(uint8_t *)v54;
    if ((int8_t)v14 > -1) {
        v56 = v55 & 0xfe;
    } else {
        v56 = (uint32_t)v55 | 1;
    }
    *(uint8_t *)v54 = v56;
    v57 = *(uint8_t *)a3 + (uint64_t)a3 + 1;
    v58 = *(uint8_t *)v57;
    if ((v13 >> 8) & 1) {
        v59 = (uint32_t)v58 | 0x80;
    } else {
        v59 = v58 & 0x7f;
    }
    *(uint8_t *)v57 = v59;
    v60 = *(uint8_t *)a3 + (uint64_t)a3 + 1;
    v61 = *(uint8_t *)v60;
    v62 = ((uint8_t)(v14 >> 9) & 1) == 0;
    if (v62) {
        v63 = v61 & 0xdf;
    } else {
        v63 = (uint32_t)v61 | 0x20;
    }
    *(uint8_t *)v60 = v63;
    v64 = *(uint8_t *)a3 + (uint64_t)a3 + 1;
    v65 = *(uint8_t *)v64;
    v66 = ((uint8_t)(v14 >> 10) & 1) == 0;
    if (v66) {
        v67 = v65 & 0xef;
    } else {
        v67 = (uint32_t)v65 | 0x10;
    }
    *(uint8_t *)v64 = v67;
    v68 = *(uint8_t *)a3 + (uint64_t)a3 + 1;
    v69 = *(uint8_t *)v68;
    v70 = ((uint8_t)(v14 >> 11) & 1) == 0;
    if (v70) {
        v71 = v69 & 0xf7;
    } else {
        v71 = (uint32_t)v69 | 8;
    }
    *(uint8_t *)v68 = v71;
    v72 = *(uint8_t *)a3 + (uint64_t)a3 + 1;
    v73 = *(uint8_t *)v72;
    v74 = ((uint8_t)(v14 >> 12) & 1) == 0;
    if (v74) {
        v75 = v73 & 0xfb;
    } else {
        v75 = (uint32_t)v73 | 4;
    }
    *(uint8_t *)v72 = v75;
    v76 = *(uint8_t *)a3 + (uint64_t)a3 + 1;
    v77 = *(uint8_t *)v76;
    v78 = ((uint8_t)(v14 >> 13) & 1) == 0;
    if (v78) {
        v79 = v77 & 0xfd;
    } else {
        v79 = (uint32_t)v77 | 2;
    }
    *(uint8_t *)v76 = v79;
    v80 = *(uint8_t *)a3 + (uint64_t)a3 + 1;
    v81 = *(uint8_t *)v80;
    v82 = ((uint8_t)(v14 >> 14) & 1) == 0;
    if (v82) {
        v83 = v81 & 0xfe;
    } else {
        v83 = (uint32_t)v81 | 1;
    }
    *(uint8_t *)v80 = v83;
    v84 = *(uint8_t *)a3;
    v85 = (uint32_t)(((uint64_t)v84 << 3) - 1) + v84;
    v86 = ((int64_t)v85 >> 3) + 1 + (uint64_t)a3;
    v87 = *(uint8_t *)v86;
    if (v15) {
        v88 = ((uint32_t)1 << ((uint32_t)v85 & 7)) ^ 0xff;
        v89 = (uint8_t)v88 & v87;
    } else {
        v89 = v87 | ((uint32_t)1 << ((uint32_t)v85 & 7));
    }
    *(uint8_t *)v86 = v89;
    v90 = (uint32_t)(((uint64_t)*(uint8_t *)a3 << 3) - 2) + v84;
    v91 = ((int64_t)v90 >> 3) + 1 + (uint64_t)a3;
    v92 = *(uint8_t *)v91;
    if (v20) {
        v93 = ((uint32_t)1 << ((uint32_t)v90 & 7)) ^ 0xff;
        v94 = (uint8_t)v93 & v92;
    } else {
        v94 = v92 | ((uint32_t)1 << ((uint32_t)v90 & 7));
    }
    *(uint8_t *)v91 = v94;
    v95 = (uint32_t)(((uint64_t)*(uint8_t *)a3 << 3) - 3) + v84;
    v96 = ((int64_t)v95 >> 3) + (uint64_t)a3 + 1;
    v97 = *(uint8_t *)v96;
    if (v26) {
        v98 = ((uint32_t)1 << ((uint32_t)v95 & 7)) ^ 0xff;
        v99 = (uint8_t)v98 & v97;
    } else {
        v99 = v97 | ((uint32_t)1 << ((uint32_t)v95 & 7));
    }
    *(uint8_t *)v96 = v99;
    v100 = (uint32_t)(((uint64_t)*(uint8_t *)a3 << 3) - 4) + v84;
    v101 = ((int64_t)v100 >> 3) + (uint64_t)a3 + 1;
    v102 = *(uint8_t *)v101;
    if (v33) {
        v103 = ((uint32_t)1 << ((uint32_t)v100 & 7)) ^ 0xff;
        v104 = (uint8_t)v103 & v102;
    } else {
        v104 = v102 | ((uint32_t)1 << ((uint32_t)v100 & 7));
    }
    *(uint8_t *)v101 = v104;
    v105 = (uint32_t)(((uint64_t)*(uint8_t *)a3 << 3) - 5) + v84;
    v106 = ((int64_t)v105 >> 3) + (uint64_t)a3 + 1;
    v107 = *(uint8_t *)v106;
    if (v39) {
        v108 = ((uint32_t)1 << ((uint32_t)v105 & 7)) ^ 0xff;
        v109 = (uint8_t)v108 & v107;
    } else {
        v109 = v107 | ((uint32_t)1 << ((uint32_t)v105 & 7));
    }
    *(uint8_t *)v106 = v109;
    v110 = (uint32_t)(((uint64_t)*(uint8_t *)a3 << 3) - 6) + v84;
    v111 = ((int64_t)v110 >> 3) + (uint64_t)a3 + 1;
    v112 = *(uint8_t *)v111;
    if (v46) {
        v113 = ((uint32_t)1 << ((uint32_t)v110 & 7)) ^ 0xff;
        v114 = (uint8_t)v113 & v112;
    } else {
        v114 = v112 | ((uint32_t)1 << ((uint32_t)v110 & 7));
    }
    *(uint8_t *)v111 = v114;
    v115 = (uint32_t)(((uint64_t)*(uint8_t *)a3 << 3) - 7) + v84;
    v116 = ((int64_t)v115 >> 3) + (uint64_t)a3 + 1;
    v117 = *(uint8_t *)v116;
    if (((uint8_t)(v14 >> 6) & 1) == 0) {
        v118 = ((uint32_t)1 << ((uint32_t)v115 & 7)) ^ 0xff;
        v119 = (uint8_t)v118 & v117;
    } else {
        v119 = v117 | ((uint32_t)1 << ((uint32_t)v115 & 7));
    }
    *(uint8_t *)v116 = v119;
    v120 = v84 + ((uint64_t)((uint32_t)*(uint8_t *)a3 - 1) << 3);
    v121 = ((int64_t)v120 >> 3) + (uint64_t)a3 + 1;
    v122 = *(uint8_t *)v121;
    if (((uint8_t)(v14 >> 7) & 1) == 0) {
        v123 = ((uint32_t)1 << ((uint32_t)v120 & 7)) ^ 0xff;
        v124 = (uint8_t)v123 & v122;
    } else {
        v124 = v122 | ((uint32_t)1 << ((uint32_t)v120 & 7));
    }
    *(uint8_t *)v121 = v124;
    v125 = (uint32_t)((uint64_t)v84 - 7) * *(uint8_t *)a3 + 8;
    v126 = ((int64_t)v125 >> 3) + (uint64_t)a3 + 1;
    v127 = *(uint8_t *)v126;
    if (((uint8_t)(v14 >> 8) & 1) == 0) {
        v128 = ((uint32_t)1 << ((uint32_t)v125 & 7)) ^ 0xff;
        v129 = (uint8_t)v128 & v127;
    } else {
        v129 = v127 | ((uint32_t)1 << ((uint32_t)v125 & 7));
    }
    *(uint8_t *)v126 = v129;
    v130 = (uint32_t)((uint64_t)v84 - 6) * *(uint8_t *)a3 + 8;
    v131 = ((int64_t)v130 >> 3) + (uint64_t)a3 + 1;
    v132 = *(uint8_t *)v131;
    if (v62) {
        v133 = ((uint32_t)1 << ((uint32_t)v130 & 7)) ^ 0xff;
        v134 = (uint8_t)v133 & v132;
    } else {
        v134 = v132 | ((uint32_t)1 << ((uint32_t)v130 & 7));
    }
    *(uint8_t *)v131 = v134;
    v135 = (uint32_t)((uint64_t)v84 - 5) * *(uint8_t *)a3 + 8;
    v136 = ((int64_t)v135 >> 3) + (uint64_t)a3 + 1;
    v137 = *(uint8_t *)v136;
    if (v66) {
        v138 = ((uint32_t)1 << ((uint32_t)v135 & 7)) ^ 0xff;
        v139 = (uint8_t)v138 & v137;
    } else {
        v139 = v137 | ((uint32_t)1 << ((uint32_t)v135 & 7));
    }
    *(uint8_t *)v136 = v139;
    v140 = (uint32_t)((uint64_t)v84 - 4) * *(uint8_t *)a3 + 8;
    v141 = ((int64_t)v140 >> 3) + (uint64_t)a3 + 1;
    v142 = *(uint8_t *)v141;
    if (v70) {
        v143 = ((uint32_t)1 << ((uint32_t)v140 & 7)) ^ 0xff;
        v144 = (uint8_t)v143 & v142;
    } else {
        v144 = v142 | ((uint32_t)1 << ((uint32_t)v140 & 7));
    }
    *(uint8_t *)v141 = v144;
    v145 = (uint32_t)((uint64_t)v84 - 3) * *(uint8_t *)a3 + 8;
    v146 = ((int64_t)v145 >> 3) + (uint64_t)a3 + 1;
    v147 = *(uint8_t *)v146;
    if (v74) {
        v148 = ((uint32_t)1 << ((uint32_t)v145 & 7)) ^ 0xff;
        v149 = (uint8_t)v148 & v147;
    } else {
        v149 = v147 | ((uint32_t)1 << ((uint32_t)v145 & 7));
    }
    *(uint8_t *)v146 = v149;
    v150 = (uint32_t)((uint64_t)v84 - 2) * *(uint8_t *)a3 + 8;
    v151 = ((int64_t)v150 >> 3) + (uint64_t)a3 + 1;
    v152 = *(uint8_t *)v151;
    if (v78) {
        v153 = ((uint32_t)1 << ((uint32_t)v150 & 7)) ^ 0xff;
        v154 = (uint8_t)v153 & v152;
    } else {
        v154 = v152 | ((uint32_t)1 << ((uint32_t)v150 & 7));
    }
    *(uint8_t *)v151 = v154;
    v155 = (uint32_t)((uint64_t)v84 - 1) * *(uint8_t *)a3 + 8;
    v156 = ((int64_t)v155 >> 3) + (uint64_t)a3 + 1;
    v157 = *(uint8_t *)v156;
    if (v82) {
        v158 = ((uint32_t)1 << ((uint32_t)v155 & 7)) ^ 0xff;
        v159 = (uint8_t)v158 & v157;
    } else {
        v159 = v157 | ((uint32_t)1 << ((uint32_t)v155 & 7));
    }
    *(uint8_t *)v156 = v159;
    v160 = (uint32_t)((uint64_t)v84 - 8) * *(uint8_t *)a3 + 8;
    v161 = ((int64_t)v160 >> 3) + (uint64_t)a3 + 1;
    *(uint8_t *)v161 = *(uint8_t *)v161 | ((uint32_t)1 << ((uint32_t)v160 & 7));
    return;
}
