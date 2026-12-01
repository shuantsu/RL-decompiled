/* sub_1412b10a0 @ 0x1412b10a0
 * 3620 bytes, 1 blocks, 877 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b10b6 __chkstk
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412b10a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412b10a0 sub_1412b10a0 (3620 bytes)
// likely: the result (heuristic)
uint64_t sub_1412b10a0(void *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v16, *v17, *v18, *v19, *v21, *v22, *v25, *v26, *v27,
        *v29, *v30, *v32, *v33, *v34, *v38, *v40, *v41, *v45, *v46, *v68, *v69, *v70, *v71, *v73, *v74,
        *v76, *v77, *v78, *v81, *v83, *v86, *v87, *v91;
    uint64_t v9, v10, v11, v12, v13, v14, v15, v20, v23, v24, v28, v31, v35, v36, v37, v39, v42, v43,
        v44, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v72, v75, v79, v80, v82, v84, v85, v88, v89, v90, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v107, v109, v111, v113, v115, v117, v119, v121,
        v123, v125, v127, v129, v131, v134, v137, v140, v143, v146, v149, v152, v155, v158, v161;
    int64_t v106, v108, v110, v112, v114, v116, v118, v120, v122, v124, v126, v128, v130, v132, v135,
        v138, v141, v144, v148, v151, v153, v156, v159, v162;
    uint32_t v133, v136, v139, v142, v145, v147, v150, v154, v157, v160, v163;

    __chkstk();
    v1 = a1 + 49;
    v2 = a1 + 52;
    v3 = a1 + 55;
    v4 = a1 + 57;
    v5 = a1 + 60;
    v6 = a1 + 39;
    v7 = a1 + 44;
    v8 = a1 + 47;
    v9 = ((((uint64_t)((uint32_t)*(uint8_t *)v1 & 0x7f) << 8) | *(uint8_t *)(a1 + 48)) << 6) | ((uint64_t)*(uint8_t *)v8 >> 2);
    v10 = ((((((uint64_t)((uint32_t)*(uint8_t *)v2 & 0xf) << 8) | *(uint8_t *)(a1 + 51)) << 8) | *(uint8_t *)(a1 + 50)) << 1) | ((uint64_t)*(uint8_t *)v1 >> 7);
    v11 = ((((((uint64_t)((uint32_t)*(uint8_t *)v3 & 1) << 8) | *(uint8_t *)(a1 + 54)) << 8) | *(uint8_t *)(a1 + 53)) << 4) | ((uint64_t)*(uint8_t *)v2 >> 4);
    v12 = ((((uint64_t)((uint32_t)*(uint8_t *)v4 & 0x3f) << 8) | *(uint8_t *)(a1 + 56)) << 7) | ((uint64_t)*(uint8_t *)v3 >> 1);
    v13 = ((((((uint64_t)((uint32_t)*(uint8_t *)v5 & 7) << 8) | *(uint8_t *)(a1 + 59)) << 8) | *(uint8_t *)(a1 + 58)) << 2) | ((uint64_t)*(uint8_t *)v4 >> 6);
    v14 = ((((((uint64_t)*(uint8_t *)(a1 + 63) << 8) | *(uint8_t *)(a1 + 62)) << 8) | *(uint8_t *)(a1 + 61)) << 5) | ((uint64_t)*(uint8_t *)v5 >> 3);
    v15 = (((uint32_t)(((uint64_t)*(uint8_t *)v7 << 16) | *(uint8_t *)(a1 + 42)) & 0x1fffff) | ((uint64_t)*(uint8_t *)(a1 + 43) << 8)) - v14 * 0xa6f7d;
    v16 = a1 + 34;
    v17 = a1 + 23;
    v18 = a1 + 28;
    v19 = a1 + 36;
    v20 = (((((((uint64_t)((uint32_t)*(uint8_t *)v6 & 7) << 8) | *(uint8_t *)(a1 + 38)) << 8) | *(uint8_t *)(a1 + 37)) << 2) | ((uint64_t)*(uint8_t *)v19 >> 6)) - v12 * 0xa6f7d - v14 * 0xf39ad + v13 * 0x215d1;
    v21 = a1 + 31;
    v22 = a1 + 18;
    v23 = (((((((uint64_t)((uint32_t)*(uint8_t *)v16 & 1) << 8) | *(uint8_t *)(a1 + 33)) << 8) | *(uint8_t *)(a1 + 32)) << 4) | ((uint64_t)*(uint8_t *)v21 >> 4)) + v13 * 0x9fb67 - v10 * 0xa6f7d - v12 * 0xf39ad;
    v24 = v23 + v14 * 0x72d18 + v11 * 0x215d1;
    v25 = a1 + 17;
    v26 = a1 + 16;
    v27 = a1 + 15;
    v28 = (((((((uint64_t)((uint32_t)*(uint8_t *)v22 & 7) << 8) | *(uint8_t *)v25) << 8) | *(uint8_t *)v26) << 2) | ((uint64_t)*(uint8_t *)v27 >> 6)) + v9 * 0xa2c13;
    v29 = a1 + 21;
    v30 = a1 + 22;
    v31 = (((uint32_t)(((uint64_t)*(uint8_t *)v17 << 16) | *(uint8_t *)v29) & 0x1fffff) | ((uint64_t)*(uint8_t *)v30 << 8)) + v9 * 0x9fb67 + v10 * 0x72d18 + v11 * 0xa2c13;
    v32 = a1 + 27;
    v33 = a1 + 26;
    v34 = a1 + 20;
    v35 = v31 + 0x100000;
    v36 = (int64_t)(v28 + 0x100000) >> 21;
    v37 = (((((uint64_t)((uint32_t)*(uint8_t *)v18 & 0x7f) << 8) | *(uint8_t *)v32) << 6) | ((uint64_t)*(uint8_t *)v33 >> 2)) + v11 * 0x9fb67 - v10 * 0xf39ad + v12 * 0x72d18 + v13 * 0xa2c13 + v9 * 0x215d1;
    v38 = a1 + 19;
    v39 = v10 * 0xa2c13 + (v9 * 0x72d18 + v36 + (((((uint64_t)*(uint8_t *)v34 << 8) | *(uint8_t *)v38) << 5) | ((uint64_t)*(uint8_t *)v22 >> 3)));
    v40 = a1 + 25;
    v41 = a1 + 24;
    v42 = v11 * 0x72d18 + (v35 >> 21) + ((((((((uint64_t)((uint32_t)*(uint8_t *)v33 & 3) << 8) | *(uint8_t *)v40) << 8) | *(uint8_t *)v41) << 3) | ((uint64_t)*(uint8_t *)v17 >> 5)) + v10 * 0x9fb67 - v9 * 0xf39ad);
    v43 = v12 * 0xa2c13 + v42;
    v44 = (int64_t)(v37 + 0x100000) >> 21;
    v45 = a1 + 30;
    v46 = a1 + 29;
    v47 = (((((((uint64_t)((uint32_t)*(uint8_t *)v21 & 0xf) << 8) | *(uint8_t *)v45) << 8) | *(uint8_t *)v46) << 1) | ((uint64_t)*(uint8_t *)v18 >> 7)) + v12 * 0x9fb67 - v9 * 0xa6f7d - v11 * 0xf39ad;
    v48 = v10 * 0x215d1 + (v14 * 0xa2c13 + v44 + (v47 + v13 * 0x72d18));
    v49 = (int64_t)(v24 + 0x100000) >> 21;
    v50 = (int64_t)(v20 + 0x100000) >> 21;
    v51 = (int64_t)(v43 + 0x100000) >> 21;
    v52 = v12 * 0x215d1 + (v49 + ((((((uint64_t)((uint32_t)*(uint8_t *)v19 & 0x3f) << 8) | *(uint8_t *)(a1 + 35)) << 7) | ((uint64_t)*(uint8_t *)v16 >> 1)) + v14 * 0x9fb67 - v11 * 0xa6f7d - v13 * 0xf39ad));
    v53 = (int64_t)(v15 + 0x100000) >> 21;
    v54 = (int64_t)(v48 + 0x100000) >> 21;
    v55 = (int64_t)(v39 + 0x100000) >> 21;
    v56 = v14 * 0x215d1 + (v50 + ((((((uint64_t)*(uint8_t *)(a1 + 41) << 8) | *(uint8_t *)(a1 + 40)) << 5) | ((uint64_t)*(uint8_t *)v6 >> 3)) - v13 * 0xa6f7d));
    v57 = (int64_t)(v52 + 0x100000) >> 21;
    v58 = (((((((uint64_t)((uint32_t)*(uint8_t *)v8 & 3) << 8) | *(uint8_t *)(a1 + 46)) << 8) | *(uint8_t *)(a1 + 45)) << 3) | ((uint64_t)*(uint8_t *)v7 >> 5)) + v53;
    v59 = v24 + (v54 - (v49 << 21));
    v60 = v20 + (v57 - (v50 << 21));
    v61 = v52 + (-v57 << 21);
    v62 = (int64_t)(v56 + 0x100000) >> 21;
    v63 = v15 + (v62 - (v53 << 21));
    v64 = v56 + (-v62 << 21);
    v65 = v37 + ((-v44 << 21) - v58 * 0xa6f7d + v51);
    v66 = v31 + (v58 * 0xfffffffffff0c653 - v64 * 0xa6f7d + v63 * 0x215d1 - (v35 & 0xffffffffffe00000) + v55);
    v67 = v28 + (v63 * 0x9fb67 - v61 * 0xa6f7d - v64 * 0xf39ad + v58 * 0x72d18 + v60 * 0x215d1 - (v36 << 21));
    v68 = a1 + 7;
    v69 = a1 + 2;
    v70 = a1 + 13;
    v71 = a1 + 1;
    v72 = (((uint32_t)(((uint64_t)*(uint8_t *)v69 << 16) | *(uint8_t *)a1) & 0x1fffff) | ((uint64_t)*(uint8_t *)v71 << 8)) + v59 * 0xa2c13;
    v73 = a1 + 6;
    v74 = a1 + 5;
    v75 = (((((uint64_t)((uint32_t)*(uint8_t *)v68 & 0x7f) << 8) | *(uint8_t *)v73) << 6) | ((uint64_t)*(uint8_t *)v74 >> 2)) + v59 * 0x9fb67 + v61 * 0x72d18 + v60 * 0xa2c13;
    v76 = a1 + 12;
    v77 = a1 + 11;
    v78 = a1 + 10;
    v79 = (((((((uint64_t)((uint32_t)*(uint8_t *)v70 & 1) << 8) | *(uint8_t *)v76) << 8) | *(uint8_t *)v77) << 4) | ((uint64_t)*(uint8_t *)v78 >> 4)) + v60 * 0x9fb67 - v61 * 0xf39ad + v64 * 0x72d18;
    v80 = v79 + v63 * 0xa2c13 + v59 * 0x215d1;
    v81 = a1 + 4;
    v82 = (int64_t)(v72 + 0x100000) >> 21;
    v83 = a1 + 3;
    v84 = (int64_t)(v75 + 0x100000) >> 21;
    v85 = v61 * 0xa2c13 + (v59 * 0x72d18 + v82 + (((((((uint64_t)((uint32_t)*(uint8_t *)v74 & 3) << 8) | *(uint8_t *)v81) << 8) | *(uint8_t *)v83) << 3) | ((uint64_t)*(uint8_t *)v69 >> 5)));
    v86 = a1 + 9;
    v87 = a1 + 8;
    v88 = (int64_t)(v80 + 0x100000) >> 21;
    v89 = v60 * 0x72d18 + v84 + ((((((((uint64_t)((uint32_t)*(uint8_t *)v78 & 0xf) << 8) | *(uint8_t *)v86) << 8) | *(uint8_t *)v87) << 1) | ((uint64_t)*(uint8_t *)v68 >> 7)) + v61 * 0x9fb67 - v59 * 0xf39ad);
    v90 = v64 * 0xa2c13 + v89;
    v91 = a1 + 14;
    v92 = (int64_t)(v67 + 0x100000) >> 21;
    v93 = v58 * 0xa2c13 + v88 + ((((((uint64_t)((uint32_t)*(uint8_t *)v27 & 0x3f) << 8) | *(uint8_t *)v91) << 7) | ((uint64_t)*(uint8_t *)v70 >> 1)) + v64 * 0x9fb67 - v59 * 0xa6f7d - v60 * 0xf39ad + v63 * 0x72d18);
    v94 = v61 * 0x215d1 + v93;
    v95 = (int64_t)(v66 + 0x100000) >> 21;
    v96 = v39 + (v58 * 0x9fb67 - v60 * 0xa6f7d - v63 * 0xf39ad + v64 * 0x215d1 - (v55 << 21) + v92);
    v97 = (int64_t)(v85 + 0x100000) >> 21;
    v98 = (int64_t)(v94 + 0x100000) >> 21;
    v99 = v43 + (v58 * 0x215d1 - v63 * 0xa6f7d - (v51 << 21) + v95);
    v100 = (int64_t)(v65 + 0x100000) >> 21;
    v101 = v48 + (v100 - (v54 << 21));
    v102 = (int64_t)(v99 + 0x100000) >> 21;
    v103 = (int64_t)(v101 + 0x100000) >> 21;
    v104 = (int64_t)(v96 + 0x100000) >> 21;
    v105 = (int64_t)(v90 + 0x100000) >> 21;
    v106 = v72 + (v103 * 0xa2c13 - (v82 << 21));
    v107 = v106 >> 21;
    v108 = v85 + (v103 * 0x72d18 - (v97 << 21) + v107);
    v109 = v108 >> 21;
    v110 = v75 + (v103 * 0x9fb67 - (v84 << 21) + v97) + v109;
    v111 = v110 >> 21;
    v112 = v90 + ((-v105 << 21) - v103 * 0xf39ad + v111);
    v113 = v112 >> 21;
    v114 = v80 + (v103 * 0x215d1 - (v88 << 21) + v105) + v113;
    v115 = v114 >> 21;
    v116 = v94 + (v103 * 0xfffffffffff59083 - (v98 << 21) + v115);
    v117 = v116 >> 21;
    v118 = v67 + (v98 - (v92 << 21)) + v117;
    v119 = v118 >> 21;
    v120 = v96 + (v119 - (v104 << 21));
    v121 = v120 >> 21;
    v122 = v66 + (v104 - (v95 << 21)) + v121;
    v123 = v122 >> 21;
    v124 = v99 + (v123 - (v102 << 21));
    v125 = v124 >> 21;
    v126 = v65 + (v102 - (v100 << 21)) + v125;
    v127 = v126 >> 21;
    v128 = v101 + (v127 - (v103 << 21));
    v129 = v128 >> 21;
    v130 = v106 + (v129 * 0xa2c13 - (v107 << 21));
    v131 = v130 >> 21;
    v132 = v108 + (v129 * 0x72d18 - (v109 << 21) + v131);
    v133 = v130 + (-v131 << 21);
    v134 = v132 >> 21;
    v135 = v110 + (v129 * 0x9fb67 - (v111 << 21) + v134);
    v136 = v132 + (-v134 << 21);
    v137 = v135 >> 21;
    v138 = v112 + ((-v113 << 21) - v129 * 0xf39ad + v137);
    v139 = v135 + (-v137 << 21);
    v140 = v138 >> 21;
    v141 = v114 + (v129 * 0x215d1 - (v115 << 21) + v140);
    v142 = v138 + (-v140 << 21);
    v143 = v141 >> 21;
    v144 = v116 + (v129 * 0xfffffffffff59083 - (v117 << 21) + v143);
    v145 = v141 + (-v143 << 21);
    v146 = v144 >> 21;
    v147 = v144 + (-v146 << 21);
    v148 = v118 + (v146 - (v119 << 21));
    v149 = v148 >> 21;
    v150 = v148 + (-v149 << 21);
    v151 = v120 + (v149 - (v121 << 21));
    v152 = v151 >> 21;
    v153 = v122 + (v152 - (v123 << 21));
    v154 = v151 + (-v152 << 21);
    v155 = v153 >> 21;
    v156 = v124 + (v155 - (v125 << 21));
    v157 = v153 + (-v155 << 21);
    v158 = v156 >> 21;
    v159 = v126 + (v158 - (v127 << 21));
    v160 = v156 + (-v158 << 21);
    v161 = v159 >> 21;
    v162 = v128 + (v161 - (v129 << 21));
    v163 = v159 + (-v161 << 21);
    *(uint8_t *)v71 = (uint8_t)(v133 >> 8);
    *(uint8_t *)a1 = v133;
    *(uint8_t *)v69 = ((uint8_t)v136 << 5) | (uint8_t)(v133 >> 16);
    *(uint8_t *)v83 = (uint8_t)(v136 >> 3);
    *(uint8_t *)v81 = (uint8_t)(v136 >> 11);
    *(uint8_t *)v73 = (uint8_t)(v139 >> 6);
    *(uint8_t *)v74 = (uint8_t)(v136 >> 19) | ((uint8_t)v139 << 2);
    *(uint8_t *)v68 = ((uint8_t)v142 << 7) | (uint8_t)(v139 >> 14);
    *(uint8_t *)v87 = (uint8_t)(v142 >> 1);
    *(uint8_t *)v86 = (uint8_t)(v142 >> 9);
    *(uint8_t *)v77 = (uint8_t)(v145 >> 4);
    *(uint8_t *)v76 = (uint8_t)(v145 >> 12);
    *(uint8_t *)v78 = (uint8_t)(v142 >> 17) | ((uint8_t)v145 << 4);
    *(uint8_t *)v70 = (uint8_t)(v145 >> 20) | ((uint8_t)v147 << 1);
    *(uint8_t *)v91 = (uint8_t)(v147 >> 7);
    *(uint8_t *)v27 = ((uint8_t)v150 << 6) | (uint8_t)(v147 >> 15);
    *(uint8_t *)v26 = (uint8_t)(v150 >> 2);
    *(uint8_t *)v25 = (uint8_t)(v150 >> 10);
    *(uint8_t *)v29 = v157;
    *(uint8_t *)v38 = (uint8_t)(v154 >> 5);
    *(uint8_t *)v30 = (uint8_t)(v157 >> 8);
    *(uint8_t *)v17 = ((uint8_t)v160 << 5) | (uint8_t)(v157 >> 16);
    *(uint8_t *)v41 = (uint8_t)(v160 >> 3);
    *(uint8_t *)v40 = (uint8_t)(v160 >> 11);
    *(uint8_t *)v22 = (uint8_t)(v150 >> 18) | ((uint8_t)v154 << 3);
    *(uint8_t *)v34 = (uint8_t)(v154 >> 13);
    *(uint8_t *)v32 = (uint8_t)(v163 >> 6);
    *(uint8_t *)v33 = (uint8_t)(v160 >> 19) | ((uint8_t)v163 << 2);
    *(uint8_t *)v18 = ((uint8_t)v162 << 7) | (uint8_t)(v163 >> 14);
    *(uint8_t *)v46 = (uint8_t)((uint64_t)v162 >> 1);
    *(uint8_t *)v21 = (uint8_t)((uint64_t)v162 >> 17);
    *(uint8_t *)v45 = (uint8_t)((uint64_t)v162 >> 9);
    return v162 >> 9;
}
