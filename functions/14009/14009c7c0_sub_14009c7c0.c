/* sub_14009c7c0 @ 0x14009c7c0
 * 1730 bytes, 81 blocks, 491 instructions; found by UnwindHint (High confidence); state ok
 * flags: unresolved-jump
 * calls:
 *   0x14009c9eb sub_14009bf40
 *   0x14009ca08 sub_14009bf40
 * structure: 47 ifs, 0 switches, 15 loops, 16 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x14009c822
 * globals:
 *   0x14251de00 g_14251de00 read|addr|indexed 8
 * interface:
 *   signature: ? sub_14009c7c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14009c7c0 sub_14009c7c0 (1730 bytes)
__regs_t sub_14009c7c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t r15; // = r15 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r12; // = r12 at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t r11; // = r11 at entry
    void *v1, *v7, *v15, *v21, *v36, *v57, *v79, *v93, *v113, *v125, *v134, *v154, *v165;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v69, v74, v75, v76, v77, v78, v80, v81, v82, v83, v84, v85, v87, v88, v89, v90, v91, v92,
        v94, v95, v96, v97, v98, v99, v101, v102, v103, v104, v106, v108, v109, v110, v111, v112, v114,
        v115, v116, v117, v118, v119, v120, v121, v123, v126, v128, v129, v130, v132, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v149, v150, v152, v153, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v166, v167, v168;
    bool v22, v86, v100, v148, v151;
    uint128_t v37;
    uint32_t v68, v70, v72, v105, v122, v124, v127, v131, v133;
    int32_t v71, v73, v107;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = (void *)a5;
    v2 = a6;
    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    if (v2 <= 16) {
        v3 = *(uint64_u *)(g_14251de00 + ((v2 & 0x7ffffffffffffffc) << 1));
        v4 = *(uint64_u *)(a3 + (v2 << 3) - 8);
        __indirect_jump(v3, /*rax*/ v4, /*rcx*/ a1, /*rdx*/ a4, /*r8*/ v1, /*r9*/ v4, /*r10*/ v3, /*r11*/ r11);
    }
    v5 = v2 >> 1;
    v6 = v5 << 3;
    v7 = a4 + v6;
    v8 = -v5;
    v9 = v5 << 4;
    v10 = 0;
    for (;;) {
        if (v8 != v10) {
            v11 = v10 << 3;
            v12 = *(uint64_u *)(v7 + v11 - 8);
            v13 = *(uint64_u *)(a4 + v9 - 8 + v11);
            if (v12 <= v13) goto continue_14009c873;
            if (v5 == 0) {
                v14 = 0;
                break;
            }
            v14 = 0;
            goto L_b9;
        }
    L_b6:
        if (v5 != 0) {
            v14 = v5;
            goto L_b9;
        }
        v14 = v5;
        break;
    continue_14009c873:
        if (v12 < v13) goto L_b6;
        v10 = v10 - 1;
    }
