/* sub_1407efc90 @ 0x1407efc90
 * 1870 bytes, 104 blocks, 550 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407efcf7 sub_1407ba140
 *   0x1407efd61 sub_1402d7bd0
 *   0x1407efd7c sub_140324c10
 *   0x1407efe64 sub_140324820
 *   0x1407efe8f sub_140324820
 *   0x1407efe9c sub_1402d3ad0
 *   0x1407efeaa __security_check_cookie
 *   0x1407efee3 sub_1407d9720
 *   0x1407eff69 sub_1407fda10
 *   0x1407eff8c sub_1407c2130
 *   0x1407effb7 sub_14030d350
 *   0x1407effc3 sub_1407eb4e0
 *   0x1407efffc sub_140324c10
 *   0x1407f0027 sub_1402dae00
 *   0x1407f0038 sub_1407b7fb0
 *   0x1407f013f sub_1402d7bd0
 *   0x1407f015f sub_140324c10
 *   0x1407f01aa sub_1402d7bd0
 *   0x1407f01bf sub_1402dae00
 *   0x1407f0347 sub_1407b7fb0
 * structure: 57 ifs, 0 switches, 9 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1407efc90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1407efc90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407efc90_32 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407efc90_1) == 28, "");

struct s_1407d9720_1; /* likely: accessed elsewhere (types.h) */

struct s_1407fda10_0; /* likely: accessed elsewhere (types.h) */

struct s_1407c2130_0; /* likely: accessed elsewhere (types.h) */

struct s_1407efc90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407efc90_32) == 104, "");

struct s_1407efc90_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407efc90_33) == 16, "");

