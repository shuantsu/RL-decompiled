/* sub_140095600 @ 0x140095600
 * 998 bytes, 1 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140095600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140095600_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095600_1) == 64, "");

struct s_140095600_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095600_2) == 64, "");

struct s_140095600_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095600_0) == 64, "");

// 0x140095600 sub_140095600 (998 bytes)
// likely: that there is no result (heuristic)
void sub_140095600(struct s_140095600_0 *a1, struct s_140095600_1 *a2, struct s_140095600_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v45,
        v46, v47, v48, v49, v50, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v63, v65, v66, v67,
        v68, v69, v70, v71, v73, v74, v75, v76, v77, v78, v80, v81, v82, v83, v84, v85, v87, v88, v89,
        v90, v91, v92, v94, v95, v96, v97, v98, v100, v101, v102, v103, v104, v105, v106, v108, v109,
        v110, v111, v112, v113, v115, v116, v117, v118, v119, v120, v122, v123, v124, v125, v126, v127,
        v129, v130, v131, v132, v133, v134, v136, v137, v138, v139, v140, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162,
        v163, v164, v165, v166, v167, v168, v169, v170, v171;
    bool v9, v15, v23, v30, v36, v44, v51, v58, v64, v72, v79, v86, v93, v99, v107, v114, v121, v128,
        v135, v141;

    v1 = a2->f0x0_64;
    v2 = a3->f0x0_64;
    v3 = mulhi_u64(v1, v2);
    a1->f0x0_64 = v1 * v2;
    v4 = a2->f0x0_64;
    v5 = a3->f0x8_64;
    v6 = v4 * v5;
    v7 = mulhi_u64(v4, v5);
    v8 = v3 + v6;
    v9 = add_carry_u64(v3, v6);
    v10 = v7 + v9;
    v11 = a2->f0x8_64;
    v12 = a3->f0x0_64;
    v13 = v11 * v12;
    v14 = mulhi_u64(v11, v12);
    v15 = add_carry_u64(v8, v13);
    v16 = v10 + v14 + v15;
    v17 = adc_carry_u64(v7, 0, v9) + (uint64_t)adc_carry_u64(v10, v14, v15);
    a1->f0x8_64 = v8 + v13;
    v18 = a2->f0x0_64;
    v19 = a3->f0x10_64;
    v20 = v18 * v19;
    v21 = mulhi_u64(v18, v19);
    v22 = v16 + v20;
    v23 = add_carry_u64(v16, v20);
    v24 = v17 + v21 + v23;
    v25 = a2->f0x8_64;
    v26 = a3->f0x8_64;
    v27 = v25 * v26;
    v28 = mulhi_u64(v25, v26);
    v29 = v22 + v27;
    v30 = add_carry_u64(v22, v27);
    v31 = v24 + v28 + v30;
    v32 = a2->f0x10_64;
    v33 = a3->f0x0_64;
    v34 = v32 * v33;
    v35 = mulhi_u64(v32, v33);
    v36 = add_carry_u64(v29, v34);
    v37 = v31 + v35 + v36;
    v38 = adc_carry_u64(v17, v21, v23) + (uint64_t)adc_carry_u64(v24, v28, v30) + adc_carry_u64(v31, v35, v36);
    a1->f0x10_64 = v29 + v34;
    v39 = a2->f0x0_64;
    v40 = a3->f0x18_64;
    v41 = v39 * v40;
    v42 = mulhi_u64(v39, v40);
    v43 = v37 + v41;
    v44 = add_carry_u64(v37, v41);
    v45 = v38 + v42 + v44;
    v46 = a2->f0x8_64;
    v47 = a3->f0x10_64;
    v48 = v46 * v47;
    v49 = mulhi_u64(v46, v47);
    v50 = v43 + v48;
    v51 = add_carry_u64(v43, v48);
    v52 = v45 + v49 + v51;
    v53 = a2->f0x10_64;
    v54 = a3->f0x8_64;
    v55 = v53 * v54;
    v56 = mulhi_u64(v53, v54);
    v57 = v50 + v55;
    v58 = add_carry_u64(v50, v55);
    v59 = v52 + v56 + v58;
    v60 = a2->f0x18_64;
    v61 = a3->f0x0_64;
    v62 = v60 * v61;
    v63 = mulhi_u64(v60, v61);
    v64 = add_carry_u64(v57, v62);
    v65 = v59 + v63 + v64;
    v66 = adc_carry_u64(v38, v42, v44) + (uint64_t)adc_carry_u64(v45, v49, v51) + adc_carry_u64(v52, v56, v58) + adc_carry_u64(v59, v63, v64);
    a1->f0x18_64 = v57 + v62;
    v67 = a2->f0x0_64;
    v68 = a3->f0x20_64;
    v69 = v67 * v68;
    v70 = mulhi_u64(v67, v68);
    v71 = v65 + v69;
    v72 = add_carry_u64(v65, v69);
    v73 = v66 + v70 + v72;
    v74 = a2->f0x8_64;
    v75 = a3->f0x18_64;
    v76 = v74 * v75;
    v77 = mulhi_u64(v74, v75);
    v78 = v71 + v76;
    v79 = add_carry_u64(v71, v76);
    v80 = v73 + v77 + v79;
    v81 = a2->f0x10_64;
    v82 = a3->f0x10_64;
    v83 = v81 * v82;
    v84 = mulhi_u64(v81, v82);
    v85 = v78 + v83;
    v86 = add_carry_u64(v78, v83);
    v87 = v80 + v84 + v86;
    v88 = a2->f0x18_64;
    v89 = a3->f0x8_64;
    v90 = v88 * v89;
    v91 = mulhi_u64(v88, v89);
    v92 = v85 + v90;
    v93 = add_carry_u64(v85, v90);
    v94 = v87 + v91 + v93;
    v95 = a2->f0x20_64;
    v96 = a3->f0x0_64;
    v97 = v95 * v96;
    v98 = mulhi_u64(v95, v96);
    v99 = add_carry_u64(v92, v97);
    v100 = v94 + v98 + v99;
    v101 = adc_carry_u64(v66, v70, v72) + (uint64_t)adc_carry_u64(v73, v77, v79) + adc_carry_u64(v80, v84, v86) + adc_carry_u64(v87, v91, v93) + adc_carry_u64(v94, v98, v99);
    a1->f0x20_64 = v92 + v97;
    v102 = a2->f0x0_64;
    v103 = a3->f0x28_64;
    v104 = v102 * v103;
    v105 = mulhi_u64(v102, v103);
    v106 = v100 + v104;
    v107 = add_carry_u64(v100, v104);
    v108 = v101 + v105 + v107;
    v109 = a2->f0x8_64;
    v110 = a3->f0x20_64;
    v111 = v109 * v110;
    v112 = mulhi_u64(v109, v110);
    v113 = v106 + v111;
    v114 = add_carry_u64(v106, v111);
    v115 = v108 + v112 + v114;
    v116 = a2->f0x10_64;
    v117 = a3->f0x18_64;
    v118 = v116 * v117;
    v119 = mulhi_u64(v116, v117);
    v120 = v113 + v118;
    v121 = add_carry_u64(v113, v118);
    v122 = v115 + v119 + v121;
    v123 = a2->f0x18_64;
    v124 = a3->f0x10_64;
    v125 = v123 * v124;
    v126 = mulhi_u64(v123, v124);
    v127 = v120 + v125;
    v128 = add_carry_u64(v120, v125);
    v129 = v122 + v126 + v128;
    v130 = a2->f0x20_64;
    v131 = a3->f0x8_64;
    v132 = v130 * v131;
    v133 = mulhi_u64(v130, v131);
    v134 = v127 + v132;
    v135 = add_carry_u64(v127, v132);
    v136 = v129 + v133 + v135;
    v137 = a2->f0x28_64;
    v138 = a3->f0x0_64;
    v139 = v137 * v138;
    v140 = mulhi_u64(v137, v138);
    v141 = add_carry_u64(v134, v139);
    v142 = v136 + v140 + v141;
    a1->f0x28_64 = v134 + v139;
    v143 = a2->f0x0_64;
    v144 = a3->f0x30_64;
    v145 = v143 * v144;
    v146 = v142 + v145;
    v147 = a2->f0x8_64;
    v148 = a3->f0x28_64;
    v149 = v147 * v148;
    v150 = v146 + v149;
    v151 = a2->f0x10_64;
    v152 = a3->f0x20_64;
    v153 = v151 * v152;
    v154 = v150 + v153;
    v155 = adc_carry_u64(v101, v105, v107) + (uint64_t)adc_carry_u64(v108, v112, v114) + adc_carry_u64(v115, v119, v121) + adc_carry_u64(v122, v126, v128) + adc_carry_u64(v129, v133, v135) + adc_carry_u64(v136, v140, v141) + mulhi_u64(v143, v144) + add_carry_u64(v142, v145) + mulhi_u64(v147, v148) + add_carry_u64(v146, v149) + mulhi_u64(v151, v152) + add_carry_u64(v150, v153);
    v156 = a2->f0x18_64;
    v157 = a3->f0x18_64;
    v158 = v156 * v157;
    v159 = v154 + v158;
    v160 = a2->f0x20_64;
    v161 = a3->f0x10_64;
    v162 = v160 * v161;
    v163 = v159 + v162;
    v164 = a2->f0x28_64;
    v165 = a3->f0x8_64;
    v166 = v164 * v165;
    v167 = v163 + v166;
    v168 = a2->f0x30_64;
    v169 = a3->f0x0_64;
    v170 = v168 * v169;
    a1->f0x30_64 = v167 + v170;
    v171 = a3->f0x20_64 * a2->f0x18_64 + (a3->f0x28_64 * a2->f0x10_64 + (a3->f0x30_64 * a2->f0x8_64 + (a3->f0x38_64 * a2->f0x0_64 + (v155 + mulhi_u64(v156, v157) + add_carry_u64(v154, v158) + mulhi_u64(v160, v161) + add_carry_u64(v159, v162) + mulhi_u64(v164, v165) + add_carry_u64(v163, v166) + mulhi_u64(v168, v169) + add_carry_u64(v167, v170)))));
    a1->f0x38_64 = a3->f0x0_64 * a2->f0x38_64 + (a3->f0x8_64 * a2->f0x30_64 + (a3->f0x10_64 * a2->f0x28_64 + (a3->f0x18_64 * a2->f0x20_64 + v171)));
    return;
}
