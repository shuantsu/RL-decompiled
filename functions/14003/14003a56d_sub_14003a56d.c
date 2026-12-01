/* sub_14003a56d @ 0x14003a56d
 * 854 bytes, 2 blocks, 248 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14003ac16
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 13 loads from read-only memory folded
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_14003a56d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003a56d_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14003a56d_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a56d_0) == 32, "");

struct s_14003a56d_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a56d_1) == 32, "");

struct s_14003a56d_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a56d_2) == 32, "");

// 0x14003a56d sub_14003a56d (854 bytes)
// likely: that there is no result (heuristic)
void sub_14003a56d(struct s_14003a56d_0 *a1, struct s_14003a56d_1 *a2, struct s_14003a56d_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61,
        v62, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v96, v97, v98, v99, v100, v101, v103,
        v104, v105, v106, v107, v108, v109, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v134, v135, v136, v137,
        v138, v139, v140, v142, v143, v144, v145, v146, v147, v149;
    bool v24, v32, v55, v63, v71, v94, v102, v110, v133, v141, v148, v150, v151, v152, v153;

    if ((*(uint32_u *)&g_14255ce38 & 0x80100) == 0x80100) {
        sub_14003ac16(__noarg, a3); return;
    }
    v1 = a3->f0x0_64;
    v2 = a2->f0x0_64;
    v3 = v1 * v2;
    v4 = mulhi_u64(v1, v2);
    v5 = a2->f0x8_64;
    v6 = v1 * v5;
    v7 = v4 + v6;
    v8 = mulhi_u64(v1, v5) + add_carry_u64(v4, v6);
    v9 = a2->f0x10_64;
    v10 = v1 * v9;
    v11 = v8 + v10;
    v12 = mulhi_u64(v1, v9) + add_carry_u64(v8, v10);
    v13 = v3 * 0xccd1c8aaee00bc4f;
    v14 = a2->f0x18_64;
    v15 = v1 * v14;
    v16 = v12 + v15;
    v17 = mulhi_u64(v1, v14) + add_carry_u64(v12, v15);
    v18 = mulhi_u64(v13, 0xf3b9cac2fc632551) + add_carry_u64(v3, -v3);
    v19 = v11 - v13;
    v20 = v3 * 0x60013b52a0b2dabc;
    v21 = v7 + v18;
    v22 = mulhi_u64(v13, 0xbce6faada7179e84) + add_carry_u64(v7, v18);
    v23 = v21 + v20;
    v24 = add_carry_u64(v21, v20);
    v25 = v19 + v22 + v24;
    v26 = v13 - (v11 < v13) + adc_carry_u64(v19, v22, v24);
    v27 = v3 * 0xee00bc4f00000000;
    v28 = v16 - v27;
    v29 = a3->f0x8_64;
    v30 = v13 - (v13 >> 32) - (v16 < v27);
    v31 = v28 + v26;
    v32 = add_carry_u64(v28, v26);
    v33 = v17 + v30 + v32;
    v34 = adc_carry_u64(v17, v30, v32);
    v35 = a2->f0x0_64;
    v36 = v29 * v35;
    v37 = v23 + v36;
    v38 = mulhi_u64(v29, v35) + add_carry_u64(v23, v36);
    v39 = a2->f0x8_64;
    v40 = v29 * v39;
    v41 = v25 + v38;
    v42 = v41 + v40;
    v43 = mulhi_u64(v29, v39) + add_carry_u64(v25, v38) + add_carry_u64(v41, v40);
    v44 = a2->f0x10_64;
    v45 = v29 * v44;
    v46 = v31 + v43;
    v47 = v46 + v45;
    v48 = mulhi_u64(v29, v44) + add_carry_u64(v31, v43) + add_carry_u64(v46, v45);
    v49 = v37 * 0xccd1c8aaee00bc4f;
    v50 = a2->f0x18_64;
    v51 = v29 * v50;
    v52 = v33 + v48;
    v53 = mulhi_u64(v29, v50) + add_carry_u64(v33, v48);
    v54 = v52 + v51;
    v55 = add_carry_u64(v52, v51);
    v56 = v34 + v53 + v55;
    v57 = mulhi_u64(v49, 0xf3b9cac2fc632551) + add_carry_u64(v37, -v37);
    v58 = v47 - v49;
    v59 = v37 * 0x60013b52a0b2dabc;
    v60 = v42 + v57;
    v61 = mulhi_u64(v49, 0xbce6faada7179e84) + add_carry_u64(v42, v57);
    v62 = v60 + v59;
    v63 = add_carry_u64(v60, v59);
    v64 = v58 + v61 + v63;
    v65 = v49 - (v47 < v49) + adc_carry_u64(v58, v61, v63);
    v66 = v37 * 0xee00bc4f00000000;
    v67 = v54 - v66;
    v68 = a3->f0x10_64;
    v69 = v49 - (v49 >> 32) - (v54 < v66);
    v70 = v67 + v65;
    v71 = add_carry_u64(v67, v65);
    v72 = v56 + v69 + v71;
    v73 = adc_carry_u64(v34, v53, v55) + (uint64_t)adc_carry_u64(v56, v69, v71);
    v74 = a2->f0x0_64;
    v75 = v68 * v74;
    v76 = v62 + v75;
    v77 = mulhi_u64(v68, v74) + add_carry_u64(v62, v75);
    v78 = a2->f0x8_64;
    v79 = v68 * v78;
    v80 = v64 + v77;
    v81 = v80 + v79;
    v82 = mulhi_u64(v68, v78) + add_carry_u64(v64, v77) + add_carry_u64(v80, v79);
    v83 = a2->f0x10_64;
    v84 = v68 * v83;
    v85 = v70 + v82;
    v86 = v85 + v84;
    v87 = mulhi_u64(v68, v83) + add_carry_u64(v70, v82) + add_carry_u64(v85, v84);
    v88 = v76 * 0xccd1c8aaee00bc4f;
    v89 = a2->f0x18_64;
    v90 = v68 * v89;
    v91 = v72 + v87;
    v92 = mulhi_u64(v68, v89) + add_carry_u64(v72, v87);
    v93 = v91 + v90;
    v94 = add_carry_u64(v91, v90);
    v95 = v73 + v92 + v94;
    v96 = mulhi_u64(v88, 0xf3b9cac2fc632551) + add_carry_u64(v76, -v76);
    v97 = v86 - v88;
    v98 = v76 * 0x60013b52a0b2dabc;
    v99 = v81 + v96;
    v100 = mulhi_u64(v88, 0xbce6faada7179e84) + add_carry_u64(v81, v96);
    v101 = v99 + v98;
    v102 = add_carry_u64(v99, v98);
    v103 = v97 + v100 + v102;
    v104 = v88 - (v86 < v88) + adc_carry_u64(v97, v100, v102);
    v105 = v76 * 0xee00bc4f00000000;
    v106 = v93 - v105;
    v107 = a3->f0x18_64;
    v108 = v88 - (v88 >> 32) - (v93 < v105);
    v109 = v106 + v104;
    v110 = add_carry_u64(v106, v104);
    v111 = v95 + v108 + v110;
    v112 = adc_carry_u64(v73, v92, v94) + (uint64_t)adc_carry_u64(v95, v108, v110);
    v113 = a2->f0x0_64;
    v114 = v107 * v113;
    v115 = v101 + v114;
    v116 = mulhi_u64(v107, v113) + add_carry_u64(v101, v114);
    v117 = a2->f0x8_64;
    v118 = v107 * v117;
    v119 = v103 + v116;
    v120 = v119 + v118;
    v121 = mulhi_u64(v107, v117) + add_carry_u64(v103, v116) + add_carry_u64(v119, v118);
    v122 = a2->f0x10_64;
    v123 = v107 * v122;
    v124 = v109 + v121;
    v125 = v124 + v123;
    v126 = mulhi_u64(v107, v122) + add_carry_u64(v109, v121) + add_carry_u64(v124, v123);
    v127 = v115 * 0xccd1c8aaee00bc4f;
    v128 = a2->f0x18_64;
    v129 = v107 * v128;
    v130 = v111 + v126;
    v131 = mulhi_u64(v107, v128) + add_carry_u64(v111, v126);
    v132 = v130 + v129;
    v133 = add_carry_u64(v130, v129);
    v134 = v112 + v131 + v133;
    v135 = mulhi_u64(v127, 0xf3b9cac2fc632551) + add_carry_u64(v115, -v115);
    v136 = v125 - v127;
    v137 = v115 * 0x60013b52a0b2dabc;
    v138 = v120 + v135;
    v139 = mulhi_u64(v127, 0xbce6faada7179e84) + add_carry_u64(v120, v135);
    v140 = v138 + v137;
    v141 = add_carry_u64(v138, v137);
    v142 = v136 + v139 + v141;
    v143 = v127 - (v125 < v127) + adc_carry_u64(v136, v139, v141);
    v144 = v115 * 0xee00bc4f00000000;
    v145 = v132 - v144;
    v146 = v127 - (v127 >> 32) - (v132 < v144);
    v147 = v145 + v143;
    v148 = add_carry_u64(v145, v143);
    v149 = v134 + v146 + v148;
    v150 = v140 < 0xf3b9cac2fc632551;
    v151 = sbb_borrow_u64(v142, 0xbce6faada7179e84, v150);
    v152 = sbb_borrow_u64(v147, 0xffffffffffffffff, v151);
    v153 = sbb_borrow_u64(adc_carry_u64(v112, v131, v133) + (uint64_t)adc_carry_u64(v134, v146, v148), 0, sbb_borrow_u64(v149, 0xffffffff00000000, v152));
    a1->f0x0_64 = v153 ? v140 : v140 + 0xc46353d039cdaaf;
    a1->f0x8_64 = v153 ? v142 : v142 + 0x4319055258e8617c - v150;
    a1->f0x10_64 = v153 ? v147 : v147 + 1 - v151;
    a1->f0x18_64 = v153 ? v149 : v149 + 0x100000000 - v152;
    return;
}