// 0x1407efc90 sub_1407efc90 (1870 bytes)
// likely: the result (heuristic)
int32_t sub_1407efc90(void *a1, struct s_1407efc90_1 *a2)
{
    int32_t v1, v5, v12, v18, v22, v26, v31, v34, v36, v39, v40, v41, v42, v44, v45, v48, v53, v58, v59,
        v60, v62, v63, v64, v65, v70, v76, v78, v81, v84, v92, v94;
    uint32_t v2, v16, v20, v21, v24, v25, v37, v50, v52, v55, v57, v66, v83, v86, v89, v93;
    uint64_t v3, v10, v13, v14, v15, v19, v23, v27, v29, v30, v35, v38, v43, v46, v51, v54, v56, v61,
        v67, v68, v69, v71, v72, v73, v75, v79, v82, v87, v88, v90, v91, v95;
    struct s_1407efc90_1 *v4;
    void *v6, *v11, *v17, *v28, *v47, *v85;
    uint16_t v7, v8, v9, v32, v33, v49, v80;
    struct s_1407efc90_33 *v74;
    bool v77;
    uint8_t local_d8[4];
    uint32_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    local_a0 = (uint64_t)a2;
    local_b8 = (uint64_t)a1;
    local_b0 = (uint64_t)&local_98;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    sub_1407ba140((void *)a2 + 16, &local_98);
    local_d0 = 0;
    v1 = a2->f0x18_32 - 1;
    *(uint32_u *)local_d8 = v1;
    if (v1 < 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)v1;
        v4 = a2;
        do {
            if ((uint32_t)v3 != 0) {
                v5 = v3;
            } else {
                v5 = v4->f0x18_32;
            }
            v6 = (void *)a2->f0x10_64;
            v7 = *(uint16_u *)(v6 + ((int64_t)v5 << 1) - 2);
            v8 = *(uint16_u *)(v6 + ((int64_t)((int32_t)(v3 + 1) % (int32_t)v4->f0x18_32) << 1));
            v9 = *(uint16_u *)(v6 + ((int64_t)(int32_t)v3 << 1));
            local_c8 = 0;
            *(uint64_u *)local_c0 = 1;
            v10 = sub_1402d7bd0(1, 0, 8);
            *(uint32_u *)&local_c0[4] = v10;
            if ((int32_t)v10 < 1) {
                v11 = NULL;
            } else {
                v11 = (void *)sub_140324c10(0, (uint32_t)(v10 << 3), 8) /* likely */;
                local_c8 = (uint64_t)v11;
            }
            *(ptr_u *)v11 = v4;
            v12 = local_50;
            if (v12 == 0) goto continue_b25;
            v13 = local_58;
            v14 = (v13 != 0 ? 0 : (uint64_t)local_60) | v13;
            v15 = (int64_t)v12 - 1;
            v16 = *(uint32_u *)(v14 + ((v7 & v15) << 2));
            if (v16 == -1) goto continue_b25;
            v17 = (void *)local_98;
            v18 = v16;
            for (;;) {
                v19 = ((int64_t)v18 << 4) + (uint64_t)v17;
                if (*(uint16_u *)v19 == v7) break;
                v20 = *(uint32_u *)(v19 + 8);
                if (v20 == -1) goto continue_b25;
                v18 = v20;
            }
            if (v19 == 0) goto continue_b25;
            if (*(int32_u *)(v19 + 4) < 2) goto continue_b25;
            v21 = *(uint32_u *)(v14 + ((v8 & v15) << 2));
            if (v21 == -1) goto continue_b25;
            v22 = v21;
            for (;;) {
                v23 = ((int64_t)v22 << 4) + (uint64_t)v17;
                if (*(uint16_u *)v23 == v8) break;
                v24 = *(uint32_u *)(v23 + 8);
                if (v24 == -1) goto continue_b25;
                v22 = v24;
            }
            if (v23 == 0 || *(int32_u *)(v23 + 4) < 2) goto continue_b25;
            v25 = *(uint32_u *)(v14 + ((v9 & v15) << 2));
            v26 = v25;
            while (v26 != -1) {
                v27 = ((int64_t)v26 << 4) + (uint64_t)v17;
                if (*(uint16_u *)v27 != v9) goto continue_1407efe4e;
                if (v27 == 0 || *(int32_u *)(v27 + 4) < 2) break;
                if ((uint32_t)sub_1407d9720(v9, local_b8, &local_c8, 0) != 0) break;
                if ((int32_t)v4->f0x18_32 >= 1) {
                    v28 = (void *)a2->f0x10_64;
                    v29 = 1;
                    v30 = 0;
                    for (;;) {
                        if (*(uint16_u *)(v28 + (v30 << 1)) != v9) goto continue_1407eff53;
                        if (v30 != 0) {
                            v31 = v29 - 2;
                        } else {
                            v31 = v4->f0x18_32 - 1;
                        }
                        v32 = *(uint16_u *)(v28 + ((int64_t)v31 << 1));
                        v33 = *(uint16_u *)(v28 + ((int64_t)((int32_t)v29 % (int32_t)v4->f0x18_32) << 1));
                        if ((v7 != v32 || v8 != v33) && (v7 != v33 || v8 != v32)) goto break_b24;
                    continue_1407eff53:
                        if ((int32_t)v29 < (int32_t)a2->f0x18_32) {
                            v29 = (uint32_t)v29 + 1;
                            v30 = v30 + 1;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint32_t)sub_1407fda10(local_b8, v4, v9) == 0) break;
                if ((uint32_t)sub_1407c2130(local_b8, v7, v8, (void *)a2 + 16, 1) != 0) break;
                *(uint16_u *)local_d8 = v9;
                local_b0 = (uint64_t)v4;
                sub_14030d350(*(uint64_u *)(v4->f0x0_64 + 96) + ((uint64_t)v9 * 56 + 16), &local_b0);
                sub_1407eb4e0((void *)a2 + 16, local_d8);
                local_d0 = local_d0 + 1;
                v34 = v4->f0x18_32;
                *(uint32_u *)local_d8 = v34 - 1;
                *(uint32_u *)local_90 = 0;
                if (*(uint32_u *)&local_90[4] != (uint32_t)v34) {
                    *(uint32_u *)&local_90[4] = v34;
                    v35 = local_98;
                    if (v35 != 0 || v34 >= 1) {
                        local_98 = sub_140324c10(v35, (uint32_t)(v34 << 4), 8) /* likely */;
                    }
                }
                *(uint64_u *)local_68 = 0;
                *(uint32_u *)local_70 = 0;
                v36 = v34 + 31;
                v37 = (v36 + ((uint32_t)(v36 >> 31) & 0x1f)) & 0xffffffe0;
                if (*(uint32_u *)&local_70[4] != v37) {
                    *(uint32_u *)&local_70[4] = v37;
                    sub_1402dae00(local_88, 0);
                }
                v38 = sub_1407b7fb0(&local_98, (uint32_t)v34, 1);
                v39 = local_50;
                if ((uint32_t)v38 != 0 || v39 == 0) {
                    v40 = v39;
                } else if (v39 < 1) {
                    v40 = v39;
                } else {
                    v41 = v39;
                    v42 = 0;
                    do {
                        v43 = local_58;
                        *(uint32_u *)(((v43 != 0 ? 0 : (uint64_t)local_60) | v43) + ((((int64_t)v41 - 1) & v42) << 2)) = 0xffffffff;
                        v44 = v42 + 1;
                        v45 = local_50;
                        v41 = v45;
                        v42 = v44;
                    } while (v42 < v41);
                    v40 = v45;
                }
                if ((int32_t)a2->f0x18_32 < 1) {
                    v4 = (struct s_1407efc90_1 *)local_a0;
                    goto continue_b25;
                }
                v46 = 0;
                v47 = (void *)local_98;
                v48 = 0;
                do {
                    v49 = *(uint16_u *)(v46 + a2->f0x10_64);
                    if (v40 == 0) {
                        v50 = 0;
                    } else {
                        v51 = local_58;
                        v52 = *(uint32_u *)(((v51 != 0 ? 0 : (uint64_t)local_60) | v51) + ((((int64_t)v40 - 1) & (uint64_t)v49) << 2));
                        if (v52 == -1) {
                            v50 = 0;
                        } else {
                            v53 = v52;
                            for (;;) {
                                v54 = ((int64_t)v53 << 4) + (uint64_t)v47;
                                if (*(uint16_u *)v54 == v49) break;
                                v55 = *(uint32_u *)(v54 + 8);
                                if (v55 == -1) {
                                    v50 = 0;
                                    goto L_b64;
                                }
                                v53 = v55;
                            }
                            v56 = v54 == 0 ? 0 : v54 + 4;
                            if (v56 == 0) {
                                v50 = 0;
                            } else {
                                v50 = *(uint32_u *)v56;
                            }
                        }
                    }
                L_b64:
                    *(uint16_u *)local_a8 = v49;
                    *(uint32_u *)&local_a8[4] = v50 + 1;
                    if (*(int32_u *)&local_68[4] < 1) {
                        v57 = *(uint32_u *)local_90;
                        v58 = v57 + 1;
                        *(uint32_u *)local_90 = v58;
                        v59 = *(uint32_u *)&local_90[4];
                        if (v58 > v59) {
                            v60 = (uint32_t)sub_1402d7bd0((uint32_t)v58, (uint32_t)v59, 16);
                            *(uint32_u *)&local_90[4] = v60;
                            v61 = local_98;
                            if (v61 != 0 || v60 >= 1) {
                                local_98 = sub_140324c10(v61, (uint32_t)(v60 << 4), 8) /* likely */;
                            }
                        }
                        v62 = *(uint32_u *)local_70;
                        v63 = v62 + 1;
                        *(uint32_u *)local_70 = v63;
                        v64 = *(uint32_u *)&local_70[4];
                        if (v63 > v64) {
                            v65 = (v64 + 31) / 32;
                            v66 = (v62 + 32) / 32;
                            if (v66 > 4) {
                                v67 = sub_1402d7bd0(v66, (uint32_t)v65, 4);
                                v68 = *(uint32_u *)local_70;
                            } else {
                                v67 = 4;
                                v68 = (uint32_t)v63;
                            }
                            *(uint32_u *)&local_70[4] = (uint32_t)v67 << 5;
                            sub_1402dae00(local_88, (uint32_t)(v68 - 1));
                        }
                        v69 = local_78;
                        if (v62 > -1) {
                            v70 = v62;
                        } else {
                            v70 = v62 + 31;
                        }
                        v71 = ((v69 != 0 ? 0 : (uint64_t)local_88) | v69) + ((int64_t)(v70 >> 5) << 2);
                        *(uint32_u *)v71 = *(uint32_u *)v71 | shl32(1, (uint8_t)((uint32_t)v62 & 0x1f));
                        v72 = v57;
                        v47 = (void *)local_98;
                    } else {
                        v72 = *(int32_u *)local_68;
                        *(uint32_u *)local_68 = *(uint32_u *)(v47 + (v72 << 4));
                        *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] - 1;
                    }
                    v73 = (int64_t)(int32_t)v72 << 4;
                    v74 = v47 + v73;
                    v75 = local_78;
                    v76 = v72;
                    v77 = (int32_t)v72 > -1;
                    if (v77) {
                        v78 = v76;
                    } else {
                        v78 = v72 + 31;
                    }
                    v79 = ((v75 != 0 ? 0 : (uint64_t)local_88) | v75) + ((int64_t)(v78 >> 5) << 2);
                    *(uint32_u *)v79 = *(uint32_u *)v79 | ((uint32_t)1 << ((uint8_t)v72 & 0x1f));
                    if (v74 != NULL) {
                        v74->f0x0_64 = *(uint64_u *)local_a8;
                        v74->f0x8_32 = 0xffffffff;
                    }
                    v80 = v74->f0x0_16;
                    if (*(uint32_u *)local_90 - *(uint32_u *)&local_68[4] != 1) {
                        v81 = local_50;
                        if (v81 != 0) {
                            v82 = local_58;
                            v83 = *(uint32_u *)(((v82 != 0 ? 0 : (uint64_t)local_60) | v82) + ((((int64_t)v81 - 1) & (uint64_t)v80) << 2));
                            if (v83 != -1) {
                                v47 = (void *)local_98;
                                v84 = v83;
                                for (;;) {
                                    v85 = v47 + ((int64_t)v84 << 4);
                                    if (*(uint16_u *)v85 == v80) break;
                                    v86 = *(uint32_u *)(v85 + 8);
                                    if (v86 == -1) goto L_b97;
                                    v84 = v86;
                                }
                                if (v84 == -1) {
                                    v40 = v81;
                                } else {
                                    *(uint64_u *)v85 = v74->f0x0_64;
                                    *(uint32_u *)(local_98 + v73) = *(int32_u *)&local_68[4] > 0 ? *(uint32_u *)local_68 : 0xffffffff;
                                    *(uint32_u *)local_68 = v72;
                                    *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] + 1;
                                    v87 = local_78;
                                    if (!v77) {
                                        v76 = v72 + 31;
                                    }
                                    v88 = ((v87 != 0 ? 0 : (uint64_t)local_88) | v87) + ((int64_t)(v76 >> 5) << 2);
                                    *(uint32_u *)v88 = *(uint32_u *)v88 & ~shl32(1, (uint8_t)((uint32_t)v72 & 0x1f));
                                    v47 = (void *)local_98;
                                    v40 = local_50;
                                    v76 = v84;
                                }
                                if (v84 != -1) goto continue_b101;
                            }
                        }
                    }
                L_b97:
                    if ((uint32_t)sub_1407b7fb0(&local_98, *(uint32_u *)local_90 - *(uint32_u *)&local_68[4], 0) != 0) {
                        v40 = local_50;
                        v47 = (void *)local_98;
                    } else {
                        v89 = (local_50 - 1) & v80;
                        v74->f0xc_32 = v89;
                        v90 = local_58;
                        v74->f0x8_32 = *(uint32_u *)(((v90 != 0 ? 0 : (uint64_t)local_60) | v90) + ((((int64_t)(int32_t)local_50 - 1) & (uint64_t)v89) << 2));
                        v91 = local_58;
                        *(uint32_u *)(((v91 != 0 ? 0 : (uint64_t)local_60) | v91) + ((((int64_t)(int32_t)local_50 - 1) & (uint64_t)v89) << 2)) = v76;
                        v40 = local_50;
                        v47 = (void *)local_98;
                    }
                continue_b101:
                    v92 = v48 + 1;
                    v46 = v46 + 2;
                    v48 = v92;
                } while (v48 < (int32_t)a2->f0x18_32);
                v11 = (void *)local_c8;
                v4 = (struct s_1407efc90_1 *)local_a0;
                goto continue_b25;
            continue_1407efe4e:
                v93 = *(uint32_u *)(v27 + 8);
                v26 = v93;
            }
        break_b24:
        continue_b25:
            *(uint64_u *)local_c0 = 0;
            sub_140324820(v11) /* likely */;
            local_c8 = 0;
            v94 = *(uint32_u *)local_d8 - 1;
            *(uint32_u *)local_d8 = v94;
            v3 = (uint32_t)v94;
        } while (v94 > -1);
        v2 = local_d0;
    }
    local_50 = 0;
    v95 = local_58;
    if (v95 != 0) {
        sub_140324820(v95) /* likely */;
        local_58 = 0;
    }
    sub_1402d3ad0(&local_98);
    return v2;
}
