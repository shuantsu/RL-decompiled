/* sub_14003b400 @ 0x14003b400
 * 557 bytes, 1 blocks, 164 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14003b400(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rbx, rsi, rdi, r9, r10, r11, r12}; writes {rax, rbx, rbp, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003b400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003b400_32) == 32, "");

struct s_14003b400_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003b400_33) == 32, "");

struct s_14003b400_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003b400_34) == 32, "");

// 0x14003b400 sub_14003b400 (557 bytes)
// likely: that there is no result (heuristic)
void sub_14003b400(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rax; // = rax at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t r12; // = r12 at entry
    struct s_14003b400_32 *rbx; // = rbx at entry
    struct s_14003b400_33 *rsi; // = rsi at entry
    struct s_14003b400_34 *rdi; // = rdi at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v20, v22, v23,
        v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v42, v43, v44, v45,
        v46, v48, v49, v50, v51, v52, v53, v55, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85, v86, v87, v89,
        v91, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v116, v117, v118, v119, v120, v121, v123, v125, v127;
    bool v17, v19, v21, v47, v54, v56, v58, v81, v88, v90, v92, v115, v122, v124, v126, v128, v129, v130,
        v131;
    void *v29, *v35, *v41;

    v1 = rax * a4;
    v2 = mulhi_u64(rax, a4);
    v3 = rax * r10;
    v4 = v2 + v3;
    v5 = mulhi_u64(rax, r10) + add_carry_u64(v2, v3);
    v6 = rax * r11;
    v7 = v5 + v6;
    v8 = mulhi_u64(rax, r11) + add_carry_u64(v5, v6);
    v9 = rax * r12;
    v10 = v8 + v9;
    v11 = mulhi_u64(rax, r12) + add_carry_u64(v8, v9);
    v12 = v1 << 32;
    v13 = v1 * 0xffffffff00000001;
    v14 = mulhi_u64(v1, 0xffffffff00000001);
    v15 = v1 >> 32;
    v16 = v4 + v12;
    v17 = add_carry_u64(v4, v12);
    v18 = v7 + v15 + v17;
    v19 = adc_carry_u64(v7, v15, v17);
    v20 = v10 + v13 + v19;
    v21 = adc_carry_u64(v10, v13, v19);
    v22 = rbx->f0x8_64;
    v23 = v11 + v14 + v21;
    v24 = adc_carry_u64(v11, v14, v21);
    v25 = rsi->f0x0_64;
    v26 = v22 * v25;
    v27 = v16 + v26;
    v28 = mulhi_u64(v22, v25) + add_carry_u64(v16, v26);
    v29 = (void *)rsi + 8;
    v30 = *(uint64_u *)v29;
    v31 = v22 * v30;
    v32 = v18 + v28;
    v33 = v32 + v31;
    v34 = mulhi_u64(v22, v30) + add_carry_u64(v18, v28) + add_carry_u64(v32, v31);
    v35 = (void *)rsi + 16;
    v36 = *(uint64_u *)v35;
    v37 = v22 * v36;
    v38 = v20 + v34;
    v39 = v38 + v37;
    v40 = mulhi_u64(v22, v36) + add_carry_u64(v20, v34) + add_carry_u64(v38, v37);
    v41 = (void *)rsi + 24;
    v42 = *(uint64_u *)v41;
    v43 = v22 * v42;
    v44 = v23 + v40;
    v45 = mulhi_u64(v22, v42) + add_carry_u64(v23, v40);
    v46 = v44 + v43;
    v47 = add_carry_u64(v44, v43);
    v48 = v24 + v45 + v47;
    v49 = v27 << 32;
    v50 = v27 * 0xffffffff00000001;
    v51 = mulhi_u64(v27, 0xffffffff00000001);
    v52 = v27 >> 32;
    v53 = v33 + v49;
    v54 = add_carry_u64(v33, v49);
    v55 = v39 + v52 + v54;
    v56 = adc_carry_u64(v39, v52, v54);
    v57 = v46 + v50 + v56;
    v58 = adc_carry_u64(v46, v50, v56);
    v59 = rbx->f0x10_64;
    v60 = v48 + v51 + v58;
    v61 = adc_carry_u64(v24, v45, v47) + (uint64_t)adc_carry_u64(v48, v51, v58);
    v62 = rsi->f0x0_64;
    v63 = v59 * v62;
    v64 = v53 + v63;
    v65 = mulhi_u64(v59, v62) + add_carry_u64(v53, v63);
    v66 = *(uint64_u *)v29;
    v67 = v59 * v66;
    v68 = v55 + v65;
    v69 = v68 + v67;
    v70 = mulhi_u64(v59, v66) + add_carry_u64(v55, v65) + add_carry_u64(v68, v67);
    v71 = *(uint64_u *)v35;
    v72 = v59 * v71;
    v73 = v57 + v70;
    v74 = v73 + v72;
    v75 = mulhi_u64(v59, v71) + add_carry_u64(v57, v70) + add_carry_u64(v73, v72);
    v76 = *(uint64_u *)v41;
    v77 = v59 * v76;
    v78 = v60 + v75;
    v79 = mulhi_u64(v59, v76) + add_carry_u64(v60, v75);
    v80 = v78 + v77;
    v81 = add_carry_u64(v78, v77);
    v82 = v61 + v79 + v81;
    v83 = v64 << 32;
    v84 = v64 * 0xffffffff00000001;
    v85 = mulhi_u64(v64, 0xffffffff00000001);
    v86 = v64 >> 32;
    v87 = v69 + v83;
    v88 = add_carry_u64(v69, v83);
    v89 = v74 + v86 + v88;
    v90 = adc_carry_u64(v74, v86, v88);
    v91 = v80 + v84 + v90;
    v92 = adc_carry_u64(v80, v84, v90);
    v93 = rbx->f0x18_64;
    v94 = v82 + v85 + v92;
    v95 = adc_carry_u64(v61, v79, v81) + (uint64_t)adc_carry_u64(v82, v85, v92);
    v96 = rsi->f0x0_64;
    v97 = v93 * v96;
    v98 = v87 + v97;
    v99 = mulhi_u64(v93, v96) + add_carry_u64(v87, v97);
    v100 = *(uint64_u *)v29;
    v101 = v93 * v100;
    v102 = v89 + v99;
    v103 = v102 + v101;
    v104 = mulhi_u64(v93, v100) + add_carry_u64(v89, v99) + add_carry_u64(v102, v101);
    v105 = *(uint64_u *)v35;
    v106 = v93 * v105;
    v107 = v91 + v104;
    v108 = v107 + v106;
    v109 = mulhi_u64(v93, v105) + add_carry_u64(v91, v104) + add_carry_u64(v107, v106);
    v110 = *(uint64_u *)v41;
    v111 = v93 * v110;
    v112 = v94 + v109;
    v113 = mulhi_u64(v93, v110) + add_carry_u64(v94, v109);
    v114 = v112 + v111;
    v115 = add_carry_u64(v112, v111);
    v116 = v95 + v113 + v115;
    v117 = v98 << 32;
    v118 = v98 * 0xffffffff00000001;
    v119 = mulhi_u64(v98, 0xffffffff00000001);
    v120 = v98 >> 32;
    v121 = v103 + v117;
    v122 = add_carry_u64(v103, v117);
    v123 = v108 + v120 + v122;
    v124 = adc_carry_u64(v108, v120, v122);
    v125 = v114 + v118 + v124;
    v126 = adc_carry_u64(v114, v118, v124);
    v127 = v116 + v119 + v126;
    v128 = v121 < 0xffffffffffffffff;
    v129 = sbb_borrow_u64(v123, 0xffffffff, v128);
    v130 = sbb_borrow_u64(v125, 0, v129);
    v131 = sbb_borrow_u64(adc_carry_u64(v95, v113, v115) + (uint64_t)adc_carry_u64(v116, v119, v126), 0, sbb_borrow_u64(v127, 0xffffffff00000001, v130));
    rdi->f0x0_64 = v131 ? v121 : v121 + 1;
    rdi->f0x8_64 = v131 ? v123 : v123 + 0xffffffff00000001 - v128;
    rdi->f0x10_64 = v131 ? v125 : v125 - v129;
    rdi->f0x18_64 = v131 ? v127 : v127 + 0xffffffff - v130;
    return;
}
