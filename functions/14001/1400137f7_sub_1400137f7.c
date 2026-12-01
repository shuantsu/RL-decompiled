/* sub_1400137f7 @ 0x1400137f7
 * 779 bytes, 11 blocks, 163 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140013869
 *   warning[unlifted-instruction] at 0x14001386f
 *   warning[unlifted-instruction] at 0x14001387b
 *   warning[unlifted-instruction] at 0x140013881
 *   warning[unlifted-instruction] at 0x14001388d
 *   warning[unlifted-instruction] at 0x140013893
 *   warning[unlifted-instruction] at 0x14001389f
 *   warning[unlifted-instruction] at 0x1400138a5
 *   warning[unlifted-instruction] at 0x1400138ba
 *   warning[unlifted-instruction] at 0x1400138c0
 *   warning[unlifted-instruction] at 0x1400138db
 *   warning[unlifted-instruction] at 0x1400138e1
 *   warning[unlifted-instruction] at 0x1400138ed
 *   warning[unlifted-instruction] at 0x1400138f3
 *   warning[unlifted-instruction] at 0x140013902
 *   warning[unlifted-instruction] at 0x140013908
 *   warning[unlifted-instruction] at 0x14001390e
 *   warning[unlifted-instruction] at 0x140013941
 *   warning[unlifted-instruction] at 0x140013948
 *   warning[unlifted-instruction] at 0x140013989
 *   warning[unlifted-instruction] at 0x14001398f
 *   warning[unlifted-instruction] at 0x14001399b
 *   warning[unlifted-instruction] at 0x1400139a1
 *   warning[unlifted-instruction] at 0x1400139ad
 *   warning[unlifted-instruction] at 0x1400139b3
 *   warning[unlifted-instruction] at 0x1400139bf
 *   warning[unlifted-instruction] at 0x1400139c5
 *   warning[unlifted-instruction] at 0x1400139d4
 *   warning[unlifted-instruction] at 0x1400139da
 *   warning[unlifted-instruction] at 0x1400139e6
 *   warning[unlifted-instruction] at 0x1400139ec
 *   warning[unlifted-instruction] at 0x1400139f8
 *   warning[unlifted-instruction] at 0x1400139fe
 *   warning[unlifted-instruction] at 0x140013a12
 *   warning[unlifted-instruction] at 0x140013a18
 *   warning[unlifted-instruction] at 0x140013a25
 * interface:
 *   signature: i64@rax sub_1400137f7(i64 a0@rcx (unused), i64 a1@rdx (unused), f64 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rbp, rdi, r9, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400137f7 sub_1400137f7 (779 bytes)
// likely: the result (heuristic)
uint64_t sub_1400137f7(uint64_t a1, uint64_t a2, double a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *rbp; // = rbp at entry
    uint64_t rdi; // = rdi at entry
    uint128_t xmm3; // = xmm3 at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v20, v21, v24, v25, v28,
        v29, v32, v33, v36, v37, v38, v41, v42, v45, v46, v48, v49, v50, v52, v53, v54, v55, v57, v59,
        v61, v63, v65, v67, v68, v72, v73, v74, v75, v76, v77, v78, v79, v82, v83, v86, v87, v90, v91,
        v94, v95, v98, v99, v102, v103, v106, v107, v108, v109, v111, v113, v115, v117, v119, v121, v123,
        v125, v127, v128, v136, v138, v139, v141, v142, v144, v145, v147, v148, v150, v151, v153, v154,
        v156, v157;
    bool v14, v15, v18, v19, v22, v23, v26, v27, v30, v31, v34, v35, v39, v40, v43, v44, v47, v51, v56,
        v58, v60, v62, v64, v66, v70, v71, v80, v81, v84, v85, v88, v89, v92, v93, v96, v97, v100, v101,
        v104, v105, v110, v112, v114, v116, v118, v120, v122, v124, v126, v129, v130, v131, v132, v133,
        v134, v135, v137, v140, v143, v146, v149, v152, v155;
    void *v69;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a5;
    v2 = a7;
    shadow_0 = (uint64_t)rbp + a4 - 64;
    shadow_1 = rdi;
    v3 = (uint64_t)&a7;
    v4 = 0;
    do {
        v5 = *(uint64_u *)(v3 + 8);
        v6 = *(uint64_u *)(v3 + 16);
        v7 = *(uint64_u *)(v3 + 24);
        v8 = *(uint64_u *)(v3 + 32);
        v9 = *(uint64_u *)(v3 + 40);
        v10 = *(uint64_u *)(v3 + 48);
        v11 = *(uint64_u *)(v3 + 56);
        shadow_3 = v4;
        v12 = v3 + 64;
        v13 = v2 * v1;
        v14 = 0;
        v15 = 0;
        v16 = 0xfffffffffffffff8;
        do {
            v17 = *(uint64_u *)rbp;
            __unknown("unlifted adcx", /*rax*/ v13 * v17, /*rbx*/ v2, /*cf*/ v14, /*out cf*/ &v18);
            __unknown("unlifted adox", /*r8*/ mulhi_u64(v13, v17), /*r9*/ v5, /*of*/ v15, /*out of*/ &v19, /*out r8*/ &v20);
            v21 = *(uint64_u *)(rbp + 8);
            __unknown("unlifted adcx", /*rbx*/ v13 * v21, /*r8*/ v20, /*cf*/ v18, /*out r8*/ &v2, /*out cf*/ &v22);
            __unknown("unlifted adox", /*r9*/ mulhi_u64(v13, v21), /*r10*/ v6, /*of*/ v19, /*out of*/ &v23, /*out r9*/ &v24);
            v25 = *(uint64_u *)(rbp + 16);
            __unknown("unlifted adcx", /*rbx*/ v13 * v25, /*r9*/ v24, /*cf*/ v22, /*out r9*/ &v5, /*out cf*/ &v26);
            __unknown("unlifted adox", /*r10*/ mulhi_u64(v13, v25), /*r11*/ v7, /*of*/ v23, /*out of*/ &v27, /*out r10*/ &v28);
            v29 = *(uint64_u *)(rbp + 24);
            __unknown("unlifted adcx", /*rbx*/ v13 * v29, /*r10*/ v28, /*cf*/ v26, /*out r10*/ &v6, /*out cf*/ &v30);
            __unknown("unlifted adox", /*r11*/ mulhi_u64(v13, v29), /*r12*/ v8, /*of*/ v27, /*out of*/ &v31, /*out r11*/ &v32);
            v33 = *(uint64_u *)(rbp + 32);
            __unknown("unlifted adcx", /*rbx*/ v13 * v33, /*r11*/ v32, /*cf*/ v30, /*out r11*/ &v7, /*out cf*/ &v34);
            __unknown("unlifted adox", /*r12*/ mulhi_u64(v13, v33), /*r13*/ v9, /*of*/ v31, /*out of*/ &v35, /*out r12*/ &v36);
            v37 = v2 * a5;
            *(uint64_u *)(ret_addr + (v16 << 3) + 120) = v13;
            v38 = *(uint64_u *)(rbp + 40);
            __unknown("unlifted adcx", /*rax*/ v13 * v38, /*r12*/ v36, /*cf*/ v34, /*out r12*/ &v8, /*out cf*/ &v39);
            __unknown("unlifted adox", /*r13*/ mulhi_u64(v13, v38), /*r14*/ v10, /*of*/ v35, /*out of*/ &v40, /*out r13*/ &v41);
            v42 = *(uint64_u *)(rbp + 48);
            __unknown("unlifted adcx", /*rax*/ v13 * v42, /*r13*/ v41, /*cf*/ v39, /*out r13*/ &v9, /*out cf*/ &v43);
            __unknown("unlifted adox", /*r14*/ mulhi_u64(v13, v42), /*r15*/ v11, /*of*/ v40, /*out of*/ &v44, /*out r14*/ &v45);
            v46 = *(uint64_u *)(rbp + 56);
            __unknown("unlifted adcx", /*rax*/ v13 * v46, /*r14*/ v45, /*cf*/ v43, /*out r14*/ &v10, /*out cf*/ &v47);
            __unknown("unlifted adox", /*rsi*/ 0, /*r15*/ mulhi_u64(v13, v46), /*of*/ v44, /*out r15*/ &v48);
            __unknown("unlifted adcx", /*rsi*/ 0, /*r15*/ v48, /*cf*/ v47, /*out r15*/ &v11, /*out cf*/ &v14);
            v13 = v37;
            v15 = add_overflow_s64(v16, 1);
            v16 = v16 + 1;
        } while (v16 != 0);
        v49 = shadow_0;
        if ((uint64_t)rbp >= v49) {
            v50 = v2;
            v51 = (uint64_t)rbp < v49;
            v52 = 0;
            goto continue_b9;
        }
        v53 = a7;
        v54 = *(uint64_u *)v12;
        __unknown("unlifted adcx mem=read", /*rdi*/ v12, /*r9*/ v5, /*cf*/ add_carry_u64(v2, v54), /*out r9*/ &v55, /*out cf*/ &v56);
        __unknown("unlifted adcx mem=read", /*rdi*/ v12, /*r10*/ v6, /*cf*/ v56, /*out r10*/ &v57, /*out cf*/ &v58);
        v59 = *(uint64_u *)(v3 + 88);
        v60 = adc_carry_u64(v7, v59, v58);
        v61 = *(uint64_u *)(v3 + 96);
        v62 = adc_carry_u64(v8, v61, v60);
        v63 = *(uint64_u *)(v3 + 104);
        v64 = adc_carry_u64(v9, v63, v62);
        v65 = *(uint64_u *)(v3 + 112);
        v66 = adc_carry_u64(v10, v65, v64);
        v67 = *(uint64_u *)(v3 + 120);
        shadow_2 = -(int32_t)adc_carry_u64(v11, v67, v66);
        v68 = v2 + v54;
        v69 = rbp + 64;
        v70 = 0;
        v71 = 0;
        v72 = v7 + v59 + v58;
        v73 = v8 + v61 + v60;
        v74 = v9 + v63 + v62;
        v75 = v10 + v65 + v64;
        v76 = v11 + v67 + v66;
        v77 = 0xfffffffffffffff8;
        v12 = v3 + 128;
        for (;;) {
            v78 = *(uint64_u *)v69;
            __unknown("unlifted adcx", /*rax*/ v53 * v78, /*rbx*/ v68, /*cf*/ v70, /*out rbx*/ &v79, /*out cf*/ &v80);
            __unknown("unlifted adox", /*r8*/ mulhi_u64(v53, v78), /*r9*/ v55, /*of*/ v71, /*out of*/ &v81, /*out r8*/ &v82);
            v83 = *(uint64_u *)(v69 + 8);
            __unknown("unlifted adcx", /*rax*/ v53 * v83, /*r8*/ v82, /*cf*/ v80, /*out r8*/ &v68, /*out cf*/ &v84);
            __unknown("unlifted adox", /*r9*/ mulhi_u64(v53, v83), /*r10*/ v57, /*of*/ v81, /*out of*/ &v85, /*out r9*/ &v86);
            v87 = *(uint64_u *)(v69 + 16);
            __unknown("unlifted adcx", /*rax*/ v53 * v87, /*r9*/ v86, /*cf*/ v84, /*out r9*/ &v55, /*out cf*/ &v88);
            __unknown("unlifted adox", /*r10*/ mulhi_u64(v53, v87), /*r11*/ v72, /*of*/ v85, /*out of*/ &v89, /*out r10*/ &v90);
            v91 = *(uint64_u *)(v69 + 24);
            __unknown("unlifted adcx", /*rax*/ v53 * v91, /*r10*/ v90, /*cf*/ v88, /*out r10*/ &v57, /*out cf*/ &v92);
            __unknown("unlifted adox", /*r11*/ mulhi_u64(v53, v91), /*r12*/ v73, /*of*/ v89, /*out of*/ &v93, /*out r11*/ &v94);
            v95 = *(uint64_u *)(v69 + 32);
            __unknown("unlifted adcx", /*rax*/ v53 * v95, /*r11*/ v94, /*cf*/ v92, /*out r11*/ &v72, /*out cf*/ &v96);
            __unknown("unlifted adox", /*r12*/ mulhi_u64(v53, v95), /*r13*/ v74, /*of*/ v93, /*out of*/ &v97, /*out r12*/ &v98);
            v99 = *(uint64_u *)(v69 + 40);
            __unknown("unlifted adcx", /*rax*/ v53 * v99, /*r12*/ v98, /*cf*/ v96, /*out r12*/ &v73, /*out cf*/ &v100);
            __unknown("unlifted adox", /*r13*/ mulhi_u64(v53, v99), /*r14*/ v75, /*of*/ v97, /*out of*/ &v101, /*out r13*/ &v102);
            v103 = *(uint64_u *)(v69 + 48);
            __unknown("unlifted adcx", /*rax*/ v53 * v103, /*r13*/ v102, /*cf*/ v100, /*out r13*/ &v74, /*out cf*/ &v104);
            __unknown("unlifted adox", /*r14*/ mulhi_u64(v53, v103), /*r15*/ v76, /*of*/ v101, /*out of*/ &v105, /*out r14*/ &v106);
            v107 = *(uint64_u *)(v69 + 56);
            v108 = v77 << 3;
            v109 = *(uint64_u *)(ret_addr + v108 + 128);
            __unknown("unlifted adcx", /*rax*/ v53 * v107, /*r14*/ v106, /*cf*/ v104, /*out r14*/ &v75, /*out cf*/ &v110);
            __unknown("unlifted adox", /*rsi*/ 0, /*r15*/ mulhi_u64(v53, v107), /*of*/ v105, /*out r15*/ &v111);
            *(uint64_u *)(v12 + v108) = v79;
            __unknown("unlifted adcx", /*rsi*/ 0, /*r15*/ v111, /*cf*/ v110, /*out cf*/ &v70, /*out r15*/ &v76);
            if (v77 != -1) {
                v53 = v109;
                v71 = add_overflow_s64(v77, 1);
                v77 = v77 + 1;
                continue;
            }
            if ((uint64_t)v69 >= shadow_0) break;
            v112 = shadow_2 != 0;
            v53 = a7;
            v113 = *(uint64_u *)v12;
            v114 = adc_carry_u64(v68, v113, v112);
            v115 = *(uint64_u *)(v12 + 8);
            v116 = adc_carry_u64(v55, v115, v114);
            v117 = *(uint64_u *)(v12 + 16);
            v118 = adc_carry_u64(v57, v117, v116);
            v119 = *(uint64_u *)(v12 + 24);
            v120 = adc_carry_u64(v72, v119, v118);
            v121 = *(uint64_u *)(v12 + 32);
            v122 = adc_carry_u64(v73, v121, v120);
            v123 = *(uint64_u *)(v12 + 40);
            v124 = adc_carry_u64(v74, v123, v122);
            v125 = *(uint64_u *)(v12 + 48);
            v126 = adc_carry_u64(v75, v125, v124);
            v127 = *(uint64_u *)(v12 + 56);
            shadow_2 = -(int32_t)adc_carry_u64(v76, v127, v126);
            v68 = v68 + v113 + v112;
            v69 = v69 + 64;
            v70 = 0;
            v55 = v55 + v115 + v114;
            v71 = 0;
            v57 = v57 + v117 + v116;
            v72 = v72 + v119 + v118;
            v73 = v73 + v121 + v120;
            v74 = v74 + v123 + v122;
            v75 = v75 + v125 + v124;
            v76 = v76 + v127 + v126;
            v77 = v77 - 7;
            v12 = v12 + 64;
        }
        v128 = shadow_3;
        v129 = add_carry_u64(v68, v128);
        v130 = adc_carry_u64(v55, 0, v129);
        v131 = adc_carry_u64(v57, 0, v130);
        v132 = adc_carry_u64(v72, 0, v131);
        v133 = adc_carry_u64(v73, 0, v132);
        v134 = adc_carry_u64(v74, 0, v133);
        v135 = adc_carry_u64(v75, 0, v134);
        v50 = v68 + v128;
        v51 = shadow_2 != 0;
        v5 = v55 + v129;
        v6 = v57 + v130;
        v7 = v72 + v131;
        v8 = v73 + v132;
        v9 = v74 + v133;
        v10 = v75 + v134;
        v11 = v76 + v135;
        v52 = adc_carry_u64(v76, 0, v135);
    continue_b9:
        v136 = *(uint64_u *)v12;
        v137 = adc_carry_u64(v50, v136, v51);
        v138 = v12 + 8;
        v139 = *(uint64_u *)v138;
        v140 = adc_carry_u64(v5, v139, v137);
        v141 = v12 + 16;
        v142 = *(uint64_u *)v141;
        v143 = adc_carry_u64(v6, v142, v140);
        v144 = v12 + 24;
        v145 = *(uint64_u *)v144;
        v146 = adc_carry_u64(v7, v145, v143);
        v147 = v12 + 32;
        v148 = *(uint64_u *)v147;
        v149 = adc_carry_u64(v8, v148, v146);
        v150 = v12 + 40;
        v151 = *(uint64_u *)v150;
        v152 = adc_carry_u64(v9, v151, v149);
        v153 = v12 + 48;
        v154 = *(uint64_u *)v153;
        v155 = adc_carry_u64(v10, v154, v152);
        v156 = v12 + 56;
        v157 = *(uint64_u *)v156;
        v4 = v52 + adc_carry_u64(v11, v157, v155);
        v1 = a5;
        v3 = v12 + (uint64_t)xmm3 + 64;
        v2 = *(uint64_u *)v3;
        *(uint64_u *)v12 = v50 + v136 + v51;
        *(uint64_u *)v138 = v5 + v139 + v137;
        *(uint64_u *)v141 = v6 + v142 + v140;
        *(uint64_u *)v144 = v7 + v145 + v143;
        *(uint64_u *)v147 = v8 + v148 + v146;
        *(uint64_u *)v150 = v9 + v151 + v149;
        *(uint64_u *)v153 = v10 + v154 + v152;
        *(uint64_u *)v156 = v11 + v157 + v155;
        rbp = (void *)as_u64(a3);
    } while (v12 + 64 < rdi);
    return v4;
}
