/* sub_140012139 @ 0x140012139
 * 796 bytes, 11 blocks, 215 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140012139(i64 a0@rcx (unused), i64 a1@rdx (unused), f64 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused), i64 a7@stack+0x40 (unused), i64 a8@stack+0x48 (unused), i64 a9@stack+0x50 (unused), i64 a10@stack+0x58 (unused), i64 a11@stack+0x60 (unused), i64 a12@stack+0x68 (unused), i64 a13@stack+0x70)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rbp, r9, xmm2, xmm3}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 80 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140012139_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140012139_32) == 72, "");

// 0x140012139 sub_140012139 (796 bytes)
// likely: the result (heuristic)
uint64_t sub_140012139(uint64_t a1, uint64_t a2, double a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13, uint64_t a14)
{
    struct s_140012139_32 *rbp; // = rbp at entry
    uint128_t xmm3; // = xmm3 at entry
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v48, v49, v51, v53, v55, v57, v59, v61, v63, v64, v65, v66,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v108, v110, v112, v114, v116, v118, v120, v122, v123, v131, v133, v134, v136, v137,
        v139, v140, v142, v143, v145, v146, v148, v149, v151, v152;
    bool v47, v50, v52, v54, v56, v58, v60, v62, v107, v109, v111, v113, v115, v117, v119, v121, v124,
        v125, v126, v127, v128, v129, v130, v132, v135, v138, v141, v144, v147, v150;
    void *v67;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (uint64_t)ret_addr + (a4 << 1) + 56;
    shadow_0 = a4 + (uint64_t)rbp;
    shadow_1 = v1;
    v2 = (uint64_t)ret_addr + a4 + 56;
    v3 = -a4;
    v4 = 0;
    do {
        v5 = v2 + v3;
        v6 = *(uint64_u *)v5;
        v7 = *(uint64_u *)(v5 + 8);
        v8 = *(uint64_u *)(v5 + 16);
        v9 = *(uint64_u *)(v5 + 24);
        v10 = *(uint64_u *)(v5 + 32);
        v11 = *(uint64_u *)(v5 + 40);
        v12 = *(uint64_u *)(v5 + 48);
        v13 = *(uint64_u *)(v5 + 56);
        *(uint64_u *)v1 = v4;
        v14 = v5 + 64;
        v15 = v6 * a5;
        v16 = rbp->f0x0_64;
        v17 = 8;
        for (;;) {
            v18 = rbp->f0x8_64;
            v19 = mulhi_u64(v16, v15) + (v6 != 0);
            v20 = v18 * v15;
            v21 = v7 + v20;
            v22 = rbp->f0x10_64;
            v6 = v19 + v21;
            *(uint64_u *)(ret_addr + (v17 << 3) + 48) = v15;
            v23 = mulhi_u64(v18, v15) + add_carry_u64(v7, v20) + add_carry_u64(v19, v21);
            v24 = v22 * v15;
            v25 = v8 + v24;
            v26 = rbp->f0x18_64;
            v7 = v23 + v25;
            v27 = mulhi_u64(v22, v15) + add_carry_u64(v8, v24) + add_carry_u64(v23, v25);
            v28 = v26 * v15;
            v29 = v9 + v28;
            v30 = rbp->f0x20_64;
            v8 = v27 + v29;
            v31 = mulhi_u64(v26, v15) + add_carry_u64(v9, v28) + add_carry_u64(v27, v29);
            v32 = v30 * v15;
            v33 = v10 + v32;
            v34 = rbp->f0x28_64;
            v9 = v31 + v33;
            v35 = mulhi_u64(v30, v15) + add_carry_u64(v10, v32) + add_carry_u64(v31, v33);
            v36 = v34 * v15;
            v37 = v11 + v36;
            v38 = rbp->f0x30_64;
            v10 = v35 + v37;
            v39 = mulhi_u64(v34, v15) + add_carry_u64(v11, v36) + add_carry_u64(v35, v37);
            v40 = v38 * v15;
            v41 = v12 + v40;
            v42 = rbp->f0x38_64;
            v11 = v39 + v41;
            v43 = mulhi_u64(v38, v15) + add_carry_u64(v12, v40) + add_carry_u64(v39, v41);
            v44 = v42 * v15;
            v45 = v13 + v44;
            v12 = v43 + v45;
            v13 = mulhi_u64(v42, v15) + add_carry_u64(v13, v44) + add_carry_u64(v43, v45);
            if ((uint32_t)v17 != 1) {
                v15 = a5 * v6;
                v16 = rbp->f0x0_64;
                v17 = (uint32_t)v17 - 1;
            } else {
                break;
            }
        }
        v46 = shadow_0;
        if ((uint64_t)&rbp->f0x40_64 >= v46) {
            v47 = (uint64_t)&rbp->f0x40_64 < v46;
            v48 = 0;
            v1 = shadow_1;
            goto continue_b9;
        }
        v49 = *(uint64_u *)v14;
        v50 = add_carry_u64(v6, v49);
        v51 = *(uint64_u *)(v5 + 72);
        v52 = adc_carry_u64(v7, v51, v50);
        v53 = *(uint64_u *)(v5 + 80);
        v54 = adc_carry_u64(v8, v53, v52);
        v55 = *(uint64_u *)(v5 + 88);
        v56 = adc_carry_u64(v9, v55, v54);
        v57 = *(uint64_u *)(v5 + 96);
        v58 = adc_carry_u64(v10, v57, v56);
        v59 = *(uint64_u *)(v5 + 104);
        v60 = adc_carry_u64(v11, v59, v58);
        v61 = *(uint64_u *)(v5 + 112);
        v62 = adc_carry_u64(v12, v61, v60);
        v63 = *(uint64_u *)(v5 + 120);
        v64 = a14;
        v65 = rbp->f0x40_64;
        v66 = v6 + v49;
        v67 = (void *)rbp + 64;
        v68 = v7 + v51 + v50;
        v69 = v8 + v53 + v52;
        v70 = v9 + v55 + v54;
        v71 = v10 + v57 + v56;
        v72 = v11 + v59 + v58;
        v73 = v12 + v61 + v60;
        v74 = 8;
        v75 = v13 + v63 + v62;
        v76 = -(int32_t)adc_carry_u64(v13, v63, v62);
        for (;;) {
            v77 = v65 * v64;
            v78 = *(uint64_u *)(v67 + 8);
            *(uint64_u *)v14 = v66 + v77;
            v79 = mulhi_u64(v65, v64) + add_carry_u64(v66, v77);
            v80 = v78 * v64;
            v81 = v68 + v80;
            v82 = *(uint64_u *)(v67 + 16);
            v66 = v79 + v81;
            v83 = v14 + 8;
            v84 = mulhi_u64(v78, v64) + add_carry_u64(v68, v80) + add_carry_u64(v79, v81);
            v85 = v82 * v64;
            v86 = v69 + v85;
            v87 = *(uint64_u *)(v67 + 24);
            v68 = v84 + v86;
            v88 = mulhi_u64(v82, v64) + add_carry_u64(v69, v85) + add_carry_u64(v84, v86);
            v89 = v87 * v64;
            v90 = v70 + v89;
            v91 = *(uint64_u *)(v67 + 32);
            v69 = v88 + v90;
            v92 = mulhi_u64(v87, v64) + add_carry_u64(v70, v89) + add_carry_u64(v88, v90);
            v93 = v91 * v64;
            v94 = v71 + v93;
            v95 = *(uint64_u *)(v67 + 40);
            v70 = v92 + v94;
            v96 = mulhi_u64(v91, v64) + add_carry_u64(v71, v93) + add_carry_u64(v92, v94);
            v97 = v95 * v64;
            v98 = v72 + v97;
            v99 = *(uint64_u *)(v67 + 48);
            v71 = v96 + v98;
            v100 = mulhi_u64(v95, v64) + add_carry_u64(v72, v97) + add_carry_u64(v96, v98);
            v101 = v99 * v64;
            v102 = v73 + v101;
            v103 = *(uint64_u *)(v67 + 56);
            v72 = v100 + v102;
            v104 = mulhi_u64(v99, v64) + add_carry_u64(v73, v101) + add_carry_u64(v100, v102);
            v105 = v103 * v64;
            v106 = v75 + v105;
            v73 = v104 + v106;
            v75 = mulhi_u64(v103, v64) + add_carry_u64(v75, v105) + add_carry_u64(v104, v106);
            if ((uint32_t)v74 != 1) {
                v64 = *(uint64_u *)(ret_addr + (v74 << 3) + 40);
                v65 = *(uint64_u *)v67;
                v14 = v83;
                v74 = (uint32_t)v74 - 1;
                continue;
            }
            v67 = v67 + 64;
            v1 = shadow_1;
            if ((uint64_t)v67 >= shadow_0) break;
            v107 = v76 != 0;
            v108 = *(uint64_u *)v83;
            v109 = adc_carry_u64(v66, v108, v107);
            v110 = *(uint64_u *)(v14 + 16);
            v111 = adc_carry_u64(v68, v110, v109);
            v112 = *(uint64_u *)(v14 + 24);
            v113 = adc_carry_u64(v69, v112, v111);
            v114 = *(uint64_u *)(v14 + 32);
            v115 = adc_carry_u64(v70, v114, v113);
            v116 = *(uint64_u *)(v14 + 40);
            v117 = adc_carry_u64(v71, v116, v115);
            v118 = *(uint64_u *)(v14 + 48);
            v119 = adc_carry_u64(v72, v118, v117);
            v120 = *(uint64_u *)(v14 + 56);
            v121 = adc_carry_u64(v73, v120, v119);
            v122 = *(uint64_u *)(v14 + 64);
            v64 = a14;
            v65 = *(uint64_u *)v67;
            v66 = v66 + v108 + v107;
            v14 = v83;
            v68 = v68 + v110 + v109;
            v69 = v69 + v112 + v111;
            v70 = v70 + v114 + v113;
            v71 = v71 + v116 + v115;
            v72 = v72 + v118 + v117;
            v73 = v73 + v120 + v119;
            v74 = 8;
            v76 = -(int32_t)adc_carry_u64(v75, v122, v121);
            v75 = v75 + v122 + v121;
        }
        v123 = *(uint64_u *)v1;
        v124 = add_carry_u64(v66, v123);
        v125 = adc_carry_u64(v68, 0, v124);
        v126 = adc_carry_u64(v69, 0, v125);
        v127 = adc_carry_u64(v70, 0, v126);
        v128 = adc_carry_u64(v71, 0, v127);
        v129 = adc_carry_u64(v72, 0, v128);
        v130 = adc_carry_u64(v73, 0, v129);
        v6 = v66 + v123;
        v14 = v83;
        v47 = v76 != 0;
        v7 = v68 + v124;
        v8 = v69 + v125;
        v9 = v70 + v126;
        v10 = v71 + v127;
        v11 = v72 + v128;
        v12 = v73 + v129;
        v13 = v75 + v130;
        v48 = adc_carry_u64(v75, 0, v130);
    continue_b9:
        v131 = *(uint64_u *)v14;
        v132 = adc_carry_u64(v6, v131, v47);
        v133 = v14 + 8;
        v134 = *(uint64_u *)v133;
        v135 = adc_carry_u64(v7, v134, v132);
        v136 = v14 + 16;
        v137 = *(uint64_u *)v136;
        v138 = adc_carry_u64(v8, v137, v135);
        v139 = v14 + 24;
        v140 = *(uint64_u *)v139;
        v141 = adc_carry_u64(v9, v140, v138);
        v142 = v14 + 32;
        v143 = *(uint64_u *)v142;
        v144 = adc_carry_u64(v10, v143, v141);
        v145 = v14 + 40;
        v146 = *(uint64_u *)v145;
        v147 = adc_carry_u64(v11, v146, v144);
        v148 = v14 + 48;
        v149 = *(uint64_u *)v148;
        v150 = adc_carry_u64(v12, v149, v147);
        v151 = v14 + 56;
        v152 = *(uint64_u *)v151;
        v4 = v48 + adc_carry_u64(v13, v152, v150);
        *(uint64_u *)v14 = v6 + v131 + v47;
        *(uint64_u *)v133 = v7 + v134 + v132;
        *(uint64_u *)v136 = v8 + v137 + v135;
        *(uint64_u *)v139 = v9 + v140 + v138;
        *(uint64_u *)v142 = v10 + v143 + v141;
        *(uint64_u *)v145 = v11 + v146 + v144;
        *(uint64_u *)v148 = v12 + v149 + v147;
        *(uint64_u *)v151 = v13 + v152 + v150;
        v2 = v14 + 64;
        v3 = xmm3;
        rbp = (struct s_140012139_32 *)as_u64(a3);
    } while (v2 < v1);
    return v4;
}
