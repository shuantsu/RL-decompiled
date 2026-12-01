/* sub_1400831a0 @ 0x1400831a0
 * 482 bytes, 3 blocks, 87 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140083208
 *   warning[unlifted-instruction] at 0x14008320e
 *   warning[unlifted-instruction] at 0x14008321a
 *   warning[unlifted-instruction] at 0x140083220
 *   warning[unlifted-instruction] at 0x14008322c
 *   warning[unlifted-instruction] at 0x140083232
 *   warning[unlifted-instruction] at 0x14008323e
 *   warning[unlifted-instruction] at 0x140083244
 *   warning[unlifted-instruction] at 0x140083254
 *   warning[unlifted-instruction] at 0x14008325a
 *   warning[unlifted-instruction] at 0x140083266
 *   warning[unlifted-instruction] at 0x14008326c
 *   warning[unlifted-instruction] at 0x140083278
 *   warning[unlifted-instruction] at 0x14008327e
 *   warning[unlifted-instruction] at 0x140083294
 *   warning[unlifted-instruction] at 0x14008329a
 *   warning[unlifted-instruction] at 0x1400832a0
 *   warning[unlifted-instruction] at 0x1400832b7
 *   warning[unlifted-instruction] at 0x1400832bd
 *   warning[unlifted-instruction] at 0x1400832cc
 *   warning[unlifted-instruction] at 0x1400832d2
 *   warning[unlifted-instruction] at 0x1400832e1
 *   warning[unlifted-instruction] at 0x1400832e7
 *   warning[unlifted-instruction] at 0x1400832f3
 *   warning[unlifted-instruction] at 0x1400832f9
 *   warning[unlifted-instruction] at 0x140083305
 *   warning[unlifted-instruction] at 0x14008330b
 *   warning[unlifted-instruction] at 0x140083317
 *   warning[unlifted-instruction] at 0x14008331d
 *   warning[unlifted-instruction] at 0x14008332c
 *   warning[unlifted-instruction] at 0x140083332
 *   warning[unlifted-instruction] at 0x140083341
 *   warning[unlifted-instruction] at 0x140083347
 *   warning[unlifted-instruction] at 0x14008334d
 * interface:
 *   signature: void sub_1400831a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbp, rsi}; writes {rax, rbx, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400831a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400831a0_32) == 64, "");

// 0x1400831a0 sub_1400831a0 (482 bytes)
// likely: that there is no result (heuristic)
void sub_1400831a0(uint64_t a1, uint64_t a2)
{
    struct s_1400831a0_32 *rsi; // = rsi at entry
    bool cf; // = cf at entry
    void *rbp; // = rbp at entry
    uint64_t v1, v2, v4, v5, v6, v8, v9, v10, v13, v14, v15, v18, v19, v20, v23, v24, v25, v28, v29, v30,
        v33, v34, v36, v37, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v52, v53, v56, v57, v60,
        v61, v64, v65, v68, v69, v72, v73, v76, v77, v78, v79, v81, v82, v83, v86, v87, v88, v91, v92,
        v93, v96, v97, v98, v101, v102, v103, v106, v107, v108, v111, v112, v113, v116, v117, v118, v120,
        v121;
    void *v3, *v7, *v12, *v17, *v22, *v27, *v32;
    bool v11, v16, v21, v26, v31, v35, v38, v40, v50, v51, v54, v55, v58, v59, v62, v63, v66, v67, v70,
        v71, v74, v75, v80, v84, v85, v89, v90, v94, v95, v99, v100, v104, v105, v109, v110, v114, v115,
        v119;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t stack_arg_3; // in the caller's frame: entry sp + 64
    uint64_t stack_arg_4; // in the caller's frame: entry sp + 72
    uint64_t stack_arg_5; // in the caller's frame: entry sp + 80
    uint64_t stack_arg_6; // in the caller's frame: entry sp + 88
    uint64_t stack_arg_7; // in the caller's frame: entry sp + 96
    uint64_t stack_arg_8; // in the caller's frame: entry sp + 104
    uint64_t stack_arg_9; // in the caller's frame: entry sp + 112
    uint64_t stack_arg_10; // in the caller's frame: entry sp + 120
    uint64_t stack_arg_11; // in the caller's frame: entry sp + 128

    v1 = rsi->f0x0_64;
    v2 = mulhi_u64(a2, v1);
    v3 = (void *)rsi + 8;
    v4 = *(uint64_u *)v3;
    v5 = a2 * v4;
    v6 = mulhi_u64(a2, v4);
    shadow_0 = a2 * v1;
    v7 = (void *)rsi + 16;
    v8 = *(uint64_u *)v7;
    v9 = a2 * v8;
    v10 = mulhi_u64(a2, v8);
    v11 = adc_carry_u64(v2, v5, cf);
    v12 = (void *)rsi + 24;
    v13 = *(uint64_u *)v12;
    v14 = a2 * v13;
    v15 = mulhi_u64(a2, v13);
    v16 = adc_carry_u64(v6, v9, v11);
    v17 = (void *)rsi + 32;
    v18 = *(uint64_u *)v17;
    v19 = a2 * v18;
    v20 = mulhi_u64(a2, v18);
    v21 = adc_carry_u64(v10, v14, v16);
    v22 = (void *)rsi + 40;
    v23 = *(uint64_u *)v22;
    v24 = a2 * v23;
    v25 = mulhi_u64(a2, v23);
    v26 = adc_carry_u64(v15, v19, v21);
    v27 = (void *)rsi + 48;
    v28 = *(uint64_u *)v27;
    v29 = a2 * v28;
    v30 = mulhi_u64(a2, v28);
    v31 = adc_carry_u64(v20, v24, v26);
    v32 = (void *)rsi + 56;
    v33 = *(uint64_u *)v32;
    v34 = a2 * v33;
    v35 = adc_carry_u64(v25, v29, v31);
    v36 = v2 + v5 + cf;
    v37 = *(uint64_u *)(rbp + 8);
    v38 = 0;
    v39 = v6 + v9 + v11;
    v40 = 0;
    v41 = v10 + v14 + v16;
    v42 = v15 + v19 + v21;
    v43 = v20 + v24 + v26;
    v44 = v25 + v29 + v31;
    v45 = v30 + v34 + v35;
    v46 = mulhi_u64(a2, v33) + adc_carry_u64(v30, v34, v35);
    v47 = 0xfffffffffffffffa;
    do {
        v48 = rsi->f0x0_64;
        __unknown("unlifted adcx", /*rax*/ v37 * v48, /*rbx*/ v36, /*cf*/ v38, /*out rbx*/ &v49, /*out cf*/ &v50);
        __unknown("unlifted adox", /*r8*/ mulhi_u64(v37, v48), /*r9*/ v39, /*of*/ v40, /*out of*/ &v51, /*out r8*/ &v52);
        v53 = *(uint64_u *)v3;
        __unknown("unlifted adcx", /*rax*/ v37 * v53, /*r8*/ v52, /*cf*/ v50, /*out r8*/ &v36, /*out cf*/ &v54);
        __unknown("unlifted adox", /*r9*/ mulhi_u64(v37, v53), /*r10*/ v41, /*of*/ v51, /*out of*/ &v55, /*out r9*/ &v56);
        v57 = *(uint64_u *)v7;
        __unknown("unlifted adcx", /*rax*/ v37 * v57, /*r9*/ v56, /*cf*/ v54, /*out r9*/ &v39, /*out cf*/ &v58);
        __unknown("unlifted adox", /*r10*/ mulhi_u64(v37, v57), /*r11*/ v42, /*of*/ v55, /*out of*/ &v59, /*out r10*/ &v60);
        v61 = *(uint64_u *)v12;
        __unknown("unlifted adcx", /*rax*/ v37 * v61, /*r10*/ v60, /*cf*/ v58, /*out r10*/ &v41, /*out cf*/ &v62);
        __unknown("unlifted adox", /*r11*/ mulhi_u64(v37, v61), /*r12*/ v43, /*of*/ v59, /*out of*/ &v63, /*out r11*/ &v64);
        v65 = *(uint64_u *)v17;
        __unknown("unlifted adcx", /*rax*/ v37 * v65, /*r11*/ v64, /*cf*/ v62, /*out r11*/ &v42, /*out cf*/ &v66);
        __unknown("unlifted adox", /*r12*/ mulhi_u64(v37, v65), /*r13*/ v44, /*of*/ v63, /*out of*/ &v67, /*out r12*/ &v68);
        v69 = *(uint64_u *)v22;
        __unknown("unlifted adcx", /*rax*/ v37 * v69, /*r12*/ v68, /*cf*/ v66, /*out r12*/ &v43, /*out cf*/ &v70);
        __unknown("unlifted adox", /*r13*/ mulhi_u64(v37, v69), /*r14*/ v45, /*of*/ v67, /*out of*/ &v71, /*out r13*/ &v72);
        v73 = *(uint64_u *)v27;
        __unknown("unlifted adcx", /*rax*/ v37 * v73, /*r13*/ v72, /*cf*/ v70, /*out r13*/ &v44, /*out cf*/ &v74);
        __unknown("unlifted adox", /*r14*/ mulhi_u64(v37, v73), /*r15*/ v46, /*of*/ v71, /*out of*/ &v75, /*out r14*/ &v76);
        v77 = *(uint64_u *)v32;
        v78 = v47 << 3;
        v79 = *(uint64_u *)(rbp + v78 + 64);
        *(uint64_u *)(ret_addr + v78 + 64) = v49;
        __unknown("unlifted adcx", /*rax*/ v37 * v77, /*r14*/ v76, /*cf*/ v74, /*out r14*/ &v45, /*out cf*/ &v80);
        __unknown("unlifted adox", /*rdi*/ 0, /*r15*/ mulhi_u64(v37, v77), /*of*/ v75, /*out r15*/ &v81);
        __unknown("unlifted adcx", /*rdi*/ 0, /*r15*/ v81, /*cf*/ v80, /*out r15*/ &v46, /*out cf*/ &v38);
        v40 = add_overflow_s64(v47, 1);
        v37 = v79;
        v47 = v47 + 1;
    } while (v47 != 0);
    v82 = rsi->f0x0_64;
    __unknown("unlifted adcx", /*rax*/ v79 * v82, /*rbx*/ v36, /*cf*/ v38, /*out rbx*/ &v83, /*out cf*/ &v84);
    __unknown("unlifted adox", /*r8*/ mulhi_u64(v79, v82), /*r9*/ v39, /*of*/ v40, /*out of*/ &v85, /*out r8*/ &v86);
    v87 = *(uint64_u *)v3;
    __unknown("unlifted adcx", /*rax*/ v79 * v87, /*r8*/ v86, /*cf*/ v84, /*out r8*/ &v88, /*out cf*/ &v89);
    __unknown("unlifted adox", /*r9*/ mulhi_u64(v79, v87), /*r10*/ v41, /*of*/ v85, /*out of*/ &v90, /*out r9*/ &v91);
    v92 = *(uint64_u *)v7;
    __unknown("unlifted adcx", /*rax*/ v79 * v92, /*r9*/ v91, /*cf*/ v89, /*out r9*/ &v93, /*out cf*/ &v94);
    __unknown("unlifted adox", /*r10*/ mulhi_u64(v79, v92), /*r11*/ v42, /*of*/ v90, /*out of*/ &v95, /*out r10*/ &v96);
    v97 = *(uint64_u *)v12;
    __unknown("unlifted adcx", /*rax*/ v79 * v97, /*r10*/ v96, /*cf*/ v94, /*out r10*/ &v98, /*out cf*/ &v99);
    __unknown("unlifted adox", /*r11*/ mulhi_u64(v79, v97), /*r12*/ v43, /*of*/ v95, /*out of*/ &v100, /*out r11*/ &v101);
    v102 = *(uint64_u *)v17;
    __unknown("unlifted adcx", /*rax*/ v79 * v102, /*r11*/ v101, /*cf*/ v99, /*out r11*/ &v103, /*out cf*/ &v104);
    __unknown("unlifted adox", /*r12*/ mulhi_u64(v79, v102), /*r13*/ v44, /*of*/ v100, /*out of*/ &v105, /*out r12*/ &v106);
    v107 = *(uint64_u *)v22;
    __unknown("unlifted adcx", /*rax*/ v79 * v107, /*r12*/ v106, /*cf*/ v104, /*out r12*/ &v108, /*out cf*/ &v109);
    __unknown("unlifted adox", /*r13*/ mulhi_u64(v79, v107), /*r14*/ v45, /*of*/ v105, /*out of*/ &v110, /*out r13*/ &v111);
    v112 = *(uint64_u *)v27;
    __unknown("unlifted adcx", /*rax*/ v79 * v112, /*r13*/ v111, /*cf*/ v109, /*out r13*/ &v113, /*out cf*/ &v114);
    __unknown("unlifted adox", /*r14*/ mulhi_u64(v79, v112), /*r15*/ v46, /*of*/ v110, /*out of*/ &v115, /*out r14*/ &v116);
    v117 = *(uint64_u *)v32;
    __unknown("unlifted adcx", /*rax*/ v79 * v117, /*r14*/ v116, /*cf*/ v114, /*out r14*/ &v118, /*out cf*/ &v119);
    __unknown("unlifted adox", /*rdi*/ 0, /*r15*/ mulhi_u64(v79, v117), /*of*/ v115, /*out r15*/ &v120);
    __unknown("unlifted adcx", /*rdi*/ 0, /*r15*/ v120, /*cf*/ v119, /*out r15*/ &v121);
    stack_arg_3 = v83;
    stack_arg_4 = v88;
    stack_arg_5 = v93;
    stack_arg_6 = v98;
    stack_arg_7 = v103;
    stack_arg_8 = v108;
    stack_arg_9 = v113;
    stack_arg_10 = v118;
    stack_arg_11 = v121;
    return;
}
