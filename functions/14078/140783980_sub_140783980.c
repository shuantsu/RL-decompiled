/* sub_140783980 @ 0x140783980
 * 2167 bytes, 109 blocks, 578 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407839b2 sub_140786820
 *   0x140783aa8 sub_1402d7bd0
 *   0x140783ac3 sub_140324c10
 *   0x140783af8 sub_140324c10
 *   0x140783b1d sub_14077bde0
 *   0x140783b30 sub_140324820
 *   0x140783b3e sub_140324820
 *   0x140783bdb sub_1402d7bd0
 *   0x140783bf7 sub_140324c10
 *   0x140783c2d sub_140324c10
 *   0x140783c52 sub_14077bde0
 *   0x140783c65 sub_140324820
 *   0x140783c73 sub_140324820
 *   0x140783cb9 sub_1402d7bd0
 *   0x140783cda sub_140324c10
 *   0x140783d19 sub_1402d7bd0
 *   0x140783d3a sub_140324c10
 *   0x140783dae sub_140324c10
 *   0x140783dc2 sub_1402e2050
 *   0x140783e07 sub_1402d7bd0
 *   0x140783e2b sub_140324c10
 *   0x140783e5f sub_1402d86e0
 *   0x140783ea1 sub_140324c10
 *   0x140783eb5 sub_1402e2050
 *   0x140783ef7 sub_1402d7bd0
 *   0x140783f1a sub_140324c10
 *   0x140783f52 sub_1402d86e0
 *   0x140783f7f sub_140324c10
 *   0x140783fa1 sub_1402dae00
 *   0x140783fb4 sub_140494f90
 *   0x1407840c3 (indirect)
 *   0x1407840d2 sub_1406c4de0
 *   0x1407840dd sub_1403ab670
 *   0x1407840f4 (indirect)
 *   0x140784107 (indirect)
 *   0x140784152 sub_140324820
 *   0x140784163 sub_1417096b8
 *   0x140784190 sub_140324820
 *   0x1407841a3 sub_140324820
 *   0x1407841b8 sub_140324820
 *   0x1407841c5 sub_140468890
 *   0x1407841d1 __security_check_cookie
 * structure: 61 ifs, 0 switches, 10 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140783980()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140783980_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[40];
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[24];
            uint64_t f0xa8_64; /* pointer */
            uint8_t _pad_0xb0[16];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint8_t _pad_0xd0[24];
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[8];
            uint64_t f0x100_64;
            uint32_t f0x108_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[244];
            uint32_t f0xf4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783980_32) == 268, "");

struct s_140783980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783980_33) == 144, "");

struct s_140783980_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783980_34) == 28, "");

struct s_140783980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783980_35) == 28, "");

struct s_140783980_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783980_36) == 40, "");

struct s_140783980_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1403ab670_0 * */
    uint8_t _pad_0x48[48];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783980_37) == 152, "");

struct s_1403ab670_0; /* likely: accessed elsewhere (types.h) */

struct s_1403ab670_1; /* likely: accessed elsewhere (types.h) */

struct s_140783980_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140783980_38) == 24, "");

