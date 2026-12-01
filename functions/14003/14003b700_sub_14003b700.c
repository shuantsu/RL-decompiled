/* sub_14003b700 @ 0x14003b700
 * 417 bytes, 1 blocks, 125 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14003b700(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rsi, rdi, r8, r14, r15}; writes {rax, rbp, rsi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003b700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003b700_32) == 32, "");

struct s_14003b700_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003b700_33) == 32, "");

// 0x14003b700 sub_14003b700 (417 bytes)
// likely: that there is no result (heuristic)
void sub_14003b700(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t rax; // = rax at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    struct s_14003b700_32 *rsi; // = rsi at entry
    struct s_14003b700_33 *rdi; // = rdi at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v22, v24, v26, v28, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v43, v44, v45, v46,
        v47, v49, v50, v51, v52, v53, v54, v56, v58, v59, v60, v61, v62, v63, v65, v67, v68, v69, v70,
        v71, v72, v74, v76, v77, v78, v79, v80, v81, v83, v85, v86, v87, v89, v91, v93;
    bool v21, v23, v25, v27, v29, v36, v42, v48, v55, v57, v64, v66, v73, v75, v82, v84, v88, v90, v92,
        v94, v95, v96, v97;

    v1 = rax * r14;
    v2 = mulhi_u64(rax, r14);
    v3 = r15 * rax;
    v4 = v2 + v3;
    v5 = mulhi_u64(r15, rax) + add_carry_u64(v2, v3);
    v6 = a3 * rax;
    v7 = v5 + v6;
    v8 = mulhi_u64(a3, rax) + add_carry_u64(v5, v6);
    v9 = r15 * r14;
    v10 = v7 + v9;
    v11 = mulhi_u64(r15, r14) + add_carry_u64(v7, v9);
    v12 = a3 * r14;
    v13 = v8 + v12;
    v14 = v13 + v11;
    v15 = mulhi_u64(a3, r14) + add_carry_u64(v8, v12) + add_carry_u64(v13, v11);
    v16 = a3 * r15;
    v17 = v15 + v16;
    v18 = rsi->f0x0_64;
    v19 = mulhi_u64(a3, r15) + add_carry_u64(v15, v16);
    v20 = v1 << 1;
    v21 = add_carry_u64(v1, v1);
    v22 = (v4 << 1) + v21;
    v23 = adc_carry_u64(v4, v4, v21);
    v24 = (v10 << 1) + v23;
    v25 = adc_carry_u64(v10, v10, v23);
    v26 = (v14 << 1) + v25;
    v27 = adc_carry_u64(v14, v14, v25);
    v28 = (v17 << 1) + v27;
    v29 = adc_carry_u64(v17, v17, v27);
    v30 = (v19 << 1) + v29;
    v31 = v18 * v18;
    v32 = mulhi_u64(v18, v18);
    v33 = rsi->f0x8_64;
    v34 = v33 * v33;
    v35 = v20 + v32;
    v36 = add_carry_u64(v20, v32);
    v37 = v22 + v34 + v36;
    v38 = rsi->f0x10_64;
    v39 = mulhi_u64(v33, v33) + adc_carry_u64(v22, v34, v36);
    v40 = v38 * v38;
    v41 = v24 + v39;
    v42 = add_carry_u64(v24, v39);
    v43 = v26 + v40 + v42;
    v44 = rsi->f0x18_64;
    v45 = mulhi_u64(v38, v38) + adc_carry_u64(v26, v40, v42);
    v46 = v44 * v44;
    v47 = v28 + v45;
    v48 = add_carry_u64(v28, v45);
    v49 = v30 + v46 + v48;
    v50 = adc_carry_u64(v19, v19, v29) + mulhi_u64(v44, v44) + adc_carry_u64(v30, v46, v48);
    v51 = v31 << 32;
    v52 = v31 * 0xffffffff00000001;
    v53 = v31 >> 32;
    v54 = v35 + v51;
    v55 = add_carry_u64(v35, v51);
    v56 = v37 + v53 + v55;
    v57 = adc_carry_u64(v37, v53, v55);
    v58 = v41 + v52 + v57;
    v59 = mulhi_u64(v31, 0xffffffff00000001) + adc_carry_u64(v41, v52, v57);
    v60 = v54 << 32;
    v61 = v54 * 0xffffffff00000001;
    v62 = v54 >> 32;
    v63 = v56 + v60;
    v64 = add_carry_u64(v56, v60);
    v65 = v58 + v62 + v64;
    v66 = adc_carry_u64(v58, v62, v64);
    v67 = v59 + v61 + v66;
    v68 = mulhi_u64(v54, 0xffffffff00000001) + adc_carry_u64(v59, v61, v66);
    v69 = v63 << 32;
    v70 = v63 * 0xffffffff00000001;
    v71 = v63 >> 32;
    v72 = v65 + v69;
    v73 = add_carry_u64(v65, v69);
    v74 = v67 + v71 + v73;
    v75 = adc_carry_u64(v67, v71, v73);
    v76 = v68 + v70 + v75;
    v77 = mulhi_u64(v63, 0xffffffff00000001) + adc_carry_u64(v68, v70, v75);
    v78 = v72 << 32;
    v79 = v72 * 0xffffffff00000001;
    v80 = v72 >> 32;
    v81 = v74 + v78;
    v82 = add_carry_u64(v74, v78);
    v83 = v76 + v80 + v82;
    v84 = adc_carry_u64(v76, v80, v82);
    v85 = v77 + v79 + v84;
    v86 = mulhi_u64(v72, 0xffffffff00000001) + adc_carry_u64(v77, v79, v84);
    v87 = v43 + v81;
    v88 = add_carry_u64(v43, v81);
    v89 = v47 + v83 + v88;
    v90 = adc_carry_u64(v47, v83, v88);
    v91 = v49 + v85 + v90;
    v92 = adc_carry_u64(v49, v85, v90);
    v93 = v50 + v86 + v92;
    v94 = v87 < 0xffffffffffffffff;
    v95 = sbb_borrow_u64(v89, 0xffffffff, v94);
    v96 = sbb_borrow_u64(v91, 0, v95);
    v97 = sbb_borrow_u64((uint64_t)adc_carry_u64(v50, v86, v92), 0, sbb_borrow_u64(v93, 0xffffffff00000001, v96));
    rdi->f0x0_64 = v97 ? v87 : v87 + 1;
    rdi->f0x8_64 = v97 ? v89 : v89 + 0xffffffff00000001 - v94;
    rdi->f0x10_64 = v97 ? v91 : v91 - v95;
    rdi->f0x18_64 = v97 ? v93 : v93 + 0xffffffff - v96;
    return;
}