L_b11:
    v15 = v1 + v6;
    v16 = 0;
    for (;;) {
        if (v8 == v16) {
            v17 = v5;
            break;
        }
        v18 = v16 << 3;
        v19 = *(uint64_u *)(v15 + v18 - 8);
        v20 = *(uint64_u *)(v1 + v9 - 8 + v18);
        if (v19 > v20) {
            v17 = 0;
            break;
        }
        if (v19 < v20) {
            v17 = v5;
            break;
        }
        v16 = v16 - 1;
    }
    v21 = a1 + v6;
    v22 = v5 == 0;
    if (!v22) {
        v23 = 0;
        v24 = 0;
        do {
            v25 = v23 << 3;
            v26 = (uint64_t)v1 + (v17 << 3) + 8 + v25;
            v27 = *(uint64_u *)(v26 - 8);
            v28 = (uint64_t)v1 + ((v17 ^ v5) << 3) + 8 + v25;
            v29 = *(uint64_u *)(v28 - 8);
            v30 = v27 - v29;
            v31 = (v30 < v24) + (uint64_t)(v27 < v29);
            v32 = (uint64_t)v21 + 8 + v25;
            *(uint64_u *)(v32 - 8) = v30 - v24;
            v33 = *(uint64_u *)v26;
            v34 = *(uint64_u *)v28;
            v35 = v33 - v34;
            *(uint64_u *)v32 = v35 - v31;
            v23 = v23 + 2;
            v24 = (v35 < v31) + (uint64_t)(v33 < v34);
        } while (v23 < v5);
    }
    v36 = a2 + (v2 << 3);
    sub_14009bf40(a2, v36, a1, v21, v5);
    sub_14009bf40(a1, v36, v7, v15, v5, /*out xmm0*/ &v37);
    if (v22) {
        v38 = 0;
    } else {
        v39 = 0;
        v38 = 0;
        do {
            v40 = v39 << 3;
            v41 = v6 + 8 + (uint64_t)a3 + v40;
            v42 = *(uint64_u *)(v41 - 8);
            v43 = (uint64_t)a3 + 8 + v40;
            v44 = *(uint64_u *)(v43 - 8);
            v45 = v42 - v44;
            v46 = (v45 < v38) + (uint64_t)(v42 < v44);
            v47 = (uint64_t)v36 + 8 + v40;
            *(uint64_u *)(v47 - 8) = v45 - v38;
            v48 = *(uint64_u *)v41;
            v49 = *(uint64_u *)v43;
            v50 = v48 - v49;
            v38 = (v50 < v46) + (uint64_t)(v48 < v49);
            *(uint64_u *)v47 = v50 - v46;
            v39 = v39 + 2;
        } while (v39 < v5);
    }
    if (v14 != v17) {
        if (v22) {
            v51 = 0;
        } else {
            v52 = 0;
            v51 = 0;
            do {
                v53 = v52 << 3;
                v54 = (uint64_t)a2 + 8 + v53;
                v55 = *(uint64_u *)(v54 - 8);
                v56 = (uint64_t)v36 + 8 + v53;
                v57 = (void *)(v56 - 8);
                v58 = *(uint64_u *)v57;
                v59 = *(uint64_u *)v56;
                v60 = v58 - v55;
                v61 = (v60 < v51) + (uint64_t)(v58 < v55);
                *(uint64_u *)v57 = v60 - v51;
                v62 = *(uint64_u *)v54;
                v63 = v59 - v62;
                v51 = (v63 < v61) + (uint64_t)(v59 < v62);
                *(uint64_u *)v56 = v63 - v61;
                v52 = v52 + 2;
            } while (v52 < v5);
        }
        v64 = v5;
        for (;;) {
            if (v64 != 0) {
                v65 = v64 << 3;
                v66 = *(uint64_u *)(a1 + v65 - 8);
                v67 = *(uint64_u *)(v36 - 8 + v65);
                if (v67 <= v66) goto continue_14009ccf6;
            }
            if (!v22) {
                v68 = 0;
                goto L_b62;
            }
            v69 = 0;
            v68 = 0;
            break;
        continue_14009ccf6:
            if (v67 < v66) {
                if (v5 != 0) {
                    v68 = 1;
                    goto L_b62;
                }
                v69 = 0;
                v68 = 1;
                break;
            }
            v64 = v64 - 1;
        }
    L_b65:
        v70 = (uint32_t)v69 + v68;
        v71 = v68 + ((uint32_t)v38 + (uint32_t)v51);
        if (v71 < 0) {
            v72 = v71;
            goto L_b46;
        }
        v73 = v71;
        goto L_b66;
    L_b62:
        v74 = 0;
        v69 = 0;
        do {
            v75 = v74 << 3;
            v76 = (uint64_t)a2 + v6 + 8 + v75;
            v77 = *(uint64_u *)(v76 - 8);
            v78 = (uint64_t)v36 + 8 + v75;
            v79 = (void *)(v78 - 8);
            v80 = *(uint64_u *)v79;
            v81 = v80 + v77;
            v82 = add_carry_u64(v81, v69);
            *(uint64_u *)v79 = v81 + v69;
            v83 = *(uint64_u *)v76;
            v84 = *(uint64_u *)v78;
            v85 = v83 + v84;
            v86 = add_carry_u64(v77, v80);
            v69 = adc_carry_u64(v82, v85, v86) + (uint64_t)add_carry_u64(v83, v84);
            *(uint64_u *)v78 = v82 + v85 + v86;
            v74 = v74 + 2;
        } while (v74 < v5);
        goto L_b65;
    }
    if (v22) {
        v87 = 0;
    } else {
        v88 = 0;
        v87 = 0;
        do {
            v89 = v88 << 3;
            v90 = (uint64_t)a2 + 8 + v89;
            v91 = *(uint64_u *)(v90 - 8);
            v92 = (uint64_t)v36 + 8 + v89;
            v93 = (void *)(v92 - 8);
            v94 = *(uint64_u *)v93;
            v95 = v94 + v91;
            v96 = add_carry_u64(v95, v87);
            *(uint64_u *)v93 = v95 + v87;
            v97 = *(uint64_u *)v90;
            v98 = *(uint64_u *)v92;
            v99 = v97 + v98;
            v100 = add_carry_u64(v91, v94);
            v87 = adc_carry_u64(v96, v99, v100) + (uint64_t)add_carry_u64(v97, v98);
            *(uint64_u *)v92 = v96 + v99 + v100;
            v88 = v88 + 2;
        } while (v88 < v5);
    }
    v101 = v5;
    for (;;) {
        if (v101 != 0) {
            v102 = v101 << 3;
            v103 = *(uint64_u *)(a1 + v102 - 8);
            v104 = *(uint64_u *)(v36 - 8 + v102);
            if (v104 <= v103) goto continue_14009cbc6;
        }
        if (!v22) {
            v105 = 0;
            goto L_b42;
        }
        v105 = 0;
        v106 = 0;
        break;
    continue_14009cbc6:
        if (v104 < v103) {
            if (v5 != 0) {
                v105 = 1;
                goto L_b42;
            }
            v105 = 1;
            v106 = 0;
            break;
        }
        v101 = v101 - 1;
    }