// 0x140783980 sub_140783980 (2167 bytes)
// likely: that there is no result (heuristic)
void sub_140783980(void)
{
    struct s_140783980_32 *v1;
    int32_t v2, v3, v8, v11, v15, v16, v18, v26, v29, v33, v34, v36, v44, v47, v51, v52, v57, v60, v61,
        v62, v65, v66, v67, v69, v70, v73, v77, v83, v88;
    uint64_t v4, v7, v9, v12, v13, v19, v20, v22, v24, v25, v27, v30, v31, v37, v38, v40, v42, v43, v49,
        v53, v63, v64, v68, v75, v78, v80, v82, v89, v90, v91, v92;
    void *v5, *v14, *v17, *v23, *v32, *v35, *v41, *v54, *v59, *v71, *v81, *v86;
    struct s_140783980_33 *v6;
    uint32_t v10, v21, v28, v39, v45, v46, v48, v55, v56, v58, v76, v79;
    int64_t v50, v74;
    struct s_140783980_36 *v72;
    struct s_140783980_37 *v84;
    struct s_1403ab670_0 *v85;
    struct s_140783980_38 *v87;
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;

    v1 = (struct s_140783980_32 *)sub_140786820();
    local_a8 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)(v1->f0xc8_32 - v1->f0xf4_32) < 1) {
        return;
    }
    local_b0 = (uint64_t)&local_88;
    local_88 = 0;
    local_80 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    if ((int32_t)(v1->f0x60_32 - v1->f0x8c_32) >= 1) {
        v2 = 0;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        do {
            v6 = *(ptr_u *)(v1->f0xa8_64 + ((int64_t)v2 << 3));
            if ((int32_t)v6->f0x78_32 >= 1) {
                v7 = 0;
                v8 = 0;
                do {
                    v9 = *(uint64_u *)(v7 + v6->f0x70_64);
                    if (v3 != 0) {
                        v10 = *(uint32_u *)(((v4 != 0 ? 0 : (uint64_t)local_50) | v4) + ((((int64_t)v3 - 1) & (int32_t)v9) << 2));
                        v11 = v10;
                        while (v11 != -1) {
                            v12 = ((int64_t)v11 << 5) + (uint64_t)v5;
                            if (*(uint64_u *)v12 != v9) goto continue_140783a82;
                            v13 = v12 == 0 ? 0 : v12 + 8;
                            if (v13 == 0) break;
                            v14 = (void *)(v13 + 8);
                            v15 = *(uint32_u *)v14;
                            v16 = v15 + 1;
                            *(uint32_u *)v14 = v16;
                            v17 = (void *)(v13 + 12);
                            v18 = *(uint32_u *)v17;
                            if (v16 > v18) {
                                v19 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v18, 8);
                                *(uint32_u *)v17 = v19;
                                v20 = *(uint64_u *)v13;
                                if (v20 != 0 || (int32_t)v19 >= 1) {
                                    *(uint64_u *)v13 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                                }
                            }
                            *(ptr_u *)(*(uint64_u *)v13 + ((int64_t)v15 << 3)) = v6;
                            goto continue_b15;
                        continue_140783a82:
                            v21 = *(uint32_u *)(v12 + 24);
                            v11 = v21;
                        }
                    }
                    local_e8 = 0;
                    *(uint64_u *)local_e0 = 1;
                    v22 = sub_1402d7bd0(1, 0, 8);
                    *(uint32_u *)&local_e0[4] = v22;
                    if ((int32_t)v22 < 1) {
                        v23 = NULL;
                    } else {
                        v23 = (void *)sub_140324c10(0, (uint32_t)(v22 << 3), 8) /* likely */;
                        local_e8 = (uint64_t)v23;
                    }
                    *(ptr_u *)v23 = v6;
                    local_d8 = v9;
                    local_b0 = (uint64_t)local_d0;
                    *(uint64_u *)local_d0 = 0;
                    *(uint32_u *)local_c8 = 0;
                    *(uint32_u *)&local_c8[4] = 1;
                    v24 = sub_140324c10(0, 8, 8) /* likely */;
                    *(uint64_u *)local_d0 = v24;
                    *(uint64_u *)v24 = *(uint64_u *)v23;
                    *(uint32_u *)local_c8 = 1;
                    sub_14077bde0(&local_88, &local_a0, &local_d8, 0);
                    *(uint64_u *)local_c8 = 0;
                    v25 = *(uint64_u *)local_d0;
                    if (v25 != 0) {
                        sub_140324820(v25) /* likely */;
                    }
                    *(uint64_u *)local_e0 = 0;
                    sub_140324820(v23) /* likely */;
                    local_e8 = 0;
                continue_b15:
                    v26 = v8 + 1;
                    v3 = local_40;
                    v4 = local_48;
                    v5 = (void *)local_88;
                    v7 = v7 + 8;
                    v8 = v26;
                } while (v8 < (int32_t)v6->f0x78_32);
                v1 = (struct s_140783980_32 *)local_a8;
            }
            v27 = v6->f0x88_64;
            if (v27 != 0) {
                if (v3 != 0) {
                    v28 = *(uint32_u *)(((v4 != 0 ? 0 : (uint64_t)local_50) | v4) + ((((int64_t)v3 - 1) & (int32_t)v27) << 2));
                    v29 = v28;
                    while (v29 != -1) {
                        v30 = ((int64_t)v29 << 5) + (uint64_t)v5;
                        if (*(uint64_u *)v30 != v27) goto continue_140783bb5;
                        v31 = v30 == 0 ? 0 : v30 + 8;
                        if (v31 == 0) break;
                        v32 = (void *)(v31 + 8);
                        v33 = *(uint32_u *)v32;
                        v34 = v33 + 1;
                        *(uint32_u *)v32 = v34;
                        v35 = (void *)(v31 + 12);
                        v36 = *(uint32_u *)v35;
                        if (v34 > v36) {
                            v37 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v36, 8);
                            *(uint32_u *)v35 = v37;
                            v38 = *(uint64_u *)v31;
                            if (v38 != 0 || (int32_t)v37 >= 1) {
                                *(uint64_u *)v31 = sub_140324c10(v38, (uint32_t)(v37 << 3), 8) /* likely */;
                            }
                        }
                        *(ptr_u *)(*(uint64_u *)v31 + ((int64_t)v33 << 3)) = v6;
                        v3 = local_40;
                        v4 = local_48;
                        v5 = (void *)local_88;
                        goto L_b39;
                    continue_140783bb5:
                        v39 = *(uint32_u *)(v30 + 24);
                        v29 = v39;
                    }
                }
                local_f8 = 0;
                *(uint64_u *)local_f0 = 1;
                v40 = sub_1402d7bd0(1, 0, 8);
                *(uint32_u *)&local_f0[4] = v40;
                if ((int32_t)v40 < 1) {
                    v41 = NULL;
                } else {
                    v41 = (void *)sub_140324c10(0, (uint32_t)(v40 << 3), 8) /* likely */;
                    local_f8 = (uint64_t)v41;
                }
                *(ptr_u *)v41 = v6;
                local_d8 = v27;
                local_b0 = (uint64_t)local_d0;
                *(uint64_u *)local_d0 = 0;
                *(uint32_u *)local_c8 = 0;
                *(uint32_u *)&local_c8[4] = 1;
                v42 = sub_140324c10(0, 8, 8) /* likely */;
                *(uint64_u *)local_d0 = v42;
                *(uint64_u *)v42 = *(uint64_u *)v41;
                *(uint32_u *)local_c8 = 1;
                sub_14077bde0(&local_88, &local_98, &local_d8, 0);
                *(uint64_u *)local_c8 = 0;
                v43 = *(uint64_u *)local_d0;
                if (v43 != 0) {
                    sub_140324820(v43) /* likely */;
                }
                *(uint64_u *)local_f0 = 0;
                sub_140324820(v41) /* likely */;
                local_f8 = 0;
                v3 = local_40;
                v4 = local_48;
                v5 = (void *)local_88;
                goto continue_b40;
            }
        L_b39:
        continue_b40:
            v44 = v2 + 1;
            v2 = v44;
        } while (v2 < (int32_t)(v1->f0x60_32 - v1->f0x8c_32));
    }
    local_f8 = 0;
    *(uint32_u *)&local_f0[4] = 0;
    v45 = v1->f0xc8_32;
    v46 = v1->f0xf4_32;
    v47 = v45 - v46;
    *(uint32_u *)local_f0 = 0;
    if (v45 == v46) {
        v48 = 0;
        v49 = 0;
    } else {
        *(uint32_u *)&local_f0[4] = v47;
        if (v47 < 1) {
            v48 = v47;
            v49 = 0;
        } else {
            v49 = sub_140324c10(0, (uint32_t)(v47 << 3), 8) /* likely */;
            local_f8 = v49;
            v48 = v47;
        }
    }
    sub_1402e2050(&local_d8, (void *)v1 + 192);
    v50 = 0;
    for (;;) {
        v51 = local_bc;
        if (v51 < 0 || v51 >= *(int32_u *)(*(uint64_u *)local_c8 + 24)) break;
        v52 = (uint32_t)v50 + 1;
        *(uint32_u *)local_f0 = v52;
        if (v52 > (int32_t)v48) {
            v53 = sub_1402d7bd0((uint32_t)v52, v48, 8);
            v48 = v53;
            *(uint32_u *)&local_f0[4] = v53;
            if (v49 != 0 || (int32_t)v53 >= 1) {
                v49 = sub_140324c10(v49, (uint32_t)(v53 << 3), 8) /* likely */;
                local_f8 = v49;
            }
        }
        v54 = (void *)(v49 + ((int64_t)(int32_t)v50 << 3));
        if (v54 != NULL) {
            *(uint64_u *)v54 = *(uint64_u *)(*(uint64_u *)local_d8 + (int64_t)v51 * 24);
        }
        local_c0 = local_c0 & ~*(uint32_u *)&local_d0[4];
        sub_1402d86e0(local_d0);
        v50 = (uint32_t)v52;
    }
    local_e8 = 0;
    *(uint32_u *)&local_e0[4] = 0;
    v55 = v1->f0xc8_32;
    v56 = v1->f0xf4_32;
    v57 = v55 - v56;
    *(uint32_u *)local_e0 = 0;
    if (v55 == v56) {
        v58 = 0;
        v59 = NULL;
    } else {
        *(uint32_u *)&local_e0[4] = v57;
        if (v57 < 1) {
            v58 = v57;
            v59 = NULL;
        } else {
            v59 = (void *)sub_140324c10(0, (uint32_t)(v57 << 2), 8) /* likely */;
            local_e8 = (uint64_t)v59;
            v58 = v57;
        }
    }
    sub_1402e2050(&local_d8, (void *)v1 + 192);
    v60 = 0;
    for (;;) {
        v61 = local_bc;
        if (v61 < 0 || v61 >= *(int32_u *)(*(uint64_u *)local_c8 + 24)) break;
        v62 = v60 + 1;
        *(uint32_u *)local_e0 = v62;
        if (v62 > (int32_t)v58) {
            v63 = sub_1402d7bd0((uint32_t)v62, v58, 4);
            v58 = v63;
            *(uint32_u *)&local_e0[4] = v63;
            if (v59 != NULL || (int32_t)v63 >= 1) {
                v59 = (void *)sub_140324c10(v59, (uint32_t)(v63 << 2), 8) /* likely */;
                local_e8 = (uint64_t)v59;
            }
        }
        v64 = ((int64_t)v60 << 2) + (uint64_t)v59;
        if (v64 != 0) {
            *(uint32_u *)v64 = *(uint32_u *)(*(uint64_u *)local_d8 + (int64_t)v61 * 24 + 8);
        }
        local_c0 = local_c0 & ~*(uint32_u *)&local_d0[4];
        sub_1402d86e0(local_d0);
        v60 = v62;
    }
    v1->f0xc8_32 = 0;
    if (v1->f0xcc_32 != 10) {
        v1->f0xcc_32 = 10;
        v1->f0xc0_64 = sub_140324c10(v1->f0xc0_64, 240, 8) /* likely */;
    }
    v1->f0xf0_64 = 0;
    v1->f0xe8_32 = 0;
    if (v1->f0xec_32 != 32) {
        v1->f0xec_32 = 32;
        sub_1402dae00((void *)v1 + 208, 0);
    }
    if ((uint32_t)sub_140494f90((void *)v1 + 192, 10, 1) == 0) {
        v65 = v1->f0x108_32;
        if (v65 != 0) {
            if (v65 >= 1) {
                v66 = v65;
                v67 = 0;
                do {
                    v68 = v1->f0x100_64;
                    *(uint32_u *)(((v68 == 0 ? (uint64_t)v1 + 248 : 0) | v68) + ((((int64_t)v66 - 1) & v67) << 2)) = 0xffffffff;
                    v69 = v67 + 1;
                    v70 = v1->f0x108_32;
                    v66 = v70;
                    v67 = v69;
                } while (v67 < v66);
            }
        }
    }
    if ((int32_t)v50 >= 1) {
        local_a0 = (uint64_t)v59;
        v71 = (void *)local_f8;
        local_98 = (uint64_t)v71;
        local_a8 = v50;
        do {
            v72 = *(ptr_u *)v71;
            local_b0 = (uint64_t)v72;
            v73 = local_40;
            if (v73 == 0) {
                v74 = v50;
            } else {
                v75 = local_48;
                v76 = *(uint32_u *)(((v75 != 0 ? 0 : (uint64_t)local_50) | v75) + ((((int64_t)v73 - 1) & (int32_t)(uint64_t)v72) << 2));
                if (v76 == -1) {
                    v74 = v50;
                } else {
                    v77 = v76;
                    for (;;) {
                        v78 = ((int64_t)v77 << 5) + local_88;
                        if (*(uint64_u *)v78 == (uint64_t)v72) break;
                        v79 = *(uint32_u *)(v78 + 24);
                        if (v79 == -1) {
                            v74 = v50;
                            goto L_b95;
                        }
                        v77 = v79;
                    }
                    v80 = v78 == 0 ? 0 : v78 + 8;
                    if (v80 == 0) {
                        v74 = v50;
                    } else {
                        v81 = (void *)(v80 + 8);
                        if (*(int32_u *)v81 < 1) {
                            v74 = v50;
                        } else {
                            v82 = 0;
                            v83 = 0;
                            do {
                                v84 = *(ptr_u *)(v82 + *(uint64_u *)v80);
                                if ((int32_t)v84->f0x78_32 < 1) goto continue_b93;
                                VCALL(v84, 78)(v84) /* likely */;
                                v85 = (struct s_1403ab670_0 *)v84->f0x40_64;
                                if (v85 == NULL) goto continue_b93;
                                v86 = (void *)sub_1403ab670(v85, sub_1406c4de0());
                                if (v86 == NULL) goto continue_b93;
                                v87 = (struct s_140783980_38 *)VCALL(v86, 1)(v86) /* likely */;
                                if (v87 != NULL && (v87->f0x10_64 & 0x200000000) == 0) {
                                    VCALL(v86, 2)(v86) /* likely */;
                                }
                            continue_b93:
                                v84->f0x88_64 = 0;
                                v84->f0x90_64 = 0;
                                v88 = v83 + 1;
                                v82 = v82 + 8;
                                v83 = v88;
                            } while (v83 < *(int32_u *)v81);
                            v59 = (void *)local_a0;
                            v72 = (struct s_140783980_36 *)local_b0;
                            v71 = (void *)local_98;
                            v74 = local_a8;
                        }
                    }
                }
            }
        L_b95:
            if (*(uint32_u *)v59 != 0 || v72 == NULL) goto continue_b100;
            v72->f0x20_64 = 0;
            v89 = v72->f0x18_64;
            if (v89 != 0) {
                sub_140324820(v89) /* likely */;
                v72->f0x18_64 = 0;
            }
            sub_14038f780();
        continue_b100:
            v71 = v71 + 8;
            local_98 = (uint64_t)v71;
            v59 = v59 + 4;
            local_a0 = (uint64_t)v59;
            v50 = v74 - 1;
            local_a8 = v50;
        } while (v74 != 1);
    }
    v90 = local_e8;
    if (v90 != 0) {
        sub_140324820(v90) /* likely */;
    }
    v91 = local_f8;
    if (v91 != 0) {
        sub_140324820(v91) /* likely */;
    }
    local_40 = 0;
    v92 = local_48;
    if (v92 != 0) {
        sub_140324820(v92) /* likely */;
        local_48 = 0;
    }
    sub_140468890(&local_88);
    return;
}
