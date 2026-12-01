/* sub_14009e5a0 @ 0x14009e5a0
 * 1691 bytes, 93 blocks, 467 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14009e62b memset (import)
 *   0x14009e653 memcpy (import)
 *   0x14009e67d memcpy (import)
 *   0x14009e68c memset (import)
 *   0x14009e691 _errno (import)
 *   0x14009e69d _invalid_parameter_noinfo (import)
 *   0x14009e6af memset (import)
 *   0x14009e6b4 _errno (import)
 *   0x14009e6c0 _invalid_parameter_noinfo (import)
 *   0x14009e80d memset (import)
 *   0x14009e868 memset (import)
 *   0x14009eb4c memset (import)
 *   0x14009ec29 memcpy (import)
 *   0x14009ec35 memset (import)
 *   0x14009ec3a _errno (import)
 *   0x14009ec46 _invalid_parameter_noinfo (import)
 * structure: 52 ifs, 0 switches, 13 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14009e5a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14009e5a0 sub_14009e5a0 (1691 bytes)
// likely: the result (heuristic)
int32_t sub_14009e5a0(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t r10; // = r10 at entry
    void *v1, *v5, *v6, *v8, *v12, *v18, *v20, *v32, *v34, *v38, *v42, *v46, *v47, *v49, *v57, *v59, *v62,
        *v66, *v68, *v76, *v83, *v85, *v87, *v93, *v100, *v108;
    uint64_t v2, v3, v4, v7, v9, v10, v13, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v28, v29,
        v30, v31, v33, v35, v36, v37, v39, v40, v41, v44, v45, v48, v50, v52, v53, v56, v58, v60, v63,
        v64, v65, v67, v69, v70, v71, v72, v74, v75, v77, v78, v79, v80, v81, v82, v84, v86, v88, v89,
        v90, v91, v92, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104, v105, v106;
    uint32_t v11, v27, v43, v55, v73;
    uint8_t v26, v51, v54, v61;
    bool v107;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = a6;
    local_60 = (uint64_t)a1;
    v3 = v2 << 3;
    v4 = v2 << 4;
    v5 = a2 + v4;
    v6 = a2 + v2 * 24;
    v7 = v2;
    for (;;) {
        if (v7 == 0) break;
        v8 = v1 + (v7 << 3);
        if (*(uint64_u *)(v8 - 16) != 0) break;
        if (*(uint64_u *)(v8 - 8) == 0) {
            v7 = v7 - 2;
        } else {
            break;
        }
    }
    if (v2 * 3 != 0) {
        memset(a2, 0, v3 + v4) /* likely */;
        r10 = __clobbered_r10;
    }
    *(uint64_u *)a2 = 1;
    if (v5 != a3) {
        v9 = a4 << 3;
        if (v9 != 0) {
            if (a3 == NULL) {
                memset(v5, 0, v9) /* likely */;
                *(uint32_u *)_errno() /* likely */ = 22;
                _invalid_parameter_noinfo() /* likely */;
                if (v6 != v1) {
                    r10 = __clobbered_r10;
                    goto L_b11;
                }
                r10 = __clobbered_r10;
                goto L_b17;
            }
            memcpy(v5, a3, v9) /* likely */;
            r10 = __clobbered_r10;
        }
    }
    if (v6 != v1) {
    L_b11:
        if (v3 != 0) {
            if (v1 == NULL) {
                memset(v6, 0, v3) /* likely */;
                *(uint32_u *)_errno() /* likely */ = 22;
                _invalid_parameter_noinfo() /* likely */;
                r10 = __clobbered_r10;
            } else {
                memcpy(v6, v1, v3) /* likely */;
                r10 = __clobbered_r10;
            }
        }
    }