L_b45:
    v70 = v105 - (uint32_t)v106;
    v107 = v105 + ((uint32_t)v38 - (uint32_t)v87);
    if (v107 > -1) {
        v73 = v107;
        goto L_b66;
    }
    v72 = v107;
    goto L_b46;
L_b42:
    v108 = 0;
    v106 = 0;
    do {
        v109 = v108 << 3;
        v110 = (uint64_t)a2 + v6 + 8 + v109;
        v111 = *(uint64_u *)(v110 - 8);
        v112 = (uint64_t)v36 + 8 + v109;
        v113 = (void *)(v112 - 8);
        v114 = *(uint64_u *)v113;
        v115 = *(uint64_u *)v112;
        v116 = v114 - v111;
        v117 = (v116 < v106) + (uint64_t)(v114 < v111);
        *(uint64_u *)v113 = v116 - v106;
        v118 = *(uint64_u *)v110;
        v119 = v115 - v118;
        v106 = (v119 < v117) + (uint64_t)(v115 < v118);
        *(uint64_u *)v112 = v119 - v117;
        v108 = v108 + 2;
    } while (v108 < v5);
    goto L_b45;
L_b66:
    v120 = v73;
    v121 = *(uint64_u *)v36;
    *(uint64_u *)v36 = v121 + v120;
    if (add_carry_u64(v121, v120)) {
        if (v2 < 4) {
            v122 = 1;
        } else {
            v123 = 1;
            v124 = 2;
            for (;;) {
                v125 = v36 + (v123 << 3);
                v126 = *(uint64_u *)v125;
                *(uint64_u *)v125 = v126 + 1;
                if (v126 != -1) {
                    v122 = 0;
                    break;
                }
                v123 = v124;
                if (v5 <= v123) {
                    v122 = 1;
                    break;
                }
                v124 = v124 + 1;
            }
        }
    } else {
        v122 = 0;
    }
    v127 = v122 + v70;
    if (v22) {
        v128 = 0;
        goto L_b75;
    L_b46:
        v129 = (int32_t)-v72;
        v130 = *(uint64_u *)v36;
        *(uint64_u *)v36 = v130 - v129;
        if (v130 >= v129) {
            v131 = 0;
        } else if (v2 < 4) {
            v131 = 1;
        } else {
            v132 = 1;
            v133 = 2;
            for (;;) {
                v134 = v36 + (v132 << 3);
                v135 = *(uint64_u *)v134;
                *(uint64_u *)v134 = v135 - 1;
                if (v135 != 0) {
                    v131 = 0;
                    break;
                }
                v132 = v133;
                if (v5 <= v132) {
                    v131 = 1;
                    break;
                }
                v133 = v133 + 1;
            }
        }
        v127 = v70 - v131;
        if (v5 == 0) {
            v128 = 0;
            goto L_b75;
        }
    }
    v136 = 0;
    v128 = 0;
    do {
        v137 = v136 << 3;
        v138 = (uint64_t)v21 + 8 + v137;
        v139 = *(uint64_u *)(v138 - 8);
        v140 = (uint64_t)v36 + 8 + v137;
        v141 = *(uint64_u *)(v140 - 8);
        v142 = v141 + v139;
        v143 = add_carry_u64(v142, v128);
        v144 = (uint64_t)a1 + 8 + v137;
        *(uint64_u *)(v144 - 8) = v142 + v128;
        v145 = *(uint64_u *)v138;
        v146 = *(uint64_u *)v140;
        v147 = v145 + v146;
        v148 = add_carry_u64(v139, v141);
        v128 = adc_carry_u64(v143, v147, v148) + (uint64_t)add_carry_u64(v145, v146);
        *(uint64_u *)v144 = v143 + v147 + v148;
        v136 = v136 + 2;
    } while (v136 < v5);
