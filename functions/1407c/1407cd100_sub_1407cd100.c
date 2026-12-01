/* sub_1407cd100 @ 0x1407cd100
 * 1601 bytes, 86 blocks, 454 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cd15f sub_1407d2e60
 *   0x1407cd235 sub_1402d7bd0
 *   0x1407cd257 sub_140324c10
 *   0x1407cd283 sub_14077bfb0
 *   0x1407cd2bd sub_1407d4020
 *   0x1407cd345 sub_1402d7bd0
 *   0x1407cd367 sub_140324c10
 *   0x1407cd395 sub_14077bfb0
 *   0x1407cd3d4 sub_1407d48c0
 *   0x1407cd3f8 sub_1407d2e60
 *   0x1407cd41c sub_1407d0620
 *   0x1407cd437 (indirect)
 *   0x1407cd4c5 sub_1402d7bd0
 *   0x1407cd4e7 sub_140324c10
 *   0x1407cd541 sub_1402d7bd0
 *   0x1407cd562 sub_140324c10
 *   0x1407cd5ad sub_1402d7bd0
 *   0x1407cd5c2 sub_1402dae00
 *   0x1407cd666 sub_140494f90
 *   0x1407cd6c6 sub_1407d2e60
 *   0x1407cd6dc sub_1407cca10
 *   0x1407cd6f3 sub_140324820
 *   0x1407cd708 sub_140324820
 *   0x1407cd715 sub_1402d3ad0
 *   0x1407cd721 __security_check_cookie
 * structure: 46 ifs, 0 switches, 7 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1407cd100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407a6950_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1407cd100_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407cd100_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd100_0) == 28, "");

struct s_1407cd100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[600];
    uint64_t f0x2c0_64; /* struct s_1407cd100_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd100_32) == 712, "");

struct s_1407cd100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd100_33) == 936, "");

struct s_1407cd100_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd100_34) == 24, "");

struct s_1407cca10_1; /* likely: accessed elsewhere (types.h) */

