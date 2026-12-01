/* sub_140306b40 @ 0x140306b40
 * 2787 bytes, 151 blocks, 804 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140306b9a (indirect)
 *   0x140306bba (indirect)
 *   0x140306be1 (indirect)
 *   0x140306bf2 sub_140324820
 *   0x140306c09 sub_140324820
 *   0x140306c2d (indirect)
 *   0x140306c55 (indirect)
 *   0x140306c66 sub_140324820
 *   0x140306d19 sub_1402d7bd0
 *   0x140306d39 sub_140324c10
 *   0x140306d4b sub_1402d58b0
 *   0x140306dab sub_1402dceb0
 *   0x140306dff _wcsicmp (import)
 *   0x140306e29 sub_140302a30
 *   0x140306f99 sub_1402d7bd0
 *   0x140306fb9 sub_140324c10
 *   0x140306fcb sub_1402d58b0
 *   0x140307025 sub_1402dceb0
 *   0x14030707d _wcsicmp (import)
 *   0x1403070a7 sub_140302a30
 *   0x1403071b9 sub_1402d7bd0
 *   0x1403071da sub_140324c10
 *   0x140307298 sub_1402d7bd0
 *   0x1403072b8 sub_140324c10
 *   0x1403072ca sub_1402d58b0
 *   0x140307324 sub_1402dceb0
 *   0x14030737d _wcsicmp (import)
 *   0x1403073a7 sub_140302a30
 *   0x1403074b9 sub_1402d7bd0
 *   0x1403074da sub_140324c10
 *   0x140307537 sub_140324820
 *   0x140307544 sub_1402d3ad0
 *   0x140307577 sub_140324820
 *   0x14030759d sub_140324820
 *   0x1403075d7 sub_140324820
 *   0x1403075fd sub_140324820
 *   0x14030760a __security_check_cookie
 * structure: 71 ifs, 0 switches, 8 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140306b40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140306b40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140306b40_35 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306b40_1) == 12, "");

struct s_140306b40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306b40_32) == 12, "");

struct s_140306b40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306b40_33) == 12, "");

struct s_140306b40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306b40_34) == 12, "");

struct s_140306b40_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306b40_35) == 12, "");

struct s_140306b40_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306b40_36) == 16, "");

struct s_140306b40_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306b40_37) == 8, "");

struct s_140306b40_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306b40_38) == 16, "");

struct s_140306b40_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306b40_39) == 16, "");

struct s_140306b40_40 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306b40_40) == 8, "");

struct s_140306b40_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306b40_41) == 16, "");

struct s_140306b40_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140306b40_42) == 16, "");

// 0x140306b40 sub_140306b40 (2787 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_140306b40(void *a1, struct s_140306b40_1 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    void *v1, *v12, *v34, *v40, *v48, *v64, *v70, *v85, *v86, *v102, *v108, *v123;
    uint64_t v2, v3, v5, v7, v9, v10, v11, v13, v15, v16, v18, v21, v25, v26, v27, v29, v33, v37, v41,
        v43, v44, v46, v47, v49, v51, v55, v56, v57, v59, v63, v67, v71, v73, v74, v76, v77, v83, v84,
        v87, v89, v93, v94, v95, v97, v101, v105, v109, v111, v112, v114, v115, v121, v122, v124, v126,
        v127, v128, v129, v130, v132, v133, v134, v135, v136;
    struct s_140306b40_32 *v4;
    struct s_140306b40_33 *v6;
    uint32_t v8, v20, v22, v38, v42, v52, v68, v72, v90, v106, v110;
    struct s_140306b40_34 *v14;
    struct s_140306b40_35 *v17;
    int32_t v19, v23, v24, v30, v32, v35, v36, v39, v45, v53, v54, v60, v62, v65, v66, v69, v75, v79,
        v80, v81, v82, v91, v92, v98, v100, v103, v104, v107, v113, v117, v118, v119, v120, v125, v131;
    struct s_140306b40_36 *v28;
    bool v31, v61, v99;
    struct s_140306b40_37 *v50;
    struct s_140306b40_38 *v58;
    struct s_140306b40_39 *v78;
    struct s_140306b40_40 *v88;
    struct s_140306b40_41 *v96;
    struct s_140306b40_42 *v116;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[16];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;

    local_b8 = (uint64_t)a2;
    local_e8 = 0;
    *(uint64_u *)local_e0 = 0;
    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)(v1 + 240);
    v3 = *(uint64_u *)(v1 + 176);
    v4 = (struct s_140306b40_32 *)VTCALL(v1, 21)(a1, &local_d8) /* likely */;
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    v6 = (struct s_140306b40_33 *)((fn_t)v3)(a1, &local_c8, v5) /* likely */;
    if (v6->f0x8_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v6->f0x0_64;
    }
    v8 = a5;
    v9 = a4;
    ((fn_t)v2)(a1, &local_e8, v7, v9, v8) /* likely */;
    local_c0 = 0;
    v10 = local_c8;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_c8 = 0;
    }
    local_d0 = 0;
    v11 = local_d8;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    local_f8 = 0;
    *(uint64_u *)local_f0 = 0;
    v12 = *(ptr_u *)a1;
    v13 = *(uint64_u *)(v12 + 240);
    v14 = (struct s_140306b40_34 *)VTCALL(v12, 21)(a1, &local_c8, a3) /* likely */;
    if (v14->f0x8_32 == 0) {
        v15 = (uint64_t)&g_141a682c0;
    } else {
        v15 = v14->f0x0_64;
    }
    ((fn_t)v13)(a1, &local_f8, v15, v9, v8) /* likely */;
    local_c0 = 0;
    v16 = local_c8;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    if (*(uint32_u *)local_e0 != 0 || *(uint32_u *)local_f0 != 0) {
        local_d8 = (uint64_t)&local_a8;
        local_a8 = 0;
        local_a0 = 0;
        local_9c = 0;
        local_88 = 0;
        local_80 = 0;
        local_78 = 0;
        local_74 = 0;
        local_68 = 0;
        local_60 = 0;
        v17 = (struct s_140306b40_35 *)a2->f0x0_64;
        v18 = ((int64_t)(int32_t)a2->f0x8_32 << 4) + (uint64_t)v17;
        local_d8 = v18;
        if ((uint64_t)v17 == v18) {
            v19 = 0;
            v20 = 0;
        } else {
            v19 = 0;
            v20 = 0;
            do {
                if (v17->f0x8_32 == 0) {
                    v21 = (uint64_t)&g_141a682c0;
                } else {
                    v21 = v17->f0x0_64;
                }
                if (v19 < 1) {
                    v22 = local_a0;
                    v23 = v22 + 1;
                    local_a0 = v23;
                    if (v23 > (int32_t)v20) {
                        v24 = (uint32_t)sub_1402d7bd0((uint32_t)v23, v20, 16);
                        local_9c = v24;
                        v25 = local_a8;
                        if (v25 != 0 || v24 >= 1) {
                            local_a8 = sub_140324c10(v25, (uint32_t)(v24 << 4), 8) /* likely */;
                        }
                    }
                    sub_1402d58b0(local_98, 1);
                    v26 = v22;
                } else {
                    v26 = (int32_t)local_78;
                    local_78 = *(uint32_u *)(local_a8 + (v26 << 4));
                    local_74 = v19 - 1;
                }
                v27 = (int64_t)(int32_t)v26 << 4;
                v28 = (struct s_140306b40_36 *)(v27 + local_a8);
                v29 = local_88;
                v30 = v26;
                v31 = (int32_t)v26 > -1;
                if (v31) {
                    v32 = v30;
                } else {
                    v32 = v26 + 31;
                }
                v33 = ((v29 != 0 ? 0 : (uint64_t)local_98) | v29) + ((int64_t)(v32 >> 5) << 2);
                *(uint32_u *)v33 = *(uint32_u *)v33 | ((uint32_t)1 << ((uint8_t)v26 & 0x1f));
                if (v28 != NULL) {
                    v28->f0x0_64 = v21;
                    v28->f0x8_32 = 0xffffffff;
                }
                v34 = (void *)v28->f0x0_64;
                v35 = (uint32_t)sub_1402dceb0(v34);
                if (local_a0 - local_74 != 1) {
                    v36 = local_60;
                    if (v36 != 0) {
                        v37 = local_68;
                        v38 = *(uint32_u *)(((v37 != 0 ? 0 : (uint64_t)local_70) | v37) + ((((int64_t)v36 - 1) & v35) << 2));
                        if (v38 != -1) {
                            v39 = v38;
                            v40 = (void *)local_a8;
                            for (;;) {
                                v41 = (int64_t)v39 << 4;
                                if ((uint32_t)_wcsicmp(*(uint64_u *)(v40 + v41), v34) /* likely */ == 0) break;
                                v40 = (void *)local_a8;
                                v42 = *(uint32_u *)(v40 + v41 + 8);
                                if (v42 == -1) goto L_b41;
                                v39 = v42;
                            }
                            if (v39 != -1) {
                                *(uint64_u *)(local_a8 + v41) = v28->f0x0_64;
                                *(uint32_u *)(local_a8 + v27) = (int32_t)local_74 > 0 ? local_78 : 0xffffffff;
                                local_78 = v26;
                                local_74 = local_74 + 1;
                                v43 = local_88;
                                if (!v31) {
                                    v30 = v26 + 31;
                                }
                                v44 = ((v43 != 0 ? 0 : (uint64_t)local_98) | v43) + ((int64_t)(v30 >> 5) << 2);
                                *(uint32_u *)v44 = *(uint32_u *)v44 & ~shl32(1, (uint8_t)((uint32_t)v26 & 0x1f));
                                v30 = v39;
                            }
                            if (v39 != -1) goto continue_b43;
                        }
                    }
                }
            L_b41:
                if ((uint32_t)sub_140302a30(&local_a8, local_a0 - local_74, 0) == 0) {
                    v45 = (local_60 - 1) & v35;
                    v28->f0xc_32 = v45;
                    v46 = local_68;
                    v28->f0x8_32 = *(uint32_u *)(((v46 != 0 ? 0 : (uint64_t)local_70) | v46) + ((((int64_t)(int32_t)local_60 - 1) & v45) << 2));
                    v47 = local_68;
                    *(uint32_u *)(((v47 != 0 ? 0 : (uint64_t)local_70) | v47) + ((((int64_t)(int32_t)local_60 - 1) & v45) << 2)) = v30;
                }
            continue_b43:
                v17 = (void *)v17 + 16;
                v19 = local_74;
                v20 = local_9c;
            } while ((uint64_t)v17 != local_d8);
        }
        v48 = (void *)local_e8;
        v49 = ((int64_t)*(int32_u *)local_e0 << 4) + (uint64_t)v48;
        local_d8 = v49;
        if ((uint64_t)v48 != v49) {
            v50 = v48 + 8;
            for (;;) {
                if (v50->f0x0_32 == 0) {
                    v51 = (uint64_t)&g_141a682c0;
                } else {
                    v51 = *(uint64_u *)((void *)v50 - 8);
                }
                if (v19 < 1) {
                    v52 = local_a0;
                    v53 = v52 + 1;
                    local_a0 = v53;
                    if (v53 > (int32_t)v20) {
                        v54 = (uint32_t)sub_1402d7bd0((uint32_t)v53, v20, 16);
                        local_9c = v54;
                        v55 = local_a8;
                        if (v55 != 0 || v54 >= 1) {
                            local_a8 = sub_140324c10(v55, (uint32_t)(v54 << 4), 8) /* likely */;
                        }
                    }
                    sub_1402d58b0(local_98, 1);
                    v56 = v52;
                } else {
                    v56 = (int32_t)local_78;
                    local_78 = *(uint32_u *)(local_a8 + (v56 << 4));
                    local_74 = v19 - 1;
                }
                v57 = (int64_t)(int32_t)v56 << 4;
                v58 = (struct s_140306b40_38 *)(v57 + local_a8);
                v59 = local_88;
                v60 = v56;
                v61 = (int32_t)v56 > -1;
                if (v61) {
                    v62 = v60;
                } else {
                    v62 = v56 + 31;
                }
                v63 = ((v59 != 0 ? 0 : (uint64_t)local_98) | v59) + ((int64_t)(v62 >> 5) << 2);
                *(uint32_u *)v63 = *(uint32_u *)v63 | ((uint32_t)1 << ((uint8_t)v56 & 0x1f));
                if (v58 != NULL) {
                    v58->f0x0_64 = v51;
                    v58->f0x8_32 = 0xffffffff;
                }
                v64 = (void *)v58->f0x0_64;
                v65 = (uint32_t)sub_1402dceb0(v64);
                if (local_a0 - local_74 != 1) {
                    v66 = local_60;
                    if (v66 != 0) {
                        v67 = local_68;
                        v68 = *(uint32_u *)(((v67 != 0 ? 0 : (uint64_t)local_70) | v67) + ((((int64_t)v66 - 1) & v65) << 2));
                        if (v68 != -1) {
                            v69 = v68;
                            v70 = (void *)local_a8;
                            for (;;) {
                                v71 = (int64_t)v69 << 4;
                                if ((uint32_t)_wcsicmp(*(uint64_u *)(v70 + v71), v64) /* likely */ == 0) break;
                                v70 = (void *)local_a8;
                                v72 = *(uint32_u *)(v70 + v71 + 8);
                                if (v72 == -1) goto L_b74;
                                v69 = v72;
                            }
                            if (v69 != -1) {
                                *(uint64_u *)(local_a8 + v71) = v58->f0x0_64;
                                *(uint32_u *)(local_a8 + v57) = (int32_t)local_74 > 0 ? local_78 : 0xffffffff;
                                local_78 = v56;
                                local_74 = local_74 + 1;
                                v73 = local_88;
                                if (!v61) {
                                    v60 = v56 + 31;
                                }
                                v74 = ((v73 != 0 ? 0 : (uint64_t)local_98) | v73) + ((int64_t)(v60 >> 5) << 2);
                                *(uint32_u *)v74 = *(uint32_u *)v74 & ~shl32(1, (uint8_t)((uint32_t)v56 & 0x1f));
                                v60 = v69;
                            }
                            if (v69 != -1) goto continue_b88;
                        }
                    }
                }
            L_b74:
                if ((uint32_t)sub_140302a30(&local_a8, local_a0 - local_74, 0) == 0) {
                    v75 = (local_60 - 1) & v65;
                    v58->f0xc_32 = v75;
                    v76 = local_68;
                    v58->f0x8_32 = *(uint32_u *)(((v76 != 0 ? 0 : (uint64_t)local_70) | v76) + ((((int64_t)(int32_t)local_60 - 1) & v75) << 2));
                    v77 = local_68;
                    *(uint32_u *)(((v77 != 0 ? 0 : (uint64_t)local_70) | v77) + ((((int64_t)(int32_t)local_60 - 1) & v75) << 2)) = v60;
                }
                v78 = (struct s_140306b40_39 *)local_b8;
                v79 = v78->f0x8_32;
                v80 = v79 + 1;
                v78->f0x8_32 = v80;
                v81 = v78->f0xc_32;
                if (v80 > v81) {
                    v82 = (uint32_t)sub_1402d7bd0((uint32_t)v80, (uint32_t)v81, 16);
                    v78->f0xc_32 = v82;
                    v83 = v78->f0x0_64;
                    if (v83 != 0 || v82 >= 1) {
                        v78->f0x0_64 = sub_140324c10(v83, (uint32_t)(v82 << 4), 8) /* likely */;
                    }
                }
                v84 = ((int64_t)v79 << 4) + v78->f0x0_64;
                *(uint64_u *)v84 = 0;
                v85 = (void *)v50 - 8;
                *(uint64_u *)v84 = *(uint64_u *)v85;
                *(uint64_u *)v85 = 0;
                *(uint32_u *)(v84 + 8) = v50->f0x0_32;
                *(uint32_u *)(v84 + 12) = v50->f0x4_32;
                v50->f0x0_64 = 0;
            continue_b88:
                v19 = local_74;
                v20 = local_9c;
                if ((uint64_t)v50 + 8 != local_d8) {
                    v50 = (void *)v50 + 16;
                } else {
                    break;
                }
            }
        }
        v86 = (void *)local_f8;
        v87 = ((int64_t)*(int32_u *)local_f0 << 4) + (uint64_t)v86;
        local_d8 = v87;
        if ((uint64_t)v86 != v87) {
            v88 = v86 + 8;
            for (;;) {
                if (v88->f0x0_32 == 0) {
                    v89 = (uint64_t)&g_141a682c0;
                } else {
                    v89 = *(uint64_u *)((void *)v88 - 8);
                }
                if (v19 < 1) {
                    v90 = local_a0;
                    v91 = v90 + 1;
                    local_a0 = v91;
                    if (v91 > (int32_t)v20) {
                        v92 = (uint32_t)sub_1402d7bd0((uint32_t)v91, v20, 16);
                        local_9c = v92;
                        v93 = local_a8;
                        if (v93 != 0 || v92 >= 1) {
                            local_a8 = sub_140324c10(v93, (uint32_t)(v92 << 4), 8) /* likely */;
                        }
                    }
                    sub_1402d58b0(local_98, 1);
                    v94 = v90;
                } else {
                    v94 = (int32_t)local_78;
                    local_78 = *(uint32_u *)(local_a8 + (v94 << 4));
                    local_74 = v19 - 1;
                }
                v95 = (int64_t)(int32_t)v94 << 4;
                v96 = (struct s_140306b40_41 *)(v95 + local_a8);
                v97 = local_88;
                v98 = v94;
                v99 = (int32_t)v94 > -1;
                if (v99) {
                    v100 = v98;
                } else {
                    v100 = v94 + 31;
                }
                v101 = ((v97 != 0 ? 0 : (uint64_t)local_98) | v97) + ((int64_t)(v100 >> 5) << 2);
                *(uint32_u *)v101 = *(uint32_u *)v101 | ((uint32_t)1 << ((uint8_t)v94 & 0x1f));
                if (v96 != NULL) {
                    v96->f0x0_64 = v89;
                    v96->f0x8_32 = 0xffffffff;
                }
                v102 = (void *)v96->f0x0_64;
                v103 = (uint32_t)sub_1402dceb0(v102);
                if (local_a0 - local_74 != 1) {
                    v104 = local_60;
                    if (v104 != 0) {
                        v105 = local_68;
                        v106 = *(uint32_u *)(((v105 != 0 ? 0 : (uint64_t)local_70) | v105) + ((((int64_t)v104 - 1) & v103) << 2));
                        if (v106 != -1) {
                            v107 = v106;
                            v108 = (void *)local_a8;
                            for (;;) {
                                v109 = (int64_t)v107 << 4;
                                if ((uint32_t)_wcsicmp(*(uint64_u *)(v108 + v109), v102) /* likely */ == 0) break;
                                v108 = (void *)local_a8;
                                v110 = *(uint32_u *)(v108 + v109 + 8);
                                if (v110 == -1) goto L_b115;
                                v107 = v110;
                            }
                            if (v107 != -1) {
                                *(uint64_u *)(local_a8 + v109) = v96->f0x0_64;
                                *(uint32_u *)(local_a8 + v95) = (int32_t)local_74 > 0 ? local_78 : 0xffffffff;
                                local_78 = v94;
                                local_74 = local_74 + 1;
                                v111 = local_88;
                                if (!v99) {
                                    v98 = v94 + 31;
                                }
                                v112 = ((v111 != 0 ? 0 : (uint64_t)local_98) | v111) + ((int64_t)(v98 >> 5) << 2);
                                *(uint32_u *)v112 = *(uint32_u *)v112 & ~shl32(1, (uint8_t)((uint32_t)v94 & 0x1f));
                                v98 = v107;
                            }
                            if (v107 != -1) goto L_b129;
                        }
                    }
                }
            L_b115:
                if ((uint32_t)sub_140302a30(&local_a8, local_a0 - local_74, 0) == 0) {
                    v113 = (local_60 - 1) & v103;
                    v96->f0xc_32 = v113;
                    v114 = local_68;
                    v96->f0x8_32 = *(uint32_u *)(((v114 != 0 ? 0 : (uint64_t)local_70) | v114) + ((((int64_t)(int32_t)local_60 - 1) & v113) << 2));
                    v115 = local_68;
                    *(uint32_u *)(((v115 != 0 ? 0 : (uint64_t)local_70) | v115) + ((((int64_t)(int32_t)local_60 - 1) & v113) << 2)) = v98;
                }
                v116 = (struct s_140306b40_42 *)local_b8;
                v117 = v116->f0x8_32;
                v118 = v117 + 1;
                v116->f0x8_32 = v118;
                v119 = v116->f0xc_32;
                if (v118 > v119) {
                    v120 = (uint32_t)sub_1402d7bd0((uint32_t)v118, (uint32_t)v119, 16);
                    v116->f0xc_32 = v120;
                    v121 = v116->f0x0_64;
                    if (v121 != 0 || v120 >= 1) {
                        v116->f0x0_64 = sub_140324c10(v121, (uint32_t)(v120 << 4), 8) /* likely */;
                    }
                }
                v122 = ((int64_t)v117 << 4) + v116->f0x0_64;
                *(uint64_u *)v122 = 0;
                v123 = (void *)v88 - 8;
                *(uint64_u *)v122 = *(uint64_u *)v123;
                *(uint64_u *)v123 = 0;
                *(uint32_u *)(v122 + 8) = v88->f0x0_32;
                *(uint32_u *)(v122 + 12) = v88->f0x4_32;
                v88->f0x0_64 = 0;
            L_b129:
                if ((uint64_t)v88 + 8 == local_d8) break;
                v88 = (void *)v88 + 16;
                v19 = local_74;
                v20 = local_9c;
            }
        }
        local_60 = 0;
        v124 = local_68;
        if (v124 != 0) {
            sub_140324820(v124) /* likely */;
            local_68 = 0;
        }
        sub_1402d3ad0(&local_a8);
    }
    v125 = *(uint32_u *)local_f0;
    if (v125 >= 1) {
        v126 = 0;
        v127 = v125;
        do {
            v128 = local_f8 + v126;
            *(uint64_u *)(v128 + 8) = 0;
            v129 = *(uint64_u *)v128;
            if (v129 != 0) {
                sub_140324820(v129) /* likely */;
                *(uint64_u *)v128 = 0;
            }
            v126 = v126 + 16;
            v127 = v127 - 1;
        } while (v127 != 0);
    }
    *(uint64_u *)local_f0 = 0;
    v130 = local_f8;
    if (v130 != 0) {
        sub_140324820(v130) /* likely */;
        local_f8 = 0;
    }
    v131 = *(uint32_u *)local_e0;
    if (v131 >= 1) {
        v132 = 0;
        v133 = v131;
        do {
            v134 = local_e8 + v132;
            *(uint64_u *)(v134 + 8) = 0;
            v135 = *(uint64_u *)v134;
            if (v135 != 0) {
                sub_140324820(v135) /* likely */;
                *(uint64_u *)v134 = 0;
            }
            v132 = v132 + 16;
            v133 = v133 - 1;
        } while (v133 != 0);
    }
    *(uint64_u *)local_e0 = 0;
    v136 = local_e8;
    if (v136 != 0) {
        sub_140324820(v136) /* likely */;
    }
    return;
}
