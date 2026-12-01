/* sub_1400823ad @ 0x1400823ad
 * 1756 bytes, 8 blocks, 364 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400827af sub_140082d60
 *   0x140082a0a sub_140082e60
 *   0x140082a3a sub_140082f40
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1400827f4
 *   warning[unlifted-instruction] at 0x140082800
 *   warning[unlifted-instruction] at 0x14008280c
 *   warning[unlifted-instruction] at 0x140082818
 *   warning[unlifted-instruction] at 0x140082824
 *   warning[unlifted-instruction] at 0x140082830
 *   warning[unlifted-instruction] at 0x140082836
 *   warning[unlifted-instruction] at 0x140082840
 *   warning[unlifted-instruction] at 0x1400828fb
 *   warning[unlifted-instruction] at 0x140082901
 *   warning[unlifted-instruction] at 0x14008290d
 *   warning[unlifted-instruction] at 0x140082913
 *   warning[unlifted-instruction] at 0x14008291f
 *   warning[unlifted-instruction] at 0x140082925
 *   warning[unlifted-instruction] at 0x140082934
 *   warning[unlifted-instruction] at 0x14008293a
 *   warning[unlifted-instruction] at 0x140082946
 *   warning[unlifted-instruction] at 0x14008294c
 *   warning[unlifted-instruction] at 0x140082958
 *   warning[unlifted-instruction] at 0x14008295e
 *   warning[unlifted-instruction] at 0x14008296d
 *   warning[unlifted-instruction] at 0x140082973
 *   warning[unlifted-instruction] at 0x140082985
 *   warning[unlifted-instruction] at 0x14008298b
 *   warning[unlifted-instruction] at 0x140082994
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_1400823ad(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rsi, rdi, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400823ad_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400823ad_1) == 64, "");

// 0x1400823ad sub_1400823ad (1756 bytes)
// likely: that there is no result (heuristic)
void sub_1400823ad(uint64_t a1, struct s_1400823ad_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v14, v15, v16, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30, v32, v33, v35, v37,
        v40, v42, v43, v44, v47, v48, v51, v52, v55, v56, v59, v60, v63, v64, v67, v68, v71, v72, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110,
        v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v146;
    uint32_t v2, v111;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v41, v112;
    void *v12;
    bool v19, v22, v25, v28, v31, v34, v36, v38, v39, v45, v46, v49, v50, v53, v54, v57, v58, v61, v62,
        v65, v66, v69, v70, v73, v145;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;

    v1 = a5;
    v2 = a6;
    v3 = ((uint128_t)v2 << 96) | (((uint128_t)v2 << 64) | (((uint64_t)v2 << 32) | v2));
    v4 = v_eq32x4(v3, u128(0x100000001, 0x0));
    v5 = v_eq32x4(v3, u128(0x300000003, 0x200000002));
    v6 = v_eq32x4(v3, u128(0x500000005, 0x400000004));
    v7 = v_eq32x4(v3, u128(0x700000007, 0x600000006));
    v8 = v_eq32x4(v3, u128(0x900000009, 0x800000008));
    v9 = v_eq32x4(v3, u128(0xb0000000b, 0xa0000000a));
    v10 = v_eq32x4(v3, u128(0xd0000000d, 0xc0000000c));
    v11 = v_eq32x4(v3, u128(0xf0000000f, 0xe0000000e));
    v12 = a3 + 128;
    v13 = (*(uint128_u *)a3 & v4) | (*(uint128_u *)(a3 + 32) & v6) | (*(uint128_u *)(a3 + 64) & v8) | (*(uint128_u *)(a3 + 96) & v10) | ((*(uint128_u *)(a3 + 16) & v5) | (*(uint128_u *)(a3 + 48) & v7) | (*(uint128_u *)(a3 + 80) & v9) | (*(uint128_u *)(a3 + 112) & v11));
    v14 = v13 | v_shuffle32x4(v13, v13, 2, 3, 0, 1);
    if ((*(uint32_u *)&g_14255ce38 & 0x80100) == 0x80100) {
        local_f8 = v1;
        local_f0 = a1;
        local_e8 = a4;
        v15 = a2->f0x0_64;
        local_178 = v14 * v15;
        v16 = a2->f0x8_64;
        v17 = a2->f0x10_64;
        __unknown("unlifted adcx", /*rax*/ v14 * v16, /*r8*/ mulhi_u64(v14, v15), /*cf*/ 0, /*out r8*/ &v18, /*out cf*/ &v19);
        v20 = a2->f0x18_64;
        __unknown("unlifted adcx", /*rbx*/ v14 * v17, /*r9*/ mulhi_u64(v14, v16), /*cf*/ v19, /*out r9*/ &v21, /*out cf*/ &v22);
        v23 = a2->f0x20_64;
        __unknown("unlifted adcx", /*rax*/ v14 * v20, /*r10*/ mulhi_u64(v14, v17), /*cf*/ v22, /*out r10*/ &v24, /*out cf*/ &v25);
        v26 = a2->f0x28_64;
        __unknown("unlifted adcx", /*rbx*/ v14 * v23, /*r11*/ mulhi_u64(v14, v20), /*cf*/ v25, /*out r11*/ &v27, /*out cf*/ &v28);
        v29 = a2->f0x30_64;
        __unknown("unlifted adcx", /*rax*/ v14 * v26, /*r12*/ mulhi_u64(v14, v23), /*cf*/ v28, /*out r12*/ &v30, /*out cf*/ &v31);
        v32 = a2->f0x38_64;
        __unknown("unlifted adcx", /*rbx*/ v14 * v29, /*r13*/ mulhi_u64(v14, v26), /*cf*/ v31, /*out r13*/ &v33, /*out cf*/ &v34);
        __unknown("unlifted adcx", /*rax*/ v14 * v32, /*r14*/ mulhi_u64(v14, v29), /*cf*/ v34, /*out r14*/ &v35, /*out cf*/ &v36);
        __unknown("unlifted adcx", /*rdi*/ 0, /*r15*/ mulhi_u64(v14, v32), /*cf*/ v36, /*out r15*/ &v37, /*out cf*/ &v38);
        v39 = 0;
        v40 = 0xfffffffffffffff9;
        do {
            v41 = (*(uint128_u *)v12 & v4) | (*(uint128_u *)(v12 + 32) & v6) | (*(uint128_u *)(v12 + 64) & v8) | (*(uint128_u *)(v12 + 96) & v10) | ((*(uint128_u *)(v12 + 16) & v5) | (*(uint128_u *)(v12 + 48) & v7) | (*(uint128_u *)(v12 + 80) & v9) | (*(uint128_u *)(v12 + 112) & v11));
            v42 = (uint64_t)v41 | (uint64_t)v_shuffle32x4(v41, v41, 2, 3, 0, 1);
            v43 = a2->f0x0_64;
            __unknown("unlifted adcx", /*rax*/ v42 * v43, /*rbx*/ v18, /*cf*/ v38, /*out rbx*/ &v44, /*out cf*/ &v45);
            __unknown("unlifted adox", /*r8*/ mulhi_u64(v42, v43), /*r9*/ v21, /*of*/ v39, /*out of*/ &v46, /*out r8*/ &v47);
            v48 = a2->f0x8_64;
            __unknown("unlifted adcx", /*rax*/ v42 * v48, /*r8*/ v47, /*cf*/ v45, /*out r8*/ &v18, /*out cf*/ &v49);
            __unknown("unlifted adox", /*r9*/ mulhi_u64(v42, v48), /*r10*/ v24, /*of*/ v46, /*out of*/ &v50, /*out r9*/ &v51);
            v52 = a2->f0x10_64;
            __unknown("unlifted adcx", /*rax*/ v42 * v52, /*r9*/ v51, /*cf*/ v49, /*out r9*/ &v21, /*out cf*/ &v53);
            __unknown("unlifted adox", /*r10*/ mulhi_u64(v42, v52), /*r11*/ v27, /*of*/ v50, /*out of*/ &v54, /*out r10*/ &v55);
            v56 = a2->f0x18_64;
            __unknown("unlifted adcx", /*rax*/ v42 * v56, /*r10*/ v55, /*cf*/ v53, /*out r10*/ &v24, /*out cf*/ &v57);
            __unknown("unlifted adox", /*r11*/ mulhi_u64(v42, v56), /*r12*/ v30, /*of*/ v54, /*out of*/ &v58, /*out r11*/ &v59);
            v60 = a2->f0x20_64;
            __unknown("unlifted adcx", /*rax*/ v42 * v60, /*r11*/ v59, /*cf*/ v57, /*out r11*/ &v27, /*out cf*/ &v61);
            __unknown("unlifted adox", /*r12*/ mulhi_u64(v42, v60), /*r13*/ v33, /*of*/ v58, /*out of*/ &v62, /*out r12*/ &v63);
            v64 = a2->f0x28_64;
            __unknown("unlifted adcx", /*rax*/ v42 * v64, /*r12*/ v63, /*cf*/ v61, /*out r12*/ &v30, /*out cf*/ &v65);
            __unknown("unlifted adox", /*r13*/ mulhi_u64(v42, v64), /*r14*/ v35, /*of*/ v62, /*out of*/ &v66, /*out r13*/ &v67);
            v68 = a2->f0x30_64;
            __unknown("unlifted adcx", /*rax*/ v42 * v68, /*r13*/ v67, /*cf*/ v65, /*out r13*/ &v33, /*out cf*/ &v69);
            __unknown("unlifted adox", /*r14*/ mulhi_u64(v42, v68), /*r15*/ v37, /*of*/ v66, /*out of*/ &v70, /*out r14*/ &v71);
            v72 = a2->f0x38_64;
            *(uint64_u *)((void *)&local_178 + (v40 << 3) + 64) = v44;
            __unknown("unlifted adcx", /*rax*/ v42 * v72, /*r14*/ v71, /*cf*/ v69, /*out r14*/ &v35, /*out cf*/ &v73);
            __unknown("unlifted adox", /*rdi*/ 0, /*r15*/ mulhi_u64(v42, v72), /*of*/ v70, /*out r15*/ &v74);
            __unknown("unlifted adcx", /*rdi*/ 0, /*r15*/ v74, /*cf*/ v73, /*out r15*/ &v37, /*out cf*/ &v38);
            v12 = v12 + 128;
            v39 = add_overflow_s64(v40, 1);
            v40 = v40 + 1;
        } while (v40 != 0);
        local_138 = v18;
        local_130 = v21;
        local_128 = v24;
        local_120 = v27;
        local_118 = v30;
        local_110 = v33;
        local_108 = v35;
        local_100 = v37;
        sub_140082e60(__noarg, local_f8, local_178, local_170, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_88), /*out r15*/ &v75, /*out r14*/ &v76, /*out r13*/ &v77, /*out r12*/ &v78);
    } else {
        local_f8 = v1;
        local_f0 = a1;
        local_e8 = a4;
        v79 = a2->f0x0_64;
        v80 = a2->f0x8_64;
        v81 = mulhi_u64(v79, v14);
        local_178 = v79 * v14;
        v82 = v80 * v14;
        v83 = a2->f0x10_64;
        v84 = mulhi_u64(v80, v14) + add_carry_u64(v81, v82);
        v85 = v83 * v14;
        v86 = a2->f0x18_64;
        v87 = mulhi_u64(v83, v14) + add_carry_u64(v84, v85);
        v88 = v86 * v14;
        v89 = a2->f0x20_64;
        v90 = mulhi_u64(v86, v14) + add_carry_u64(v87, v88);
        v91 = v89 * v14;
        v92 = a2->f0x28_64;
        v93 = mulhi_u64(v89, v14) + add_carry_u64(v90, v91);
        v94 = v92 * v14;
        v95 = a2->f0x30_64;
        v96 = mulhi_u64(v92, v14) + add_carry_u64(v93, v94);
        v97 = v95 * v14;
        v98 = a2->f0x38_64;
        v99 = mulhi_u64(v95, v14) + add_carry_u64(v96, v97);
        v100 = v98 * v14;
        v101 = a2->f0x0_64;
        v102 = v81 + v82;
        v103 = (uint64_t)&local_170;
        v104 = v84 + v85;
        v105 = v87 + v88;
        v106 = v90 + v91;
        v107 = v93 + v94;
        v108 = v96 + v97;
        v109 = v99 + v100;
        v110 = mulhi_u64(v98, v14) + add_carry_u64(v99, v100);
        v111 = 7;
        for (;;) {
            v112 = (*(uint128_u *)v12 & v4) | (*(uint128_u *)(v12 + 32) & v6) | (*(uint128_u *)(v12 + 64) & v8) | (*(uint128_u *)(v12 + 96) & v10) | ((*(uint128_u *)(v12 + 16) & v5) | (*(uint128_u *)(v12 + 48) & v7) | (*(uint128_u *)(v12 + 80) & v9) | (*(uint128_u *)(v12 + 112) & v11));
            v113 = (uint64_t)v112 | (uint64_t)v_shuffle32x4(v112, v112, 2, 3, 0, 1);
            v114 = v101 * v113;
            v115 = a2->f0x8_64;
            *(uint64_u *)v103 = v102 + v114;
            v116 = mulhi_u64(v101, v113) + add_carry_u64(v102, v114);
            v117 = v115 * v113;
            v118 = v104 + v117;
            v119 = a2->f0x10_64;
            v102 = v116 + v118;
            v120 = mulhi_u64(v115, v113) + add_carry_u64(v104, v117) + add_carry_u64(v116, v118);
            v121 = v119 * v113;
            v122 = v105 + v121;
            v123 = a2->f0x18_64;
            v104 = v120 + v122;
            v124 = mulhi_u64(v119, v113) + add_carry_u64(v105, v121) + add_carry_u64(v120, v122);
            v125 = v123 * v113;
            v126 = v106 + v125;
            v127 = a2->f0x20_64;
            v105 = v124 + v126;
            v128 = mulhi_u64(v123, v113) + add_carry_u64(v106, v125) + add_carry_u64(v124, v126);
            v129 = v127 * v113;
            v130 = v107 + v129;
            v131 = a2->f0x28_64;
            v106 = v128 + v130;
            v132 = mulhi_u64(v127, v113) + add_carry_u64(v107, v129) + add_carry_u64(v128, v130);
            v133 = v131 * v113;
            v134 = v108 + v133;
            v135 = a2->f0x30_64;
            v107 = v132 + v134;
            v136 = mulhi_u64(v131, v113) + add_carry_u64(v108, v133) + add_carry_u64(v132, v134);
            v137 = v135 * v113;
            v138 = v109 + v137;
            v139 = a2->f0x38_64;
            v108 = v136 + v138;
            v140 = mulhi_u64(v135, v113) + add_carry_u64(v109, v137) + add_carry_u64(v136, v138);
            v141 = v139 * v113;
            v142 = v110 + v141;
            v109 = v140 + v142;
            v110 = mulhi_u64(v139, v113) + add_carry_u64(v110, v141) + add_carry_u64(v140, v142);
            v143 = v103 + 8;
            if (v111 != 1) {
                v12 = v12 + 128;
                v101 = a2->f0x0_64;
                v103 = v143;
                v111 = v111 - 1;
            } else {
                break;
            }
        }
        *(uint64_u *)v143 = v102;
        *(uint64_u *)(v103 + 16) = v104;
        *(uint64_u *)(v103 + 24) = v105;
        *(uint64_u *)(v103 + 32) = v106;
        *(uint64_u *)(v103 + 40) = v107;
        *(uint64_u *)(v103 + 48) = v108;
        *(uint64_u *)(v103 + 56) = v109;
        *(uint64_u *)(v103 + 64) = v110;
        sub_140082d60(__noarg, __noarg, local_178, local_170, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __noarg, __unset(stack_88), /*out r15*/ &v75, /*out r14*/ &v76, /*out r13*/ &v77, /*out r12*/ &v78);
    }
    v144 = local_138;
    v145 = add_carry_u64(__clobbered_r8, v144);
    v146 = local_130;
    sub_140082f40((int64_t)-(int32_t)adc_carry_u64(v75, local_100, adc_carry_u64(v76, local_108, adc_carry_u64(v77, local_110, adc_carry_u64(v78, local_118, adc_carry_u64(__clobbered_r11, local_120, adc_carry_u64(__clobbered_r10, local_128, adc_carry_u64(__clobbered_r9, v146, v145))))))), __noarg, __clobbered_r8 + v144, __clobbered_r9 + v146 + v145);
    return;
}
