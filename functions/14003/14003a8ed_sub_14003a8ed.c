/* sub_14003a8ed @ 0x14003a8ed
 * 747 bytes, 4 blocks, 216 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14003aff6
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 16 loads from read-only memory folded
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_14003a8ed(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rsi, rdi}; preserves {xmm0, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003a8ed_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14003a8ed_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a8ed_0) == 32, "");

struct s_14003a8ed_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003a8ed_1) == 32, "");

// 0x14003a8ed sub_14003a8ed (747 bytes)
// likely: that there is no result (heuristic)
void sub_14003a8ed(struct s_14003a8ed_0 *a1, struct s_14003a8ed_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v22, v23, v24, v26, v28, v30, v32, v34, v35, v36, v37, v38, v40, v41, v42, v43, v45, v46, v47,
        v48, v49, v51, v52, v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v102, v103, v104, v105, v106, v107, v108,
        v110, v112, v114;
    bool v21, v25, v27, v29, v31, v33, v39, v44, v50, v59, v73, v87, v101, v109, v111, v113, v115, v116,
        v117, v118;

    if ((*(uint32_u *)&g_14255ce38 & 0x80100) == 0x80100) {
        sub_14003aff6(__noarg, a3); return;
    }
    v1 = a2->f0x8_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x10_64;
    v4 = a2->f0x18_64;
    do {
        v5 = v1 * v2;
        v6 = mulhi_u64(v1, v2);
        v7 = v3 * v2;
        v8 = v6 + v7;
        v9 = mulhi_u64(v3, v2) + add_carry_u64(v6, v7);
        v10 = v4 * v2;
        v11 = v9 + v10;
        v12 = mulhi_u64(v4, v2) + add_carry_u64(v9, v10);
        v13 = v4 * v3;
        v14 = v3 * v1;
        v15 = v11 + v14;
        v16 = mulhi_u64(v3, v1) + add_carry_u64(v11, v14);
        v17 = v4 * v1;
        v18 = v12 + v17;
        v19 = mulhi_u64(v4, v1) + add_carry_u64(v12, v17);
        v20 = v18 + v16;
        v21 = add_carry_u64(v18, v16);
        v22 = v13 + v19 + v21;
        v23 = mulhi_u64(v4, v3) + adc_carry_u64(v13, v19, v21);
        v24 = v5 << 1;
        v25 = add_carry_u64(v5, v5);
        v26 = (v8 << 1) + v25;
        v27 = adc_carry_u64(v8, v8, v25);
        v28 = (v15 << 1) + v27;
        v29 = adc_carry_u64(v15, v15, v27);
        v30 = (v20 << 1) + v29;
        v31 = adc_carry_u64(v20, v20, v29);
        v32 = (v22 << 1) + v31;
        v33 = adc_carry_u64(v22, v22, v31);
        v34 = (v23 << 1) + v33;
        v35 = v2 * v2;
        v36 = mulhi_u64(v2, v2);
        v37 = v1 * v1;
        v38 = v24 + v36;
        v39 = add_carry_u64(v24, v36);
        v40 = v26 + v37 + v39;
        v41 = mulhi_u64(v1, v1) + adc_carry_u64(v26, v37, v39);
        v42 = v3 * v3;
        v43 = v28 + v41;
        v44 = add_carry_u64(v28, v41);
        v45 = v30 + v42 + v44;
        v46 = mulhi_u64(v3, v3) + adc_carry_u64(v30, v42, v44);
        v47 = v35 * 0xccd1c8aaee00bc4f;
        v48 = v4 * v4;
        v49 = v32 + v46;
        v50 = add_carry_u64(v32, v46);
        v51 = v34 + v48 + v50;
        v52 = adc_carry_u64(v23, v23, v33) + mulhi_u64(v4, v4) + adc_carry_u64(v34, v48, v50);
        v53 = mulhi_u64(v47, 0xf3b9cac2fc632551) + add_carry_u64(v35, -v35);
        v54 = v40 - v47;
        v55 = v35 * 0x60013b52a0b2dabc;
        v56 = v38 + v53;
        v57 = mulhi_u64(v47, 0xbce6faada7179e84) + add_carry_u64(v38, v53);
        v58 = v56 + v55;
        v59 = add_carry_u64(v56, v55);
        v60 = v54 + v57 + v59;
        v61 = v47 - (v40 < v47) + adc_carry_u64(v54, v57, v59);
        v62 = v58 * 0xccd1c8aaee00bc4f;
        v63 = v35 * 0xee00bc4f00000000;
        v64 = v43 - v63;
        v65 = v64 + v61;
        v66 = v47 - (v47 >> 32) - (v43 < v63) + add_carry_u64(v64, v61);
        v67 = mulhi_u64(v62, 0xf3b9cac2fc632551) + add_carry_u64(v58, -v58);
        v68 = v65 - v62;
        v69 = v58 * 0x60013b52a0b2dabc;
        v70 = v60 + v67;
        v71 = mulhi_u64(v62, 0xbce6faada7179e84) + add_carry_u64(v60, v67);
        v72 = v70 + v69;
        v73 = add_carry_u64(v70, v69);
        v74 = v68 + v71 + v73;
        v75 = v62 - (v65 < v62) + adc_carry_u64(v68, v71, v73);
        v76 = v72 * 0xccd1c8aaee00bc4f;
        v77 = v58 * 0xee00bc4f00000000;
        v78 = v66 - v77;
        v79 = v78 + v75;
        v80 = v62 - (v62 >> 32) - (v66 < v77) + add_carry_u64(v78, v75);
        v81 = mulhi_u64(v76, 0xf3b9cac2fc632551) + add_carry_u64(v72, -v72);
        v82 = v79 - v76;
        v83 = v72 * 0x60013b52a0b2dabc;
        v84 = v74 + v81;
        v85 = mulhi_u64(v76, 0xbce6faada7179e84) + add_carry_u64(v74, v81);
        v86 = v84 + v83;
        v87 = add_carry_u64(v84, v83);
        v88 = v82 + v85 + v87;
        v89 = v76 - (v79 < v76) + adc_carry_u64(v82, v85, v87);
        v90 = v86 * 0xccd1c8aaee00bc4f;
        v91 = v72 * 0xee00bc4f00000000;
        v92 = v80 - v91;
        v93 = v92 + v89;
        v94 = v76 - (v76 >> 32) - (v80 < v91) + add_carry_u64(v92, v89);
        v95 = mulhi_u64(v90, 0xf3b9cac2fc632551) + add_carry_u64(v86, -v86);
        v96 = v93 - v90;
        v97 = v86 * 0x60013b52a0b2dabc;
        v98 = v88 + v95;
        v99 = mulhi_u64(v90, 0xbce6faada7179e84) + add_carry_u64(v88, v95);
        v100 = v98 + v97;
        v101 = add_carry_u64(v98, v97);
        v102 = v96 + v99 + v101;
        v103 = v90 - (v93 < v90) + adc_carry_u64(v96, v99, v101);
        v104 = v86 * 0xee00bc4f00000000;
        v105 = v94 - v104;
        v106 = v105 + v103;
        v107 = v90 - (v90 >> 32) - (v94 < v104) + add_carry_u64(v105, v103);
        v108 = v100 + v45;
        v109 = add_carry_u64(v100, v45);
        v110 = v102 + v49 + v109;
        v111 = adc_carry_u64(v102, v49, v109);
        v112 = v106 + v51 + v111;
        v113 = adc_carry_u64(v106, v51, v111);
        v114 = v107 + v52 + v113;
        v115 = v108 < 0xf3b9cac2fc632551;
        v116 = sbb_borrow_u64(v110, 0xbce6faada7179e84, v115);
        v117 = sbb_borrow_u64(v112, 0xffffffffffffffff, v116);
        v118 = sbb_borrow_u64((uint64_t)adc_carry_u64(v107, v52, v113), 0, sbb_borrow_u64(v114, 0xffffffff00000000, v117));
        v2 = v118 ? v108 : v108 + 0xc46353d039cdaaf;
        v1 = v118 ? v110 : v110 + 0x4319055258e8617c - v115;
        v3 = v118 ? v112 : v112 + 1 - v116;
        v4 = v118 ? v114 : v114 + 0x100000000 - v117;
        a3 = a3 - 1;
    } while (a3 != 0);
    a1->f0x0_64 = v2;
    a1->f0x8_64 = v1;
    a1->f0x10_64 = v3;
    a1->f0x18_64 = v4;
    return;
}
