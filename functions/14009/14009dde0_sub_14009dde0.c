/* sub_14009dde0 @ 0x14009dde0
 * 1932 bytes, 82 blocks, 505 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14009de69 memcpy (import)
 *   0x14009dfc1 memcpy (import)
 *   0x14009dfcd memset (import)
 *   0x14009dfd2 _errno (import)
 *   0x14009dfde _invalid_parameter_noinfo (import)
 *   0x14009e2f2 sub_1400c1420
 *   0x14009e30b sub_1400c1420
 *   0x14009e347 sub_14009ce90
 *   0x14009e4e5 memcpy (import)
 *   0x14009e4ec _errno (import)
 *   0x14009e4f8 _invalid_parameter_noinfo (import)
 * structure: 43 ifs, 0 switches, 12 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14009dde0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r11, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009dde0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14009dde0_32) == 16, "");

// 0x14009dde0 sub_14009dde0 (1932 bytes)
// likely: that there is no result (heuristic)
void sub_14009dde0(uint64_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v4, v7, v8, v10, v12, v13, v14, v21, v22, v23, v26, v28, v30, v34, v37, v38, v41,
        v44, v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v62, v63, v64, v65, v67, v68,
        v69, v70, v73, v76, v77, v79, v80, v81, v82, v83, v84, v87, v88, v89, v90, v92, v95, v96, v97,
        v98, v99, v100, v101, v105, v106, v107, v108, v109, v110, v111, v112, v113, v116, v117, v118,
        v119, v120, v121, v122, v128, v131, v134, v136;
    void *v2, *v5, *v6, *v9, *v11, *v15, *v24, *v25, *v31, *v32, *v33, *v40, *v43, *v46, *v48, *v58, *v61,
        *v66, *v71, *v72, *v74, *v75, *v78, *v85, *v86, *v91, *v93, *v94, *v102, *v104, *v114, *v115,
        *v123, *v124, *v129, *v130, *v133;
    uint32_t v16, v17, v19, v20, v35, v36, v39, v125, v126;
    bool v18;
    uint8_t v27, v29, v42, v45, v127, v132, v135;
    struct s_14009dde0_32 *v103;
    uint32_t local_f4;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;

    local_e0 = a2;
    local_b8 = a1;
    v1 = a7;
    v2 = (void *)a6;
    v3 = a5;
    v4 = v3 << 3;
    v5 = a3 + v4;
    v6 = v5 + 16;
    local_e8 = (uint64_t)v6;
    v7 = v1 << 3;
    v8 = *(uint64_u *)(v2 + v7 - 8) == 0;
    v9 = v5 + v7;
    *(uint64_u *)(v9 + 8) = 0;
    local_f0 = (uint64_t)a3;
    *(uint64_u *)v6 = 0;
    v10 = v8 << 3;
    v11 = v5 + v10 + 16;
    if (v11 != v2) {
        v12 = (v1 - v8) << 3;
        if (v12 != 0) {
            memcpy(v11, v2, v12) /* likely */;
            v11 = (void *)__clobbered_rcx;
        }
    }
    v13 = *(uint64_u *)(local_e8 + v7 - 8);
    if (v13 == 0) {
        v14 = 0;
    } else {
        v15 = NULL;
        v14 = 64;
        do {
            v16 = (uint64_t)v15 + v14;
            v11 = (void *)(uint64_t)(v16 >> 1);
            if (v13 >> ((uint8_t)(v16 >> 1) & 0x3f) == 0) {
                v14 = (uint64_t)v11;
            } else {
                v15 = v11;
            }
        } while ((uint32_t)v14 - (uint32_t)(uint64_t)v15 > 1);
    }
    *(uint64_u *)local_d8 = v14;
    v17 = 64 - (uint32_t)v14;
    local_f4 = v17;
    v18 = v1 == 0;
    if (!v18 && (uint32_t)v14 != 64) {
        v19 = (uint32_t)v1 & 1;
        local_d0 = (uint64_t)a4;
        if (v1 != 1) {
            v20 = *(uint32_u *)local_d8;
            v21 = local_f0 + v4 + 24;
            v22 = 0;
            v23 = 0;
            do {
                v24 = (void *)(v21 + (v22 << 3));
                v25 = v24 - 8;
                v26 = *(uint64_u *)v25;
                v27 = (uint8_t)v17 & 0x3f;
                v28 = *(uint64_u *)v24;
                v29 = (uint8_t)v20 & 0x3f;
                *(uint64_u *)v25 = shl64(v26, v27) | v23;
                v23 = lshr64(v28, v29);
                *(uint64_u *)v24 = shl64(v28, v27) | lshr64(v26, v29);
                v22 = v22 + 2;
            } while (v1 - v19 != v22);
            v11 = (void *)(uint64_t)v20;
        } else {
            v22 = 0;
            v23 = 0;
        }
        a4 = (void *)local_d0;
        if (v19 != 0) {
            v30 = local_e8 + (v22 << 3);
            *(uint64_u *)v30 = (*(uint64_u *)v30 << ((uint8_t)v17 & 0x3f)) | v23;
            v11 = (void *)(uint64_t)v17;
        }
    }
    v31 = (void *)local_f0;
    v32 = v31 + v4;
    *(uint128_u *)v32 = 0;
    *(uint64_u *)v31 = 0;
    v33 = v31 + v10;
    if (v33 != a4 && v4 != 0) {
        if (v33 != NULL) {
            if (a4 != NULL) {
                memcpy(v33, a4, v4) /* likely */;
                v11 = (void *)__clobbered_rcx;
                goto L_b26;
            }
            memset(v33, 0, v4) /* likely */;
        }
        *(uint32_u *)_errno() /* likely */ = 22;
        _invalid_parameter_noinfo() /* likely */;
        v11 = (void *)__clobbered_rcx;
    }
