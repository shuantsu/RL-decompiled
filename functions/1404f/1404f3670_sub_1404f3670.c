/* sub_1404f3670 @ 0x1404f3670
 * 1231 bytes, 60 blocks, 348 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f37b9 sub_1402d7bd0
 *   0x1404f37d9 sub_140324c10
 *   0x1404f3824 sub_1402d7bd0
 *   0x1404f3839 sub_1402dae00
 *   0x1404f39b0 sub_1402e98d0
 *   0x1404f3a1b sub_1404fda60
 *   0x1404f3a5f sub_1404f2870
 *   0x1404f3a96 sub_140324820
 *   0x1404f3abe sub_140324c10
 *   0x1404f3ae3 sub_1402dae00
 *   0x1404f3af2 sub_140324820
 *   0x1404f3b0c sub_140324820
 *   0x1404f3b19 __security_check_cookie
 * structure: 32 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e1c g_1423b8e1c read 4
 * interface:
 *   signature: i64@rax sub_1404f3670(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f3670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[620];
    uint64_t f0x280_64; /* struct s_1404f2870_0 * */
    uint8_t _pad_0x288[216];
    uint64_t f0x360_64;
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f3670_0) == 876, "");

struct s_1404f3670_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404f3670_32) == 16, "");

struct s_1404fda60_1; /* likely: accessed elsewhere (types.h) */

struct s_1404fda60_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f2870_0; /* likely: accessed elsewhere (types.h) */

