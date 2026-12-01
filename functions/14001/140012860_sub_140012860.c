/* sub_140012860 @ 0x140012860
 * 1940 bytes, 7 blocks, 374 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140013b60
 * structure: 3 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x140012b49
 *   warning[unlifted-instruction] at 0x140012b4f
 *   warning[unlifted-instruction] at 0x140012b5a
 *   warning[unlifted-instruction] at 0x140012b60
 *   warning[unlifted-instruction] at 0x140012b6c
 *   warning[unlifted-instruction] at 0x140012b72
 *   warning[unlifted-instruction] at 0x140012b87
 *   warning[unlifted-instruction] at 0x140012b8d
 *   warning[unlifted-instruction] at 0x140012ba0
 *   warning[unlifted-instruction] at 0x140012ba6
 *   warning[unlifted-instruction] at 0x140012bc0
 *   warning[unlifted-instruction] at 0x140012bcb
 *   warning[unlifted-instruction] at 0x140012bd7
 *   warning[unlifted-instruction] at 0x140012be3
 *   warning[unlifted-instruction] at 0x140012bf4
 *   warning[unlifted-instruction] at 0x140012bfa
 *   warning[unlifted-instruction] at 0x140012c08
 *   warning[unlifted-instruction] at 0x140012c13
 *   warning[unlifted-instruction] at 0x140012c19
 *   warning[unlifted-instruction] at 0x140012c25
 *   warning[unlifted-instruction] at 0x140012c2b
 *   warning[unlifted-instruction] at 0x140012c3b
 *   warning[unlifted-instruction] at 0x140012c45
 *   warning[unlifted-instruction] at 0x140012c58
 *   warning[unlifted-instruction] at 0x140012c5e
 *   warning[unlifted-instruction] at 0x140012e02
 *   warning[unlifted-instruction] at 0x140012e09
 *   warning[unlifted-instruction] at 0x140012e15
 *   warning[unlifted-instruction] at 0x140012e1c
 *   warning[unlifted-instruction] at 0x140012e28
 *   warning[unlifted-instruction] at 0x140012e2f
 *   warning[unlifted-instruction] at 0x140012e3d
 *   warning[unlifted-instruction] at 0x140012e44
 *   warning[unlifted-instruction] at 0x140012e4a
 *   warning[unlifted-instruction] at 0x140012e69
 *   warning[unlifted-instruction] at 0x140012e6f
 *   warning[unlifted-instruction] at 0x140012e7b
 *   warning[unlifted-instruction] at 0x140012e81
 *   warning[unlifted-instruction] at 0x140012e8d
 *   warning[unlifted-instruction] at 0x140012e93
 *   warning[unlifted-instruction] at 0x140012eab
 *   warning[unlifted-instruction] at 0x140012eb5
 *   warning[unlifted-instruction] at 0x140012ee5
 *   warning[unlifted-instruction] at 0x140012eeb
 *   warning[unlifted-instruction] at 0x140012ef7
 *   warning[unlifted-instruction] at 0x140012efd
 *   warning[unlifted-instruction] at 0x140012f09
 *   warning[unlifted-instruction] at 0x140012f10
 *   warning[unlifted-instruction] at 0x140012f1f
 *   warning[unlifted-instruction] at 0x140012f26
 *   warning[unlifted-instruction] at 0x140012f2c
 *   warning[unlifted-instruction] at 0x140012f33
 *   warning[unlifted-instruction] at 0x140012f41
 *   warning[unlifted-instruction] at 0x140012f47
 *   warning[unlifted-instruction] at 0x140012f52
 *   warning[unlifted-instruction] at 0x140012f58
 *   warning[unlifted-instruction] at 0x140012f64
 *   warning[unlifted-instruction] at 0x140012f6a
 *   warning[unlifted-instruction] at 0x140012f7a
 *   warning[unlifted-instruction] at 0x140012f80
 *   warning[unlifted-instruction] at 0x140012f9b
 *   warning[unlifted-instruction] at 0x140012fa1
 * interface:
 *   signature: void sub_140012860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, rsi, rdi, r9}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000ca4d_3 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140012860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140012860_32) == 60, "");

struct s_140012860_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140012860_33) == 32, "");

struct s_140012860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140012860_0) == 32, "");

struct s_140012860_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140012860_34) == 32, "");

// 0x140012860 sub_140012860 (1940 bytes)
// likely: that there is no result (heuristic)
void sub_140012860(struct s_140012860_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_140012860_32 *rax; // = rax at entry
    void *rdi; // = rdi at entry
    struct s_140012860_33 *rsi; // = rsi at entry
    uint64_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v25, v26, v27, v28, v29, v30,
        v31, v33, v34, v35, v36, v37, v39, v41, v44, v45, v47, v49, v50, v51, v53, v55, v56, v58, v60,
        v62, v64, v66, v67, v69, v70, v72, v73, v75, v76, v79, v81, v82, v83, v86, v87, v88, v91, v92,
        v94, v96, v97, v98, v100, v101, v102, v105, v106, v107, v108, v109, v110, v113, v114, v115, v118,
        v119, v120, v123, v125, v127, v128, v129, v130, v133, v134, v135, v138, v139, v140, v143, v144,
        v145, v147, v149, v151, v152, v155, v156, v157, v160, v161, v162, v165, v166, v167, v170, v171,
        v174, v177, v178, v179, v182, v183, v184, v187, v188, v190, v192, v193, v194, v195, v196, v198;
    uint32_t v2;
    uint128_t v4, v16, v18, v19, v20, v21, v22, v23, v24, v104;
    bool v32, v38, v40, v42, v43, v46, v48, v52, v54, v57, v59, v65, v68, v71, v74, v77, v78, v80, v84,
        v85, v89, v90, v93, v95, v111, v112, v116, v117, v121, v122, v126, v131, v132, v136, v137, v141,
        v142, v146, v148, v153, v154, v158, v159, v163, v164, v168, v169, v172, v173, v175, v176, v180,
        v181, v185, v186, v189, v191, v197;
    void *v61, *v63, *v124, *v150;
    int64_t v99;
    struct s_140012860_34 *v103;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32
    uint64_t stack_arg_3; // in the caller's frame: entry sp + 64
    uint64_t stack_arg_4; // in the caller's frame: entry sp + 72
    uint64_t stack_arg_5; // in the caller's frame: entry sp + 80
    uint64_t stack_arg_6; // in the caller's frame: entry sp + 88
    uint8_t stack_arg_8[8]; // in the caller's frame: entry sp + 104

    shadow_0 = a4;
    v1 = -a4 << 5;
    v2 = rax->f0x38_32;
    shadow_2 = (uint64_t)a2 + v1 + 128;
    shadow_3 = (v1 >> 10) - 1;
    stack_arg_3 = (uint64_t)rdi;
    v3 = (uint64_t)ret_addr - a4;
    v4 = ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2));
    v5 = v3 + 88;
    *(uint128_u *)v5 = v_eq32x4(v4, u128(0x100000001, 0x0));
    v6 = v3 + 104;
    *(uint128_u *)v6 = v_eq32x4(v4, u128(0x300000003, 0x200000002));
    v7 = v3 + 120;
    *(uint128_u *)v7 = v_eq32x4(v4, u128(0x500000005, 0x400000004));
    v8 = v3 + 136;
    *(uint128_u *)v8 = v_eq32x4(v4, u128(0x700000007, 0x600000006));
    v9 = v3 + 152;
    *(uint128_u *)v9 = v_eq32x4(v4, u128(0x900000009, 0x800000008));
    v10 = v3 + 168;
    *(uint128_u *)v10 = v_eq32x4(v4, u128(0xb0000000b, 0xa0000000a));
    v11 = v3 + 184;
    *(uint128_u *)v11 = v_eq32x4(v4, u128(0xd0000000d, 0xc0000000c));
    v12 = v3 + 200;
    *(uint128_u *)v12 = v_eq32x4(v4, u128(0xf0000000f, 0xe0000000e));
    v13 = v3 + 216;
    *(uint128_u *)v13 = v_eq32x4(v4, u128(0x1100000011, 0x1000000010));
    v14 = v3 + 232;
    *(uint128_u *)v14 = v_eq32x4(v4, u128(0x1300000013, 0x1200000012));
    v15 = v3 + 248;
    *(uint128_u *)v15 = v_eq32x4(v4, u128(0x1500000015, 0x1400000014));
    v16 = v_eq32x4(v4, u128(0x1900000019, 0x1800000018));
    v17 = v3 + 264;
    *(uint128_u *)v17 = v_eq32x4(v4, u128(0x1700000017, 0x1600000016));
    v18 = v_eq32x4(v4, u128(0x1b0000001b, 0x1a0000001a));
    *(uint128_u *)(v3 + 280) = v16;
    v19 = v_eq32x4(v4, u128(0x1d0000001d, 0x1c0000001c));
    *(uint128_u *)(v3 + 296) = v18;
    v20 = v_eq32x4(v4, u128(0x1f0000001f, 0x1e0000001e));
    *(uint128_u *)(v3 + 312) = v19;
    v21 = v16 & *(uint128_u *)(a2 + 192);
    v22 = v18 & *(uint128_u *)(a2 + 208);
    v23 = v19 & *(uint128_u *)(a2 + 224);
    *(uint128_u *)(v3 + 328) = v20;
    v24 = (v21 | v23 | (*(uint128_u *)a2 & *(uint128_u *)v5) | (*(uint128_u *)(a2 + 32) & *(uint128_u *)v7) | (*(uint128_u *)(a2 + 64) & *(uint128_u *)v9) | (*(uint128_u *)(a2 + 96) & *(uint128_u *)v11) | (*(uint128_u *)(a2 + 128) & *(uint128_u *)v13) | (*(uint128_u *)(a2 + 160) & *(uint128_u *)v15)) ^ (v22 | (v20 & *(uint128_u *)(a2 + 240)) | (*(uint128_u *)(a2 + 16) & *(uint128_u *)v6) | (*(uint128_u *)(a2 + 48) & *(uint128_u *)v8) | (*(uint128_u *)(a2 + 80) & *(uint128_u *)v10) | (*(uint128_u *)(a2 + 112) & *(uint128_u *)v12) | (*(uint128_u *)(a2 + 144) & *(uint128_u *)v14) | (*(uint128_u *)(a2 + 176) & *(uint128_u *)v17));
    v25 = (uint64_t)v24 | (uint64_t)v_shuffle32x4(v24, v24, 2, 3, 0, 1);
    v26 = rsi->f0x0_64;
    v27 = v25 * v26;
    v28 = mulhi_u64(v25, v26);
    v29 = rsi->f0x8_64;
    v30 = v25 * v29;
    v31 = mulhi_u64(v25, v29);
    v32 = add_carry_u64(v30, v28);
    v33 = rsi->f0x10_64;
    v34 = v25 * v33;
    v35 = rsi->f0x18_64;
    v36 = v27 * a5;
    shadow_1 = (uint64_t)a2 + 384;
    __unknown("unlifted adcx", /*rax*/ v25 * v35, /*r13*/ mulhi_u64(v25, v33) + adc_carry_u64(v31, v34, v32), /*cf*/ 0, /*out r13*/ &v37, /*out cf*/ &v38);
    __unknown("unlifted adcx", /*rbp*/ 0, /*r14*/ mulhi_u64(v25, v35), /*cf*/ v38, /*out r14*/ &v39, /*out cf*/ &v40);
    v41 = a1->f0x0_64;
    __unknown("unlifted adcx", /*rax*/ v36 * v41, /*r15*/ v27, /*cf*/ v40, /*out cf*/ &v42);
    __unknown("unlifted adox", /*r10*/ mulhi_u64(v36, v41), /*r11*/ v30 + v28, /*of*/ 0, /*out of*/ &v43, /*out r10*/ &v44);
    v45 = a1->f0x8_64;
    __unknown("unlifted adcx", /*rax*/ v36 * v45, /*r10*/ v44, /*cf*/ v42, /*out cf*/ &v46, /*out r10*/ &v47);
    __unknown("unlifted adox", /*r11*/ mulhi_u64(v36, v45), /*r12*/ v31 + v34 + v32, /*of*/ v43, /*out of*/ &v48, /*out r11*/ &v49);
    v50 = a1->f0x10_64;
    v51 = shadow_3;
    stack_arg_4 = v47;
    __unknown("unlifted adcx", /*rax*/ v36 * v50, /*r11*/ v49, /*cf*/ v46, /*out cf*/ &v52, /*out r11*/ &v53);
    __unknown("unlifted adox", /*r12*/ mulhi_u64(v36, v50), /*r13*/ v37, /*of*/ v48, /*out of*/ &v54, /*out r12*/ &v55);
    v56 = a1->f0x18_64;
    stack_arg_5 = v53;
    __unknown("unlifted adcx", /*rax*/ v36 * v56, /*r12*/ v55, /*cf*/ v52, /*out cf*/ &v57, /*out r12*/ &v58);
    __unknown("unlifted adox", /*rbp*/ 0, /*r15*/ mulhi_u64(v36, v56), /*of*/ v54, /*out of*/ &v59, /*out r15*/ &v60);
    stack_arg_6 = v58;
    v61 = (void *)rsi + 32;
    v62 = (uint64_t)stack_arg_8;
    v63 = (void *)a1 + 32;
    for (;;) {
        __unknown("unlifted adcx", /*rbp*/ 0, /*r15*/ v60, /*cf*/ v57, /*out r15*/ &v64, /*out cf*/ &v65);
        v66 = *(uint64_u *)v61;
        __unknown("unlifted adcx", /*r10*/ v25 * v66, /*r14*/ v39, /*cf*/ v65, /*out r10*/ &v67, /*out cf*/ &v68);
        v69 = *(uint64_u *)(v61 + 8);
        __unknown("unlifted adcx", /*rax*/ mulhi_u64(v25, v66), /*r11*/ v25 * v69, /*cf*/ v68, /*out r11*/ &v70, /*out cf*/ &v71);
        v72 = *(uint64_u *)(v61 + 16);
        __unknown("unlifted adcx", /*r12*/ v25 * v72, /*r14*/ mulhi_u64(v25, v69), /*cf*/ v71, /*out r12*/ &v73, /*out cf*/ &v74);
        v75 = *(uint64_u *)(v61 + 24);
        __unknown("unlifted adcx", /*rax*/ mulhi_u64(v25, v72), /*r13*/ v25 * v75, /*cf*/ v74, /*out r13*/ &v76, /*out cf*/ &v77);
        __unknown("unlifted adcx", /*rbp*/ 0, /*r14*/ mulhi_u64(v25, v75), /*cf*/ v77, /*out r14*/ &v39, /*out cf*/ &v78);
        v61 = v61 + 32;
        v79 = v62 + 32;
        __unknown("unlifted adox", /*r10*/ v67, /*r15*/ v64, /*of*/ v59, /*out of*/ &v80, /*out r10*/ &v81);
        v82 = *(uint64_u *)v63;
        __unknown("unlifted adcx", /*rax*/ v36 * v82, /*r10*/ v81, /*cf*/ v78, /*out r10*/ &v83, /*out cf*/ &v84);
        __unknown("unlifted adox", /*r11*/ v70, /*r15*/ mulhi_u64(v36, v82), /*of*/ v80, /*out of*/ &v85, /*out r11*/ &v86);
        v87 = *(uint64_u *)(v63 + 8);
        __unknown("unlifted adcx", /*rax*/ v36 * v87, /*r11*/ v86, /*cf*/ v84, /*out r11*/ &v88, /*out cf*/ &v89);
        __unknown("unlifted adox", /*r12*/ v73, /*r15*/ mulhi_u64(v36, v87), /*of*/ v85, /*out of*/ &v90, /*out r12*/ &v91);
        v92 = *(uint64_u *)(v63 + 16);
        *(uint64_u *)(v62 - 8) = v83;
        __unknown("unlifted adcx", /*rax*/ v36 * v92, /*r12*/ v91, /*cf*/ v89, /*out cf*/ &v93, /*out r12*/ &v94);
        *(uint64_u *)v62 = v88;
        __unknown("unlifted adox", /*r13*/ v76, /*r15*/ mulhi_u64(v36, v92), /*of*/ v90, /*out of*/ &v95, /*out r13*/ &v96);
        v97 = *(uint64_u *)(v63 + 24);
        *(uint64_u *)(v62 + 8) = v94;
        __unknown("unlifted adcx", /*rax*/ v36 * v97, /*r13*/ v96, /*cf*/ v93, /*out cf*/ &v57, /*out r13*/ &v98);
        __unknown("unlifted adox", /*rbp*/ 0, /*r15*/ mulhi_u64(v36, v97), /*of*/ v95, /*out r15*/ &v60);
        v63 = v63 + 32;
        *(uint64_u *)(v62 + 16) = v98;
        if (v51 != 1) {
            v62 = v79;
            v59 = sub_overflow_s64(v51, 1);
            v51 = v51 - 1;
        } else {
            break;
        }
    }
    v99 = shadow_0;
    v100 = v60 + v57;
    v101 = shadow_1;
    *(uint64_u *)(v62 + 24) = v39 + v100;
    v102 = add_carry_u64(v39, v100);
    v103 = v61 + v99;
    do {
        v104 = (*(uint128_u *)(v101 - 128) & *(uint128_u *)(v79 + 16)) | (*(uint128_u *)(v101 - 96) & *(uint128_u *)(v79 + 48)) | (*(uint128_u *)(v101 - 64) & *(uint128_u *)(v79 + 80)) | (*(uint128_u *)(v101 - 32) & *(uint128_u *)(v79 + 112)) | (*(uint128_u *)v101 & *(uint128_u *)(v79 + 144)) | (*(uint128_u *)(v101 + 32) & *(uint128_u *)(v79 + 176)) | (*(uint128_u *)(v101 + 64) & *(uint128_u *)(v79 + 208)) | (*(uint128_u *)(v101 + 96) & *(uint128_u *)(v79 + 240)) | ((*(uint128_u *)(v101 - 112) & *(uint128_u *)(v79 + 32)) | (*(uint128_u *)(v101 - 80) & *(uint128_u *)(v79 + 64)) | (*(uint128_u *)(v101 - 48) & *(uint128_u *)(v79 + 96)) | (*(uint128_u *)(v101 - 16) & *(uint128_u *)(v79 + 128)) | (*(uint128_u *)(v101 + 16) & *(uint128_u *)(v79 + 160)) | (*(uint128_u *)(v101 + 48) & *(uint128_u *)(v79 + 192)) | (*(uint128_u *)(v101 + 80) & *(uint128_u *)(v79 + 224)) | (*(uint128_u *)(v101 + 112) & *(uint128_u *)(v79 + 256)));
        v105 = (uint64_t)v_shuffle32x4(v104, v104, 2, 3, 0, 1) | (uint64_t)v104;
        *(uint64_u *)v79 = v102;
        v106 = v79 + v99;
        v107 = v106 + 32;
        v108 = v103->f0x0_64;
        v109 = v103->f0x8_64;
        __unknown("unlifted adox mem=read", /*rbx*/ v107, /*r8*/ v105 * v108, /*of*/ 0, /*out r8*/ &v110, /*out of*/ &v111);
        __unknown("unlifted adcx", /*r11*/ mulhi_u64(v105, v108), /*r14*/ v105 * v109, /*cf*/ 0, /*out cf*/ &v112, /*out r11*/ &v113);
        v114 = v103->f0x10_64;
        __unknown("unlifted adox mem=read", /*rbx*/ v107, /*r11*/ v113, /*of*/ v111, /*out r11*/ &v115, /*out of*/ &v116);
        __unknown("unlifted adcx", /*r12*/ mulhi_u64(v105, v109), /*r15*/ v105 * v114, /*cf*/ v112, /*out cf*/ &v117, /*out r12*/ &v118);
        v119 = v103->f0x18_64;
        __unknown("unlifted adox mem=read", /*rbx*/ v107, /*r12*/ v118, /*of*/ v116, /*out r12*/ &v120, /*out of*/ &v121);
        __unknown("unlifted adcx", /*rdx*/ v105 * v119, /*r13*/ mulhi_u64(v105, v114), /*cf*/ v117, /*out cf*/ &v122, /*out r13*/ &v123);
        v124 = v63 + v99;
        __unknown("unlifted adox mem=read", /*rbx*/ v107, /*r13*/ v123, /*of*/ v121, /*out r13*/ &v125, /*out of*/ &v126);
        __unknown("unlifted adcx", /*rbp*/ 0, /*r14*/ mulhi_u64(v105, v119), /*cf*/ v122, /*out r14*/ &v127);
        __unknown("unlifted adox", /*rbp*/ 0, /*r14*/ v127, /*of*/ v126, /*out r14*/ &v128);
        v129 = v110 * a5;
        shadow_1 = v101 + 256;
        v130 = *(uint64_u *)v124;
        __unknown("unlifted adcx", /*rax*/ v129 * v130, /*r15*/ v110, /*cf*/ 0, /*out cf*/ &v131);
        __unknown("unlifted adox", /*r10*/ mulhi_u64(v129, v130), /*r11*/ v115, /*of*/ 0, /*out of*/ &v132, /*out r10*/ &v133);
        v134 = *(uint64_u *)(v124 + 8);
        __unknown("unlifted adcx", /*rax*/ v129 * v134, /*r10*/ v133, /*cf*/ v131, /*out r10*/ &v135, /*out cf*/ &v136);
        __unknown("unlifted adox", /*r11*/ mulhi_u64(v129, v134), /*r12*/ v120, /*of*/ v132, /*out of*/ &v137, /*out r11*/ &v138);
        v139 = *(uint64_u *)(v124 + 16);
        __unknown("unlifted adcx", /*rax*/ v129 * v139, /*r11*/ v138, /*cf*/ v136, /*out r11*/ &v140, /*out cf*/ &v141);
        __unknown("unlifted adox", /*r12*/ mulhi_u64(v129, v139), /*r13*/ v125, /*of*/ v137, /*out of*/ &v142, /*out r12*/ &v143);
        v144 = *(uint64_u *)(v124 + 24);
        v145 = shadow_3;
        *(uint64_u *)v106 = v135;
        __unknown("unlifted adcx", /*rax*/ v129 * v144, /*r12*/ v143, /*cf*/ v141, /*out cf*/ &v146, /*out r12*/ &v147);
        *(uint64_u *)(v106 + 8) = v140;
        __unknown("unlifted adox", /*rbp*/ 0, /*r15*/ mulhi_u64(v129, v144), /*of*/ v142, /*out of*/ &v148, /*out r15*/ &v149);
        *(uint64_u *)(v106 + 16) = v147;
        v150 = (void *)v103 + 32;
        v63 = v124 + 32;
        for (;;) {
            v151 = *(uint64_u *)v150;
            __unknown("unlifted adcx", /*rbp*/ 0, /*r15*/ v149, /*cf*/ v146, /*out r15*/ &v152, /*out cf*/ &v153);
            __unknown("unlifted adox", /*r10*/ v105 * v151, /*r14*/ v128, /*of*/ v148, /*out of*/ &v154, /*out r10*/ &v155);
            v156 = *(uint64_u *)(v150 + 8);
            __unknown("unlifted adcx mem=read", /*rbx*/ v107, /*r10*/ v155, /*cf*/ v153, /*out r10*/ &v157, /*out cf*/ &v158);
            __unknown("unlifted adox", /*rax*/ mulhi_u64(v105, v151), /*r11*/ v105 * v156, /*of*/ v154, /*out of*/ &v159, /*out r11*/ &v160);
            v161 = *(uint64_u *)(v150 + 16);
            __unknown("unlifted adcx mem=read", /*rbx*/ v107, /*r11*/ v160, /*cf*/ v158, /*out r11*/ &v162, /*out cf*/ &v163);
            __unknown("unlifted adox", /*r12*/ v105 * v161, /*r14*/ mulhi_u64(v105, v156), /*of*/ v159, /*out of*/ &v164, /*out r12*/ &v165);
            v166 = *(uint64_u *)(v150 + 24);
            __unknown("unlifted adcx mem=read", /*rbx*/ v107, /*r12*/ v165, /*cf*/ v163, /*out r12*/ &v167, /*out cf*/ &v168);
            __unknown("unlifted adox", /*rax*/ mulhi_u64(v105, v161), /*r13*/ v105 * v166, /*of*/ v164, /*out of*/ &v169, /*out r13*/ &v170);
            __unknown("unlifted adcx mem=read", /*rbx*/ v107, /*r13*/ v170, /*cf*/ v168, /*out r13*/ &v171, /*out cf*/ &v172);
            __unknown("unlifted adox", /*rbp*/ 0, /*r14*/ mulhi_u64(v105, v166), /*of*/ v169, /*out of*/ &v173, /*out r14*/ &v174);
            v150 = v150 + 32;
            v79 = v107 + 32;
            __unknown("unlifted adcx", /*rbp*/ 0, /*r14*/ v174, /*cf*/ v172, /*out r14*/ &v128, /*out cf*/ &v175);
            __unknown("unlifted adox", /*r10*/ v157, /*r15*/ v152, /*of*/ v173, /*out of*/ &v176, /*out r10*/ &v177);
            v178 = *(uint64_u *)v63;
            __unknown("unlifted adcx", /*rax*/ v129 * v178, /*r10*/ v177, /*cf*/ v175, /*out r10*/ &v179, /*out cf*/ &v180);
            __unknown("unlifted adox", /*r11*/ v162, /*r15*/ mulhi_u64(v129, v178), /*of*/ v176, /*out of*/ &v181, /*out r11*/ &v182);
            v183 = *(uint64_u *)(v63 + 8);
            __unknown("unlifted adcx", /*rax*/ v129 * v183, /*r11*/ v182, /*cf*/ v180, /*out r11*/ &v184, /*out cf*/ &v185);
            __unknown("unlifted adox", /*r12*/ v167, /*r15*/ mulhi_u64(v129, v183), /*of*/ v181, /*out of*/ &v186, /*out r12*/ &v187);
            v188 = *(uint64_u *)(v63 + 16);
            *(uint64_u *)(v107 - 8) = v179;
            __unknown("unlifted adcx", /*rax*/ v129 * v188, /*r12*/ v187, /*cf*/ v185, /*out cf*/ &v189, /*out r12*/ &v190);
            __unknown("unlifted adox", /*r13*/ v171, /*r15*/ mulhi_u64(v129, v188), /*of*/ v186, /*out of*/ &v191, /*out r13*/ &v192);
            *(uint64_u *)v107 = v184;
            v193 = *(uint64_u *)(v63 + 24);
            v63 = v63 + 32;
            *(uint64_u *)(v107 + 8) = v190;
            __unknown("unlifted adcx", /*rax*/ v129 * v193, /*r13*/ v192, /*cf*/ v189, /*out cf*/ &v146, /*out r13*/ &v194);
            __unknown("unlifted adox", /*rbp*/ 0, /*r15*/ mulhi_u64(v129, v193), /*of*/ v191, /*out r15*/ &v149);
            *(uint64_u *)(v107 + 16) = v194;
            v195 = v145 - 1;
            if (v145 != 1) {
                v148 = sub_overflow_s64(v145, 1);
                v107 = v79;
                v145 = v195;
            } else {
                break;
            }
        }
        v99 = shadow_0;
        v196 = v149 + v146;
        v197 = v195 < *(uint64_u *)v79;
        v101 = shadow_1;
        v198 = shadow_2;
        *(uint64_u *)(v107 + 24) = v128 + v196 + v197;
        v102 = adc_carry_u64(v128, v196, v197);
        v103 = v150 + v99;
    } while (v101 < v198);
    sub_140013b60(v99 >> 5, rdi, 0); return;
}