L_b26:
    local_c0 = (uint64_t)v33;
    v34 = v3 + 2;
    if (v3 != -2) {
        if (local_f4 != 0) {
            v35 = local_f4;
            v36 = (uint32_t)v34 & 1;
            if (v3 == -1) {
                v37 = 0;
                v38 = 0;
            } else {
                v39 = *(uint32_u *)local_d8;
                v37 = 0;
                v38 = 0;
                do {
                    v40 = v31 + (v37 << 3);
                    v41 = *(uint64_u *)v40;
                    v42 = (uint8_t)v35 & 0x3f;
                    v43 = v40 + 8;
                    v44 = *(uint64_u *)v43;
                    v45 = (uint8_t)v39 & 0x3f;
                    *(uint64_u *)v40 = shl64(v41, v42) | v38;
                    v38 = lshr64(v44, v45);
                    *(uint64_u *)v43 = shl64(v44, v42) | lshr64(v41, v45);
                    v37 = v37 + 2;
                } while (v34 - v36 != v37);
                v11 = (void *)(uint64_t)v39;
            }
            if (v36 != 0) {
                v46 = v31 + (v37 << 3);
                *(uint64_u *)v46 = (*(uint64_u *)v46 << ((uint8_t)v35 & 0x3f)) | v38;
                v11 = (void *)(uint64_t)v35;
            }
        }
    }
    if (*(uint64_u *)(v32 + 8) == 0) {
        if (*(uint64_u *)v5 <= 1) {
            v47 = (v3 - v1) << 3;
            *(uint128_u *)(local_e0 + v47) = 0;
            v48 = (void *)local_f0;
            v49 = (uint64_t)v48 + v4 - 8;
            v11 = v48;
            for (;;) {
                v50 = *(uint64_u *)v5;
                if (v50 == 0) {
                    v51 = 0;
                    while (-v1 != v51) {
                        v52 = v51 << 3;
                        v53 = *(uint64_u *)(v49 + v52);
                        v54 = *(uint64_u *)(v48 + ((v1 + v3) << 3) + 8 + v52);
                        if (v53 > v54) break;
                        if (v53 < v54) {
                            v34 = v3;
                            goto break_b49;
                        }
                        v51 = v51 - 1;
                    }
                }
                if (v18) {
                    v55 = 0;
                    goto continue_b38;
                }
                v56 = 0;
                v55 = 0;
                do {
                    v57 = v56 << 3;
                    v58 = (void *)(v49 + v57);
                    v59 = *(uint64_u *)(v58 + 24);
                    v60 = (uint64_t)v48 + ((v3 + 1 - v1) << 3) + v57;
                    v61 = (void *)(v60 - 8);
                    v62 = *(uint64_u *)v61;
                    v11 = *(ptr_u *)v60;
                    v63 = v62 - v59;
                    v64 = (v63 < v55) + (uint64_t)(v62 < v59);
                    *(uint64_u *)v61 = v63 - v55;
                    v65 = *(uint64_u *)(v58 + 32);
                    v66 = v11 - v65;
                    v55 = ((uint64_t)v66 < v64) + (uint64_t)((uint64_t)v11 < v65);
                    *(ptr_u *)v60 = v66 - v64;
                    v56 = v56 + 2;
                } while (v56 < v1);
                v50 = *(uint64_u *)v5;
            continue_b38:
                *(uint64_u *)v5 = v50 - v55;
                v67 = local_e0 + v47;
                *(uint64_u *)v67 = *(uint64_u *)v67 + 1;
            }
        }
    }
