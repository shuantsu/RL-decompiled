/* sub_1403a8df0 @ 0x1403a8df0
 * 2464 bytes, 119 blocks, 574 instructions; found by UnwindHint (High confidence); state ok
 * funclets: catch sub_1419ba8e0
 * calls:
 *   0x1403a8f19 sub_140324c10
 *   0x1403a8f40 memmove (import)
 *   0x1403a8f75 sub_140324c10
 *   0x1403a8f87 sub_1403a59e0
 *   0x1403a8fb0 (indirect)
 *   0x1403a9046 sub_1402d7bd0
 *   0x1403a906e sub_140324c10
 *   0x1403a9088 sub_1402d58b0
 *   0x1403a92f9 sub_1403b2990
 *   0x1403a93af (indirect)
 *   0x1403a93f9 sub_140324c10
 *   0x1403a958c sub_14033b200
 *   0x1403a95ed sub_1402d86e0
 *   0x1403a96f1 (indirect)
 *   0x1403a9723 sub_140324820
 *   0x1403a9738 sub_1402d3ad0
 *   0x1403a974f sub_140324820
 *   0x1403a976e __security_check_cookie
 * structure: 55 ifs, 0 switches, 13 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1758 g_1423c1758 write 4
 *   0x142471e84 g_142471e84 read|write 4
 *   0x142471e90 g_142471e90 read|write 4
 *   0x142471e94 g_142471e94 read|write 4
 *   0x1424f1f40 g_1424f1f40 read|write 8
 *   0x1424f1f48 g_1424f1f48 read|write 4
 *   0x1424f1f4c g_1424f1f4c read|write 4
 *   0x1424f1f80 g_1424f1f80 read 8
 *   0x1424f1f88 g_1424f1f88 read 4
 * interface:
 *   signature: void sub_1403a8df0()  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a8df0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_1403a8df0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8df0_32) == 48, "");

struct s_1403a8df0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8df0_33) == 504, "");

struct s_1403a8df0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8df0_34) == 48, "");

struct s_1403a8df0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403a8df0_35) == 16, "");

struct s_1403a8df0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8df0_36) == 28, "");

struct s_1403a8df0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1403a8df0_38 * */
    uint8_t _pad_0x68[248];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8df0_37) == 364, "");

struct s_1403a8df0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8df0_38) == 108, "");

struct s_1403a8df0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8df0_39) == 13, "");

struct s_1403a8df0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8df0_40) == 348, "");

struct s_1403a8df0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8df0_41) == 24, "");

struct s_1403a8df0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8df0_42) == 364, "");