// 0x1407cd100 sub_1407cd100 (1601 bytes)
// likely: that there is no result (heuristic)
void sub_1407cd100(struct s_1407cd100_0 *a1, uint64_t a2)
{
    struct s_1407cd100_32 *v1;
    uint32_t v2, v7, v11, v18, v27, v39, v54, v57, v69, v72;
    void *v3, *v8, *v10, *v15, *v34, *v47, *v48, *v61, *v76;
    uint64_t v4, v6, v16, v21, v22, v28, v29, v30, v32, v33, v36, v38, v41, v42, v44, v46, v49, v51, v53,
        v56, v62, v64, v66, v68, v71, v77, v80, v81;
    int32_t v5, v9, v12, v13, v14, v17, v19, v20, v23, v24, v25, v26, v31, v37, v40, v43, v45, v50, v52,
        v55, v58, v59, v60, v63, v65, v67, v70, v73, v74, v75, v78, v79;
    struct s_1407cd100_34 *v35;
    uint64_t local_e8;
    uint8_t local_e0[16];
    uint8_t local_d0[4];
    uint8_t local_cc[4];
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];

    local_c8 = a2;
    local_e8 = (uint64_t)&local_a8;
    local_a8 = 0;
    *(uint64_u *)local_a0 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    *(uint64_u *)local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    if ((uint32_t)sub_1407d2e60(a1) != 0) {
        v1 = (struct s_1407cd100_32 *)a1->f0x0_64;
        if (sub_1407d48c0(v1) == 0 || *(uint64_u *)(v1->f0x2c0_64 + 928) != (uint64_t)v1) {
            if ((int32_t)sub_1407d2e60(a1) >= 1) {
                v2 = 0;
                for (;;) {
                    v3 = (void *)sub_1407d0620(a1, v2, 0, 0);
                    if (v3 == NULL) goto continue_b77;
                    v4 = VCALL(v3, 4)(v3, a1) /* likely */;
                    if (v4 == 0) goto continue_b77;
                    v5 = local_60;
                    if (v5 != 0) {
                        v6 = local_68;
                        v7 = *(uint32_u *)(((v6 != 0 ? 0 : (uint64_t)local_70) | v6) + ((((int64_t)v5 - 1) & (int32_t)v4) << 2));
                        v8 = (void *)local_a8;
                        v9 = v7;
                        while (v9 != -1) {
                            v10 = v8 + (int64_t)v9 * 24;
                            if (*(uint64_u *)v10 == v4) {
                                if ((v10 == NULL ? 0 : (uint64_t)v10 + 8) != 0) goto continue_b77;
                                break;
                            }
                            v11 = *(uint32_u *)(v10 + 16);
                            v9 = v11;
                        }
                    }
                    v12 = *(uint32_u *)local_50;
                    v13 = v12 + 1;
                    *(uint32_u *)local_50 = v13;
                    v14 = *(uint32_u *)&local_50[4];
                    if (v13 <= v14) {
                        v15 = (void *)local_58;
                    } else {
                        v16 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
                        *(uint32_u *)&local_50[4] = v16;
                        v15 = (void *)local_58;
                        if (v15 != NULL || (int32_t)v16 >= 1) {
                            v15 = (void *)sub_140324c10(v15, (uint32_t)(v16 << 3), 8) /* likely */;
                            local_58 = (uint64_t)v15;
                        }
                    }
                    *(uint64_u *)(v15 + ((int64_t)v12 << 3)) = v4;
                    *(uint64_u *)local_e0 = v4;
                    *(uint32_u *)&local_e0[8] = v12;
                    v17 = *(uint32_u *)&local_78[4];
                    if (v17 < 1) {
                        v18 = *(uint32_u *)local_a0;
                        v19 = v18 + 1;
                        *(uint32_u *)local_a0 = v19;
                        v20 = *(uint32_u *)&local_a0[4];
                        if (v19 > v20) {
                            v21 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v20, 24);
                            *(uint32_u *)&local_a0[4] = v21;
                            v22 = local_a8;
                            if (v22 != 0 || (int32_t)v21 >= 1) {
                                local_a8 = sub_140324c10(v22, (uint32_t)(v21 * 3) << 3, 8) /* likely */;
                            }
                        }
                        v23 = *(uint32_u *)local_80;
                        v24 = v23 + 1;
                        *(uint32_u *)local_80 = v24;
                        v25 = *(uint32_u *)&local_80[4];
                        if (v24 > v25) {
                            v26 = (v25 + 31) / 32;
                            v27 = (v23 + 32) / 32;
                            if (v27 > 4) {
                                v28 = sub_1402d7bd0(v27, (uint32_t)v26, 4);
                                v29 = *(uint32_u *)local_80;
                            } else {
                                v28 = 4;
                                v29 = (uint32_t)v24;
                            }
                            *(uint32_u *)&local_80[4] = (uint32_t)v28 << 5;
                            sub_1402dae00(local_98, (uint32_t)(v29 - 1));
                        }
                        v30 = local_88;
                        if (v23 > -1) {
                            v31 = v23;
                        } else {
                            v31 = v23 + 31;
                        }
                        v32 = ((v30 != 0 ? 0 : (uint64_t)local_98) | v30) + ((int64_t)(v31 >> 5) << 2);
                        *(uint32_u *)v32 = *(uint32_u *)v32 | shl32(1, (uint8_t)((uint32_t)v23 & 0x1f));
                        v33 = v18;
                        v34 = (void *)local_a8;
                    } else {
                        v33 = *(int32_u *)local_78;
                        v34 = (void *)local_a8;
                        *(uint32_u *)local_78 = *(uint32_u *)(v34 + v33 * 24);
                        *(uint32_u *)&local_78[4] = v17 - 1;
                    }
                    v35 = v34 + (int64_t)(int32_t)v33 * 24;
                    v36 = local_88;
                    if ((int32_t)v33 > -1) {
                        v37 = v33;
                    } else {
                        v37 = v33 + 31;
                    }
                    v38 = ((v36 != 0 ? 0 : (uint64_t)local_98) | v36) + ((int64_t)(v37 >> 5) << 2);
                    *(uint32_u *)v38 = *(uint32_u *)v38 | ((uint32_t)1 << ((uint8_t)v33 & 0x1f));
                    if (v35 != NULL) {
                        *(uint128_u *)v35 = *(uint128_u *)local_e0;
                        v35->f0x10_32 = 0xffffffff;
                    }
                    v39 = v35->f0x0_32;
                    if ((uint32_t)sub_140494f90(&local_a8, *(uint32_u *)local_a0 - *(uint32_u *)&local_78[4], 0) == 0) {
                        v40 = (local_60 - 1) & v39;
                        v35->f0x14_32 = v40;
                        v41 = local_68;
                        v35->f0x10_32 = *(uint32_u *)(((v41 != 0 ? 0 : (uint64_t)local_70) | v41) + ((((int64_t)(int32_t)local_60 - 1) & v40) << 2));
                        v42 = local_68;
                        *(uint32_u *)(((v42 != 0 ? 0 : (uint64_t)local_70) | v42) + ((((int64_t)(int32_t)local_60 - 1) & v40) << 2)) = v33;
                    }
                continue_b77:
                    v43 = v2 + 1;
                    if (v43 < (int32_t)sub_1407d2e60(a1)) {
                        v2 = v43;
                    } else {
                        break;
                    }
                }
            }
        }
    } else if ((int32_t)a1->f0x18_32 >= 1) {
        local_e8 = 0;
        v44 = 0;
        v45 = 0;
        do {
            v46 = (uint64_t)*(uint16_u *)(v44 + a1->f0x10_64) * 56 + *(uint64_u *)(a1->f0x0_64 + 96);
            v47 = (void *)(v46 + 24);
            if (*(int32_u *)v47 < 1) {
                v48 = (void *)(v46 + 40);
                if (*(int32_u *)v48 < 1) goto continue_b36;
                v49 = 0;
                v50 = 0;
                do {
                    v51 = sub_1407d4020(a1->f0x0_64, *(uint16_u *)(v49 + *(uint64_u *)(v46 + 32)));
                    if (v51 == (uint64_t)a1) goto continue_b35;
                    v52 = local_60;
                    if (v52 != 0) {
                        v53 = local_68;
                        v54 = *(uint32_u *)(((v53 != 0 ? 0 : (uint64_t)local_70) | v53) + ((((int64_t)v52 - 1) & (int32_t)v51) << 2));
                        v55 = v54;
                        while (v55 != -1) {
                            v56 = local_a8 + (int64_t)v55 * 24;
                            if (*(uint64_u *)v56 == v51) {
                                if ((v56 == 0 ? 0 : v56 + 8) != 0) goto continue_b35;
                                break;
                            }
                            v57 = *(uint32_u *)(v56 + 16);
                            v55 = v57;
                        }
                    }
                    v58 = *(uint32_u *)local_50;
                    v59 = v58 + 1;
                    *(uint32_u *)local_50 = v59;
                    v60 = *(uint32_u *)&local_50[4];
                    if (v59 <= v60) {
                        v61 = (void *)local_58;
                    } else {
                        v62 = sub_1402d7bd0((uint32_t)v59, (uint32_t)v60, 8);
                        *(uint32_u *)&local_50[4] = v62;
                        v61 = (void *)local_58;
                        if (v61 != NULL || (int32_t)v62 >= 1) {
                            v61 = (void *)sub_140324c10(v61, (uint32_t)(v62 << 3), 8) /* likely */;
                            local_58 = (uint64_t)v61;
                        }
                    }
                    *(uint64_u *)(v61 + ((int64_t)v58 << 3)) = v51;
                    *(uint64_u *)local_e0 = v51;
                    *(uint32_u *)&local_e0[8] = v58;
                    sub_14077bfb0(&local_a8, local_cc, local_e0, 0);
                continue_b35:
                    v63 = v50 + 1;
                    v49 = v49 + 2;
                    v50 = v63;
                } while (v50 < *(int32_u *)v48);
            } else {
                v64 = 0;
                v65 = 0;
                do {
                    v66 = *(uint64_u *)(v64 + *(uint64_u *)(v46 + 16));
                    if (v66 == (uint64_t)a1) goto continue_b18;
                    v67 = local_60;
                    if (v67 != 0) {
                        v68 = local_68;
                        v69 = *(uint32_u *)(((v68 != 0 ? 0 : (uint64_t)local_70) | v68) + ((((int64_t)v67 - 1) & (int32_t)v66) << 2));
                        v70 = v69;
                        while (v70 != -1) {
                            v71 = local_a8 + (int64_t)v70 * 24;
                            if (*(uint64_u *)v71 == v66) {
                                if ((v71 == 0 ? 0 : v71 + 8) != 0) goto continue_b18;
                                break;
                            }
                            v72 = *(uint32_u *)(v71 + 16);
                            v70 = v72;
                        }
                    }
                    v73 = *(uint32_u *)local_50;
                    v74 = v73 + 1;
                    *(uint32_u *)local_50 = v74;
                    v75 = *(uint32_u *)&local_50[4];
                    if (v74 <= v75) {
                        v76 = (void *)local_58;
                    } else {
                        v77 = sub_1402d7bd0((uint32_t)v74, (uint32_t)v75, 8);
                        *(uint32_u *)&local_50[4] = v77;
                        v76 = (void *)local_58;
                        if (v76 != NULL || (int32_t)v77 >= 1) {
                            v76 = (void *)sub_140324c10(v76, (uint32_t)(v77 << 3), 8) /* likely */;
                            local_58 = (uint64_t)v76;
                        }
                    }
                    *(uint64_u *)(v76 + ((int64_t)v73 << 3)) = v66;
                    local_c0 = v66;
                    local_b8 = v73;
                    sub_14077bfb0(&local_a8, local_d0, &local_c0, 0);
                continue_b18:
                    v78 = v65 + 1;
                    v64 = v64 + 8;
                    v65 = v78;
                } while (v65 < *(int32_u *)v47);
            }
        continue_b36:
            v79 = v45 + 1;
            v44 = local_e8 + 2;
            local_e8 = v44;
            v45 = v79;
        } while (v45 < (int32_t)a1->f0x18_32);
    }
    sub_1407cca10(&local_a8, local_c8);
    *(uint64_u *)local_50 = 0;
    v80 = local_58;
    if (v80 != 0) {
        sub_140324820(v80) /* likely */;
        local_58 = 0;
    }
    local_60 = 0;
    v81 = local_68;
    if (v81 != 0) {
        sub_140324820(v81) /* likely */;
        local_68 = 0;
    }
    sub_1402d3ad0(&local_a8);
    return;
}
