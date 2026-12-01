/* sub_140f21070 @ 0x140f21070
 * 1875 bytes, 90 blocks, 537 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f92d0
 * calls:
 *   0x140f210e2 sub_1402d7bd0
 *   0x140f21108 sub_140324c10
 *   0x140f2111c memset (import)
 *   0x140f21267 sub_1405d39a0
 *   0x140f212d8 sub_1402d7bd0
 *   0x140f212f8 sub_140324c10
 *   0x140f21343 sub_1402d7bd0
 *   0x140f21358 sub_1402dae00
 *   0x140f214eb sub_1402e98d0
 *   0x140f21735 sub_1402d86e0
 *   0x140f21787 sub_140324820
 *   0x140f21794 sub_1402d3ad0
 *   0x140f217a3 __security_check_cookie
 * structure: 46 ifs, 0 switches, 7 loops, 6 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140f21070(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f21070_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f21070_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21070_2) == 12, "");

struct s_140f21070_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21070_1) == 16, "");

struct s_140f21070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21070_0) == 188, "");

struct s_140f21070_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21070_32) == 12, "");

struct s_140f21070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21070_33) == 8, "");

struct s_140f21070_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f21070_34) == 16, "");

// 0x140f21070 sub_140f21070 (1875 bytes)
// likely: the result (heuristic)
void *sub_140f21070(struct s_140f21070_0 *a1, struct s_140f21070_1 *a2, struct s_140f21070_2 *a3)
{
    int32_t v1, v3, v9, v11, v14, v20, v21, v23, v26, v28, v29, v30, v32, v33, v34, v35, v40, v46, v48,
        v50, v55, v59, v65, v70, v73, v77, v79, v84, v86, v87, v92, v95, v96, v100, v104, v106;
    uint64_t v2, v5, v6, v8, v10, v15, v17, v31, v37, v38, v39, v41, v42, v43, v45, v49, v56, v62, v63,
        v66, v67, v68, v71, v72, v75, v90, v91, v94, v101, v105;
    struct s_140f21070_32 *v4;
    void *v7, *v13, *v18, *v19, *v58, *v60, *v69, *v103;
    uint32_t v12, v16, v22, v25, v27, v36, v51, v52, v53, v54, v57, v61, v64, v74, v76, v78, v80, v81,
        v82, v83, v88, v89, v93, v97, v98, v99, v102;
    struct s_140f21070_33 *v24;
    struct s_140f21070_34 *v44;
    bool v47;
    uint128_t v85;
    uint32_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[40];
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;

    local_120 = (uint64_t)a3;
    local_110 = (uint64_t)a2;
    local_108 = (uint64_t)a1;
    local_d0 = (uint64_t)a2;
    local_128 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_128 = 1;
    v1 = a3->f0x8_32;
    a2->f0x8_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_1402d7bd0((uint32_t)v1, 0, 8);
        a2->f0xc_32 = v3;
        v2 = a2->f0x0_64;
        if (v2 != 0 || v3 >= 1) {
            v2 = sub_140324c10(v2, (uint32_t)(v3 << 3), 8) /* likely */;
            a2->f0x0_64 = v2;
        }
    }
    memset(v2, 0, (int64_t)v1 << 3) /* likely */;
    *(ptr_u *)local_150 = &local_98;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_158 = 0;
    v4 = (struct s_140f21070_32 *)local_120;
    if ((int32_t)v4->f0x8_32 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        v5 = 0;
        v7 = NULL;
        do {
            v8 = v4->f0x0_64 + (v6 << 2);
            v9 = a1->f0xb8_32;
            if (v9 == 0) goto continue_b84;
            v10 = a1->f0xb0_64;
            v11 = *(uint32_u *)v8;
            v12 = *(uint32_u *)(((v10 == 0 ? (uint64_t)a1 + 168 : 0) | v10) + ((((int64_t)v9 - 1) & v11) << 2));
            if (v12 == -1) goto continue_b84;
            v13 = (void *)a1->f0x70_64;
            v14 = v12;
            for (;;) {
                v15 = (int64_t)v14 * 96 + (uint64_t)v13;
                if (*(uint32_u *)v15 == (uint32_t)v11) break;
                v16 = *(uint32_u *)(v15 + 88);
                if (v16 == -1) goto continue_b84;
                v14 = v16;
            }
            v17 = v15 == 0 ? 0 : v15 + 8;
            if (v17 == 0) goto continue_b84;
            v18 = (void *)(v17 + 8);
            v19 = (void *)(v17 + 52);
            if (*(uint32_u *)v18 == *(uint32_u *)v19) goto continue_b84;
            v20 = local_50;
            if (v20 != 0) {
                v21 = *(uint32_u *)v8;
                v22 = *(uint32_u *)(((v5 != 0 ? 0 : (uint64_t)local_60) | v5) + ((((int64_t)v20 - 1) & v21) << 2));
                v23 = v22;
                while (v23 != -1) {
                    v24 = v7 + ((int64_t)v23 << 4);
                    if (*(uint32_u *)v24 == (uint32_t)v21) {
                        if (v24 != NULL) goto L_b21;
                        break;
                    }
                    v25 = *(uint32_u *)((void *)v24 + 8);
                    v23 = v25;
                }
            }
            local_118 = v11;
            local_114 = 0;
            sub_1405d39a0(&local_98, &local_124, &local_118, 0);
            v7 = (void *)local_98;
            v24 = v7 + ((int64_t)(int32_t)local_124 << 4);
            v5 = local_58;
        L_b21:
            v26 = v24->f0x4_32;
            if (v26 >= (int32_t)(*(uint32_u *)v18 - *(uint32_u *)v19)) goto continue_b84;
            *(uint32_u *)local_150 = *(uint32_u *)v8;
            *(uint32_u *)&local_150[4] = v26 + 1;
            if (*(int32_u *)&local_68[4] < 1) {
                v27 = *(uint32_u *)local_90;
                v28 = v27 + 1;
                *(uint32_u *)local_90 = v28;
                v29 = *(uint32_u *)&local_90[4];
                if (v28 > v29) {
                    v30 = (uint32_t)sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 16);
                    *(uint32_u *)&local_90[4] = v30;
                    v31 = local_98;
                    if (v31 != 0 || v30 >= 1) {
                        local_98 = sub_140324c10(v31, (uint32_t)(v30 << 4), 8) /* likely */;
                    }
                }
                v32 = *(uint32_u *)local_70;
                v33 = v32 + 1;
                *(uint32_u *)local_70 = v33;
                v34 = *(uint32_u *)&local_70[4];
                if (v33 > v34) {
                    v35 = (v34 + 31) / 32;
                    v36 = (v32 + 32) / 32;
                    if (v36 > 4) {
                        v37 = sub_1402d7bd0(v36, (uint32_t)v35, 4);
                        v38 = *(uint32_u *)local_70;
                    } else {
                        v37 = 4;
                        v38 = (uint32_t)v33;
                    }
                    *(uint32_u *)&local_70[4] = (uint32_t)v37 << 5;
                    sub_1402dae00(local_88, (uint32_t)(v38 - 1));
                }
                v39 = local_78;
                if (v32 > -1) {
                    v40 = v32;
                } else {
                    v40 = v32 + 31;
                }
                v41 = ((v39 != 0 ? 0 : (uint64_t)local_88) | v39) + ((int64_t)(v40 >> 5) << 2);
                *(uint32_u *)v41 = *(uint32_u *)v41 | shl32(1, (uint8_t)((uint32_t)v32 & 0x1f));
                v42 = v27;
                v7 = (void *)local_98;
            } else {
                v42 = *(int32_u *)local_68;
                *(uint32_u *)local_68 = *(uint32_u *)(v7 + (v42 << 4));
                *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] - 1;
            }
            v43 = (int64_t)(int32_t)v42 << 4;
            v44 = v7 + v43;
            v45 = local_78;
            v46 = v42;
            v47 = (int32_t)v42 > -1;
            if (v47) {
                v48 = v46;
            } else {
                v48 = v42 + 31;
            }
            v49 = ((v45 != 0 ? 0 : (uint64_t)local_88) | v45) + ((int64_t)(v48 >> 5) << 2);
            *(uint32_u *)v49 = *(uint32_u *)v49 | ((uint32_t)1 << ((uint8_t)v42 & 0x1f));
            if (v44 != NULL) {
                v44->f0x0_64 = *(uint64_u *)local_150;
                v44->f0x8_32 = 0xffffffff;
            }
            v50 = v44->f0x0_32;
            v51 = *(uint32_u *)local_90;
            v52 = *(uint32_u *)&local_68[4];
            if (v51 - v52 == 1) {
                v53 = v51;
                v54 = v52;
            } else {
                v55 = local_50;
                if (v55 == 0) {
                    v53 = v51;
                    v54 = v52;
                } else {
                    v56 = local_58;
                    v57 = *(uint32_u *)(((v56 != 0 ? 0 : (uint64_t)local_60) | v56) + ((((int64_t)v55 - 1) & v50) << 2));
                    if (v57 == -1) {
                        v53 = v51;
                        v54 = v52;
                    } else {
                        v58 = (void *)local_98;
                        v59 = v57;
                        for (;;) {
                            v60 = v58 + ((int64_t)v59 << 4);
                            if (*(uint32_u *)v60 == (uint32_t)v50) break;
                            v61 = *(uint32_u *)(v60 + 8);
                            if (v61 == -1) {
                                v53 = v51;
                                v54 = v52;
                                goto L_b53;
                            }
                            v59 = v61;
                        }
                        if (v59 == -1) {
                            v53 = v51;
                            v54 = v52;
                        } else {
                            *(uint64_u *)v60 = v44->f0x0_64;
                            *(uint32_u *)(local_98 + v43) = *(int32_u *)&local_68[4] > 0 ? *(uint32_u *)local_68 : 0xffffffff;
                            *(uint32_u *)local_68 = v42;
                            *(uint32_u *)&local_68[4] = *(uint32_u *)&local_68[4] + 1;
                            v62 = local_78;
                            if (!v47) {
                                v46 = v42 + 31;
                            }
                            v63 = ((v62 != 0 ? 0 : (uint64_t)local_88) | v62) + ((int64_t)(v46 >> 5) << 2);
                            *(uint32_u *)v63 = *(uint32_u *)v63 & ~shl32(1, (uint8_t)((uint32_t)v42 & 0x1f));
                            v53 = *(uint32_u *)local_90;
                            v54 = *(uint32_u *)&local_68[4];
                            v46 = v59;
                        }
                        if (v59 != -1) goto L_140f21554;
                    }
                }
            }
        L_b53:
            v64 = v53 - v54;
            if ((uint32_t)sub_1402e98d0(&local_98, v64, 0) == 0) {
                v65 = (local_50 - 1) & v50;
                v44->f0xc_32 = v65;
                v66 = local_58;
                v44->f0x8_32 = *(uint32_u *)(((v66 != 0 ? 0 : (uint64_t)local_60) | v66) + ((((int64_t)(int32_t)local_50 - 1) & v65) << 2));
                v67 = local_58;
                *(uint32_u *)(((v67 != 0 ? 0 : (uint64_t)local_60) | v67) + ((((int64_t)(int32_t)local_50 - 1) & v65) << 2)) = v46;
            }
        L_140f21554:
            *(uint32_u *)local_148 = 0;
            *(uint32_u *)&local_148[4] = 1;
            v68 = v17 + 16;
            *(uint64_u *)&local_148[8] = v68;
            *(uint32_u *)local_138 = 0xffffffff;
            *(uint64_u *)&local_138[4] = 0;
            v69 = (void *)(v17 + 40);
            v70 = *(uint32_u *)v69;
            if (v70 != 0) {
                v71 = *(uint64_u *)(v17 + 32);
                v72 = (v71 == 0 ? v68 : 0) | v71;
                v73 = (v70 - 1) / 32;
                v74 = *(uint32_u *)v72;
                if (v74 != 0) {
                    v75 = v74;
                    v76 = 0;
                } else {
                    v77 = 0;
                    v78 = 0;
                    do {
                        v79 = v77 + 1;
                        *(uint32_u *)local_148 = v79;
                        v80 = v78 + 32;
                        *(uint32_u *)&local_138[8] = v80;
                        if (v79 > v73) {
                            *(uint32_u *)&local_138[4] = v70;
                            goto L_b65;
                        }
                        v81 = *(uint32_u *)(v72 + ((int64_t)v77 << 2) + 4);
                        *(uint32_u *)local_138 = 0xffffffff;
                        v77 = v79;
                        v78 = v80;
                    } while (v81 == 0);
                    v75 = v81;
                    v76 = v80;
                }
                v82 = ~(uint32_t)(v75 - 1) & (uint32_t)v75;
                *(uint32_u *)&local_148[4] = v82;
                if (v82 != 0) {
                    v83 = 31 - (uint32_t)(v82 == 0 ? v75 : (uint64_t)(31 - clz32(v82)));
                } else {
                    v83 = 32;
                }
                v84 = v76 - v83 + 31;
                *(uint32_u *)&local_138[4] = v84 > v70 ? v70 : v84;
            }
        L_b65:
            *(uint64_u *)local_c8 = v17;
            *(uint128_u *)&local_c8[8] = *(uint128_u *)local_148;
            v85 = *(uint128_u *)local_138;
            *(uint128_u *)&local_c8[24] = v85;
            *(uint128_u *)local_100 = *(uint128_u *)local_c8;
            *(uint128_u *)local_f0 = *(uint128_u *)&local_c8[16];
            local_e0 = v_shuffle64x2(v85, v85, 1, 3);
            local_d8 = v17;
            v86 = *(uint32_u *)v69;
            v87 = v86 >> 5;
            v88 = (uint32_t)0xffffffff << ((uint8_t)v86 & 0x1f);
            *(uint32_u *)local_138 = v88;
            *(uint32_u *)&local_138[4] = v86;
            v89 = (uint32_t)v86 & 0xffffffe0;
            if (v86 != v70) {
                v90 = *(uint64_u *)(v17 + 32);
                v91 = (v90 == 0 ? v68 : 0) | v90;
                v92 = (v70 - 1) / 32;
                v93 = v88 & *(uint32_u *)(v91 + ((int64_t)v87 << 2));
                if (v93 != 0) {
                    v94 = v93;
                } else {
                    v95 = v87;
                    do {
                        v96 = v95 + 1;
                        v89 = v89 + 32;
                        if (v96 > v92) {
                            *(uint32_u *)&local_138[4] = v70;
                            goto L_b75;
                        }
                        v97 = *(uint32_u *)(v91 + ((int64_t)v95 << 2) + 4);
                        *(uint32_u *)local_138 = 0xffffffff;
                        v95 = v96;
                    } while (v97 == 0);
                    v94 = v97;
                }
                v98 = ~(uint32_t)(v94 - 1) & (uint32_t)v94;
                if (v98 != 0) {
                    v99 = 31 - (uint32_t)(v98 == 0 ? (uint64_t)v98 : (uint64_t)(31 - clz32(v98)));
                } else {
                    v99 = 32;
                }
                v100 = v89 - v99 + 31;
                *(uint32_u *)&local_138[4] = v100 > v70 ? v70 : v100;
            }
        L_b75:
            v101 = *(uint64_u *)local_138;
            v102 = 0;
            for (;;) {
                v103 = *(ptr_u *)local_100;
                v104 = *(uint32_u *)&local_f0[12];
                if ((uint32_t)v104 == (uint32_t)(v101 >> 32) && *(uint64_u *)local_f0 == v68 && (uint64_t)v103 == v17) {
                    a2 = (struct s_140f21070_1 *)local_110;
                    break;
                }
                v105 = *(uint64_u *)(*(uint64_u *)v103 + ((int64_t)v104 << 4));
                if (v102 == (uint32_t)v26) {
                    a2 = (struct s_140f21070_1 *)local_110;
                    *(uint64_u *)(a2->f0x0_64 + (v6 << 3)) = v105;
                    break;
                }
                *(uint32_u *)&local_f0[8] = *(uint32_u *)&local_f0[8] & ~*(uint32_u *)&local_100[12];
                sub_1402d86e0(&local_100[8]);
                v102 = v102 + 1;
            }
            a1 = (struct s_140f21070_0 *)local_108;
            v5 = local_58;
            v7 = (void *)local_98;
        continue_b84:
            v106 = local_158 + 1;
            local_158 = v106;
            v4 = (struct s_140f21070_32 *)local_120;
            v6 = v6 + 1;
        } while (v106 < (int32_t)v4->f0x8_32);
    }
    local_50 = 0;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        local_58 = 0;
    }
    sub_1402d3ad0(&local_98);
    return (void *)a2;
}