L_b17:
    local_68 = (uint64_t)a2;
    local_48 = 0;
    v10 = 2;
    v11 = 0;
    v12 = a2 + v3;
    v13 = 0;
    for (;;) {
        v14 = *(uint64_u *)v5;
        if (v14 == 0) {
            v15 = v7 != 0;
            v16 = v15 << 3;
            *(ptr_u *)local_50 = v5 + (v7 << 3) - v16;
            local_58 = v16;
            do {
                v17 = v7;
                do {
                    if (v17 == 0) {
                        if (v2 == 0) {
                            return 0;
                        }
                        memset(a1, 0, v3) /* likely */;
                        return 0;
                    }
                    v18 = v5 + (v17 << 3);
                    if (*(uint64_u *)(v18 - 16) != 0) break;
                    v17 = v17 - 2;
                } while (*(uint64_u *)(v18 - 8) == 0);
                if (v7 != 0) {
                    if (v7 != 1) {
                        v19 = 1;
                        v20 = v5;
                        v21 = 0;
                        v22 = v15;
                        do {
                            *(uint64_u *)v20 = *(uint64_u *)(v5 + (v19 << 3));
                            v22 = v22 + 1;
                            v19 = v21 + v15 + 1;
                            v20 = v20 + 8;
                            v21 = v21 + 1;
                        } while (v22 < v7);
                    }
                    memset(*(uint64_u *)local_50, 0, v16) /* likely */;
                    v11 = v11;
                    r10 = __clobbered_r10;
                }
                v10 = ((uint64_t)(*(uint64_u *)(v12 + (v10 << 3) - 8) != 0) << 1) + v10;
                if (v10 == 0) goto continue_b42;
                v23 = v10 != 0;
                v24 = v10 - 1;
                while (v24 >= v23) {
                    *(uint64_u *)(v12 + (v24 << 3)) = *(uint64_u *)(v12 + ((v24 - v23) << 3));
                    v24 = v24 - 1;
                }
                memset(v12, 0, v23 << 3) /* likely */;
                r10 = __clobbered_r10;
            continue_b42:
                v11 = v11 + 64;
                v14 = *(uint64_u *)v5;
            } while (v14 == 0);
        }
        v25 = v14 == 0 ? r10 : ctz64(v14);
        v26 = (uint8_t)v25 & 0x3f;
        v27 = v11 + (uint32_t)v25;
        if (lshr64(v14, v26) == 1) {
            if (*(uint64_u *)(v5 + 8) == 0) {
                v28 = v7 - 2;
                do {
                    if (v28 == 0) {
                        if ((uint8_t)v13 != 0) {
                            if (v2 == 0) {
                                return v27;
                            }
                            v29 = 0;
                            v30 = 0;
                            do {
                                v31 = v29 << 3;
                                v32 = v1 + v31;
                                v33 = *(uint64_u *)v32;
                                v34 = a2 + v31;
                                v35 = *(uint64_u *)v34;
                                v36 = v33 - v35;
                                v37 = (v36 < v30) + (uint64_t)(v33 < v35);
                                v38 = a1 + v31;
                                *(uint64_u *)v38 = v36 - v30;
                                v39 = *(uint64_u *)(v32 + 8);
                                v40 = *(uint64_u *)(v34 + 8);
                                v41 = v39 - v40;
                                *(uint64_u *)(v38 + 8) = v41 - v37;
                                v29 = v29 + 2;
                                v30 = (v41 < v37) + (uint64_t)(v39 < v40);
                            } while (v29 < v2);
                            return v27;
                        }
                        if (a2 == a1 || v3 == 0) {
                            return v27;
                        }
                        if (a1 != NULL) {
                            if (a2 != NULL) {
                                memcpy(a1, a2, v3) /* likely */;
                                return v27;
                            }
                            memset(a1, 0, v3) /* likely */;
                        }
                        *(uint32_u *)_errno() /* likely */ = 22;
                        _invalid_parameter_noinfo() /* likely */;
                        return v27;
                    }
                    v42 = v5 + (v28 << 3);
                    if (*(uint64_u *)v42 != 0) break;
                    v28 = v28 - 2;
                } while (*(uint64_u *)(v42 + 8) == 0);
            }
        }
        *(uint32_u *)local_50 = v27;
        if (v7 != 0) {
            if ((uint32_t)v25 != 0) {
                v43 = (uint32_t)v7 & 1;
                if (v7 != 1) {
                    v44 = v7;
                    v45 = 0;
                    do {
                        v46 = v5 + (v44 << 3);
                        v47 = v46 - 8;
                        v48 = *(uint64_u *)v47;
                        v49 = v46 - 16;
                        v50 = *(uint64_u *)v49;
                        v51 = (uint8_t)(64 - v25) & 0x3f;
                        *(uint64_u *)v47 = lshr64(v48, v26) | v45;
                        *(uint64_u *)v49 = lshr64(v50, v26) | shl64(v48, v51);
                        v44 = v44 - 2;
                        v45 = shl64(v50, v51);
                    } while (v43 != v44);
                } else {
                    v44 = v7;
                    v45 = 0;
                }
                if (v43 != 0) {
                    v52 = (uint64_t)v5 + (v44 << 3) - 8;
                    *(uint64_u *)v52 = lshr64(*(uint64_u *)v52, v26) | v45;
                }
            }
        }
        if (v10 == 0) {
            v53 = 0;
        } else if ((uint32_t)v25 == 0) {
            v53 = 0;
        } else {
            v54 = 64 - v25;
            v55 = (uint32_t)v10 & 1;
            if (v10 != 1) {
                v56 = 0;
                v53 = 0;
                do {
                    v57 = v12 + (v56 << 3);
                    v58 = *(uint64_u *)v57;
                    v59 = v57 + 8;
                    v60 = *(uint64_u *)v59;
                    v61 = v54 & 0x3f;
                    *(uint64_u *)v57 = shl64(v58, v26) | v53;
                    v53 = lshr64(v60, v61);
                    *(uint64_u *)v59 = shl64(v60, v26) | lshr64(v58, v61);
                    v56 = v56 + 2;
                } while (v10 - v55 != v56);
                if (v55 != 0) {
                    v62 = v12 + (v56 << 3);
                    v63 = *(uint64_u *)v62;
                    *(uint64_u *)v62 = shl64(v63, v26) | v53;
                    v53 = v63 >> (v54 & 0x3f);
                }
            } else if (v55 != 0) {
                v64 = 0;
                v65 = 0;
                v66 = v12 + (v64 << 3);
                v67 = *(uint64_u *)v66;
                *(uint64_u *)v66 = shl64(v67, v26) | v65;
                v53 = v67 >> (v54 & 0x3f);
            } else {
                v53 = 0;
            }
        }
        v68 = v12 + (v10 << 3);
        *(uint64_u *)v68 = *(uint64_u *)v68 + v53;
        r10 = v10 + ((uint64_t)(v53 != 0) << 1);
        v69 = v7 - 1;
        for (;;) {
            if (v69 != -1) {
                v70 = v69 << 3;
                v71 = *(uint64_u *)(v5 + v70);
                v72 = *(uint64_u *)(v6 + v70);
                if (v71 <= v72) goto continue_14009e9c4;
            }
            v73 = 0;
            v74 = 0;
            break;
        continue_14009e9c4:
            if (v71 < v72) {
                v73 = 1;
                v74 = (int64_t)((uint64_t)a2 - (uint64_t)v12) >> 3;
                v75 = (uint64_t)v6;
                v6 = v5;
                v5 = (void *)v75;
                break;
            }
            v69 = v69 - 1;
        }
        v13 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v73 != (uint8_t)v13);
        local_48 = v13;
        v76 = v5 + (v7 << 3);
        v77 = v74 << 3;
        v78 = (uint64_t)((*(uint64_u *)(v76 - 8) | *(uint64_u *)(v76 - 16)) == 0) << 1;
        v79 = v7 - v78;
        if (v7 != v78) {
            v80 = 0;
            v81 = 0;
            do {
                v82 = v80 << 3;
                v83 = v6 + v82;
                v84 = *(uint64_u *)v83;
                v85 = v5 + v82;
                v86 = *(uint64_u *)v85;
                v87 = v85 + 8;
                v88 = *(uint64_u *)v87;
                v89 = v86 - v84;
                v90 = (v89 < v81) + (uint64_t)(v86 < v84);
                *(uint64_u *)v85 = v89 - v81;
                v91 = *(uint64_u *)(v83 + 8);
                v92 = v88 - v91;
                *(uint64_u *)v87 = v92 - v90;
                v80 = v80 + 2;
                v81 = (v92 < v90) + (uint64_t)(v88 < v91);
            } while (v80 < v79);
        }
        v93 = a2 - v77;
        local_58 = v74;
        if (r10 == 0) {
            v94 = 0;
        } else {
            v95 = 0;
            v94 = 0;
            do {
                v96 = v95 << 3;
                v97 = (uint64_t)v12 + v77 + 8 + v96;
                v98 = *(uint64_u *)(v97 - 8);
                v99 = (uint64_t)a2 + (-v74 << 3) + 8 + v96;
                v100 = (void *)(v99 - 8);
                v101 = *(uint64_u *)v100;
                v102 = v98 + v101;
                v103 = add_carry_u64(v102, v94);
                *(uint64_u *)v100 = v102 + v94;
                v104 = *(uint64_u *)v97;
                v105 = *(uint64_u *)v99;
                v106 = v104 + v105;
                v107 = add_carry_u64(v98, v101);
                v94 = adc_carry_u64(v103, v106, v107) + (uint64_t)add_carry_u64(v104, v105);
                *(uint64_u *)v99 = v103 + v106 + v107;
                v95 = v95 + 2;
            } while (v95 < r10);
        }
        v108 = v93 + (r10 << 3);
        *(uint64_u *)v108 = *(uint64_u *)v108 + v94;
        local_68 = (uint64_t)v93;
        v7 = v79;
        v10 = r10 + (v94 << 1);
        v11 = *(uint32_u *)local_50;
        v12 = v12 + v77;
        a2 = v93;
    }
}
