/* sub_140ef9ae0 @ 0x140ef9ae0
 * 1890 bytes, 96 blocks, 568 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8660
 * calls:
 *   0x140ef9b62 sub_140324c10
 *   0x140ef9b90 sub_1402dae00
 *   0x140ef9ba1 sub_14036e700
 *   0x140ef9c3e sub_1402d7bd0
 *   0x140ef9c5f sub_140324c10
 *   0x140ef9caa sub_1402d7bd0
 *   0x140ef9cbf sub_1402dae00
 *   0x140ef9e44 sub_14036e700
 *   0x140ef9f13 sub_1402d7bd0
 *   0x140ef9f34 sub_140324c10
 *   0x140ef9f7f sub_1402d7bd0
 *   0x140ef9f94 sub_1402dae00
 *   0x140efa112 sub_14036e700
 *   0x140efa18e sub_140ec56d0
 *   0x140efa1a8 sub_140324820
 *   0x140efa1ce sub_140324c10
 *   0x140efa1ed sub_1402dae00
 *   0x140efa1fc sub_140324820
 *   0x140efa212 sub_140324820
 *   0x140efa222 __security_check_cookie
 * structure: 52 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140ef9ae0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef9ae0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef9ae0_3) == 12, "");

struct s_140ef9ae0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef9ae0_2) == 12, "");

struct s_140ef9ae0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef9ae0_32) == 12, "");

struct s_140ef9ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef9ae0_33) == 100, "");

struct s_140ef9ae0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef9ae0_34) == 12, "");

struct s_140ec56d0_1; /* likely: accessed elsewhere (types.h) */

// 0x140ef9ae0 sub_140ef9ae0 (1890 bytes)
// likely: the result (heuristic)
struct s_140ec56d0_1 *sub_140ef9ae0(uint64_t a1, uint64_t a2, struct s_140ef9ae0_2 *a3, struct s_140ef9ae0_3 *a4)
{
    int32_t v1, v3, v5, v6, v7, v9, v10, v15, v16, v19, v20, v21, v22, v27, v33, v35, v37, v38, v41, v47,
        v54, v55, v58, v59, v60, v61, v66, v72, v74, v76, v77, v80, v86;
    uint32_t v2, v4, v13, v14, v23, v40, v44, v53, v62, v79, v83;
    uint64_t v8, v17, v18, v24, v25, v26, v28, v29, v30, v32, v36, v39, v42, v43, v45, v46, v48, v49,
        v56, v57, v63, v64, v65, v67, v68, v69, v71, v75, v78, v81, v82, v84, v85, v87, v88, v90, v91,
        v92, v93;
    void *v11, *v12, *v50, *v51;
    struct s_140ef9ae0_32 *v31;
    bool v34, v73;
    struct s_140ef9ae0_33 *v52;
    struct s_140ef9ae0_34 *v70;
    struct s_140ec56d0_1 *v89;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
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

