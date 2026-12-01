/* sub_14003bb20 @ 0x14003bb20
 * 445 bytes, 1 blocks, 99 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14003bb46
 *   warning[unlifted-instruction] at 0x14003bb4c
 *   warning[unlifted-instruction] at 0x14003bb5a
 *   warning[unlifted-instruction] at 0x14003bb60
 *   warning[unlifted-instruction] at 0x14003bb79
 *   warning[unlifted-instruction] at 0x14003bb7f
 *   warning[unlifted-instruction] at 0x14003bb85
 *   warning[unlifted-instruction] at 0x14003bb8b
 *   warning[unlifted-instruction] at 0x14003bb9d
 *   warning[unlifted-instruction] at 0x14003bba3
 *   warning[unlifted-instruction] at 0x14003bba9
 *   warning[unlifted-instruction] at 0x14003bbbb
 *   warning[unlifted-instruction] at 0x14003bbc1
 *   warning[unlifted-instruction] at 0x14003bbc7
 *   warning[unlifted-instruction] at 0x14003bbda
 *   warning[unlifted-instruction] at 0x14003bbe0
 *   warning[unlifted-instruction] at 0x14003bbe6
 *   warning[unlifted-instruction] at 0x14003bbf1
 *   warning[unlifted-instruction] at 0x14003bc05
 *   warning[unlifted-instruction] at 0x14003bc10
 * interface:
 *   signature: void sub_14003bb20(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rsi, rdi, r8, r14, r15}; writes {rax, rbp, rsi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003bb20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003bb20_32) == 160, "");

struct s_14003bb20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003bb20_33) == 32, "");

// 0x14003bb20 sub_14003bb20 (445 bytes)
// likely: that there is no result (heuristic)
void sub_14003bb20(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    struct s_14003bb20_32 *rsi; // = rsi at entry
    struct s_14003bb20_33 *rdi; // = rdi at entry
    uint64_t v1, v2, v3, v5, v6, v9, v10, v12, v13, v14, v16, v18, v20, v22, v23, v24, v26, v28, v30,
        v31, v33, v35, v37, v38, v40, v41, v43, v45, v47, v48, v49, v50, v52, v54, v55, v56, v57, v58,
        v59, v61, v63, v64, v65, v66, v67, v68, v70, v72, v73, v74, v75, v76, v77, v79, v81, v82, v83,
        v84, v86, v88, v90;
    bool v4, v7, v8, v11, v15, v17, v19, v21, v25, v27, v29, v32, v34, v36, v39, v42, v44, v46, v51, v53,
        v60, v62, v69, v71, v78, v80, v85, v87, v89, v91, v92, v93, v94;

    v1 = mulhi_u64(a2, r14);
    v2 = a2 * r15;
    v3 = mulhi_u64(a2, r15);
    v4 = add_carry_u64(v1, v2);
    v5 = a2 * a3;
    __unknown("unlifted adcx", /*rcx*/ r14 * r15, /*r11*/ v3 + v5 + v4, /*cf*/ 0, /*out r11*/ &v6, /*out cf*/ &v7);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(r14, r15), /*r12*/ mulhi_u64(a2, a3) + adc_carry_u64(v3, v5, v4), /*of*/ 0, /*out of*/ &v8, /*out r12*/ &v9);
    __unknown("unlifted adcx", /*rcx*/ r14 * a3, /*r12*/ v9, /*cf*/ v7, /*out r12*/ &v10, /*out cf*/ &v11);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(r14, a3), /*r13*/ 0, /*of*/ v8, /*out r13*/ &v12);
    v13 = rsi->f0x80_64;
    __unknown("unlifted adcx", /*r9*/ a2 * r14, /*cf*/ 0, /*out r9*/ &v14, /*out cf*/ &v15);
    __unknown("unlifted adox", /*rcx*/ r15 * a3, /*r13*/ v12 + v11, /*of*/ 0, /*out r13*/ &v16, /*out of*/ &v17);
    __unknown("unlifted adcx", /*r10*/ v1 + v2, /*cf*/ v15, /*out r10*/ &v18, /*out cf*/ &v19);
    __unknown("unlifted adox", /*r14*/ mulhi_u64(r15, a3), /*r15*/ 0, /*of*/ v17, /*out r14*/ &v20, /*out of*/ &v21);
    v22 = v13 * v13;
    v23 = rsi->f0x88_64;
    __unknown("unlifted adcx", /*r11*/ v6, /*cf*/ v19, /*out r11*/ &v24, /*out cf*/ &v25);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v13, v13), /*r9*/ v14, /*of*/ v21, /*out r9*/ &v26, /*out of*/ &v27);
    __unknown("unlifted adcx", /*r12*/ v10, /*cf*/ v25, /*out r12*/ &v28, /*out cf*/ &v29);
    v30 = rsi->f0x90_64;
    __unknown("unlifted adcx", /*r13*/ v16, /*cf*/ v29, /*out r13*/ &v31, /*out cf*/ &v32);
    __unknown("unlifted adox", /*rcx*/ v23 * v23, /*r10*/ v18, /*of*/ v27, /*out r10*/ &v33, /*out of*/ &v34);
    __unknown("unlifted adcx", /*r14*/ v20, /*cf*/ v32, /*out r14*/ &v35, /*out cf*/ &v36);
    v37 = rsi->f0x98_64;
    __unknown("unlifted adox", /*rax*/ mulhi_u64(v23, v23), /*r11*/ v24, /*of*/ v34, /*out r11*/ &v38, /*out of*/ &v39);
    __unknown("unlifted adcx", /*r15*/ 0, /*cf*/ v36, /*out r15*/ &v40);
    __unknown("unlifted adox", /*rcx*/ v30 * v30, /*r12*/ v28, /*of*/ v39, /*out r12*/ &v41, /*out of*/ &v42);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v30, v30), /*r13*/ v31, /*of*/ v42, /*out r13*/ &v43, /*out of*/ &v44);
    __unknown("unlifted adox", /*rcx*/ v37 * v37, /*r14*/ v35, /*of*/ v44, /*out r14*/ &v45, /*out of*/ &v46);
    v47 = v22 << 32;
    __unknown("unlifted adox", /*rax*/ mulhi_u64(v37, v37), /*r15*/ v40, /*of*/ v46, /*out r15*/ &v48);
    v49 = v22 >> 32;
    v50 = v26 + v47;
    v51 = add_carry_u64(v26, v47);
    v52 = v33 + v49 + v51;
    v53 = adc_carry_u64(v33, v49, v51);
    v54 = v22 * 0xffffffff00000001;
    v55 = v38 + v54 + v53;
    v56 = v50 << 32;
    v57 = mulhi_u64(v22, 0xffffffff00000001) + adc_carry_u64(v38, v54, v53);
    v58 = v50 >> 32;
    v59 = v52 + v56;
    v60 = add_carry_u64(v52, v56);
    v61 = v55 + v58 + v60;
    v62 = adc_carry_u64(v55, v58, v60);
    v63 = v50 * 0xffffffff00000001;
    v64 = v57 + v63 + v62;
    v65 = v59 << 32;
    v66 = mulhi_u64(v50, 0xffffffff00000001) + adc_carry_u64(v57, v63, v62);
    v67 = v59 >> 32;
    v68 = v61 + v65;
    v69 = add_carry_u64(v61, v65);
    v70 = v64 + v67 + v69;
    v71 = adc_carry_u64(v64, v67, v69);
    v72 = v59 * 0xffffffff00000001;
    v73 = v66 + v72 + v71;
    v74 = v68 << 32;
    v75 = mulhi_u64(v59, 0xffffffff00000001) + adc_carry_u64(v66, v72, v71);
    v76 = v68 >> 32;
    v77 = v70 + v74;
    v78 = add_carry_u64(v70, v74);
    v79 = v73 + v76 + v78;
    v80 = adc_carry_u64(v73, v76, v78);
    v81 = v68 * 0xffffffff00000001;
    v82 = v75 + v81 + v80;
    v83 = mulhi_u64(v68, 0xffffffff00000001) + adc_carry_u64(v75, v81, v80);
    v84 = v41 + v77;
    v85 = add_carry_u64(v41, v77);
    v86 = v43 + v79 + v85;
    v87 = adc_carry_u64(v43, v79, v85);
    v88 = v45 + v82 + v87;
    v89 = adc_carry_u64(v45, v82, v87);
    v90 = v48 + v83 + v89;
    v91 = v84 < 0xffffffffffffffff;
    v92 = sbb_borrow_u64(v86, 0xffffffff, v91);
    v93 = sbb_borrow_u64(v88, 0, v92);
    v94 = sbb_borrow_u64((uint64_t)adc_carry_u64(v48, v83, v89), 0, sbb_borrow_u64(v90, 0xffffffff00000001, v93));
    rdi->f0x0_64 = v94 ? v84 : v84 + 1;
    rdi->f0x8_64 = v94 ? v86 : v86 + 0xffffffff00000001 - v91;
    rdi->f0x10_64 = v94 ? v88 : v88 - v92;
    rdi->f0x18_64 = v94 ? v90 : v90 + 0xffffffff - v93;
    return;
}
