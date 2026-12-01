/* sub_14003ac16 @ 0x14003ac16
 * 944 bytes, 1 blocks, 168 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 21 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14003ac7c
 *   warning[unlifted-instruction] at 0x14003ac82
 *   warning[unlifted-instruction] at 0x14003ac91
 *   warning[unlifted-instruction] at 0x14003ac97
 *   warning[unlifted-instruction] at 0x14003aca6
 *   warning[unlifted-instruction] at 0x14003acac
 *   warning[unlifted-instruction] at 0x14003acbf
 *   warning[unlifted-instruction] at 0x14003acc5
 *   warning[unlifted-instruction] at 0x14003accb
 *   warning[unlifted-instruction] at 0x14003acd1
 *   warning[unlifted-instruction] at 0x14003ace4
 *   warning[unlifted-instruction] at 0x14003acea
 *   warning[unlifted-instruction] at 0x14003acf9
 *   warning[unlifted-instruction] at 0x14003acff
 *   warning[unlifted-instruction] at 0x14003ad0e
 *   warning[unlifted-instruction] at 0x14003ad14
 *   warning[unlifted-instruction] at 0x14003ad2b
 *   warning[unlifted-instruction] at 0x14003ad31
 *   warning[unlifted-instruction] at 0x14003ad37
 *   warning[unlifted-instruction] at 0x14003ad3d
 *   warning[unlifted-instruction] at 0x14003ad50
 *   warning[unlifted-instruction] at 0x14003ad56
 *   warning[unlifted-instruction] at 0x14003ad65
 *   warning[unlifted-instruction] at 0x14003ad6b
 *   warning[unlifted-instruction] at 0x14003ad7a
 *   warning[unlifted-instruction] at 0x14003ad80
 *   warning[unlifted-instruction] at 0x14003ad93
 *   warning[unlifted-instruction] at 0x14003ad99
 *   warning[unlifted-instruction] at 0x14003ad9f
 *   warning[unlifted-instruction] at 0x14003ada5
 *   warning[unlifted-instruction] at 0x14003adb8
 *   warning[unlifted-instruction] at 0x14003adbe
 *   warning[unlifted-instruction] at 0x14003adcd
 *   warning[unlifted-instruction] at 0x14003add3
 *   warning[unlifted-instruction] at 0x14003ade2
 *   warning[unlifted-instruction] at 0x14003ade8
 *   warning[unlifted-instruction] at 0x14003adff
 *   warning[unlifted-instruction] at 0x14003ae05
 *   warning[unlifted-instruction] at 0x14003ae0b
 *   warning[unlifted-instruction] at 0x14003ae11
 *   warning[unlifted-instruction] at 0x14003ae24
 *   warning[unlifted-instruction] at 0x14003ae2a
 *   warning[unlifted-instruction] at 0x14003ae39
 *   warning[unlifted-instruction] at 0x14003ae3f
 *   warning[unlifted-instruction] at 0x14003ae4e
 *   warning[unlifted-instruction] at 0x14003ae54
 *   warning[unlifted-instruction] at 0x14003ae67
 *   warning[unlifted-instruction] at 0x14003ae6d
 *   warning[unlifted-instruction] at 0x14003ae73
 *   warning[unlifted-instruction] at 0x14003ae79
 *   warning[unlifted-instruction] at 0x14003ae8c
 *   warning[unlifted-instruction] at 0x14003ae92
 *   warning[unlifted-instruction] at 0x14003aea1
 *   warning[unlifted-instruction] at 0x14003aea7
 *   warning[unlifted-instruction] at 0x14003aeb6
 *   warning[unlifted-instruction] at 0x14003aebc
 *   warning[unlifted-instruction] at 0x14003aed3
 *   warning[unlifted-instruction] at 0x14003aed9
 *   warning[unlifted-instruction] at 0x14003aedf
 *   warning[unlifted-instruction] at 0x14003aee5
 *   warning[unlifted-instruction] at 0x14003aef8
 *   warning[unlifted-instruction] at 0x14003aefe
 *   warning[unlifted-instruction] at 0x14003af0d
 *   warning[unlifted-instruction] at 0x14003af13
 *   warning[unlifted-instruction] at 0x14003af22
 *   warning[unlifted-instruction] at 0x14003af28
 *   warning[unlifted-instruction] at 0x14003af41
 *   warning[unlifted-instruction] at 0x14003af47
 *   warning[unlifted-instruction] at 0x14003af50
 *   warning[unlifted-instruction] at 0x14003af56
 * interface:
 *   signature: i64@rax sub_14003ac16(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx, rsi, rdi}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14003ac16_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ac16_1) == 32, "");

struct s_14003ac16_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ac16_32) == 32, "");

struct s_14003ac16_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003ac16_33) == 32, "");

// 0x14003ac16 sub_14003ac16 (944 bytes)
// likely: the result (heuristic)
uint64_t sub_14003ac16(uint64_t a1, struct s_14003ac16_1 *a2)
{
    struct s_14003ac16_32 *rsi; // = rsi at entry
    struct s_14003ac16_33 *rdi; // = rdi at entry
    uint64_t v1, v2, v4, v6, v8, v9, v10, v11, v12, v13, v14, v16, v17, v19, v22, v23, v26, v27, v30,
        v31, v32, v35, v36, v38, v39, v40, v43, v44, v45, v48, v49, v50, v53, v54, v55, v56, v59, v60,
        v62, v63, v66, v67, v70, v71, v74, v75, v76, v79, v80, v82, v83, v84, v87, v88, v89, v92, v93,
        v94, v97, v98, v99, v100, v103, v104, v106, v107, v110, v111, v114, v115, v118, v119, v120, v123,
        v124, v126, v127, v128, v131, v132, v133, v136, v137, v138, v141, v142, v143, v144, v147, v148,
        v150, v151, v154, v155, v158, v159, v162, v163, v166, v167, v169;
    void *v3, *v5, *v7;
    bool v15, v18, v20, v21, v24, v25, v28, v29, v33, v34, v37, v41, v42, v46, v47, v51, v52, v57, v58,
        v61, v64, v65, v68, v69, v72, v73, v77, v78, v81, v85, v86, v90, v91, v95, v96, v101, v102, v105,
        v108, v109, v112, v113, v116, v117, v121, v122, v125, v129, v130, v134, v135, v139, v140, v145,
        v146, v149, v152, v153, v156, v157, v160, v161, v164, v165, v168, v170, v171, v172, v173;

    v1 = a2->f0x0_64;
    v2 = rsi->f0x0_64;
    v3 = (void *)rsi + 8;
    v4 = *(uint64_u *)v3;
    v5 = (void *)rsi + 16;
    v6 = *(uint64_u *)v5;
    v7 = (void *)rsi + 24;
    v8 = *(uint64_u *)v7;
    v9 = v1 * v2;
    v10 = mulhi_u64(v1, v2);
    v11 = v1 * v4;
    v12 = mulhi_u64(v1, v4);
    v13 = v1 * v6;
    v14 = mulhi_u64(v1, v6);
    v15 = add_carry_u64(v10, v11);
    v16 = v1 * v8;
    v17 = v9 * 0xccd1c8aaee00bc4f;
    v18 = adc_carry_u64(v12, v13, v15);
    __unknown("unlifted adcx", /*rcx*/ -v9, /*r8*/ v9, /*cf*/ 0, /*out r8*/ &v19, /*out cf*/ &v20);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v17, 0xf3b9cac2fc632551), /*r9*/ v10 + v11, /*of*/ 0, /*out of*/ &v21, /*out r9*/ &v22);
    __unknown("unlifted adcx", /*rcx*/ v9 * 0x60013b52a0b2dabc, /*r9*/ v22, /*cf*/ v20, /*out r9*/ &v23, /*out cf*/ &v24);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v17, 0xbce6faada7179e84), /*r10*/ v12 + v13 + v15, /*of*/ v21, /*out of*/ &v25, /*out r10*/ &v26);
    __unknown("unlifted adcx", /*rcx*/ v9 * 0x332e375511ff43b1, /*r10*/ v26, /*cf*/ v24, /*out r10*/ &v27, /*out cf*/ &v28);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v17, 0xffffffffffffffff), /*r11*/ v14 + v16 + v18, /*of*/ v25, /*out of*/ &v29, /*out r11*/ &v30);
    v31 = a2->f0x8_64;
    __unknown("unlifted adcx", /*rcx*/ v9 * 0x11ff43b100000000, /*r11*/ v30, /*cf*/ v28, /*out r11*/ &v32, /*out cf*/ &v33);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v17, 0xffffffff00000000), /*r12*/ mulhi_u64(v1, v8) + adc_carry_u64(v14, v16, v18), /*of*/ v29, /*out of*/ &v34, /*out r12*/ &v35);
    __unknown("unlifted adcx", /*r8*/ v19, /*r12*/ v35, /*cf*/ v33, /*out r12*/ &v36, /*out cf*/ &v37);
    __unknown("unlifted adox", /*r8*/ v19, /*r13*/ 0, /*of*/ v34, /*out r13*/ &v38);
    v39 = rsi->f0x0_64;
    __unknown("unlifted adcx", /*rcx*/ v31 * v39, /*r9*/ v23, /*cf*/ adc_carry_u64(v38, 0, v37), /*out r9*/ &v40, /*out cf*/ &v41);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v31, v39), /*r10*/ v27, /*of*/ adc_overflow_s64(v38, 0, v37), /*out of*/ &v42, /*out r10*/ &v43);
    v44 = *(uint64_u *)v3;
    __unknown("unlifted adcx", /*rcx*/ v31 * v44, /*r10*/ v43, /*cf*/ v41, /*out r10*/ &v45, /*out cf*/ &v46);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v31, v44), /*r11*/ v32, /*of*/ v42, /*out of*/ &v47, /*out r11*/ &v48);
    v49 = *(uint64_u *)v5;
    __unknown("unlifted adcx", /*rcx*/ v31 * v49, /*r11*/ v48, /*cf*/ v46, /*out r11*/ &v50, /*out cf*/ &v51);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v31, v49), /*r12*/ v36, /*of*/ v47, /*out of*/ &v52, /*out r12*/ &v53);
    v54 = *(uint64_u *)v7;
    v55 = v40 * 0xccd1c8aaee00bc4f;
    __unknown("unlifted adcx", /*rcx*/ v31 * v54, /*r12*/ v53, /*cf*/ v51, /*out r12*/ &v56, /*out cf*/ &v57);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v31, v54), /*r13*/ v38 + v37, /*of*/ v52, /*out of*/ &v58, /*out r13*/ &v59);
    __unknown("unlifted adcx", /*r8*/ v19, /*r13*/ v59, /*cf*/ v57, /*out r13*/ &v60, /*out cf*/ &v61);
    __unknown("unlifted adox", /*r8*/ v19, /*of*/ v58, /*out r8*/ &v62);
    __unknown("unlifted adcx", /*rcx*/ -v40, /*r9*/ v40, /*cf*/ adc_carry_u64(v62, 0, v61), /*out r9*/ &v63, /*out cf*/ &v64);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v55, 0xf3b9cac2fc632551), /*r10*/ v45, /*of*/ adc_overflow_s64(v62, 0, v61), /*out of*/ &v65, /*out r10*/ &v66);
    __unknown("unlifted adcx", /*rcx*/ v40 * 0x60013b52a0b2dabc, /*r10*/ v66, /*cf*/ v64, /*out r10*/ &v67, /*out cf*/ &v68);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v55, 0xbce6faada7179e84), /*r11*/ v50, /*of*/ v65, /*out of*/ &v69, /*out r11*/ &v70);
    __unknown("unlifted adcx", /*rcx*/ v40 * 0x332e375511ff43b1, /*r11*/ v70, /*cf*/ v68, /*out r11*/ &v71, /*out cf*/ &v72);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v55, 0xffffffffffffffff), /*r12*/ v56, /*of*/ v69, /*out of*/ &v73, /*out r12*/ &v74);
    v75 = a2->f0x10_64;
    __unknown("unlifted adcx", /*rcx*/ v40 * 0x11ff43b100000000, /*r12*/ v74, /*cf*/ v72, /*out r12*/ &v76, /*out cf*/ &v77);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v55, 0xffffffff00000000), /*r13*/ v60, /*of*/ v73, /*out of*/ &v78, /*out r13*/ &v79);
    __unknown("unlifted adcx", /*r9*/ v63, /*r13*/ v79, /*cf*/ v77, /*out r13*/ &v80, /*out cf*/ &v81);
    __unknown("unlifted adox", /*r8*/ v62 + v61, /*r9*/ v63, /*of*/ v78, /*out r8*/ &v82);
    v83 = rsi->f0x0_64;
    __unknown("unlifted adcx", /*rcx*/ v75 * v83, /*r10*/ v67, /*cf*/ adc_carry_u64(v82, 0, v81), /*out r10*/ &v84, /*out cf*/ &v85);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v75, v83), /*r11*/ v71, /*of*/ adc_overflow_s64(v82, 0, v81), /*out of*/ &v86, /*out r11*/ &v87);
    v88 = *(uint64_u *)v3;
    __unknown("unlifted adcx", /*rcx*/ v75 * v88, /*r11*/ v87, /*cf*/ v85, /*out r11*/ &v89, /*out cf*/ &v90);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v75, v88), /*r12*/ v76, /*of*/ v86, /*out of*/ &v91, /*out r12*/ &v92);
    v93 = *(uint64_u *)v5;
    __unknown("unlifted adcx", /*rcx*/ v75 * v93, /*r12*/ v92, /*cf*/ v90, /*out r12*/ &v94, /*out cf*/ &v95);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v75, v93), /*r13*/ v80, /*of*/ v91, /*out of*/ &v96, /*out r13*/ &v97);
    v98 = *(uint64_u *)v7;
    v99 = v84 * 0xccd1c8aaee00bc4f;
    __unknown("unlifted adcx", /*rcx*/ v75 * v98, /*r13*/ v97, /*cf*/ v95, /*out r13*/ &v100, /*out cf*/ &v101);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v75, v98), /*r8*/ v82 + v81, /*of*/ v96, /*out of*/ &v102, /*out r8*/ &v103);
    __unknown("unlifted adcx", /*r8*/ v103, /*r9*/ v63, /*cf*/ v101, /*out r8*/ &v104, /*out cf*/ &v105);
    __unknown("unlifted adox", /*r9*/ v63, /*of*/ v102, /*out r9*/ &v106);
    __unknown("unlifted adcx", /*rcx*/ -v84, /*r10*/ v84, /*cf*/ adc_carry_u64(v106, 0, v105), /*out r10*/ &v107, /*out cf*/ &v108);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v99, 0xf3b9cac2fc632551), /*r11*/ v89, /*of*/ adc_overflow_s64(v106, 0, v105), /*out of*/ &v109, /*out r11*/ &v110);
    __unknown("unlifted adcx", /*rcx*/ v84 * 0x60013b52a0b2dabc, /*r11*/ v110, /*cf*/ v108, /*out r11*/ &v111, /*out cf*/ &v112);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v99, 0xbce6faada7179e84), /*r12*/ v94, /*of*/ v109, /*out of*/ &v113, /*out r12*/ &v114);
    __unknown("unlifted adcx", /*rcx*/ v84 * 0x332e375511ff43b1, /*r12*/ v114, /*cf*/ v112, /*out r12*/ &v115, /*out cf*/ &v116);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v99, 0xffffffffffffffff), /*r13*/ v100, /*of*/ v113, /*out of*/ &v117, /*out r13*/ &v118);
    v119 = a2->f0x18_64;
    __unknown("unlifted adcx", /*rcx*/ v84 * 0x11ff43b100000000, /*r13*/ v118, /*cf*/ v116, /*out r13*/ &v120, /*out cf*/ &v121);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v99, 0xffffffff00000000), /*r8*/ v104, /*of*/ v117, /*out of*/ &v122, /*out r8*/ &v123);
    __unknown("unlifted adcx", /*r8*/ v123, /*r10*/ v107, /*cf*/ v121, /*out r8*/ &v124, /*out cf*/ &v125);
    __unknown("unlifted adox", /*r9*/ v106 + v105, /*r10*/ v107, /*of*/ v122, /*out r9*/ &v126);
    v127 = rsi->f0x0_64;
    __unknown("unlifted adcx", /*rcx*/ v119 * v127, /*r11*/ v111, /*cf*/ adc_carry_u64(v126, 0, v125), /*out r11*/ &v128, /*out cf*/ &v129);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v119, v127), /*r12*/ v115, /*of*/ adc_overflow_s64(v126, 0, v125), /*out of*/ &v130, /*out r12*/ &v131);
    v132 = *(uint64_u *)v3;
    __unknown("unlifted adcx", /*rcx*/ v119 * v132, /*r12*/ v131, /*cf*/ v129, /*out r12*/ &v133, /*out cf*/ &v134);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v119, v132), /*r13*/ v120, /*of*/ v130, /*out of*/ &v135, /*out r13*/ &v136);
    v137 = *(uint64_u *)v5;
    __unknown("unlifted adcx", /*rcx*/ v119 * v137, /*r13*/ v136, /*cf*/ v134, /*out r13*/ &v138, /*out cf*/ &v139);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v119, v137), /*r8*/ v124, /*of*/ v135, /*out of*/ &v140, /*out r8*/ &v141);
    v142 = *(uint64_u *)v7;
    v143 = v128 * 0xccd1c8aaee00bc4f;
    __unknown("unlifted adcx", /*rcx*/ v119 * v142, /*r8*/ v141, /*cf*/ v139, /*out r8*/ &v144, /*out cf*/ &v145);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v119, v142), /*r9*/ v126 + v125, /*of*/ v140, /*out of*/ &v146, /*out r9*/ &v147);
    __unknown("unlifted adcx", /*r9*/ v147, /*r10*/ v107, /*cf*/ v145, /*out r9*/ &v148, /*out cf*/ &v149);
    __unknown("unlifted adox", /*r10*/ v107, /*of*/ v146, /*out r10*/ &v150);
    __unknown("unlifted adcx", /*rcx*/ -v128, /*r11*/ v128, /*cf*/ adc_carry_u64(v150, 0, v149), /*out r11*/ &v151, /*out cf*/ &v152);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v143, 0xf3b9cac2fc632551), /*r12*/ v133, /*of*/ adc_overflow_s64(v150, 0, v149), /*out of*/ &v153, /*out r12*/ &v154);
    __unknown("unlifted adcx", /*rcx*/ v128 * 0x60013b52a0b2dabc, /*r12*/ v154, /*cf*/ v152, /*out r12*/ &v155, /*out cf*/ &v156);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v143, 0xbce6faada7179e84), /*r13*/ v138, /*of*/ v153, /*out of*/ &v157, /*out r13*/ &v158);
    __unknown("unlifted adcx", /*rcx*/ v128 * 0x332e375511ff43b1, /*r13*/ v158, /*cf*/ v156, /*out r13*/ &v159, /*out cf*/ &v160);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v143, 0xffffffffffffffff), /*r8*/ v144, /*of*/ v157, /*out of*/ &v161, /*out r8*/ &v162);
    __unknown("unlifted adcx", /*rcx*/ v128 * 0x11ff43b100000000, /*r8*/ v162, /*cf*/ v160, /*out r8*/ &v163, /*out cf*/ &v164);
    __unknown("unlifted adox", /*rbp*/ mulhi_u64(v143, 0xffffffff00000000), /*r9*/ v148, /*of*/ v161, /*out of*/ &v165, /*out r9*/ &v166);
    __unknown("unlifted adcx", /*r9*/ v166, /*r11*/ v151, /*cf*/ v164, /*out r9*/ &v167, /*out cf*/ &v168);
    __unknown("unlifted adox", /*r10*/ v150 + v149, /*r11*/ v151, /*of*/ v165, /*out r10*/ &v169);
    v170 = v155 < 0xf3b9cac2fc632551;
    v171 = sbb_borrow_u64(v159, 0xbce6faada7179e84, v170);
    v172 = sbb_borrow_u64(v163, 0xffffffffffffffff, v171);
    v173 = sbb_borrow_u64(v169 + v168, 0, sbb_borrow_u64(v167, 0xffffffff00000000, v172));
    rdi->f0x0_64 = v173 ? v155 : v155 + 0xc46353d039cdaaf;
    rdi->f0x8_64 = v173 ? v159 : v159 + 0x4319055258e8617c - v170;
    rdi->f0x10_64 = v173 ? v163 : v163 + 1 - v171;
    rdi->f0x18_64 = v173 ? v167 : v167 + 0x100000000 - v172;
    return mulhi_u64(v128, 0xccd1c8aaee00bc4f);
}
