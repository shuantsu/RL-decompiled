/* sub_14000d4e6 @ 0x14000d4e6
 * 1247 bytes, 15 blocks, 273 instructions; found by SharedTail (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14000d5c8
 *   warning[unlifted-instruction] at 0x14000d5ce
 *   warning[unlifted-instruction] at 0x14000d5d9
 *   warning[unlifted-instruction] at 0x14000d5df
 *   warning[unlifted-instruction] at 0x14000d5eb
 *   warning[unlifted-instruction] at 0x14000d5f1
 *   warning[unlifted-instruction] at 0x14000d609
 *   warning[unlifted-instruction] at 0x14000d60f
 *   warning[unlifted-instruction] at 0x14000d622
 *   warning[unlifted-instruction] at 0x14000d628
 *   warning[unlifted-instruction] at 0x14000d640
 *   warning[unlifted-instruction] at 0x14000d64b
 *   warning[unlifted-instruction] at 0x14000d657
 *   warning[unlifted-instruction] at 0x14000d663
 *   warning[unlifted-instruction] at 0x14000d674
 *   warning[unlifted-instruction] at 0x14000d67a
 *   warning[unlifted-instruction] at 0x14000d688
 *   warning[unlifted-instruction] at 0x14000d693
 *   warning[unlifted-instruction] at 0x14000d699
 *   warning[unlifted-instruction] at 0x14000d6a5
 *   warning[unlifted-instruction] at 0x14000d6ab
 *   warning[unlifted-instruction] at 0x14000d6bb
 *   warning[unlifted-instruction] at 0x14000d6c5
 *   warning[unlifted-instruction] at 0x14000d6d8
 *   warning[unlifted-instruction] at 0x14000d6de
 *   warning[unlifted-instruction] at 0x14000d745
 *   warning[unlifted-instruction] at 0x14000d74c
 *   warning[unlifted-instruction] at 0x14000d758
 *   warning[unlifted-instruction] at 0x14000d75f
 *   warning[unlifted-instruction] at 0x14000d765
 *   warning[unlifted-instruction] at 0x14000d76c
 *   warning[unlifted-instruction] at 0x14000d772
 *   warning[unlifted-instruction] at 0x14000d791
 *   warning[unlifted-instruction] at 0x14000d797
 *   warning[unlifted-instruction] at 0x14000d79e
 *   warning[unlifted-instruction] at 0x14000d7a8
 *   warning[unlifted-instruction] at 0x14000d7b3
 *   warning[unlifted-instruction] at 0x14000d7b9
 *   warning[unlifted-instruction] at 0x14000d7c5
 *   warning[unlifted-instruction] at 0x14000d7cb
 *   warning[unlifted-instruction] at 0x14000d7db
 *   warning[unlifted-instruction] at 0x14000d7e1
 *   warning[unlifted-instruction] at 0x14000d7f8
 *   warning[unlifted-instruction] at 0x14000d7fe
 *   warning[unlifted-instruction] at 0x14000d825
 *   warning[unlifted-instruction] at 0x14000d82b
 *   warning[unlifted-instruction] at 0x14000d837
 *   warning[unlifted-instruction] at 0x14000d83d
 *   warning[unlifted-instruction] at 0x14000d849
 *   warning[unlifted-instruction] at 0x14000d850
 *   warning[unlifted-instruction] at 0x14000d85f
 *   warning[unlifted-instruction] at 0x14000d866
 *   warning[unlifted-instruction] at 0x14000d86c
 *   warning[unlifted-instruction] at 0x14000d873
 *   warning[unlifted-instruction] at 0x14000d881
 *   warning[unlifted-instruction] at 0x14000d887
 *   warning[unlifted-instruction] at 0x14000d892
 *   warning[unlifted-instruction] at 0x14000d898
 *   warning[unlifted-instruction] at 0x14000d8a4
 *   warning[unlifted-instruction] at 0x14000d8aa
 *   warning[unlifted-instruction] at 0x14000d8ba
 *   warning[unlifted-instruction] at 0x14000d8c0
 *   warning[unlifted-instruction] at 0x14000d8d7
 *   warning[unlifted-instruction] at 0x14000d8dd
 *   warning[unproven-stack] at 0x14000da21: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_14000d4e6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000ca4d_3 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14000d4e6_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000d4e6_32) == 32, "");

struct s_14000d4e6_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000d4e6_0) == 32, "");

struct s_14000d4e6_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000d4e6_33) == 24, "");

// 0x14000d4e6 sub_14000d4e6 (1247 bytes)
// likely: the result (heuristic)
int32_t sub_14000d4e6(struct s_14000d4e6_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rax; // = rax at entry
    struct s_14000d4e6_32 *rsi; // = rsi at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21,
        v22, v23, v25, v27, v30, v31, v33, v35, v36, v37, v38, v40, v42, v43, v44, v46, v48, v49, v51,
        v53, v55, v56, v58, v59, v61, v62, v64, v65, v68, v70, v71, v72, v75, v76, v77, v80, v81, v83,
        v85, v86, v87, v88, v89, v90, v91, v92, v95, v96, v97, v100, v101, v102, v105, v106, v108, v109,
        v110, v111, v113, v114, v117, v118, v120, v123, v124, v126, v128, v129, v131, v133, v134, v136,
        v138, v139, v140, v141, v142, v145, v146, v147, v150, v151, v152, v155, v156, v157, v160, v161,
        v164, v167, v168, v169, v172, v173, v174, v177, v178, v180, v182, v183, v184, v185, v187, v191,
        v192, v193, v194, v195, v196, v198, v200, v202, v208, v210, v215;
    bool v17, v24, v26, v28, v29, v32, v34, v39, v41, v45, v47, v54, v57, v60, v63, v66, v67, v69, v73,
        v74, v78, v79, v82, v84, v98, v99, v103, v104, v107, v112, v115, v116, v119, v121, v122, v125,
        v127, v130, v132, v135, v137, v143, v144, v148, v149, v153, v154, v158, v159, v162, v163, v165,
        v166, v170, v171, v175, v176, v179, v181, v186, v189, v197, v199, v201, v203;
    void *v50, *v52, *v93, *v94, *v188, *v190, *v206, *v212;
    uint32_t v204;
    uint128_t v205, v207, v209, v211, v213, v214;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbx;
    local_10 = rbp;
    local_18 = r12;
    local_20 = r13;
    local_28 = r14;
    local_30 = r15;
    v1 = a4 << 3;
    v2 = *(uint64_u *)a3;
    v3 = ((uint64_t)&local_30 - v1 - 72) & 0xffffffffffffff80;
    v4 = (((uint64_t)&local_30 - v3) & 0xfffffffffffff000) + v3;
    if (v4 > v3) {
        do {
            v4 = v4 - 4096;
        } while (v4 > v3);
    }
    *(uint64_u *)v4 = v1;
    v5 = v4 + 16;
    *(ptr_u *)v5 = a2 + v1;
    v6 = v4 + 24;
    *(uint64_u *)v6 = v2;
    v7 = v4 + 32;
    *(uint64_u *)v7 = rdi;
    *(uint64_u *)(v4 + 40) = rax;
    v8 = v4 + 48;
    *(uint64_u *)v8 = (v1 >> 5) - 1;
    v9 = *(uint64_u *)a2;
    v10 = v4 + 96;
    v11 = rsi->f0x0_64;
    v12 = v9 * v11;
    v13 = mulhi_u64(v9, v11);
    v14 = rsi->f0x8_64;
    v15 = v9 * v14;
    v16 = mulhi_u64(v9, v14);
    v17 = add_carry_u64(v15, v13);
    v18 = v4 + 8;
    *(ptr_u *)v18 = a2 + 8;
    v19 = rsi->f0x10_64;
    v20 = v9 * v19;
    v21 = v12 * *(uint64_u *)v6;
    v22 = rsi->f0x18_64;
    __unknown("unlifted adcx", /*rax*/ v9 * v22, /*r13*/ mulhi_u64(v9, v19) + adc_carry_u64(v20, v16, v17), /*cf*/ 0, /*out r13*/ &v23, /*out cf*/ &v24);
    __unknown("unlifted adcx", /*rbp*/ 0, /*r14*/ mulhi_u64(v9, v22), /*cf*/ v24, /*out r14*/ &v25, /*out cf*/ &v26);
    v27 = a1->f0x0_64;
    __unknown("unlifted adcx", /*rax*/ v21 * v27, /*rdi*/ v12, /*cf*/ v26, /*out cf*/ &v28);
    __unknown("unlifted adox", /*r10*/ mulhi_u64(v21, v27), /*r11*/ v15 + v13, /*of*/ 0, /*out of*/ &v29, /*out r10*/ &v30);
    v31 = a1->f0x8_64;
    __unknown("unlifted adcx", /*rax*/ v21 * v31, /*r10*/ v30, /*cf*/ v28, /*out cf*/ &v32, /*out r10*/ &v33);
    __unknown("unlifted adox", /*r11*/ mulhi_u64(v21, v31), /*r12*/ v20 + v16 + v17, /*of*/ v29, /*out of*/ &v34, /*out r11*/ &v35);
    v36 = a1->f0x10_64;
    v37 = *(uint64_u *)v8;
    v38 = v4 + 64;
    *(uint64_u *)v38 = v33;
    __unknown("unlifted adcx", /*rax*/ v21 * v36, /*r11*/ v35, /*cf*/ v32, /*out cf*/ &v39, /*out r11*/ &v40);
    __unknown("unlifted adox", /*r12*/ mulhi_u64(v21, v36), /*r13*/ v23, /*of*/ v34, /*out of*/ &v41, /*out r12*/ &v42);
    v43 = a1->f0x18_64;
    v44 = v4 + 72;
    *(uint64_u *)v44 = v40;
    __unknown("unlifted adcx", /*rax*/ v21 * v43, /*r12*/ v42, /*cf*/ v39, /*out cf*/ &v45, /*out r12*/ &v46);
    __unknown("unlifted adox", /*rbp*/ 0, /*r15*/ mulhi_u64(v21, v43), /*of*/ v41, /*out of*/ &v47, /*out r15*/ &v48);
    v49 = v4 + 80;
    *(uint64_u *)v49 = v46;
    v50 = (void *)rsi + 32;
    v51 = v10;
    v52 = (void *)a1 + 32;
    for (;;) {
        __unknown("unlifted adcx", /*rbp*/ 0, /*r15*/ v48, /*cf*/ v45, /*out r15*/ &v53, /*out cf*/ &v54);
        v55 = *(uint64_u *)v50;
        __unknown("unlifted adcx", /*r10*/ v9 * v55, /*r14*/ v25, /*cf*/ v54, /*out r10*/ &v56, /*out cf*/ &v57);
        v58 = *(uint64_u *)(v50 + 8);
        __unknown("unlifted adcx", /*rax*/ mulhi_u64(v9, v55), /*r11*/ v9 * v58, /*cf*/ v57, /*out r11*/ &v59, /*out cf*/ &v60);
        v61 = *(uint64_u *)(v50 + 16);
        __unknown("unlifted adcx", /*r12*/ v9 * v61, /*r14*/ mulhi_u64(v9, v58), /*cf*/ v60, /*out r12*/ &v62, /*out cf*/ &v63);
        v64 = *(uint64_u *)(v50 + 24);
        __unknown("unlifted adcx", /*rax*/ mulhi_u64(v9, v61), /*r13*/ v9 * v64, /*cf*/ v63, /*out r13*/ &v65, /*out cf*/ &v66);
        __unknown("unlifted adcx", /*rbp*/ 0, /*r14*/ mulhi_u64(v9, v64), /*cf*/ v66, /*out r14*/ &v25, /*out cf*/ &v67);
        v50 = v50 + 32;
        v68 = v51 + 32;
        __unknown("unlifted adox", /*r10*/ v56, /*r15*/ v53, /*of*/ v47, /*out of*/ &v69, /*out r10*/ &v70);
        v71 = *(uint64_u *)v52;
        __unknown("unlifted adcx", /*rax*/ v21 * v71, /*r10*/ v70, /*cf*/ v67, /*out r10*/ &v72, /*out cf*/ &v73);
        __unknown("unlifted adox", /*r11*/ v59, /*r15*/ mulhi_u64(v21, v71), /*of*/ v69, /*out of*/ &v74, /*out r11*/ &v75);
        v76 = *(uint64_u *)(v52 + 8);
        __unknown("unlifted adcx", /*rax*/ v21 * v76, /*r11*/ v75, /*cf*/ v73, /*out r11*/ &v77, /*out cf*/ &v78);
        __unknown("unlifted adox", /*r12*/ v62, /*r15*/ mulhi_u64(v21, v76), /*of*/ v74, /*out of*/ &v79, /*out r12*/ &v80);
        v81 = *(uint64_u *)(v52 + 16);
        *(uint64_u *)(v51 - 8) = v72;
        __unknown("unlifted adcx", /*rax*/ v21 * v81, /*r12*/ v80, /*cf*/ v78, /*out cf*/ &v82, /*out r12*/ &v83);
        *(uint64_u *)v51 = v77;
        __unknown("unlifted adox", /*r13*/ v65, /*r15*/ mulhi_u64(v21, v81), /*of*/ v79, /*out of*/ &v84, /*out r13*/ &v85);
        v86 = *(uint64_u *)(v52 + 24);
        *(uint64_u *)(v51 + 8) = v83;
        __unknown("unlifted adcx", /*rax*/ v21 * v86, /*r13*/ v85, /*cf*/ v82, /*out cf*/ &v45, /*out r13*/ &v87);
        __unknown("unlifted adox", /*rbp*/ 0, /*r15*/ mulhi_u64(v21, v86), /*of*/ v84, /*out r15*/ &v48);
        v52 = v52 + 32;
        *(uint64_u *)(v51 + 16) = v87;
        if (v37 != 1) {
            v51 = v68;
            v47 = sub_overflow_s64(v37, 1);
            v37 = v37 - 1;
        } else {
            break;
        }
    }
    v88 = *(uint64_u *)v4;
    v89 = *(uint64_u *)v18;
    v90 = v48 + v45;
    *(uint64_u *)(v51 + 24) = v25 + v90;
    v91 = -(int32_t)add_carry_u64(v25, v90);
    do {
        v92 = *(uint64_u *)v89;
        v93 = v50 - v88;
        *(uint64_u *)v68 = v91;
        v94 = v52 - v88;
        v95 = *(uint64_u *)v93;
        v96 = *(uint64_u *)(v93 + 8);
        __unknown("unlifted adox mem=read", /*rbx*/ v10, /*r8*/ v92 * v95, /*of*/ 0, /*out r8*/ &v97, /*out of*/ &v98);
        __unknown("unlifted adcx", /*r11*/ mulhi_u64(v92, v95), /*r14*/ v92 * v96, /*cf*/ 0, /*out cf*/ &v99, /*out r11*/ &v100);
        v101 = *(uint64_u *)(v93 + 16);
        __unknown("unlifted adox mem=read", /*rbx*/ v10, /*r11*/ v100, /*of*/ v98, /*out r11*/ &v102, /*out of*/ &v103);
        __unknown("unlifted adcx", /*r12*/ mulhi_u64(v92, v96), /*r15*/ v92 * v101, /*cf*/ v99, /*out cf*/ &v104, /*out r12*/ &v105);
        __unknown("unlifted adox mem=read", /*rbx*/ v10, /*r12*/ v105, /*of*/ v103, /*out r12*/ &v106, /*out of*/ &v107);
        __unknown("unlifted adcx", /*rbp*/ 0, /*r13*/ mulhi_u64(v92, v101), /*cf*/ v104, /*out r13*/ &v108);
        __unknown("unlifted adox", /*rbp*/ 0, /*r13*/ v108, /*of*/ v107, /*out r13*/ &v109);
        *(uint64_u *)v18 = v89 + 8;
        v110 = v97 * *(uint64_u *)v6;
        v111 = *(uint64_u *)(v93 + 24);
        __unknown("unlifted adcx", /*rax*/ v92 * v111, /*r13*/ v109, /*cf*/ 0, /*out cf*/ &v112, /*out r13*/ &v113);
        __unknown("unlifted adox mem=read", /*rbx*/ v10, /*r13*/ v113, /*of*/ 0, /*out r13*/ &v114, /*out of*/ &v115);
        __unknown("unlifted adcx", /*rbp*/ 0, /*r14*/ mulhi_u64(v92, v111), /*cf*/ v112, /*out cf*/ &v116, /*out r14*/ &v117);
        __unknown("unlifted adox", /*rbp*/ 0, /*r14*/ v117, /*of*/ v115, /*out r14*/ &v118, /*out of*/ &v119);
        v120 = *(uint64_u *)v94;
        __unknown("unlifted adcx", /*rax*/ v110 * v120, /*r15*/ v97, /*cf*/ v116, /*out cf*/ &v121);
        __unknown("unlifted adox", /*r10*/ mulhi_u64(v110, v120), /*r11*/ v102, /*of*/ v119, /*out of*/ &v122, /*out r10*/ &v123);
        v124 = *(uint64_u *)(v94 + 8);
        __unknown("unlifted adcx", /*rax*/ v110 * v124, /*r10*/ v123, /*cf*/ v121, /*out cf*/ &v125, /*out r10*/ &v126);
        __unknown("unlifted adox", /*r11*/ mulhi_u64(v110, v124), /*r12*/ v106, /*of*/ v122, /*out of*/ &v127, /*out r11*/ &v128);
        v129 = *(uint64_u *)(v94 + 16);
        *(uint64_u *)v38 = v126;
        __unknown("unlifted adcx", /*rax*/ v110 * v129, /*r11*/ v128, /*cf*/ v125, /*out cf*/ &v130, /*out r11*/ &v131);
        __unknown("unlifted adox", /*r12*/ mulhi_u64(v110, v129), /*r13*/ v114, /*of*/ v127, /*out of*/ &v132, /*out r12*/ &v133);
        v134 = *(uint64_u *)(v94 + 24);
        *(uint64_u *)v44 = v131;
        __unknown("unlifted adcx", /*rax*/ v110 * v134, /*r12*/ v133, /*cf*/ v130, /*out cf*/ &v135, /*out r12*/ &v136);
        __unknown("unlifted adox", /*rbp*/ 0, /*r15*/ mulhi_u64(v110, v134), /*of*/ v132, /*out of*/ &v137, /*out r15*/ &v138);
        v139 = *(uint64_u *)v8;
        *(uint64_u *)v49 = v136;
        v50 = v93 + 32;
        v140 = v10;
        v52 = v94 + 32;
        for (;;) {
            v141 = *(uint64_u *)v50;
            __unknown("unlifted adcx", /*rbp*/ 0, /*r15*/ v138, /*cf*/ v135, /*out r15*/ &v142, /*out cf*/ &v143);
            __unknown("unlifted adox", /*r10*/ v92 * v141, /*r14*/ v118, /*of*/ v137, /*out of*/ &v144, /*out r10*/ &v145);
            v146 = *(uint64_u *)(v50 + 8);
            __unknown("unlifted adcx mem=read", /*rbx*/ v140, /*r10*/ v145, /*cf*/ v143, /*out r10*/ &v147, /*out cf*/ &v148);
            __unknown("unlifted adox", /*rax*/ mulhi_u64(v92, v141), /*r11*/ v92 * v146, /*of*/ v144, /*out of*/ &v149, /*out r11*/ &v150);
            v151 = *(uint64_u *)(v50 + 16);
            __unknown("unlifted adcx mem=read", /*rbx*/ v140, /*r11*/ v150, /*cf*/ v148, /*out r11*/ &v152, /*out cf*/ &v153);
            __unknown("unlifted adox", /*r12*/ v92 * v151, /*r14*/ mulhi_u64(v92, v146), /*of*/ v149, /*out of*/ &v154, /*out r12*/ &v155);
            v156 = *(uint64_u *)(v50 + 24);
            __unknown("unlifted adcx mem=read", /*rbx*/ v140, /*r12*/ v155, /*cf*/ v153, /*out r12*/ &v157, /*out cf*/ &v158);
            __unknown("unlifted adox", /*rax*/ mulhi_u64(v92, v151), /*r13*/ v92 * v156, /*of*/ v154, /*out of*/ &v159, /*out r13*/ &v160);
            __unknown("unlifted adcx mem=read", /*rbx*/ v140, /*r13*/ v160, /*cf*/ v158, /*out r13*/ &v161, /*out cf*/ &v162);
            __unknown("unlifted adox", /*rbp*/ 0, /*r14*/ mulhi_u64(v92, v156), /*of*/ v159, /*out of*/ &v163, /*out r14*/ &v164);
            v50 = v50 + 32;
            v68 = v140 + 32;
            __unknown("unlifted adcx", /*rbp*/ 0, /*r14*/ v164, /*cf*/ v162, /*out r14*/ &v118, /*out cf*/ &v165);
            __unknown("unlifted adox", /*r10*/ v147, /*r15*/ v142, /*of*/ v163, /*out of*/ &v166, /*out r10*/ &v167);
            v168 = *(uint64_u *)v52;
            __unknown("unlifted adcx", /*rax*/ v110 * v168, /*r10*/ v167, /*cf*/ v165, /*out r10*/ &v169, /*out cf*/ &v170);
            __unknown("unlifted adox", /*r11*/ v152, /*r15*/ mulhi_u64(v110, v168), /*of*/ v166, /*out of*/ &v171, /*out r11*/ &v172);
            v173 = *(uint64_u *)(v52 + 8);
            __unknown("unlifted adcx", /*rax*/ v110 * v173, /*r11*/ v172, /*cf*/ v170, /*out r11*/ &v174, /*out cf*/ &v175);
            __unknown("unlifted adox", /*r12*/ v157, /*r15*/ mulhi_u64(v110, v173), /*of*/ v171, /*out of*/ &v176, /*out r12*/ &v177);
            v178 = *(uint64_u *)(v52 + 16);
            *(uint64_u *)(v140 - 8) = v169;
            __unknown("unlifted adcx", /*rax*/ v110 * v178, /*r12*/ v177, /*cf*/ v175, /*out cf*/ &v179, /*out r12*/ &v180);
            __unknown("unlifted adox", /*r13*/ v161, /*r15*/ mulhi_u64(v110, v178), /*of*/ v176, /*out of*/ &v181, /*out r13*/ &v182);
            v183 = *(uint64_u *)(v52 + 24);
            *(uint64_u *)v140 = v174;
            *(uint64_u *)(v140 + 8) = v180;
            __unknown("unlifted adcx", /*rax*/ v110 * v183, /*r13*/ v182, /*cf*/ v179, /*out cf*/ &v135, /*out r13*/ &v184);
            __unknown("unlifted adox", /*rbp*/ 0, /*r15*/ mulhi_u64(v110, v183), /*of*/ v181, /*out r15*/ &v138);
            v52 = v52 + 32;
            *(uint64_u *)(v140 + 16) = v184;
            if (v139 != 1) {
                v137 = sub_overflow_s64(v139, 1);
                v140 = v68;
                v139 = v139 - 1;
            } else {
                break;
            }
        }
        v88 = *(uint64_u *)v4;
        v89 = *(uint64_u *)v18;
        v185 = v138 + v135;
        v186 = *(uint64_u *)v68 != 0;
        v91 = -(int32_t)adc_carry_u64(v118, v185, v186);
        *(uint64_u *)(v140 + 24) = v118 + v185 + v186;
    } while (v89 != *(uint64_u *)v5);
    v187 = v38;
    v188 = v52 - v88;
    v189 = (v88 >> 4) & 1;
    v190 = *(ptr_u *)v7;
    v191 = v88 >> 5;
    do {
        v192 = *(uint64_u *)v187;
        v193 = *(uint64_u *)(v187 + 8);
        v194 = *(uint64_u *)(v187 + 16);
        v195 = *(uint64_u *)(v187 + 24);
        v196 = *(uint64_u *)v188;
        v197 = sbb_borrow_u64(v192, v196, v189);
        v198 = *(uint64_u *)(v188 + 8);
        v199 = sbb_borrow_u64(v193, v198, v197);
        v200 = *(uint64_u *)(v188 + 16);
        v201 = sbb_borrow_u64(v194, v200, v199);
        v202 = *(uint64_u *)(v188 + 24);
        v203 = sbb_borrow_u64(v195, v202, v201);
        *(uint64_u *)v190 = v192 - v196 - v189;
        *(uint64_u *)(v190 + 8) = v193 - v198 - v197;
        *(uint64_u *)(v190 + 16) = v194 - v200 - v199;
        *(uint64_u *)(v190 + 24) = v195 - v202 - v201;
        v190 = v190 + 32;
        v187 = v187 + 32;
        v188 = v188 + 32;
        v189 = v203;
        v191 = v191 - 1;
    } while (v191 != 0);
    v204 = -v91 - v203;
    v205 = ((uint128_t)v204 << 96) | (((uint128_t)v204 << 64) | (((uint64_t)v204 << 32) | v204));
    v206 = v190 - v88;
    for (;;) {
        v207 = *(uint128_u *)v38;
        v208 = v38 + 16;
        v209 = *(uint128_u *)v208;
        v210 = v38 + 32;
        v211 = *(uint128_u *)v206;
        v212 = v206 + 16;
        v213 = *(uint128_u *)v212;
        *(uint128_u *)v38 = 0;
        *(uint128_u *)v208 = 0;
        v214 = v_eq32x4(v205, 0);
        *(uint128_u *)v206 = (v211 & v214) | (v207 & v205);
        *(uint128_u *)v212 = (v213 & v214) | (v209 & v205);
        v215 = v88 - 32;
        if (v88 != 32) {
            v38 = v210;
            v206 = v206 + 32;
            v88 = v215;
        } else {
            break;
        }
    }
    *(uint64_u *)v210 = v215;
    return 1;
}
