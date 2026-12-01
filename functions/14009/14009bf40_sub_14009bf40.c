/* sub_14009bf40 @ 0x14009bf40
 * 1362 bytes, 53 blocks, 386 instructions; found by UnwindHint (High confidence); state ok
 * flags: unresolved-jump
 * calls:
 *   0x14009c172 sub_14009bf40
 *   0x14009c18a sub_14009bf40
 *   0x14009c1a4 sub_14009bf40
 * structure: 27 ifs, 0 switches, 11 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x14009bf95
 * globals:
 *   0x14251dd10 g_14251dd10 read|addr|indexed 8
 * interface:
 *   signature: ? sub_14009bf40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14009bf40 sub_14009bf40 (1362 bytes)
__regs_t sub_14009bf40(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t r15; // = r15 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r12; // = r12 at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v23, v24, v25, v27, v28, v29, v30, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v51, v52, v53, v57, v58, v60, v63, v64, v65, v66, v67, v68, v70, v71, v72, v73,
        v74, v76, v77, v78, v80, v81, v82, v84, v85, v86, v87, v90, v91, v92, v93, v94, v95, v98, v99,
        v100, v102, v103, v105, v106, v107, v108, v109, v110, v113, v114, v115, v117, v118, v120, v121,
        v122, v123, v124, v125, v126, v128, v131, v132, v133, v135, v136, v139;
    void *v5, *v22, *v26, *v32, *v48, *v49, *v54, *v55, *v56, *v59, *v61, *v62, *v75, *v79, *v88, *v89,
        *v101, *v104, *v116, *v119, *v130, *v138;
    bool v33, v69, v83, v96, v111, v134;
    uint128_t v50;
    uint32_t v97, v112, v127, v129, v137;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = a5;
    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    if (v1 <= 16) {
        v2 = *(uint64_u *)(g_14251dd10 + ((v1 & 0x7ffffffffffffffc) << 1));
        __indirect_jump(v2, /*rax*/ v2, /*rcx*/ a1, /*rdx*/ a3, /*r8*/ a4, /*r9*/ a4, /*r10*/ r10, /*r11*/ r11);
    }
    v3 = v1 >> 1;
    v4 = v3 << 3;
    v5 = a3 + v4;
    v6 = -v3;
    v7 = v3 << 4;
    v8 = 0;
    for (;;) {
        if (v6 == v8) {
            v9 = v3;
            break;
        }
        v10 = v8 << 3;
        v11 = *(uint64_u *)(v5 + v10 - 8);
        v12 = *(uint64_u *)(a3 + v7 - 8 + v10);
        if (v11 > v12) {
            v9 = 0;
            break;
        }
        if (v11 < v12) {
            v9 = v3;
            break;
        }
        v8 = v8 - 1;
    }
    if (v3 != 0) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = v13 << 3;
            v16 = (uint64_t)a3 + (v9 << 3) + 8 + v15;
            v17 = *(uint64_u *)(v16 - 8);
            v18 = (uint64_t)a3 + ((v9 ^ v3) << 3) + 8 + v15;
            v19 = *(uint64_u *)(v18 - 8);
            v20 = v17 - v19;
            v21 = (v20 < v14) + (uint64_t)(v17 < v19);
            v22 = a1 + v15;
            *(uint64_u *)v22 = v20 - v14;
            v23 = *(uint64_u *)v16;
            v24 = *(uint64_u *)v18;
            v25 = v23 - v24;
            *(uint64_u *)(v22 + 8) = v25 - v21;
            v13 = v13 + 2;
            v14 = (v25 < v21) + (uint64_t)(v23 < v24);
        } while (v13 < v3);
    }
    v26 = a4 + v4;
    v27 = 0;
    for (;;) {
        if (v6 == v27) {
            v28 = v3;
            break;
        }
        v29 = v27 << 3;
        v30 = *(uint64_u *)(v26 + v29 - 8);
        v31 = *(uint64_u *)(a4 + v7 - 8 + v29);
        if (v30 > v31) {
            v28 = 0;
            break;
        }
        if (v30 < v31) {
            v28 = v3;
            break;
        }
        v27 = v27 - 1;
    }
    v32 = a1 + v4;
    v33 = v3 == 0;
    if (!v33) {
        v34 = 0;
        v35 = 0;
        do {
            v36 = v34 << 3;
            v37 = (uint64_t)a4 + (v28 << 3) + 8 + v36;
            v38 = *(uint64_u *)(v37 - 8);
            v39 = (uint64_t)a4 + ((v28 ^ v3) << 3) + 8 + v36;
            v40 = *(uint64_u *)(v39 - 8);
            v41 = v38 - v40;
            v42 = (v41 < v35) + (uint64_t)(v38 < v40);
            v43 = (uint64_t)v32 + 8 + v36;
            *(uint64_u *)(v43 - 8) = v41 - v35;
            v44 = *(uint64_u *)v37;
            v45 = *(uint64_u *)v39;
            v46 = v44 - v45;
            *(uint64_u *)v43 = v46 - v42;
            v34 = v34 + 2;
            v35 = (v46 < v42) + (uint64_t)(v44 < v45);
        } while (v34 < v3);
    }
    v47 = v1 << 3;
    v48 = a2 + v47;
    v49 = a1 + v47;
    sub_14009bf40(v49, v48, v5, v26, v3) /* likely */;
    sub_14009bf40(a2, v48, a1, v32, v3) /* likely */;
    sub_14009bf40(a1, v48, a3, a4, v3, /*out xmm0*/ &v50) /* likely */;
    if (v33) {
        v51 = 0;
        v52 = 0;
        v53 = 0;
        v54 = v49;
    } else {
        v55 = v32 + 8;
        v56 = v49 + 8;
        v57 = 0;
        v51 = 0;
        do {
            v58 = v57 << 3;
            v59 = v55 + v58;
            v60 = *(uint64_u *)(v59 - 8);
            v61 = v56 + v58;
            v62 = v61 - 8;
            v63 = *(uint64_u *)v62;
            v64 = v60 + v63;
            v65 = add_carry_u64(v64, v51);
            *(uint64_u *)v62 = v64 + v51;
            v66 = *(uint64_u *)v59;
            v67 = *(uint64_u *)v61;
            v68 = v66 + v67;
            v69 = add_carry_u64(v60, v63);
            v51 = adc_carry_u64(v65, v68, v69) + (uint64_t)add_carry_u64(v66, v67);
            *(uint64_u *)v61 = v65 + v68 + v69;
            v57 = v57 + 2;
        } while (v57 < v3);
        v70 = 0;
        v71 = 0;
        do {
            v72 = v70 << 3;
            v73 = (uint64_t)a1 + 8 + v72;
            v74 = *(uint64_u *)(v73 - 8);
            v75 = v56 + v72;
            v76 = *(uint64_u *)(v75 - 8);
            v77 = v74 + v76;
            v78 = add_carry_u64(v77, v71);
            v79 = v55 + v72;
            *(uint64_u *)(v79 - 8) = v77 + v71;
            v80 = *(uint64_u *)v73;
            v81 = *(uint64_u *)v75;
            v82 = v80 + v81;
            v83 = add_carry_u64(v74, v76);
            v71 = adc_carry_u64(v78, v82, v83) + (uint64_t)add_carry_u64(v80, v81);
            *(uint64_u *)v79 = v78 + v82 + v83;
            v70 = v70 + 2;
        } while (v70 < v3);
        v84 = 0;
        v52 = 0;
        do {
            v85 = v84 << 3;
            v86 = (uint64_t)a1 + ((v3 + v1) << 3) + 8 + v85;
            v87 = *(uint64_u *)(v86 - 8);
            v88 = v56 + v85;
            v89 = v88 - 8;
            v90 = *(uint64_u *)v89;
            v91 = v87 + v90;
            v92 = add_carry_u64(v91, v52);
            *(uint64_u *)v89 = v91 + v52;
            v93 = *(uint64_u *)v86;
            v94 = *(uint64_u *)v88;
            v95 = v93 + v94;
            v96 = add_carry_u64(v87, v90);
            v52 = adc_carry_u64(v92, v95, v96) + (uint64_t)add_carry_u64(v93, v94);
            *(uint64_u *)v88 = v92 + v95 + v96;
            v84 = v84 + 2;
        } while (v84 < v3);
        v53 = v71 + v51;
        v54 = v49 + v4;
    }
    v97 = (uint32_t)v51 + (uint32_t)v52;
    if (v9 != v28) {
        if (v1 == 0) {
            v98 = 0;
        } else {
            v99 = 0;
            v98 = 0;
            do {
                v100 = v99 << 3;
                v101 = a2 + v100;
                v102 = *(uint64_u *)v101;
                v103 = (uint64_t)v32 + 8 + v100;
                v104 = (void *)(v103 - 8);
                v105 = *(uint64_u *)v104;
                v106 = v102 + v105;
                v107 = add_carry_u64(v106, v98);
                *(uint64_u *)v104 = v106 + v98;
                v108 = *(uint64_u *)(v101 + 8);
                v109 = *(uint64_u *)v103;
                v110 = v108 + v109;
                v111 = add_carry_u64(v102, v105);
                v98 = adc_carry_u64(v107, v110, v111) + (uint64_t)add_carry_u64(v108, v109);
                *(uint64_u *)v103 = v107 + v110 + v111;
                v99 = v99 + 2;
            } while (v99 < v1);
        }
        v112 = (uint32_t)v98 + v97;
    } else if (v1 == 0) {
        v112 = v97;
    } else {
        v113 = 0;
        v114 = 0;
        do {
            v115 = v113 << 3;
            v116 = a2 + v115;
            v117 = *(uint64_u *)v116;
            v118 = (uint64_t)v32 + 8 + v115;
            v119 = (void *)(v118 - 8);
            v120 = *(uint64_u *)v119;
            v121 = *(uint64_u *)v118;
            v122 = v120 - v117;
            v123 = (v122 < v114) + (uint64_t)(v120 < v117);
            *(uint64_u *)v119 = v122 - v114;
            v124 = *(uint64_u *)(v116 + 8);
            v125 = v121 - v124;
            v114 = (v125 < v123) + (uint64_t)(v121 < v124);
            *(uint64_u *)v118 = v125 - v123;
            v113 = v113 + 2;
        } while (v113 < v1);
        v112 = v97 - (uint32_t)v114;
    }
    v126 = *(uint64_u *)v49;
    *(uint64_u *)v49 = v126 + v53;
    if (add_carry_u64(v126, v53)) {
        if (v1 < 4) {
            v127 = 1;
        } else {
            v128 = 1;
            v129 = 2;
            for (;;) {
                v130 = v49 + (v128 << 3);
                v131 = *(uint64_u *)v130;
                *(uint64_u *)v130 = v131 + 1;
                if (v131 != -1) {
                    v127 = 0;
                    break;
                }
                v128 = v129;
                if (v3 <= v128) {
                    v127 = 1;
                    break;
                }
                v129 = v129 + 1;
            }
        }
    } else {
        v127 = 0;
    }
    v132 = (int32_t)(v127 + v112);
    v133 = *(uint64_u *)v54;
    *(uint64_u *)v54 = v133 + v132;
    v134 = add_carry_u64(v133, v132);
    v135 = (v132 & 0xffffffffffffff00) | (uint8_t)v134;
    if (v1 >= 4 && v134) {
        v135 = v4 + (uint64_t)v49;
        v136 = 1;
        v137 = 2;
        do {
            v138 = (void *)(v135 + (v136 << 3));
            v139 = *(uint64_u *)v138;
            *(uint64_u *)v138 = v139 + 1;
            if (v139 != -1) break;
            v136 = v137;
            v137 = v137 + 1;
        } while (v3 > v136);
    }
    return __regs(/*rax*/ v135, /*xmm0*/ v50);
}
