/* sub_1407497a0 @ 0x1407497a0
 * 2019 bytes, 35 blocks, 490 instructions; found by UnwindHint (High confidence); state ok
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1407497a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407497a0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint8_t _pad_0x28[8];
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407497a0_0) == 56, "");

// 0x1407497a0 sub_1407497a0 (2019 bytes)
// likely: that there is no result (heuristic)
void sub_1407497a0(struct s_1407497a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v102, v104, v106, v108, v110, v112, v113, v115, v118, v119, v120, v121, v122, v123, v124, v125,
        v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v137, v139, v141, v143, v145, v147,
        v148, v150;
    void *v79, *v81;
    uint64_t v80, v82, v117, v152;
    uint8_t v101, v103, v105, v107, v109, v111, v114, v116, v136, v138, v140, v142, v144, v146, v149,
        v151;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    v1 = (int16_t)a1->f0x2_16;
    v2 = (int16_t)a1->f0x4_16;
    v3 = v2 * 4433;
    v4 = v2 * 6270;
    v5 = (int32_t)(int16_t)a1->f0x0_16 << 13;
    local_138 = a2;
    v6 = v5 - v4 - v3;
    v7 = v3 + v5;
    v8 = (int16_t)a1->f0x6_16;
    v9 = v4 + v3 + v5;
    v10 = v8 * 0xffffadfd;
    v11 = v5 - v3;
    v12 = v1 * 0xffffe333;
    v13 = (v1 + v8) * 9633;
    v14 = v13 - v8 * 0x3ec5;
    v15 = v8 * 0x6254 + v14 + v10;
    v16 = v14 + v12;
    v17 = (int16_t)a1->f0x12_16;
    v18 = v13 - v1 * 3196;
    v19 = v10 + v18;
    v20 = v1 * 0x300b + v12 + v18;
    local_128 = (int32_t)(v9 + 1024 + v20) >> 11;
    v21 = (int16_t)a1->f0x16_16;
    local_124 = (int32_t)(v7 + 1024 + v15) >> 11;
    local_120 = (int32_t)(v11 + 1024 + v19) >> 11;
    local_114 = (int32_t)(v11 - v19 + 1024) >> 11;
    v22 = (int32_t)(int16_t)a1->f0x10_16 << 13;
    local_118 = (int32_t)(v6 - v16 + 1024) >> 11;
    local_11c = (int32_t)(v6 + 1024 + v16) >> 11;
    v23 = (int16_t)a1->f0x14_16;
    v24 = v23 * 4433;
    v25 = v23 * 6270;
    local_10c = (int32_t)(v9 - v20 + 1024) >> 11;
    local_110 = (int32_t)(v7 - v15 + 1024) >> 11;
    v26 = v22 - v25 - v24;
    v27 = v24 + v22;
    v28 = v25 + v24 + v22;
    v29 = v22 - v24;
    v30 = (v17 + v21) * 9633;
    v31 = v21 * 0xffffadfd;
    v32 = v17 * 0xffffe333;
    v33 = v30 - v21 * 0x3ec5;
    v34 = v21 * 0x6254 + v33 + v31;
    v35 = v30 - v17 * 3196;
    v36 = v33 + v32;
    v37 = (int16_t)a1->f0x22_16;
    v38 = v31 + v35;
    v39 = v37 * 0xffffe333;
    v40 = v17 * 0x300b + v32 + v35;
    local_108 = (int32_t)(v28 + 1024 + v40) >> 11;
    v41 = (int16_t)a1->f0x26_16;
    local_104 = (int32_t)(v27 + 1024 + v34) >> 11;
    local_100 = (int32_t)(v29 + 1024 + v38) >> 11;
    local_f4 = (int32_t)(v29 - v38 + 1024) >> 11;
    v42 = (int16_t)a1->f0x20_16;
    local_fc = (int32_t)(v26 + 1024 + v36) >> 11;
    v43 = (int16_t)a1->f0x24_16;
    v44 = v43 * 4433;
    v45 = v43 * 6270;
    v46 = (v37 + v41) * 9633;
    v47 = v42 << 13;
    local_f8 = (int32_t)(v26 - v36 + 1024) >> 11;
    local_ec = (int32_t)(v28 - v40 + 1024) >> 11;
    v48 = v47 - v45 - v44;
    local_f0 = (int32_t)(v27 - v34 + 1024) >> 11;
    v49 = v46 - v41 * 0x3ec5;
    v50 = v44 + v47;
    v51 = v45 + v44 + v47;
    v52 = v47 - v44;
    v53 = v41 * 0xffffadfd;
    v54 = v49 + v39;
    v55 = v46 - v37 * 3196;
    v56 = v41 * 0x6254 + v49 + v53;
    v57 = v53 + v55;
    v58 = v37 * 0x300b + v39 + v55;
    v59 = (int16_t)a1->f0x32_16;
    local_e8 = (int32_t)(v51 + 1024 + v58) >> 11;
    local_cc = (int32_t)(v51 - v58 + 1024) >> 11;
    v60 = (int16_t)a1->f0x36_16;
    local_e4 = (int32_t)(v50 + 1024 + v56) >> 11;
    local_e0 = (int32_t)(v52 + 1024 + v57) >> 11;
    local_d4 = (int32_t)(v52 - v57 + 1024) >> 11;
    v61 = (int16_t)a1->f0x30_16;
    local_dc = (int32_t)(v48 + 1024 + v54) >> 11;
    v62 = (int16_t)a1->f0x34_16;
    v63 = v62 * 4433;
    v64 = v62 * 6270;
    v65 = (v59 + v60) * 9633;
    v66 = v61 << 13;
    local_d0 = (int32_t)(v50 - v56 + 1024) >> 11;
    local_d8 = (int32_t)(v48 - v54 + 1024) >> 11;
    v67 = v59 * 0xffffe333;
    v68 = v66 - v64 - v63;
    v69 = v64 + v63 + v66;
    v70 = v63 + v66;
    v71 = v66 - v63;
    v72 = v65 - v60 * 0x3ec5;
    v73 = v60 * 0xffffadfd;
    v74 = v72 + v67;
    v75 = v65 - v59 * 3196;
    v76 = v60 * 0x6254 + v72 + v73;
    v77 = v73 + v75;
    v78 = v59 * 0x300b + v67 + v75;
    local_c8 = (int32_t)(v69 + 1024 + v78) >> 11;
    local_c4 = (int32_t)(v70 + 1024 + v76) >> 11;
    local_ac = (int32_t)(v69 - v78 + 1024) >> 11;
    local_c0 = (int32_t)(v71 + 1024 + v77) >> 11;
    local_b0 = (int32_t)(v70 - v76 + 1024) >> 11;
    local_b4 = (int32_t)(v71 - v77 + 1024) >> 11;
    v79 = (void *)local_138;
    local_b8 = (int32_t)(v68 - v74 + 1024) >> 11;
    local_bc = (int32_t)(v68 + 1024 + v74) >> 11;
    local_138 = 4;
    v80 = (uint64_t)&local_c8;
    v81 = v79 + 8;
    do {
        v82 = v80 - 32;
        v83 = *(uint32_u *)v82 * 4433;
        v84 = *(uint32_u *)v80;
        v85 = *(uint32_u *)(v80 - 64);
        v86 = *(uint32_u *)v82 * 6270;
        v87 = *(uint32_u *)(v80 - 96) << 13;
        v88 = v85 * 0xffffe333;
        v89 = (v85 + v84) * 9633;
        v90 = v87 + v83;
        v91 = v87 - v86 - v83;
        v92 = v87 - v83;
        v93 = v87 + v86 + v83;
        v94 = v89 - v84 * 0x3ec5;
        v95 = v84 * 0xffffadfd;
        v96 = v89 - v85 * 3196;
        local_130 = v94 + v88;
        v97 = v84 * 0x6254 + v94 + v95;
        v98 = v96 + v95;
        v99 = v85 * 0x300b + v96 + v88;
        v100 = (int32_t)(v99 + 0x2020000 + v93) >> 18;
        if (v100 < 256) {
            v101 = v100;
        } else {
            v101 = (int32_t)~v100 >> 31;
        }
        *(uint8_t *)(v81 - 8) = v101;
        v102 = (int32_t)(v93 - v99 + 0x2020000) >> 18;
        if (v102 < 256) {
            v103 = v102;
        } else {
            v103 = (int32_t)~v102 >> 31;
        }
        *(uint8_t *)(v81 + 48) = v103;
        v104 = (int32_t)(v90 + 0x2020000 + v97) >> 18;
        if (v104 < 256) {
            v105 = v104;
        } else {
            v105 = (int32_t)~v104 >> 31;
        }
        *(uint8_t *)v81 = v105;
        v106 = (int32_t)(v90 - v97 + 0x2020000) >> 18;
        if (v106 < 256) {
            v107 = v106;
        } else {
            v107 = (int32_t)~v106 >> 31;
        }
        *(uint8_t *)(v81 + 40) = v107;
        v108 = (int32_t)(v92 + 0x2020000 + v98) >> 18;
        if (v108 < 256) {
            v109 = v108;
        } else {
            v109 = (int32_t)~v108 >> 31;
        }
        *(uint8_t *)(v81 + 8) = v109;
        v110 = (int32_t)(v92 - v98 + 0x2020000) >> 18;
        if (v110 < 256) {
            v111 = v110;
        } else {
            v111 = (int32_t)~v110 >> 31;
        }
        v112 = local_130;
        *(uint8_t *)(v81 + 32) = v111;
        v113 = (int32_t)(v112 + 0x2020000 + v91) >> 18;
        if (v113 < 256) {
            v114 = v113;
        } else {
            v114 = (int32_t)~v113 >> 31;
        }
        *(uint8_t *)(v81 + 16) = v114;
        v115 = (int32_t)(v91 - v112 + 0x2020000) >> 18;
        if (v115 < 256) {
            v116 = v115;
        } else {
            v116 = (int32_t)~v115 >> 31;
        }
        v117 = v80 - 28;
        v118 = *(uint32_u *)v117 * 4433;
        v119 = *(uint32_u *)(v80 + 4);
        v120 = *(uint32_u *)(v80 - 60);
        v121 = *(uint32_u *)v117 * 6270;
        v122 = *(uint32_u *)(v80 - 92) << 13;
        *(uint8_t *)(v81 + 24) = v116;
        v123 = (v120 + v119) * 9633;
        v124 = v122 + v118;
        v125 = v120 * 0xffffe333;
        v126 = v122 - v121 - v118;
        v127 = v122 - v118;
        v128 = v122 + v121 + v118;
        v129 = v123 - v119 * 0x3ec5;
        v130 = v119 * 0xffffadfd;
        v131 = v123 - v120 * 3196;
        v132 = v119 * 0x6254 + v129 + v130;
        v133 = v131 + v130;
        v134 = v120 * 0x300b + v131 + v125;
        v135 = (int32_t)(v134 + 0x2020000 + v128) >> 18;
        if (v135 < 256) {
            v136 = v135;
        } else {
            v136 = (int32_t)~v135 >> 31;
        }
        *(uint8_t *)(v81 - 7) = v136;
        v137 = (int32_t)(v128 - v134 + 0x2020000) >> 18;
        if (v137 < 256) {
            v138 = v137;
        } else {
            v138 = (int32_t)~v137 >> 31;
        }
        *(uint8_t *)(v81 + 49) = v138;
        v139 = (int32_t)(v124 + 0x2020000 + v132) >> 18;
        if (v139 < 256) {
            v140 = v139;
        } else {
            v140 = (int32_t)~v139 >> 31;
        }
        *(uint8_t *)(v81 + 1) = v140;
        v141 = (int32_t)(v124 - v132 + 0x2020000) >> 18;
        if (v141 < 256) {
            v142 = v141;
        } else {
            v142 = (int32_t)~v141 >> 31;
        }
        *(uint8_t *)(v81 + 41) = v142;
        v143 = (int32_t)(v127 + 0x2020000 + v133) >> 18;
        if (v143 < 256) {
            v144 = v143;
        } else {
            v144 = (int32_t)~v143 >> 31;
        }
        *(uint8_t *)(v81 + 9) = v144;
        v145 = (int32_t)(v127 - v133 + 0x2020000) >> 18;
        if (v145 < 256) {
            v146 = v145;
        } else {
            v146 = (int32_t)~v145 >> 31;
        }
        *(uint8_t *)(v81 + 33) = v146;
        v147 = v129 + v125;
        v148 = (int32_t)(v147 + 0x2020000 + v126) >> 18;
        if (v148 < 256) {
            v149 = v148;
        } else {
            v149 = (int32_t)~v148 >> 31;
        }
        *(uint8_t *)(v81 + 17) = v149;
        v150 = (int32_t)(v126 - v147 + 0x2020000) >> 18;
        if (v150 < 256) {
            v151 = v150;
        } else {
            v151 = (int32_t)~v150 >> 31;
        }
        *(uint8_t *)(v81 + 25) = v151;
        v152 = local_138;
        local_138 = v152 - 1;
        v80 = v80 + 8;
        v81 = v81 + 2;
    } while (v152 != 1);
    return;
}