    local_b0 = a2;
    local_a8 = a2;
    local_b8 = 0;
    local_a0 = (uint64_t)&local_98;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    v1 = a3->f0x8_32 + a4->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint32_u *)&local_90[4] = v1;
        if (v1 < 1) {
            v2 = 0;
        } else {
            local_98 = sub_140324c10(0, (uint32_t)(v1 * 12), 8) /* likely */;
            v2 = *(uint32_u *)&local_70[4];
        }
    }
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)local_70 = 0;
    v3 = v1 + 31;
    v4 = (v3 + ((uint32_t)(v3 >> 31) & 0x1f)) & 0xffffffe0;
    if (v2 != v4) {
        *(uint32_u *)&local_70[4] = v4;
        sub_1402dae00(local_88, 0);
    }
    if ((uint32_t)sub_14036e700(&local_98, (uint32_t)v1, 1) == 0) {
        v5 = local_50;
        if (v5 != 0) {
            if (v5 >= 1) {
                v6 = v5;
                v7 = 0;
                do {
                    v8 = local_58;
                    *(uint32_u *)(((v8 != 0 ? 0 : (uint64_t)local_60) | v8) + ((((int64_t)v6 - 1) & v7) << 2)) = 0xffffffff;
                    v9 = v7 + 1;
                    v10 = local_50;
                    v6 = v10;
                    v7 = v9;
                } while (v7 < v6);
            }
        }
    }
    v11 = (void *)a4->f0x0_64;
    v12 = v11 + ((int64_t)(int32_t)a4->f0x8_32 << 2);
    while (v11 != v12) {
        v13 = *(uint32_u *)v11;
        if (*(int32_u *)&local_68[4] < 1) {
            v14 = *(uint32_u *)local_90;
            v15 = v14 + 1;
            *(uint32_u *)local_90 = v15;
            v16 = *(uint32_u *)&local_90[4];
            if (v15 > v16) {
                v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 12);
                *(uint32_u *)&local_90[4] = v17;
                v18 = local_98;
                if (v18 != 0 || (int32_t)v17 >= 1) {
                    local_98 = sub_140324c10(v18, (uint32_t)(v17 * 3) << 2, 8) /* likely */;
                }
            }
            v19 = *(uint32_u *)local_70;
            v20 = v19 + 1;
            *(uint32_u *)local_70 = v20;
            v21 = *(uint32_u *)&local_70[4];
            if (v20 > v21) {
                v22 = (v21 + 31) / 32;
                v23 = (v19 + 32) / 32;
                if (v23 > 4) {
                    v24 = sub_1402d7bd0(v23, (uint32_t)v22, 4);
                    v25 = *(uint32_u *)local_70;
                } else {
                    v24 = 4;
                    v25 = (uint32_t)v20;
                }
                *(uint32_u *)&local_70[4] = (uint32_t)v24 << 5;
                sub_1402dae00(local_88, (uint32_t)(v25 - 1));
            }
            v26 = local_78;
            if (v19 > -1) {
                v27 = v19;
            } else {
                v27 = v19 + 31;
            }
            v28 = ((v26 != 0 ? 0 : (uint64_t)local_88) | v26) + ((int64_t)(v27 >> 5) << 2);
            *(uint32_u *)v28 = *(uint32_u *)v28 | shl32(1, (uint8_t)((uint32_t)v19 & 0x1f));
            v29 = v14;
        } else {
            v29 = *(int32_u *)local_68;
            *(uint32_u *)local_68 = *(uint32_u *)(local_98 + v29 * 12);
            *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] - 1;
        }
        v30 = (int64_t)(int32_t)v29 * 12;
        v31 = (struct s_140ef9ae0_32 *)(local_98 + v30);
        v32 = local_78;
        v33 = v29;
        v34 = (int32_t)v29 > -1;
        if (v34) {
            v35 = v33;
        } else {
            v35 = v29 + 31;
        }
        v36 = ((v32 != 0 ? 0 : (uint64_t)local_88) | v32) + ((int64_t)(v35 >> 5) << 2);
        *(uint32_u *)v36 = *(uint32_u *)v36 | ((uint32_t)1 << ((uint8_t)v29 & 0x1f));
        if (v31 != NULL) {
            v31->f0x0_32 = v13;
            v31->f0x4_32 = 0xffffffff;
        }
        v37 = v31->f0x0_32;
        if (*(uint32_u *)local_90 - *(uint32_u *)&local_68[4] != 1) {
            v38 = local_50;
            if (v38 != 0) {
                v39 = local_58;
                v40 = *(uint32_u *)(((v39 != 0 ? 0 : (uint64_t)local_60) | v39) + ((((int64_t)v38 - 1) & v37) << 2));
                if (v40 != -1) {
                    v41 = v40;
                    for (;;) {
                        v42 = (int64_t)v41 * 12;
                        v43 = local_98 + v42;
                        if (*(uint32_u *)v43 == (uint32_t)v37) break;
                        v44 = *(uint32_u *)(v43 + 4);
                        if (v44 == -1) goto L_b42;
                        v41 = v44;
                    }
                    if (v41 != -1) {
                        *(uint32_u *)(local_98 + v42) = v37;
                        *(uint32_u *)(local_98 + v30) = *(int32_u *)&local_68[4] > 0 ? *(uint32_u *)local_68 : 0xffffffff;
                        *(uint32_u *)local_68 = v29;
                        *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] + 1;
                        v45 = local_78;
                        if (!v34) {
                            v33 = v29 + 31;
                        }
                        v46 = ((v45 != 0 ? 0 : (uint64_t)local_88) | v45) + ((int64_t)(v33 >> 5) << 2);
                        *(uint32_u *)v46 = *(uint32_u *)v46 & ~shl32(1, (uint8_t)((uint32_t)v29 & 0x1f));
                        v33 = v41;
                    }
                    if (v41 != -1) goto continue_b45;
                }
            }
        }
    L_b42:
        if ((uint32_t)sub_14036e700(&local_98, *(uint32_u *)local_90 - *(uint32_u *)&local_68[4], 0) == 0) {
            v47 = (local_50 - 1) & v37;
            v31->f0x8_32 = v47;
            v48 = local_58;
            v31->f0x4_32 = *(uint32_u *)(((v48 != 0 ? 0 : (uint64_t)local_60) | v48) + ((((int64_t)(int32_t)local_50 - 1) & v47) << 2));
            v49 = local_58;
            *(uint32_u *)(((v49 != 0 ? 0 : (uint64_t)local_60) | v49) + ((((int64_t)(int32_t)local_50 - 1) & v47) << 2)) = v33;
        }
    continue_b45:
        v11 = v11 + 4;
    }
    v50 = (void *)a3->f0x0_64;
    v51 = v50 + ((int64_t)(int32_t)a3->f0x8_32 << 3);
    while (v50 != v51) {
        v52 = *(ptr_u *)v50;
        if (v52 == NULL) goto continue_b83;
        if (*(int32_u *)&local_68[4] < 1) {
            v53 = *(uint32_u *)local_90;
            v54 = v53 + 1;
            *(uint32_u *)local_90 = v54;
            v55 = *(uint32_u *)&local_90[4];
            if (v54 > v55) {
                v56 = sub_1402d7bd0((uint32_t)v54, (uint32_t)v55, 12);
                *(uint32_u *)&local_90[4] = v56;
                v57 = local_98;
                if (v57 != 0 || (int32_t)v56 >= 1) {
                    local_98 = sub_140324c10(v57, (uint32_t)(v56 * 3) << 2, 8) /* likely */;
                }
            }
            v58 = *(uint32_u *)local_70;
            v59 = v58 + 1;
            *(uint32_u *)local_70 = v59;
            v60 = *(uint32_u *)&local_70[4];
            if (v59 > v60) {
                v61 = (v60 + 31) / 32;
                v62 = (v58 + 32) / 32;
                if (v62 > 4) {
                    v63 = sub_1402d7bd0(v62, (uint32_t)v61, 4);
                    v64 = *(uint32_u *)local_70;
                } else {
                    v63 = 4;
                    v64 = (uint32_t)v59;
                }
                *(uint32_u *)&local_70[4] = (uint32_t)v63 << 5;
                sub_1402dae00(local_88, (uint32_t)(v64 - 1));
            }
            v65 = local_78;
            if (v58 > -1) {
                v66 = v58;
            } else {
                v66 = v58 + 31;
            }
            v67 = ((v65 != 0 ? 0 : (uint64_t)local_88) | v65) + ((int64_t)(v66 >> 5) << 2);
            *(uint32_u *)v67 = *(uint32_u *)v67 | shl32(1, (uint8_t)((uint32_t)v58 & 0x1f));
            v68 = v53;
        } else {
            v68 = *(int32_u *)local_68;
            *(uint32_u *)local_68 = *(uint32_u *)(local_98 + v68 * 12);
            *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] - 1;
        }
        v69 = (int64_t)(int32_t)v68 * 12;
        v70 = (struct s_140ef9ae0_34 *)(local_98 + v69);
        v71 = local_78;
        v72 = v68;
        v73 = (int32_t)v68 > -1;
        if (v73) {
            v74 = v72;
        } else {
            v74 = v68 + 31;
        }
        v75 = ((v71 != 0 ? 0 : (uint64_t)local_88) | v71) + ((int64_t)(v74 >> 5) << 2);
        *(uint32_u *)v75 = *(uint32_u *)v75 | ((uint32_t)1 << ((uint8_t)v68 & 0x1f));
        if (v70 != NULL) {
            v70->f0x0_32 = v52->f0x60_32;
            v70->f0x4_32 = 0xffffffff;
        }
        v76 = v70->f0x0_32;
        if (*(uint32_u *)local_90 - *(uint32_u *)&local_68[4] != 1) {
            v77 = local_50;
            if (v77 != 0) {
                v78 = local_58;
                v79 = *(uint32_u *)(((v78 != 0 ? 0 : (uint64_t)local_60) | v78) + ((((int64_t)v77 - 1) & v76) << 2));
                if (v79 != -1) {
                    v80 = v79;
                    for (;;) {
                        v81 = (int64_t)v80 * 12;
                        v82 = local_98 + v81;
                        if (*(uint32_u *)v82 == (uint32_t)v76) break;
                        v83 = *(uint32_u *)(v82 + 4);
                        if (v83 == -1) goto L_b80;
                        v80 = v83;
                    }
                    if (v80 != -1) {
                        *(uint32_u *)(local_98 + v81) = v76;
                        *(uint32_u *)(local_98 + v69) = *(int32_u *)&local_68[4] > 0 ? *(uint32_u *)local_68 : 0xffffffff;
                        *(uint32_u *)local_68 = v68;
                        *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] + 1;
                        v84 = local_78;
                        if (!v73) {
                            v72 = v68 + 31;
                        }
                        v85 = ((v84 != 0 ? 0 : (uint64_t)local_88) | v84) + ((int64_t)(v72 >> 5) << 2);
                        *(uint32_u *)v85 = *(uint32_u *)v85 & ~shl32(1, (uint8_t)((uint32_t)v68 & 0x1f));
                        v72 = v80;
                    }
                    if (v80 != -1) goto continue_b83;
                }
            }
        }
    L_b80:
        if ((uint32_t)sub_14036e700(&local_98, *(uint32_u *)local_90 - *(uint32_u *)&local_68[4], 0) == 0) {
            v86 = (local_50 - 1) & v76;
            v70->f0x8_32 = v86;
            v87 = local_58;
            v70->f0x4_32 = *(uint32_u *)(((v87 != 0 ? 0 : (uint64_t)local_60) | v87) + ((((int64_t)(int32_t)local_50 - 1) & v86) << 2));
            v88 = local_58;
            *(uint32_u *)(((v88 != 0 ? 0 : (uint64_t)local_60) | v88) + ((((int64_t)(int32_t)local_50 - 1) & v86) << 2)) = v72;
        }
    continue_b83:
        v50 = v50 + 8;
    }
    v89 = (struct s_140ec56d0_1 *)local_b0;
    sub_140ec56d0(&local_98, v89);
    local_b8 = 1;
    local_50 = 0;
    v90 = local_58;
    if (v90 != 0) {
        sub_140324820(v90) /* likely */;
        local_58 = 0;
    }
    *(uint32_u *)local_90 = 0;
    if (*(uint32_u *)&local_90[4] != 0) {
        *(uint32_u *)&local_90[4] = 0;
        v91 = local_98;
        if (v91 != 0) {
            local_98 = sub_140324c10(v91, 0, 8) /* likely */;
        }
    }
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)local_70 = 0;
    if (*(uint32_u *)&local_70[4] != 0) {
        *(uint32_u *)&local_70[4] = 0;
        sub_1402dae00(local_88, 0);
    }
    v92 = local_78;
    if (v92 != 0) {
        sub_140324820(v92) /* likely */;
        local_78 = 0;
    }
    *(uint64_u *)local_90 = 0;
    v93 = local_98;
    if (v93 != 0) {
        sub_140324820(v93) /* likely */;
    }
    return v89;
}
