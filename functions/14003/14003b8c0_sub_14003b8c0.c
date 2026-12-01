/* sub_14003b8c0 @ 0x14003b8c0
 * 578 bytes, 1 blocks, 118 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14003b923
 *   warning[unlifted-instruction] at 0x14003b929
 *   warning[unlifted-instruction] at 0x14003b938
 *   warning[unlifted-instruction] at 0x14003b93e
 *   warning[unlifted-instruction] at 0x14003b94d
 *   warning[unlifted-instruction] at 0x14003b953
 *   warning[unlifted-instruction] at 0x14003b965
 *   warning[unlifted-instruction] at 0x14003b970
 *   warning[unlifted-instruction] at 0x14003b97b
 *   warning[unlifted-instruction] at 0x14003b981
 *   warning[unlifted-instruction] at 0x14003b9b0
 *   warning[unlifted-instruction] at 0x14003b9b6
 *   warning[unlifted-instruction] at 0x14003b9c5
 *   warning[unlifted-instruction] at 0x14003b9cb
 *   warning[unlifted-instruction] at 0x14003b9da
 *   warning[unlifted-instruction] at 0x14003b9e0
 *   warning[unlifted-instruction] at 0x14003b9f2
 *   warning[unlifted-instruction] at 0x14003b9fd
 *   warning[unlifted-instruction] at 0x14003ba08
 *   warning[unlifted-instruction] at 0x14003ba0e
 *   warning[unlifted-instruction] at 0x14003ba3d
 *   warning[unlifted-instruction] at 0x14003ba43
 *   warning[unlifted-instruction] at 0x14003ba52
 *   warning[unlifted-instruction] at 0x14003ba58
 *   warning[unlifted-instruction] at 0x14003ba67
 *   warning[unlifted-instruction] at 0x14003ba6d
 *   warning[unlifted-instruction] at 0x14003ba7f
 *   warning[unlifted-instruction] at 0x14003ba8a
 *   warning[unlifted-instruction] at 0x14003ba95
 *   warning[unlifted-instruction] at 0x14003ba9b
 * interface:
 *   signature: i32@rax sub_14003b8c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, rbx, rsi, rdi, r9, r10, r11, r12}; writes {rax, rbx, rbp, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003b8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003b8c0_32) == 32, "");

struct s_14003b8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003b8c0_33) == 160, "");

struct s_14003b8c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003b8c0_34) == 32, "");

// 0x14003b8c0 sub_14003b8c0 (578 bytes)
// likely: the result (heuristic)
int32_t sub_14003b8c0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t r12; // = r12 at entry
    struct s_14003b8c0_32 *rbx; // = rbx at entry
    struct s_14003b8c0_33 *rsi; // = rsi at entry
    struct s_14003b8c0_34 *rdi; // = rdi at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v12, v13, v14, v15, v18, v19, v20, v23, v24, v27, v29,
        v30, v33, v35, v36, v39, v41, v42, v44, v46, v47, v48, v50, v53, v54, v55, v57, v58, v61, v62,
        v63, v66, v67, v68, v71, v72, v73, v75, v77, v78, v79, v81, v84, v85, v86, v88, v89, v92, v93,
        v94, v97, v98, v99, v102, v103, v104, v106, v108, v109, v110, v112, v113, v115, v117, v118, v119,
        v121;
    bool v8, v11, v16, v17, v21, v25, v26, v31, v32, v37, v38, v43, v45, v49, v51, v52, v56, v59, v60,
        v64, v65, v69, v70, v74, v76, v80, v82, v83, v87, v90, v91, v95, v96, v100, v101, v105, v107,
        v111, v114, v116, v120, v122, v123, v124, v125;
    void *v22, *v28, *v34, *v40;

    v1 = a2 * a4;
    v2 = mulhi_u64(a2, a4);
    v3 = a2 * r10;
    v4 = mulhi_u64(a2, r10);
    v5 = a2 * r11;
    v6 = mulhi_u64(a2, r11);
    v7 = v2 + v3;
    v8 = add_carry_u64(v2, v3);
    v9 = a2 * r12;
    v10 = v4 + v5 + v8;
    v11 = adc_carry_u64(v4, v5, v8);
    v12 = v1 << 32;
    v13 = v6 + v9 + v11;
    v14 = v1 >> 32;
    v15 = mulhi_u64(a2, r12) + adc_carry_u64(v6, v9, v11);
    v16 = add_carry_u64(v7, v12);
    v17 = adc_carry_u64(v10, v14, v16);
    v18 = v1 * 0xffffffff00000001;
    v19 = mulhi_u64(v1, 0xffffffff00000001);
    v20 = rbx->f0x8_64;
    v21 = adc_carry_u64(v13, v18, v17);
    v22 = (void *)rsi + 128;
    v23 = *(uint64_u *)v22;
    __unknown("unlifted adcx", /*rcx*/ v20 * v23, /*r9*/ v7 + v12, /*cf*/ 0, /*out r9*/ &v24, /*out cf*/ &v25);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v20, v23), /*r10*/ v10 + v14 + v16, /*of*/ 0, /*out of*/ &v26, /*out r10*/ &v27);
    v28 = (void *)rsi + 136;
    v29 = *(uint64_u *)v28;
    __unknown("unlifted adcx", /*rcx*/ v20 * v29, /*r10*/ v27, /*cf*/ v25, /*out r10*/ &v30, /*out cf*/ &v31);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v20, v29), /*r11*/ v13 + v18 + v17, /*of*/ v26, /*out of*/ &v32, /*out r11*/ &v33);
    v34 = (void *)rsi + 144;
    v35 = *(uint64_u *)v34;
    __unknown("unlifted adcx", /*rcx*/ v20 * v35, /*r11*/ v33, /*cf*/ v31, /*out r11*/ &v36, /*out cf*/ &v37);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v20, v35), /*r12*/ v15 + v19 + v21, /*of*/ v32, /*out of*/ &v38, /*out r12*/ &v39);
    v40 = (void *)rsi + 152;
    v41 = *(uint64_u *)v40;
    __unknown("unlifted adcx", /*rcx*/ v20 * v41, /*r12*/ v39, /*cf*/ v37, /*out r12*/ &v42, /*out cf*/ &v43);
    v44 = v24 << 32;
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v20, v41), /*r13*/ adc_carry_u64(v15, v19, v21), /*of*/ v38, /*out of*/ &v45, /*out r13*/ &v46);
    v47 = v24 >> 32;
    __unknown("unlifted adcx", /*r8*/ 0, /*r13*/ v46, /*cf*/ v43, /*out r13*/ &v48, /*out cf*/ &v49);
    __unknown("unlifted adox", /*r8*/ 0, /*of*/ v45, /*out r8*/ &v50);
    v51 = add_carry_u64(v30, v44);
    v52 = adc_carry_u64(v36, v47, v51);
    v53 = v24 * 0xffffffff00000001;
    v54 = mulhi_u64(v24, 0xffffffff00000001);
    v55 = rbx->f0x10_64;
    v56 = adc_carry_u64(v42, v53, v52);
    v57 = *(uint64_u *)v22;
    __unknown("unlifted adcx", /*rcx*/ v55 * v57, /*r10*/ v30 + v44, /*cf*/ 0, /*out r10*/ &v58, /*out cf*/ &v59);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v55, v57), /*r11*/ v36 + v47 + v51, /*of*/ 0, /*out of*/ &v60, /*out r11*/ &v61);
    v62 = *(uint64_u *)v28;
    __unknown("unlifted adcx", /*rcx*/ v55 * v62, /*r11*/ v61, /*cf*/ v59, /*out r11*/ &v63, /*out cf*/ &v64);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v55, v62), /*r12*/ v42 + v53 + v52, /*of*/ v60, /*out of*/ &v65, /*out r12*/ &v66);
    v67 = *(uint64_u *)v34;
    __unknown("unlifted adcx", /*rcx*/ v55 * v67, /*r12*/ v66, /*cf*/ v64, /*out r12*/ &v68, /*out cf*/ &v69);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v55, v67), /*r13*/ v48 + v54 + v56, /*of*/ v65, /*out of*/ &v70, /*out r13*/ &v71);
    v72 = *(uint64_u *)v40;
    __unknown("unlifted adcx", /*rcx*/ v55 * v72, /*r13*/ v71, /*cf*/ v69, /*out r13*/ &v73, /*out cf*/ &v74);
    v75 = v58 << 32;
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v55, v72), /*r8*/ v50 + v49 + adc_carry_u64(v48, v54, v56), /*of*/ v70, /*out of*/ &v76, /*out r8*/ &v77);
    v78 = v58 >> 32;
    __unknown("unlifted adcx", /*r8*/ v77, /*r9*/ 0, /*cf*/ v74, /*out r8*/ &v79, /*out cf*/ &v80);
    __unknown("unlifted adox", /*r9*/ 0, /*of*/ v76, /*out r9*/ &v81);
    v82 = add_carry_u64(v63, v75);
    v83 = adc_carry_u64(v68, v78, v82);
    v84 = v58 * 0xffffffff00000001;
    v85 = mulhi_u64(v58, 0xffffffff00000001);
    v86 = rbx->f0x18_64;
    v87 = adc_carry_u64(v73, v84, v83);
    v88 = *(uint64_u *)v22;
    __unknown("unlifted adcx", /*rcx*/ v86 * v88, /*r11*/ v63 + v75, /*cf*/ 0, /*out r11*/ &v89, /*out cf*/ &v90);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v86, v88), /*r12*/ v68 + v78 + v82, /*of*/ 0, /*out of*/ &v91, /*out r12*/ &v92);
    v93 = *(uint64_u *)v28;
    __unknown("unlifted adcx", /*rcx*/ v86 * v93, /*r12*/ v92, /*cf*/ v90, /*out r12*/ &v94, /*out cf*/ &v95);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v86, v93), /*r13*/ v73 + v84 + v83, /*of*/ v91, /*out of*/ &v96, /*out r13*/ &v97);
    v98 = *(uint64_u *)v34;
    __unknown("unlifted adcx", /*rcx*/ v86 * v98, /*r13*/ v97, /*cf*/ v95, /*out r13*/ &v99, /*out cf*/ &v100);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v86, v98), /*r8*/ v79 + v85 + v87, /*of*/ v96, /*out of*/ &v101, /*out r8*/ &v102);
    v103 = *(uint64_u *)v40;
    __unknown("unlifted adcx", /*rcx*/ v86 * v103, /*r8*/ v102, /*cf*/ v100, /*out r8*/ &v104, /*out cf*/ &v105);
    v106 = v89 << 32;
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v86, v103), /*r9*/ v81 + v80 + adc_carry_u64(v79, v85, v87), /*of*/ v101, /*out of*/ &v107, /*out r9*/ &v108);
    v109 = v89 >> 32;
    __unknown("unlifted adcx", /*r9*/ v108, /*r10*/ 0, /*cf*/ v105, /*out r9*/ &v110, /*out cf*/ &v111);
    __unknown("unlifted adox", /*r10*/ 0, /*of*/ v107, /*out r10*/ &v112);
    v113 = v94 + v106;
    v114 = add_carry_u64(v94, v106);
    v115 = v99 + v109 + v114;
    v116 = adc_carry_u64(v99, v109, v114);
    v117 = v89 * 0xffffffff00000001;
    v118 = mulhi_u64(v89, 0xffffffff00000001);
    v119 = v104 + v117 + v116;
    v120 = adc_carry_u64(v104, v117, v116);
    v121 = v110 + v118 + v120;
    v122 = v113 < 0xffffffffffffffff;
    v123 = sbb_borrow_u64(v115, 0xffffffff, v122);
    v124 = sbb_borrow_u64(v119, 0, v123);
    v125 = sbb_borrow_u64(v112 + v111 + adc_carry_u64(v110, v118, v120), 0, sbb_borrow_u64(v121, 0xffffffff00000001, v124));
    rdi->f0x0_64 = v125 ? v113 : v113 + 1;
    rdi->f0x8_64 = v125 ? v115 : v115 + 0xffffffff00000001 - v122;
    rdi->f0x10_64 = v125 ? v119 : v119 - v123;
    rdi->f0x18_64 = v125 ? v121 : v121 + 0xffffffff - v124;
    return 0;
}