// 0x1404f3670 sub_1404f3670 (1231 bytes)
// likely: the result (heuristic)
uint64_t sub_1404f3670(struct s_1404f3670_0 *a1)
{
    uint64_t v1, v4, v8, v9, v11, v14, v19, v25, v26, v27, v29, v30, v31, v35, v36, v38, v44, v46, v52,
        v53, v56, v57, v59, v60, v61, v62;
    uint32_t v2, v7, v12, v15, v16, v24, v33, v37, v40, v41, v42, v43, v47, v51, v54;
    int32_t v3, v6, v13, v17, v18, v20, v21, v22, v23, v28, v34, v39, v45, v49, v55, v58;
    void *v5, *v10, *v48, *v50;
    struct s_1404f3670_32 *v32;
    uint8_t local_d8[32];
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d8;
    local_98 = (uint64_t)a1;
    if (*(uint32_u *)&g_1423b8e1c != 0) {
        return v1;
    }
    v2 = a1->f0x10_32;
    if ((v2 >> 9) & 1) {
        return v2;
    }
    local_a0 = (uint64_t)&local_88;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_a8 = (uint64_t)a1;
    v3 = 0;
    v4 = 0;
    v5 = NULL;
    v6 = 0;
    v7 = 0;
    for (;;) {
        local_b8 = 0;
        if ((int32_t)a1->f0x368_32 >= 1) {
            local_b0 = 0;
            v8 = 0;
            do {
                v9 = a1->f0x360_64 + v8;
                local_a0 = v9;
                v10 = (void *)(v9 + 20);
                v11 = *(uint64_u *)v10;
                if (v3 != 0) {
                    v12 = *(uint32_u *)(((v4 != 0 ? 0 : (uint64_t)local_50) | v4) + ((((int64_t)v3 - 1) & (int32_t)v11) << 2));
                    v13 = v12;
                    while (v13 != -1) {
                        v14 = ((int64_t)v13 << 4) + (uint64_t)v5;
                        if (*(uint64_u *)v14 == v11) {
                            if (v14 != 0) goto continue_b44;
                            break;
                        }
                        v15 = *(uint32_u *)(v14 + 8);
                        v13 = v15;
                    }
                }
                if (v6 < 1) {
                    v16 = *(uint32_u *)local_80;
                    v17 = v16 + 1;
                    *(uint32_u *)local_80 = v17;
                    if (v17 > (int32_t)v7) {
                        v18 = (uint32_t)sub_1402d7bd0((uint32_t)v17, v7, 16);
                        *(uint32_u *)&local_80[4] = v18;
                        v19 = local_88;
                        if (v19 != 0 || v18 >= 1) {
                            local_88 = sub_140324c10(v19, (uint32_t)(v18 << 4), 8) /* likely */;
                        }
                    }
                    v20 = *(uint32_u *)local_60;
                    v21 = v20 + 1;
                    *(uint32_u *)local_60 = v21;
                    v22 = *(uint32_u *)&local_60[4];
                    if (v21 > v22) {
                        v23 = (v22 + 31) / 32;
                        v24 = (v20 + 32) / 32;
                        if (v24 > 4) {
                            v25 = sub_1402d7bd0(v24, (uint32_t)v23, 4);
                            v26 = *(uint32_u *)local_60;
                        } else {
                            v25 = 4;
                            v26 = (uint32_t)v21;
                        }
                        *(uint32_u *)&local_60[4] = (uint32_t)v25 << 5;
                        sub_1402dae00(local_78, (uint32_t)(v26 - 1));
                    }
                    v27 = local_68;
                    if (v20 > -1) {
                        v28 = v20;
                    } else {
                        v28 = v20 + 31;
                    }
                    v29 = ((v27 != 0 ? 0 : (uint64_t)local_78) | v27) + ((int64_t)(v28 >> 5) << 2);
                    *(uint32_u *)v29 = *(uint32_u *)v29 | shl32(1, (uint8_t)((uint32_t)v20 & 0x1f));
                    v30 = v16;
                    v5 = (void *)local_88;
                } else {
                    v30 = *(int32_u *)local_58;
                    *(uint32_u *)local_58 = *(uint32_u *)(v5 + (v30 << 4));
                    *(uint32_u *)&local_58[4] = v6 - 1;
                }
                v31 = (int64_t)(int32_t)v30 << 4;
                v32 = v5 + v31;
                v33 = v30;
                if ((int32_t)v30 > -1) {
                    v34 = v33;
                } else {
                    v34 = v30 + 31;
                }
                v35 = (int64_t)(v34 >> 5) << 2;
                v36 = local_68;
                v37 = (uint32_t)1 << ((uint8_t)v30 & 0x1f);
                v38 = ((v36 != 0 ? 0 : (uint64_t)local_78) | v36) + v35;
                *(uint32_u *)v38 = *(uint32_u *)v38 | v37;
                if (v32 != NULL) {
                    v32->f0x0_64 = *(uint64_u *)v10;
                    v32->f0x8_32 = 0xffffffff;
                }
                v39 = v32->f0x0_32;
                v40 = *(uint32_u *)local_80;
                v41 = *(uint32_u *)&local_58[4];
                if (v40 - v41 == 1) {
                    v42 = v40;
                    v43 = v41;
                } else {
                    v44 = v32->f0x0_64;
                    v45 = local_40;
                    if (v45 == 0) {
                        v42 = v40;
                        v43 = v41;
                    } else {
                        v46 = local_48;
                        v47 = *(uint32_u *)(((v46 != 0 ? 0 : (uint64_t)local_50) | v46) + ((((int64_t)v45 - 1) & v39) << 2));
                        if (v47 == -1) {
                            v42 = v40;
                            v43 = v41;
                        } else {
                            v48 = (void *)local_88;
                            v49 = v47;
                            for (;;) {
                                v50 = v48 + ((int64_t)v49 << 4);
                                if (*(uint64_u *)v50 == v44) break;
                                v51 = *(uint32_u *)(v50 + 8);
                                if (v51 == -1) {
                                    v42 = v40;
                                    v43 = v41;
                                    goto L_b40;
                                }
                                v49 = v51;
                            }
                            if (v49 == -1) {
                                v42 = v40;
                                v43 = v41;
                            } else {
                                *(uint64_u *)v50 = v44;
                                *(uint32_u *)(local_88 + v31) = *(int32_u *)&local_58[4] > 0 ? *(uint32_u *)local_58 : 0xffffffff;
                                *(uint32_u *)local_58 = v30;
                                *(uint32_u *)&local_58[4] = *(uint32_u *)&local_58[4] + 1;
                                v52 = local_68;
                                v53 = ((v52 != 0 ? 0 : (uint64_t)local_78) | v52) + v35;
                                *(uint32_u *)v53 = *(uint32_u *)v53 & ~v37;
                                v42 = *(uint32_u *)local_80;
                                v43 = *(uint32_u *)&local_58[4];
                                v33 = v49;
                            }
                            if (v49 != -1) {
                                sub_1404fda60(local_98, local_a0);
                                a1 = (struct s_1404f3670_0 *)local_a8;
                                v3 = local_40;
                                v4 = local_48;
                                v5 = (void *)local_88;
                                v6 = *(uint32_u *)&local_58[4];
                                v7 = *(uint32_u *)&local_80[4];
                                goto continue_b44;
                            }
                        }
                    }
                }
            L_b40:
                v54 = v42 - v43;
                if ((uint32_t)sub_1402e98d0(&local_88, v54, 0) == 0) {
                    v55 = (local_40 - 1) & v39;
                    v32->f0xc_32 = v55;
                    v56 = local_48;
                    v32->f0x8_32 = *(uint32_u *)(((v56 != 0 ? 0 : (uint64_t)local_50) | v56) + ((((int64_t)(int32_t)local_40 - 1) & v55) << 2));
                    v57 = local_48;
                    *(uint32_u *)(((v57 != 0 ? 0 : (uint64_t)local_50) | v57) + ((((int64_t)(int32_t)local_40 - 1) & v55) << 2)) = v33;
                }
                sub_1404fda60(local_98, local_a0);
                a1 = (struct s_1404f3670_0 *)local_a8;
                v3 = local_40;
                v4 = local_48;
                v5 = (void *)local_88;
                v6 = *(uint32_u *)&local_58[4];
                v7 = *(uint32_u *)&local_80[4];
            continue_b44:
                v58 = local_b8 + 1;
                local_b8 = v58;
                v8 = local_b0 + 88;
                local_b0 = v8;
            } while (v58 < (int32_t)a1->f0x368_32);
        }
        a1 = (struct s_1404f3670_0 *)sub_1404f2870(a1->f0x280_64);
        local_a8 = (uint64_t)a1;
        if (a1 != NULL) goto continue_1404f3a70;
        local_40 = 0;
        v59 = local_48;
        if (v59 != 0) {
            a1 = (struct s_1404f3670_0 *)sub_140324820(v59) /* likely */;
            local_48 = 0;
        }
        *(uint32_u *)local_80 = 0;
        if (*(uint32_u *)&local_80[4] != 0) {
            *(uint32_u *)&local_80[4] = 0;
            v60 = local_88;
            if (v60 != 0) {
                a1 = (struct s_1404f3670_0 *)sub_140324c10(v60, 0, 8) /* likely */;
                local_88 = (uint64_t)a1;
            }
        }
        *(uint64_u *)local_58 = 0;
        *(uint32_u *)local_60 = 0;
        if (*(uint32_u *)&local_60[4] != 0) {
            *(uint32_u *)&local_60[4] = 0;
            a1 = (struct s_1404f3670_0 *)sub_1402dae00(local_78, 0);
        }
        v61 = local_68;
        if (v61 != 0) {
            a1 = (struct s_1404f3670_0 *)sub_140324820(v61) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_80 = 0;
        v62 = local_88;
        if (v62 == 0) {
            v1 = (uint64_t)a1;
            break;
        }
        v1 = sub_140324820(v62) /* likely */;
        break;
    continue_1404f3a70:
        v3 = local_40;
        v4 = local_48;
        v5 = (void *)local_88;
        v6 = *(uint32_u *)&local_58[4];
        v7 = *(uint32_u *)&local_80[4];
    }
    return v1;
}