L_b75:
    v149 = (int32_t)((uint32_t)v128 + v127);
    v150 = *(uint64_u *)v21;
    *(uint64_u *)v21 = v150 + v149;
    v151 = add_carry_u64(v150, v149);
    v152 = (v149 & 0xffffffffffffff00) | (uint8_t)v151;
    if (v2 >= 4 && v151) {
        v153 = 1;
        v152 = 2;
        do {
            v154 = v21 + (v153 << 3);
            v155 = *(uint64_u *)v154;
            *(uint64_u *)v154 = v155 + 1;
            if (v155 != -1) break;
            v153 = (uint32_t)v152;
            v152 = (uint32_t)v152 + 1;
        } while (v5 > v153);
    }
    return __regs(/*rax*/ v152, /*xmm0*/ v37);
L_b9:
    v156 = 0;
    v157 = 0;
    for (;;) {
        v158 = v156 << 3;
        v159 = (uint64_t)a4 + (v14 << 3) + 8 + v158;
        v160 = *(uint64_u *)(v159 - 8);
        v161 = (uint64_t)a4 + ((v14 ^ v5) << 3) + 8 + v158;
        v162 = *(uint64_u *)(v161 - 8);
        v163 = v160 - v162;
        v164 = (v163 < v157) + (uint64_t)(v160 < v162);
        v165 = a1 + v158;
        *(uint64_u *)v165 = v163 - v157;
        v166 = *(uint64_u *)v159;
        v167 = *(uint64_u *)v161;
        v168 = v166 - v167;
        *(uint64_u *)(v165 + 8) = v168 - v164;
        v156 = v156 + 2;
        if (v156 >= v5) goto L_b11;
        v157 = (v168 < v164) + (uint64_t)(v166 < v167);
    }
}