// 0x1403a8df0 sub_1403a8df0 (2464 bytes)
// likely: that there is no result (heuristic)
void sub_1403a8df0(void)
{
    uint32_t v1, v6, v13, v21, v25, v27, v28, v29, v30, v31, v32, v33, v34, v40, v44, v48, v50, v57, v58,
        v59, v60, v61, v65, v69, v70, v71, v73, v80;
    int64_t v2;
    int32_t v3, v5, v8, v11, v14, v15, v16, v22, v35, v38, v41, v49, v51, v54, v56, v64, v67, v68, v72,
        v74, v75, v78, v81, v83, v86, v90, v91, v92, v94;
    void *v4, *v10, *v55, *v88, *v96, *v97;
    uint64_t v7, v12, v17, v18, v19, v23, v24, v26, v36, v37, v39, v42, v43, v46, v47, v52, v53, v62,
        v63, v66, v82, v85, v87, v95, v98;
    struct s_1403a8df0_32 *v9;
    struct s_1403a8df0_35 *v20;
    bool v45;
    struct s_1403a8df0_37 *v76;
    struct s_1403a8df0_38 *v77;
    struct s_1403a8df0_39 *v79;
    struct s_1403a8df0_40 *v84;
    struct s_1403a8df0_41 *v89;
    struct s_1403a8df0_42 *v93;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint32_t local_e4;
    uint64_t local_e0;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[8];
    uint8_t local_b0[16];
    uint8_t local_a0[16];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;

    for (;;) {
        v1 = *(uint32_u *)&g_142471e84;
        *(uint32_u *)&g_142471e84 = v1 - 1;
        if (v1 != 1) break;
        if (*(uint32_u *)&g_1424f1f48 == 0 && *(uint32_u *)&g_142471e90 == 0 && *(uint32_u *)&g_142471e94 == 0) break;
        *(uint32_u *)&g_142471e84 = 1;
        local_108 = 0;
        local_100 = 0;
        *(uint64_u *)local_f8 = 0;
        local_e0 = (uint64_t)&local_78;
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        *(uint64_u *)local_48 = 0;
        local_38 = 0;
        local_30 = 0;
        v2 = 0;
        v3 = 0;
        v4 = NULL;
        for (;;) {
            v5 = *(uint32_u *)&g_1424f1f48;
            if (v5 == 0) break;
            v6 = v2 + v5;
            if ((int32_t)v6 > v3) {
                v3 = v6;
                *(uint32_u *)&local_f8[4] = v6;
                if (v4 != NULL || (int32_t)v6 >= 1) {
                    v4 = (void *)sub_140324c10(v4, v6 << 3, 8) /* likely */;
                    local_108 = (uint64_t)v4;
                    local_100 = (uint64_t)v4;
                }
            }
            memmove(v4 + ((int64_t)(int32_t)v2 << 3), *(uint64_u *)&g_1424f1f40, (int64_t)v5 << 3) /* likely */;
            *(uint32_u *)local_f8 = v6;
            *(uint32_u *)&g_1424f1f48 = 0;
            if (*(uint32_u *)&g_1424f1f4c != 0) {
                *(uint32_u *)&g_1424f1f4c = 0;
                v7 = *(uint64_u *)&g_1424f1f40;
                if (v7 != 0) {
                    *(uint64_u *)&g_1424f1f40 = sub_140324c10(v7, 0, 8) /* likely */;
                }
            }
            sub_1403a59e0(v4, v6);
            v8 = 0;
            for (;;) {
                if (v8 >= (int32_t)v6) break;
                v9 = *(ptr_u *)(v4 + ((int64_t)v8 << 3));
                if ((v9->f0x10_64 & 0x20000000000) != 0) {
                    v10 = (void *)(v9->f0x28_64 + 496);
                    VCALL(v10, 5)(v10, v9) /* likely */;
                }
                v8 = v8 + 1;
            }
            if (*(uint32_u *)&g_1424f1f48 != 0) {
                v2 = v6;
                continue;
            }
            if (*(uint32_u *)&g_1423b8e00 != 0) {
                v11 = 0;
                for (;;) {
                    if (v11 >= (int32_t)v6) break;
                    v12 = *(uint64_u *)(*(uint64_u *)(v4 + ((int64_t)v11 << 3)) + 40);
                    if (v12 == 0) {
                        v11 = v11 + 1;
                    } else {
                        if (*(int32_u *)&local_48[4] < 1) {
                            v13 = *(uint32_u *)local_70;
                            v14 = v13 + 1;
                            *(uint32_u *)local_70 = v14;
                            v15 = *(uint32_u *)&local_70[4];
                            if (v14 > v15) {
                                v16 = (uint32_t)sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 16);
                                *(uint32_u *)&local_70[4] = v16;
                                v17 = local_78;
                                if (v17 != 0 || v16 >= 1) {
                                    local_78 = sub_140324c10(v17, (uint32_t)(v16 << 4), 8) /* likely */;
                                }
                            }
                            sub_1402d58b0(local_68, 1);
                            v18 = v13;
                        } else {
                            v18 = *(int32_u *)local_48;
                            *(uint32_u *)local_48 = *(uint32_u *)(local_78 + (v18 << 4));
                            *(uint32_u *)&local_48[4] = *(uint32_u *)&local_48[4] - 1;
                        }
                        v19 = (int64_t)(int32_t)v18 << 4;
                        v20 = (struct s_1403a8df0_35 *)(local_78 + v19);
                        v21 = v18;
                        if ((int32_t)v18 > -1) {
                            v22 = v21;
                        } else {
                            v22 = v18 + 31;
                        }
                        v23 = (int64_t)(v22 >> 5) << 2;
                        local_e0 = v23;
                        v24 = local_58;
                        v25 = (uint32_t)1 << ((uint8_t)v18 & 0x1f);
                        v26 = (v24 | (v24 != 0 ? 0 : (uint64_t)local_68)) + v23;
                        *(uint32_u *)v26 = *(uint32_u *)v26 | v25;
                        if (v20 != NULL) {
                            v20->f0x0_64 = v12;
                            v20->f0x8_32 = 0xffffffff;
                        }
                        v27 = v20->f0x0_32;
                        v28 = (0x9e3779b9 - v27) ^ (v27 << 8);
                        v29 = -(v28 + v27) ^ (v28 >> 13);
                        v30 = (v27 - v29 - v28) ^ (v29 >> 12);
                        v31 = (v28 - v30 - v29) ^ (v30 << 16);
                        v32 = (v29 - v30 - v31) ^ (v31 >> 5);
                        v33 = (v30 - v32 - v31) ^ (v32 >> 3);
                        v34 = (v31 - v33 - v32) ^ (v33 << 10);
                        v35 = (v32 - v34 - v33) ^ (v34 >> 15);
                        if (*(uint32_u *)local_70 - *(uint32_u *)&local_48[4] == 1) {
                            v36 = local_30;
                        } else {
                            v37 = v20->f0x0_64;
                            v38 = local_30;
                            if (v38 == 0) {
                                v36 = v38;
                            } else {
                                v39 = local_38;
                                v40 = *(uint32_u *)(((v39 != 0 ? 0 : (uint64_t)local_40) | v39) + ((((int64_t)v38 - 1) & v35) << 2));
                                if (v40 == -1) {
                                    v36 = v38;
                                } else {
                                    v41 = v40;
                                    for (;;) {
                                        v42 = (int64_t)v41 << 4;
                                        v43 = local_78 + v42;
                                        if (*(uint64_u *)v43 == v37) break;
                                        v44 = *(uint32_u *)(v43 + 8);
                                        if (v44 == -1) {
                                            v36 = v38;
                                            goto L_b48;
                                        }
                                        v41 = v44;
                                    }
                                    v45 = v41 == -1;
                                    if (v45) {
                                        v36 = v38;
                                    } else {
                                        *(uint64_u *)(local_78 + v42) = v37;
                                        *(uint32_u *)(v19 + local_78) = *(int32_u *)&local_48[4] > 0 ? *(uint32_u *)local_48 : 0xffffffff;
                                        *(uint32_u *)local_48 = v18;
                                        *(uint32_u *)&local_48[4] = *(uint32_u *)&local_48[4] + 1;
                                        v46 = local_58;
                                        v47 = ((v46 != 0 ? 0 : (uint64_t)local_68) | v46) + local_e0;
                                        *(uint32_u *)v47 = *(uint32_u *)v47 & ~v25;
                                        v36 = local_30;
                                        v21 = v41;
                                    }
                                    if (!v45) {
                                        v11 = v11 + 1;
                                        v4 = (void *)local_108;
                                        continue;
                                    }
                                }
                            }
                        }
                    L_b48:
                        v48 = *(uint32_u *)local_70 - *(uint32_u *)&local_48[4];
                        if (v48 < 4) {
                            v49 = 1;
                        } else {
                            v50 = v48 >> 1;
                            v49 = (uint32_t)1 << ((uint8_t)((32 - clz32(v50 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v50 + 8)) << 26)) >> 31)) & 0x1f);
                        }
                        if ((int32_t)v48 >= 1) {
                            if ((uint32_t)v36 == 0 || (int32_t)v36 < v49) {
                                local_30 = v49;
                                sub_1403b2990(&local_78);
                                v11 = v11 + 1;
                                v4 = (void *)local_108;
                                continue;
                            }
                        }
                        v51 = (uint32_t)(v36 - 1) & v35;
                        v20->f0xc_32 = v51;
                        v52 = local_38;
                        v20->f0x8_32 = *(uint32_u *)(((v52 != 0 ? 0 : (uint64_t)local_40) | v52) + (((int32_t)(local_30 - 1) & (int64_t)v51) << 2));
                        v53 = local_38;
                        *(uint32_u *)(((v53 != 0 ? 0 : (uint64_t)local_40) | v53) + (((int32_t)(local_30 - 1) & (int64_t)v51) << 2)) = v21;
                        v4 = (void *)local_108;
                        v11 = v11 + 1;
                    }
                }
                v3 = *(uint32_u *)&local_f8[4];
            }
            *(uint32_u *)&g_1423c1758 = 1;
            v54 = 0;
            for (;;) {
                if (v54 >= (int32_t)v6) break;
                v55 = *(ptr_u *)(v4 + ((int64_t)v54 << 3));
                VCALL(v55, 41)(v55) /* likely */;
                v54 = v54 + 1;
            }
            *(uint32_u *)&g_1423c1758 = 0;
            v56 = *(uint32_u *)&g_1424f1f48;
            *(uint32_u *)local_f8 = 0;
            if (v56 <= v3) {
                v2 = 0;
                continue;
            }
            *(uint32_u *)&local_f8[4] = v56;
            if (v4 != NULL || v56 >= 1) {
                v4 = (void *)sub_140324c10(v4, (uint32_t)(v56 << 3), 8) /* likely */;
                local_108 = (uint64_t)v4;
                local_100 = (uint64_t)v4;
                v2 = 0;
                v3 = v56;
            } else {
                v2 = 0;
                v3 = v56;
            }
        }
        if (*(uint32_u *)&g_1423b8e00 != 0 && (int32_t)(*(uint32_u *)local_70 - *(uint32_u *)&local_48[4]) >= 1) {
            v57 = *(uint32_u *)local_50;
            if (v57 == 0) {
                v58 = 0;
                v59 = 1;
                v60 = 0;
                v61 = 0;
            } else {
                v62 = local_58;
                v63 = (v62 != 0 ? 0 : (uint64_t)local_68) | v62;
                v64 = (int32_t)(v57 - 1) / 32;
                v65 = *(uint32_u *)v63;
                if (v65 != 0) {
                    v66 = v65;
                    v61 = 0;
                    v58 = 0;
                } else {
                    v67 = 0;
                    v61 = 0;
                    do {
                        v68 = v67 + 1;
                        v61 = v61 + 32;
                        if (v68 > v64) {
                            v58 = v68;
                            v59 = 1;
                            v60 = *(uint32_u *)local_50;
                            goto L_b77;
                        }
                        v69 = *(uint32_u *)(v63 + ((int64_t)v67 << 2) + 4);
                        v67 = v68;
                    } while (v69 == 0);
                    v66 = v69;
                    v58 = v68;
                }
                v70 = ~(uint32_t)(v66 - 1) & (uint32_t)v66;
                if (v70 != 0) {
                    v71 = 31 - (uint32_t)(v70 == 0 ? (uint64_t)(uint32_t)v64 : (uint64_t)(31 - clz32(v70)));
                    v72 = v61 - v71 + 31;
                    v59 = v70;
                    v60 = v72 > *(int32_u *)local_50 ? *(uint32_u *)local_50 : (uint32_t)v72;
                } else {
                    v73 = 32;
                    v74 = v61 - v73 + 31;
                    v59 = v70;
                    v60 = v74 > *(int32_u *)local_50 ? *(uint32_u *)local_50 : (uint32_t)v74;
                }
            }
        L_b77:
            *(ptr_u *)local_d8 = &local_78;
            *(uint32_u *)&local_d8[8] = v58;
            *(uint32_u *)&local_d8[12] = v59;
            *(ptr_u *)local_c8 = local_68;
            *(uint32_u *)&local_c8[8] = 0xffffffff;
            *(uint32_u *)&local_c8[12] = v60;
            *(uint32_u *)local_b8 = v61;
            *(uint32_u *)&local_b8[4] = local_e4;
            *(uint128_u *)local_b0 = *(uint128_u *)local_d8;
            *(uint128_u *)local_a0 = *(uint128_u *)local_c8;
            local_90 = *(uint64_u *)local_b8;
            local_88 = (uint64_t)&local_78;
            for (;;) {
                v75 = *(uint32_u *)&local_a0[12];
                if (v75 < 0 || v75 >= *(int32_u *)(*(uint64_u *)local_a0 + 24)) break;
                v76 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)local_b0 + ((int64_t)v75 << 4));
                v77 = (struct s_1403a8df0_38 *)v76->f0x60_64;
                if (v77 == NULL) goto continue_b88;
                v78 = (uint32_t)sub_14033b200(v77);
                if (v78 != 0) goto continue_b88;
                if ((int32_t)v76->f0x168_32 <= v78) {
                    *(uint32_u *)(v76->f0x60_64 + 104) = 1;
                } else {
                    v79 = (struct s_1403a8df0_39 *)(v76->f0x160_64 + 64);
                    v80 = 0;
                    while ((v79->f0xc_8 & 1) != 0 || v79->f0x0_64 != 0) {
                        v81 = v80 + 1;
                        if (v81 >= (int32_t)v76->f0x168_32) {
                            *(uint32_u *)(v76->f0x60_64 + 104) = 1;
                            break;
                        }
                        v79 = (void *)v79 + 120;
                        v80 = v81;
                    }
                }
            continue_b88:
                *(uint32_u *)&local_a0[8] = *(uint32_u *)&local_a0[8] & ~*(uint32_u *)&local_b0[12];
                sub_1402d86e0(&local_b0[8]);
            }
        }
        if (*(uint32_u *)&g_142471e90 != 0) {
            if (*(int32_u *)&g_1424f1f88 >= 1) {
                v82 = 0;
                v83 = 0;
                do {
                    v84 = *(ptr_u *)(v82 + *(uint64_u *)&g_1424f1f80);
                    if ((int32_t)v84->f0x158_32 < 1) goto continue_b98;
                    v85 = 0;
                    v86 = 0;
                    do {
                        v87 = v85 + v84->f0x150_64;
                        v88 = (void *)(v87 + 32);
                        v89 = *(ptr_u *)v88;
                        if (v89 != NULL && (v89->f0x10_64 & 0x400000000000000) == 0) {
                            *(uint64_u *)v88 = 0;
                        }
                        *(uint64_u *)(v87 + 40) = 0;
                        *(uint32_u *)(v87 + 48) = 0xffffffff;
                        v90 = v86 + 1;
                        v85 = v85 + 56;
                        v86 = v90;
                    } while (v86 < (int32_t)v84->f0x158_32);
                continue_b98:
                    v91 = v83 + 1;
                    v82 = v82 + 8;
                    v83 = v91;
                } while (v83 < *(int32_u *)&g_1424f1f88);
            }
        }
        *(uint32_u *)&g_142471e90 = 0;
        if (*(uint32_u *)&g_142471e94 != 0) {
            v92 = 0;
            for (;;) {
                if (v92 >= *(int32_u *)&g_1424f1f88) break;
                v93 = *(ptr_u *)(*(uint64_u *)&g_1424f1f80 + ((int64_t)v92 << 3));
                v94 = 0;
                for (;;) {
                    if (v94 >= (int32_t)v93->f0x168_32) break;
                    v95 = (int64_t)v94 * 120 + v93->f0x160_64;
                    v96 = (void *)(v95 + 64);
                    v97 = *(ptr_u *)v96;
                    if (v97 != NULL && (*(uint8_t *)(v95 + 76) & 1) != 0) {
                        VCALL(v97, 11)(v97, 0, 0xffffffff) /* likely */;
                        *(uint64_u *)v96 = 0;
                    }
                    v94 = v94 + 1;
                }
                v92 = v92 + 1;
            }
            v4 = (void *)local_108;
        }
        *(uint32_u *)&g_142471e94 = 0;
        local_30 = 0;
        v98 = local_38;
        if (v98 != 0) {
            sub_140324820(v98) /* likely */;
            local_38 = 0;
        }
        sub_1402d3ad0(&local_78);
        *(uint64_u *)local_f8 = 0;
        if (v4 != NULL) {
            sub_140324820(v4) /* likely */;
            local_100 = 0;
        }
    }
    return;
}