break_b49:
    v68 = *(uint64_u *)(local_e8 + v7 - 16);
    local_c8 = v68 + 1;
    v69 = v34 - 2;
    if (v69 >= v1) {
        v70 = (v68 == -1) + *(uint64_u *)(local_e8 + v7 - 8);
        v71 = v9 + 16;
        local_90 = -v1;
        local_b0 = v70;
        local_98 = v70 | local_c8;
        local_88 = (uint64_t)v71;
        local_a0 = v7 + 16 + (uint64_t)v71;
        local_a8 = v1 + 2;
        local_e0 = local_e0 - v7;
        v72 = (void *)local_f0;
        v73 = (uint64_t)v72 + ((v1 + v3) << 3) + 24;
        v74 = v72 + (v34 << 3) - 24;
        v75 = v72 + ((v34 - 1 - v1) << 3);
        do {
            v76 = v69 << 3;
            v77 = local_f0 + v76;
            v78 = (void *)(local_e0 + v76);
            v79 = *(uint64_u *)v77;
            v80 = *(uint64_u *)(v77 + 8);
            v81 = local_98;
            local_d0 = v69;
            local_70 = (uint64_t)v74;
            local_80 = v77;
            if (v81 != 0) {
                *(uint128_u *)local_68 = *(uint128_u *)(v77 - 16);
                local_58 = v79;
                local_50 = v80;
                v82 = local_c8;
                v83 = local_b0;
                v80 = sub_1400c1420(&local_68[8], v82, v83);
                v79 = sub_1400c1420(local_68, v82, v83);
            }
            *(uint64_u *)v78 = v79;
            *(uint64_u *)(v78 + 8) = v80;
            v84 = local_e8;
            v85 = (void *)local_88;
            v86 = (void *)local_a0;
            local_78 = (uint64_t)v78;
            sub_14009ce90(v85, v86, v78, 2, v84, v1);
            v87 = local_a8;
            if (v87 != 0) {
                v88 = 0;
                v89 = 0;
                do {
                    v90 = v88 << 3;
                    v91 = (void *)(v73 + v90);
                    v92 = *(uint64_u *)(v91 - 8);
                    v93 = v75 + v90;
                    v94 = v93 - 8;
                    v95 = *(uint64_u *)v94;
                    v96 = *(uint64_u *)v93;
                    v97 = v95 - v92;
                    v98 = (v97 < v89) + (uint64_t)(v95 < v92);
                    *(uint64_u *)v94 = v97 - v89;
                    v99 = *(uint64_u *)v91;
                    v100 = v96 - v99;
                    *(uint64_u *)v93 = v100 - v98;
                    v88 = v88 + 2;
                    v89 = (v100 < v98) + (uint64_t)(v96 < v99);
                } while (v88 < v87);
            }
            v101 = local_80 + (local_90 << 3);
            v102 = (void *)local_70;
            v103 = (struct s_14009dde0_32 *)local_78;
            for (;;) {
                v104 = (void *)(v101 + v7);
                v11 = *(ptr_u *)v104;
                if (v11 == NULL) {
                    v105 = 0;
                    while (v1 + v105 != 0) {
                        v106 = v105 << 3;
                        v107 = *(uint64_u *)(v102 + v106);
                        v108 = *(uint64_u *)(v73 + v106 - 16);
                        if (v107 > v108) break;
                        if (v107 < v108) goto break_14009e4a7;
                        v105 = v105 - 1;
                    }
                }
                if (v18) {
                    v109 = 0;
                    goto continue_b57;
                }
                v110 = 0;
                v109 = 0;
                do {
                    v111 = v110 << 3;
                    v112 = (uint64_t)v72 + v4 + 24 + v111;
                    v113 = *(uint64_u *)(v112 - 8);
                    v114 = v75 + v111;
                    v115 = v114 - 8;
                    v116 = *(uint64_u *)v115;
                    v117 = *(uint64_u *)v114;
                    v118 = v116 - v113;
                    v119 = (v118 < v109) + (uint64_t)(v116 < v113);
                    *(uint64_u *)v115 = v118 - v109;
                    v120 = *(uint64_u *)v112;
                    v121 = v117 - v120;
                    v109 = (v121 < v119) + (uint64_t)(v117 < v120);
                    *(uint64_u *)v114 = v121 - v119;
                    v110 = v110 + 2;
                } while (v110 < v1);
                v11 = *(ptr_u *)v104;
            continue_b57:
                *(ptr_u *)v104 = v11 - v109;
                v122 = v103->f0x0_64;
                v103->f0x0_64 = v122 + 1;
                v103->f0x8_64 = v103->f0x8_64 + (v122 == -1);
            }
        break_14009e4a7:
            v69 = local_d0 - 2;
            v74 = v102 - 16;
            v75 = v75 - 16;
        } while (v69 >= v1);
    }
    v123 = (void *)local_b8;
    v124 = (void *)local_c0;
    if (v124 != v123 && v7 != 0) {
        if (v123 == NULL) {
            *(uint32_u *)_errno(v11, v124, v7) /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
        } else {
            memcpy(v123, v124, v7) /* likely */;
        }
    }
    v125 = local_f4;
    if (v125 == 0) {
        return;
    }
    v126 = (uint32_t)v1 & 1;
    if (v1 != 1) {
        v127 = *(uint32_u *)local_d8;
        v128 = 0;
        do {
            v129 = v123 + (v1 << 3);
            v130 = v129 - 8;
            v131 = *(uint64_u *)v130;
            v132 = (uint8_t)v125 & 0x3f;
            v133 = v129 - 16;
            v134 = *(uint64_u *)v133;
            v135 = v127 & 0x3f;
            *(uint64_u *)v130 = lshr64(v131, v132) | v128;
            *(uint64_u *)v133 = lshr64(v134, v132) | shl64(v131, v135);
            v1 = v1 - 2;
            v128 = shl64(v134, v135);
        } while (v126 != v1);
        if (v126 == 0) {
            return;
        }
    } else {
        if (v126 == 0) {
            return;
        }
        v128 = 0;
    }
    v136 = (uint64_t)v123 + (v1 << 3) - 8;
    *(uint64_u *)v136 = (*(uint64_u *)v136 >> ((uint8_t)v125 & 0x3f)) | v128;
    return;
}
