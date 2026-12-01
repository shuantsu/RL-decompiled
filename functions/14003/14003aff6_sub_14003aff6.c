/* sub_14003aff6 @ 0x14003aff6
 * 762 bytes, 3 blocks, 157 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 24 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14003b051
 *   warning[unlifted-instruction] at 0x14003b057
 *   warning[unlifted-instruction] at 0x14003b065
 *   warning[unlifted-instruction] at 0x14003b06b
 *   warning[unlifted-instruction] at 0x14003b085
 *   warning[unlifted-instruction] at 0x14003b08b
 *   warning[unlifted-instruction] at 0x14003b091
 *   warning[unlifted-instruction] at 0x14003b097
 *   warning[unlifted-instruction] at 0x14003b0a7
 *   warning[unlifted-instruction] at 0x14003b0ad
 *   warning[unlifted-instruction] at 0x14003b0b3
 *   warning[unlifted-instruction] at 0x14003b0c3
 *   warning[unlifted-instruction] at 0x14003b0c9
 *   warning[unlifted-instruction] at 0x14003b0cf
 *   warning[unlifted-instruction] at 0x14003b0e0
 *   warning[unlifted-instruction] at 0x14003b0e6
 *   warning[unlifted-instruction] at 0x14003b0ec
 *   warning[unlifted-instruction] at 0x14003b0f2
 *   warning[unlifted-instruction] at 0x14003b0fd
 *   warning[unlifted-instruction] at 0x14003b103
 *   warning[unlifted-instruction] at 0x14003b11a
 *   warning[unlifted-instruction] at 0x14003b120
 *   warning[unlifted-instruction] at 0x14003b12c
 *   warning[unlifted-instruction] at 0x14003b132
 *   warning[unlifted-instruction] at 0x14003b13e
 *   warning[unlifted-instruction] at 0x14003b144
 *   warning[unlifted-instruction] at 0x14003b150
 *   warning[unlifted-instruction] at 0x14003b156
 *   warning[unlifted-instruction] at 0x14003b15c
 *   warning[unlifted-instruction] at 0x14003b170
 *   warning[unlifted-instruction] at 0x14003b176
 *   warning[unlifted-instruction] at 0x14003b182
 *   warning[unlifted-instruction] at 0x14003b188
 *   warning[unlifted-instruction] at 0x14003b194
 *   warning[unlifted-instruction] at 0x14003b19a
 *   warning[unlifted-instruction] at 0x14003b1a6
 *   warning[unlifted-instruction] at 0x14003b1ac
 *   warning[unlifted-instruction] at 0x14003b1b2
 *   warning[unlifted-instruction] at 0x14003b1c6
 *   warning[unlifted-instruction] at 0x14003b1cc
 *   warning[unlifted-instruction] at 0x14003b1d8
 *   warning[unlifted-instruction] at 0x14003b1de
 *   warning[unlifted-instruction] at 0x14003b1ea
 *   warning[unlifted-instruction] at 0x14003b1f0
 *   warning[unlifted-instruction] at 0x14003b1fc
 *   warning[unlifted-instruction] at 0x14003b202
 *   warning[unlifted-instruction] at 0x14003b208
 *   warning[unlifted-instruction] at 0x14003b21c
 *   warning[unlifted-instruction] at 0x14003b222
 *   warning[unlifted-instruction] at 0x14003b22e
 *   warning[unlifted-instruction] at 0x14003b234
 *   warning[unlifted-instruction] at 0x14003b240
 *   warning[unlifted-instruction] at 0x14003b246
 *   warning[unlifted-instruction] at 0x14003b252
 *   warning[unlifted-instruction] at 0x14003b258
 *   warning[unlifted-instruction] at 0x14003b25e
 * interface:
 *   signature: i64@rax sub_14003aff6(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx, rsi, rdi}; writes {rax, rsi, rdi}; preserves {xmm0, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003aff6_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003aff6_32) == 32, "");

struct s_14003aff6_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003aff6_33) == 32, "");

// 0x14003aff6 sub_14003aff6 (762 bytes)
// likely: the result (heuristic)
uint64_t sub_14003aff6(uint64_t a1, uint64_t a2)
{
    struct s_14003aff6_32 *rsi; // = rsi at entry
    struct s_14003aff6_33 *rdi; // = rdi at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v13, v14, v16, v17, v19, v21, v23, v25, v26, v28, v30,
        v32, v34, v36, v38, v40, v41, v43, v45, v47, v48, v49, v52, v53, v56, v57, v60, v61, v64, v65,
        v67, v68, v71, v72, v75, v76, v79, v80, v83, v84, v86, v87, v90, v91, v94, v95, v98, v99, v102,
        v103, v105, v106, v109, v110, v113, v114, v117, v118, v120, v121, v122, v124, v126, v128, v129;
    bool v9, v11, v12, v15, v18, v20, v22, v24, v27, v29, v31, v33, v35, v37, v39, v42, v44, v46, v50,
        v51, v54, v55, v58, v59, v62, v63, v66, v69, v70, v73, v74, v77, v78, v81, v82, v85, v88, v89,
        v92, v93, v96, v97, v100, v101, v104, v107, v108, v111, v112, v115, v116, v119, v123, v125, v127,
        v130, v131, v132, v133, v134;

    v1 = rsi->f0x8_64;
    v2 = rsi->f0x0_64;
    v3 = rsi->f0x10_64;
    v4 = rsi->f0x18_64;
    do {
        v5 = mulhi_u64(v2, v1);
        v6 = v2 * v3;
        v7 = mulhi_u64(v2, v3);
        v8 = v2 * v4;
        v9 = add_carry_u64(v5, v6);
        __unknown("unlifted adcx", /*rcx*/ v1 * v3, /*r11*/ v7 + v8 + v9, /*cf*/ 0, /*out r11*/ &v10, /*out cf*/ &v11);
        __unknown("unlifted adox", /*rbp*/ mulhi_u64(v1, v3), /*r12*/ mulhi_u64(v2, v4) + adc_carry_u64(v7, v8, v9), /*of*/ 0, /*out of*/ &v12, /*out r12*/ &v13);
        __unknown("unlifted adcx", /*rcx*/ v1 * v4, /*r12*/ v13, /*cf*/ v11, /*out r12*/ &v14, /*out cf*/ &v15);
        __unknown("unlifted adox", /*rbp*/ mulhi_u64(v1, v4), /*r13*/ 0, /*of*/ v12, /*out r13*/ &v16);
        __unknown("unlifted adcx", /*r9*/ v2 * v1, /*cf*/ 0, /*out r9*/ &v17, /*out cf*/ &v18);
        __unknown("unlifted adox", /*rcx*/ v3 * v4, /*r13*/ v16 + v15, /*of*/ 0, /*out r13*/ &v19, /*out of*/ &v20);
        __unknown("unlifted adcx", /*r10*/ v5 + v6, /*cf*/ v18, /*out r10*/ &v21, /*out cf*/ &v22);
        __unknown("unlifted adox", /*r14*/ mulhi_u64(v3, v4), /*r15*/ 0, /*of*/ v20, /*out r14*/ &v23, /*out of*/ &v24);
        v25 = v2 * v2;
        __unknown("unlifted adcx", /*r11*/ v10, /*cf*/ v22, /*out r11*/ &v26, /*out cf*/ &v27);
        __unknown("unlifted adox", /*rbp*/ mulhi_u64(v2, v2), /*r9*/ v17, /*of*/ v24, /*out r9*/ &v28, /*out of*/ &v29);
        __unknown("unlifted adcx", /*r12*/ v14, /*cf*/ v27, /*out r12*/ &v30, /*out cf*/ &v31);
        __unknown("unlifted adcx", /*r13*/ v19, /*cf*/ v31, /*out r13*/ &v32, /*out cf*/ &v33);
        __unknown("unlifted adox", /*rcx*/ v1 * v1, /*r10*/ v21, /*of*/ v29, /*out r10*/ &v34, /*out of*/ &v35);
        __unknown("unlifted adcx", /*r14*/ v23, /*cf*/ v33, /*out r14*/ &v36, /*out cf*/ &v37);
        __unknown("unlifted adox", /*rax*/ mulhi_u64(v1, v1), /*r11*/ v26, /*of*/ v35, /*out r11*/ &v38, /*out of*/ &v39);
        __unknown("unlifted adcx", /*r15*/ 0, /*cf*/ v37, /*out r15*/ &v40);
        __unknown("unlifted adox", /*rcx*/ v3 * v3, /*r12*/ v30, /*of*/ v39, /*out r12*/ &v41, /*out of*/ &v42);
        __unknown("unlifted adox", /*rbp*/ mulhi_u64(v3, v3), /*r13*/ v32, /*of*/ v42, /*out r13*/ &v43, /*out of*/ &v44);
        __unknown("unlifted adox", /*rcx*/ v4 * v4, /*r14*/ v36, /*of*/ v44, /*out r14*/ &v45, /*out of*/ &v46);
        __unknown("unlifted adox", /*rax*/ mulhi_u64(v4, v4), /*r15*/ v40, /*of*/ v46, /*out r15*/ &v47);
        v48 = v25 * 0xccd1c8aaee00bc4f;
        __unknown("unlifted adcx", /*rcx*/ -v25, /*r8*/ v25, /*cf*/ 0, /*out r8*/ &v49, /*out cf*/ &v50);
        __unknown("unlifted adox", /*rbp*/ mulhi_u64(v48, 0xf3b9cac2fc632551), /*r9*/ v28, /*of*/ 0, /*out of*/ &v51, /*out r9*/ &v52);
        __unknown("unlifted adcx", /*rcx*/ v25 * 0x60013b52a0b2dabc, /*r9*/ v52, /*cf*/ v50, /*out r9*/ &v53, /*out cf*/ &v54);
        __unknown("unlifted adox", /*rbp*/ mulhi_u64(v48, 0xbce6faada7179e84), /*r10*/ v34, /*of*/ v51, /*out of*/ &v55, /*out r10*/ &v56);
        __unknown("unlifted adcx", /*rcx*/ v25 * 0x332e375511ff43b1, /*r10*/ v56, /*cf*/ v54, /*out r10*/ &v57, /*out cf*/ &v58);
        __unknown("unlifted adox", /*rbp*/ mulhi_u64(v48, 0xffffffffffffffff), /*r11*/ v38, /*of*/ v55, /*out of*/ &v59, /*out r11*/ &v60);
        __unknown("unlifted adcx", /*rcx*/ v25 * 0x11ff43b100000000, /*r11*/ v60, /*cf*/ v58, /*out r11*/ &v61, /*out cf*/ &v62);
        __unknown("unlifted adox", /*rbp*/ mulhi_u64(v48, 0xffffffff00000000), /*r8*/ v49, /*of*/ v59, /*out of*/ &v63, /*out r8*/ &v64);
        __unknown("unlifted adcx", /*rax*/ 0, /*r8*/ v64, /*cf*/ v62, /*out r8*/ &v65, /*out cf*/ &v66);
        v67 = v53 * 0xccd1c8aaee00bc4f;
        __unknown("unlifted adox", /*rcx*/ -v53, /*r9*/ v53, /*of*/ v63, /*out r9*/ &v68, /*out of*/ &v69);
        __unknown("unlifted adcx", /*rbp*/ mulhi_u64(v67, 0xf3b9cac2fc632551), /*r10*/ v57, /*cf*/ v66, /*out cf*/ &v70, /*out r10*/ &v71);
        __unknown("unlifted adox", /*rcx*/ v53 * 0x60013b52a0b2dabc, /*r10*/ v71, /*of*/ v69, /*out r10*/ &v72, /*out of*/ &v73);
        __unknown("unlifted adcx", /*rbp*/ mulhi_u64(v67, 0xbce6faada7179e84), /*r11*/ v61, /*cf*/ v70, /*out cf*/ &v74, /*out r11*/ &v75);
        __unknown("unlifted adox", /*rcx*/ v53 * 0x332e375511ff43b1, /*r11*/ v75, /*of*/ v73, /*out r11*/ &v76, /*out of*/ &v77);
        __unknown("unlifted adcx", /*rbp*/ mulhi_u64(v67, 0xffffffffffffffff), /*r8*/ v65, /*cf*/ v74, /*out cf*/ &v78, /*out r8*/ &v79);
        __unknown("unlifted adox", /*rcx*/ v53 * 0x11ff43b100000000, /*r8*/ v79, /*of*/ v77, /*out r8*/ &v80, /*out of*/ &v81);
        __unknown("unlifted adcx", /*rbp*/ mulhi_u64(v67, 0xffffffff00000000), /*r9*/ v68, /*cf*/ v78, /*out cf*/ &v82, /*out r9*/ &v83);
        __unknown("unlifted adox", /*rax*/ 0, /*r9*/ v83, /*of*/ v81, /*out r9*/ &v84, /*out of*/ &v85);
        v86 = v72 * 0xccd1c8aaee00bc4f;
        __unknown("unlifted adcx", /*rcx*/ -v72, /*r10*/ v72, /*cf*/ v82, /*out r10*/ &v87, /*out cf*/ &v88);
        __unknown("unlifted adox", /*rbp*/ mulhi_u64(v86, 0xf3b9cac2fc632551), /*r11*/ v76, /*of*/ v85, /*out of*/ &v89, /*out r11*/ &v90);
        __unknown("unlifted adcx", /*rcx*/ v72 * 0x60013b52a0b2dabc, /*r11*/ v90, /*cf*/ v88, /*out r11*/ &v91, /*out cf*/ &v92);
        __unknown("unlifted adox", /*rbp*/ mulhi_u64(v86, 0xbce6faada7179e84), /*r8*/ v80, /*of*/ v89, /*out of*/ &v93, /*out r8*/ &v94);
        __unknown("unlifted adcx", /*rcx*/ v72 * 0x332e375511ff43b1, /*r8*/ v94, /*cf*/ v92, /*out r8*/ &v95, /*out cf*/ &v96);
        __unknown("unlifted adox", /*rbp*/ mulhi_u64(v86, 0xffffffffffffffff), /*r9*/ v84, /*of*/ v93, /*out of*/ &v97, /*out r9*/ &v98);
        __unknown("unlifted adcx", /*rcx*/ v72 * 0x11ff43b100000000, /*r9*/ v98, /*cf*/ v96, /*out r9*/ &v99, /*out cf*/ &v100);
        __unknown("unlifted adox", /*rbp*/ mulhi_u64(v86, 0xffffffff00000000), /*r10*/ v87, /*of*/ v97, /*out of*/ &v101, /*out r10*/ &v102);
        __unknown("unlifted adcx", /*rax*/ 0, /*r10*/ v102, /*cf*/ v100, /*out r10*/ &v103, /*out cf*/ &v104);
        v105 = v91 * 0xccd1c8aaee00bc4f;
        __unknown("unlifted adox", /*rcx*/ -v91, /*r11*/ v91, /*of*/ v101, /*out r11*/ &v106, /*out of*/ &v107);
        __unknown("unlifted adcx", /*rbp*/ mulhi_u64(v105, 0xf3b9cac2fc632551), /*r8*/ v95, /*cf*/ v104, /*out cf*/ &v108, /*out r8*/ &v109);
        __unknown("unlifted adox", /*rcx*/ v91 * 0x60013b52a0b2dabc, /*r8*/ v109, /*of*/ v107, /*out r8*/ &v110, /*out of*/ &v111);
        __unknown("unlifted adcx", /*rbp*/ mulhi_u64(v105, 0xbce6faada7179e84), /*r9*/ v99, /*cf*/ v108, /*out cf*/ &v112, /*out r9*/ &v113);
        __unknown("unlifted adox", /*rcx*/ v91 * 0x332e375511ff43b1, /*r9*/ v113, /*of*/ v111, /*out r9*/ &v114, /*out of*/ &v115);
        __unknown("unlifted adcx", /*rbp*/ mulhi_u64(v105, 0xffffffffffffffff), /*r10*/ v103, /*cf*/ v112, /*out cf*/ &v116, /*out r10*/ &v117);
        __unknown("unlifted adox", /*rcx*/ v91 * 0x11ff43b100000000, /*r10*/ v117, /*of*/ v115, /*out r10*/ &v118, /*out of*/ &v119);
        __unknown("unlifted adcx", /*rbp*/ mulhi_u64(v105, 0xffffffff00000000), /*r11*/ v106, /*cf*/ v116, /*out r11*/ &v120);
        __unknown("unlifted adox", /*rax*/ 0, /*r11*/ v120, /*of*/ v119, /*out r11*/ &v121);
        v122 = v41 + v110;
        v123 = add_carry_u64(v41, v110);
        v124 = v114 + v43 + v123;
        v125 = adc_carry_u64(v114, v43, v123);
        v126 = v118 + v45 + v125;
        v127 = adc_carry_u64(v118, v45, v125);
        v128 = v121 + v47 + v127;
        v129 = adc_carry_u64(v121, v47, v127);
        v130 = v122 < 0xf3b9cac2fc632551;
        v131 = sbb_borrow_u64(v124, 0xbce6faada7179e84, v130);
        v132 = sbb_borrow_u64(v126, 0xffffffffffffffff, v131);
        v133 = sbb_borrow_u64(v128, 0xffffffff00000000, v132);
        v134 = sbb_borrow_u64(v129, 0, v133);
        v2 = v134 ? v122 : v122 + 0xc46353d039cdaaf;
        v1 = v134 ? v124 : v124 + 0x4319055258e8617c - v130;
        v3 = v134 ? v126 : v126 + 1 - v131;
        v4 = v134 ? v128 : v128 + 0x100000000 - v132;
        a2 = a2 - 1;
    } while (a2 != 0);
    rdi->f0x0_64 = v2;
    rdi->f0x8_64 = v1;
    rdi->f0x10_64 = v3;
    rdi->f0x18_64 = v4;
    return v129 - v133;
}
