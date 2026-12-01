/* sub_140cf8de0 @ 0x140cf8de0
 * 2291 bytes, 118 blocks, 588 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf8e42 sub_140324c10
 *   0x140cf8e60 memcpy (import)
 *   0x140cf8e6e sub_140bc34b0
 *   0x140cf8ecd sub_140324c10
 *   0x140cf8f14 _wcsnicmp (import)
 *   0x140cf8f32 sub_140324820
 *   0x140cf8fb8 sub_140324c10
 *   0x140cf8fd6 sub_140324e20
 *   0x140cf900f sub_1403963c0
 *   0x140cf9047 sub_140398300
 *   0x140cf9056 sub_1402d5010
 *   0x140cf906d sub_140324820
 *   0x140cf908b sub_140324820
 *   0x140cf90bc sub_140324c10
 *   0x140cf90ed _wcsnicmp (import)
 *   0x140cf9101 sub_140324820
 *   0x140cf9161 wcslen (import)
 *   0x140cf9190 sub_140324c10
 *   0x140cf91af memcpy (import)
 *   0x140cf91f3 sub_140396f90
 *   0x140cf9215 sub_140396f90
 *   0x140cf9237 sub_140396f90
 *   0x140cf925d sub_140396f90
 *   0x140cf92b7 sub_1402dc010
 *   0x140cf92df sub_140398300
 *   0x140cf92ee sub_1402d5010
 *   0x140cf9304 sub_140324820
 *   0x140cf9317 sub_1402d5010
 *   0x140cf9338 sub_140324820
 *   0x140cf936c sub_140324c10
 *   0x140cf93b3 _wcsnicmp (import)
 *   0x140cf93c7 sub_140324820
 *   0x140cf93f3 sub_140324c10
 *   0x140cf9424 _wcsnicmp (import)
 *   0x140cf9438 sub_140324820
 *   0x140cf9471 sub_1402d7bd0
 *   0x140cf9492 sub_140324c10
 *   0x140cf94d1 sub_140bcaec0
 *   0x140cf94f0 sub_140bcaec0
 *   0x140cf9504 sub_140cf8de0
 *   0x140cf9543 sub_1402d7bd0
 *   0x140cf9564 sub_140324c10
 *   0x140cf958a memcpy (import)
 *   0x140cf95ab sub_140324820
 *   0x140cf95d0 _wcsicmp (import)
 *   0x140cf9606 sub_1402d7bd0
 *   0x140cf9627 sub_140324c10
 *   0x140cf9650 sub_1402d5010
 *   0x140cf9686 sub_140324820
 *   0x140cf96aa sub_140324820
 * structure: 53 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141a8a6dc u"R="
 *   0x141a8a6e4 u"G="
 *   0x141a8a6ec u"B="
 *   0x141a8a6f4 u"A="
 *   0x141e02360 u"<FONT FACE='%s'>"
 *   0x141e02398 u"<FONT COLOR='#%02X%02X%02X'>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b79468 g_141b79468 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140cf8de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf8de0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf8de0_2) == 24, "");

struct s_140cf8de0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf8de0_1) == 12, "");

struct s_140cf8de0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf8de0_32) == 14, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf8de0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf8de0_33) == 14, "");

struct s_140cf8de0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2280];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf8de0_34) == 2288, "");

// 0x140cf8de0 sub_140cf8de0 (2291 bytes)
// likely: that there is no result (heuristic)
void sub_140cf8de0(uint64_t a1, struct s_140cf8de0_1 *a2, struct s_140cf8de0_2 *a3)
{
    int32_t v1, v2, v4, v5, v8, v9, v10, v27, v29, v30, v31, v35, v36, v37, v43, v46, v58, v59;
    uint64_t v3, v7, v11, v12, v15, v18, v19, v21, v22, v24, v25, v32, v33, v34, v38, v39, v44, v48, v55,
        v60, v61, v62, v63, v65, v66, v67, v68, v69, v70, v71;
    void *v6, *v14, *v17, *v23, *v45, *v47, *v49, *v50, *v53;
    struct s_140cf8de0_32 *v13;
    uint32_t v16, v26, v40, v41, v52, v54, v56, v64;
    struct s_140cf8de0_33 *v20;
    bool v28, v42, v51, v57;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_3; // in the caller's frame: entry sp + 32
    uint8_t shadow_3_1; // in the caller's frame: entry sp + 33
    uint8_t shadow_3_2; // in the caller's frame: entry sp + 34

    shadow_0 = a1;
    local_d8 = 0;
    *(uint64_u *)local_d0 = 0;
    *(ptr_u *)shadow_1 = &local_108;
    v1 = a2->f0x8_32;
    local_108 = 0;
    *(uint32_u *)local_100 = v1;
    *(uint32_u *)&local_100[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_108 = v3;
        v2 = *(uint32_u *)local_100;
    }
    if (v2 != 0) {
        memcpy(v3, a2->f0x0_64, (int64_t)v2 << 1) /* likely */;
    }
    sub_140bc34b0(&local_d8, &local_108);
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)local_d0;
        if (v4 < 0 || v4 >= v5) break;
        v6 = (void *)(((int64_t)v4 << 4) + local_d8);
        v7 = *(uint64_u *)v6;
        if (*(uint16_u *)v7 != 60) {
            if ((uint32_t)_wcsicmp(*(uint32_u *)(v6 + 8) != 0 ? v7 : (uint64_t)&g_141a682c0, &g_141b79468) /* likely */ != 0) {
                sub_1402d5010((void *)a3 + 8, v6);
                v4 = v4 + 1;
            } else {
                v8 = a3->f0x10_32;
                v9 = -(int32_t)(v8 != 0) + (v8 + 2);
                a3->f0x10_32 = v9;
                v10 = a3->f0x14_32;
                if (v9 > v10) {
                    v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 2);
                    a3->f0x14_32 = v11;
                    v12 = a3->f0x8_64;
                    if (v12 != 0 || (int32_t)v11 >= 1) {
                        a3->f0x8_64 = sub_140324c10(v12, (uint32_t)(v11 << 1), 8) /* likely */;
                    }
                }
                *(uint32_u *)(a3->f0x8_64 + ((int64_t)(v8 == 0 ? v8 : v8 - 1) << 1)) = 10;
                v4 = v4 + 1;
            }
        } else {
            local_c8 = 0;
            *(uint32_u *)local_c0 = 7;
            *(uint32_u *)&local_c0[4] = 7;
            v13 = (struct s_140cf8de0_32 *)sub_140324c10(0, 14, 8) /* likely */;
            local_c8 = (uint64_t)v13;
            v13->f0x0_64 = 0x6e006f0046003c;
            v13->f0x8_32 = 0x3a0074;
            v13->f0xc_16 = 0;
            v14 = v6 + 8;
            if (*(uint32_u *)v14 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = *(uint64_u *)v6;
            }
            if ((uint32_t)_wcsnicmp(v15, v13, 6) /* likely */ != 0) {
                v16 = 0;
            } else {
                v16 = 1;
            }
            *(uint64_u *)local_c0 = 0;
            if (v13 != NULL) {
                sub_140324820(v13) /* likely */;
                local_c8 = 0;
            }
            if (v16 == 0) {
                local_b8 = 0;
                *(uint32_u *)local_b0 = 8;
                *(uint32_u *)&local_b0[4] = 8;
                v17 = (void *)sub_140324c10(0, 16, 8) /* likely */;
                local_b8 = (uint64_t)v17;
                *(uint64_u *)v17 = 0x6c006f0043003c;
                *(uint64_u *)(v17 + 8) = 0x3a0072006f;
                if (*(uint32_u *)v14 == 0) {
                    v18 = (uint64_t)&g_141a682c0;
                } else {
                    v18 = *(uint64_u *)v6;
                }
                v19 = _wcsnicmp(v18, v17, 7) /* likely */;
                *(uint64_u *)local_b0 = 0;
                if (v17 != NULL) {
                    sub_140324820(v17) /* likely */;
                    local_b8 = 0;
                }
                if ((uint32_t)v19 != 0) {
                    local_98 = 0;
                    *(uint32_u *)local_90 = 7;
                    *(uint32_u *)&local_90[4] = 7;
                    v20 = (struct s_140cf8de0_33 *)sub_140324c10(0, 14, 8) /* likely */;
                    local_98 = (uint64_t)v20;
                    v20->f0x0_64 = 0x6f0046002f003c;
                    v20->f0x8_32 = 0x74006e;
                    v20->f0xc_16 = 0;
                    if (*(uint32_u *)v14 == 0) {
                        v21 = (uint64_t)&g_141a682c0;
                    } else {
                        v21 = *(uint64_u *)v6;
                    }
                    v22 = _wcsnicmp(v21, v20, 6) /* likely */;
                    *(uint64_u *)local_90 = 0;
                    if (v20 != NULL) {
                        sub_140324820(v20) /* likely */;
                        local_98 = 0;
                    }
                    if ((uint32_t)v22 != 0) {
                        local_88 = 0;
                        *(uint32_u *)local_80 = 8;
                        *(uint32_u *)&local_80[4] = 8;
                        v23 = (void *)sub_140324c10(0, 16, 8) /* likely */;
                        local_88 = (uint64_t)v23;
                        *(uint64_u *)v23 = 0x6f0043002f003c;
                        *(uint64_u *)(v23 + 8) = 0x72006f006c;
                        if (*(uint32_u *)v14 == 0) {
                            v24 = (uint64_t)&g_141a682c0;
                        } else {
                            v24 = *(uint64_u *)v6;
                        }
                        v25 = _wcsnicmp(v24, v23, 7) /* likely */;
                        *(uint64_u *)local_80 = 0;
                        if (v23 != NULL) {
                            sub_140324820(v23) /* likely */;
                            local_88 = 0;
                        }
                        if ((uint32_t)v25 != 0) {
                            local_f8 = 0;
                            *(uint64_u *)local_f0 = 0;
                            if (a1 != 0) {
                                if ((uint32_t)sub_140bcaec0(a1, v6, &local_f8) != 0) {
                                    sub_140cf8de0(a1, &local_f8, a3) /* likely */;
                                    goto L_b101;
                                }
                            }
                            if ((uint32_t)sub_140bcaec0(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 2280), v6, &local_f8) == 0) {
                                v26 = *(uint32_u *)local_f0;
                                if (v26 != 0) {
                                    v27 = a3->f0x10_32;
                                    v28 = v27 == 0;
                                    v29 = v27 + (v28 ? v26 : v26 - 1);
                                    a3->f0x10_32 = v29;
                                    v30 = a3->f0x14_32;
                                    if (v29 <= v30) {
                                        v31 = v26;
                                    } else {
                                        v32 = sub_1402d7bd0((uint32_t)v29, (uint32_t)v30, 2);
                                        a3->f0x14_32 = v32;
                                        v33 = a3->f0x8_64;
                                        if (v33 != 0 || (int32_t)v32 >= 1) {
                                            a3->f0x8_64 = sub_140324c10(v33, (uint32_t)(v32 << 1), 8) /* likely */;
                                        }
                                        v31 = *(uint32_u *)local_f0;
                                    }
                                    memcpy(a3->f0x8_64 + ((int64_t)(v28 ? v27 : v27 - 1) << 1), local_f8, (int64_t)v31 << 1) /* likely */;
                                }
                                a3->f0x4_32 = 1;
                            } else {
                                sub_140cf8de0(a1, &local_f8, a3) /* likely */;
                            }
                        L_b101:
                            *(uint64_u *)local_f0 = 0;
                            v34 = local_f8;
                            if (v34 == 0) {
                                v4 = v4 + 1;
                                continue;
                            }
                            sub_140324820(v34) /* likely */;
                            local_f8 = 0;
                            v4 = v4 + 1;
                            continue;
                        }
                    }
                    v35 = a3->f0x10_32;
                    v36 = -(int32_t)(v35 != 0) + (v35 + 8);
                    v37 = a3->f0x14_32;
                    a3->f0x10_32 = v36;
                    if (v36 > v37) {
                        v38 = sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 2);
                        a3->f0x14_32 = v38;
                        v39 = a3->f0x8_64;
                        if (v39 != 0 || (int32_t)v38 >= 1) {
                            a3->f0x8_64 = sub_140324c10(v39, (uint32_t)(v38 << 1), 8) /* likely */;
                        }
                    }
                    *(uint128_u *)(a3->f0x8_64 + ((int64_t)(v35 == 0 ? v35 : v35 - 1) << 1)) = u128(0x3e0054004e, 0x4f0046002f003c);
                    v4 = v4 + 1;
                    continue;
                }
                v40 = *(uint32_u *)v14;
                v41 = v40 - 1;
                v42 = v40 == 0;
                v43 = (v42 ? 0 : v41) - 7;
                if (v42) {
                    v44 = 0;
                    v45 = (void *)&g_141a682c0;
                } else {
                    v44 = v41;
                    v45 = *(ptr_u *)v6;
                }
                if (v43 > -1) {
                    v46 = v43 < (int32_t)v44 ? (uint32_t)v43 : (uint32_t)v44;
                } else {
                    v46 = 0;
                }
                v47 = v45 + (((int32_t)v44 - (int64_t)v46) << 1);
                if (v47 == NULL || *(uint16_u *)v47 == 0) {
                    v48 = 0;
                } else {
                    v48 = (uint32_t)(wcslen(v47, v44, v45) /* likely */ + 1);
                }
                local_a8 = 0;
                *(uint32_u *)local_a0 = v48;
                *(uint32_u *)&local_a0[4] = v48;
                if ((int32_t)v48 < 1) {
                    v49 = NULL;
                    v50 = NULL;
                } else {
                    v49 = (void *)sub_140324c10(0, (uint32_t)(v48 << 1), 8) /* likely */;
                    local_a8 = (uint64_t)v49;
                    v50 = v49;
                }
                if ((uint32_t)v48 != 0) {
                    memcpy(v49, v47, (int64_t)(int32_t)v48 << 1) /* likely */;
                }
                local_e8 = 0x3f800000;
                local_e4 = 0x3f800000;
                local_e0 = 0x3f800000;
                *(uint32_u *)shadow_1 = 0x3f800000;
                v51 = (uint32_t)v48 != 0;
                if ((uint32_t)sub_140396f90(v51 ? (uint64_t)v49 : (uint64_t)&g_141a682c0, u"R=", &local_e8) == 0) {
                    v52 = 0;
                } else {
                    v53 = v51 ? v50 : (void *)&g_141a682c0;
                    if ((uint32_t)sub_140396f90(v53, u"G=", &local_e4) == 0) {
                        v52 = 0;
                    } else if ((uint32_t)sub_140396f90(v53, u"B=", &local_e0) != 0) {
                        v52 = 1;
                    } else {
                        v52 = 0;
                    }
                }
                if ((uint32_t)sub_140396f90(v51 ? (uint64_t)v50 : (uint64_t)&g_141a682c0, u"A=", shadow_1) != 0) {
                    v54 = *(uint32_u *)shadow_1;
                } else {
                    *(uint32_u *)shadow_1 = 0x3f800000;
                    v54 = 0x3f800000;
                }
                if (v52 == 0) {
                    sub_1402d5010((void *)a3 + 8, v6);
                    a3->f0x4_32 = 1;
                } else {
                    local_58 = local_e8;
                    local_54 = local_e4;
                    local_50 = local_e0;
                    local_4c = v54;
                    a3->f0x0_32 = 1;
                    sub_1402dc010(&local_58, &shadow_3, 0);
                    sub_140398300(&local_68, u"<FONT COLOR='#%02X%02X%02X'>", shadow_3_2, shadow_3_1, shadow_3) /* likely */;
                    sub_1402d5010((void *)a3 + 8, &local_68);
                    local_60 = 0;
                    v55 = local_68;
                    if (v55 != 0) {
                        sub_140324820(v55) /* likely */;
                        local_68 = 0;
                    }
                }
                *(uint64_u *)local_a0 = 0;
                if (v50 == NULL) {
                    a1 = shadow_0;
                    v4 = v4 + 1;
                    continue;
                }
                sub_140324820(v50) /* likely */;
                local_a8 = 0;
                a1 = shadow_0;
            } else {
                v56 = *(uint32_u *)v14;
                v57 = v56 == 0;
                v58 = v57 ? 0 : v56 - 1;
                v59 = v58 - 7;
                if (v58 < 6 || v59 < 1) {
                    if (v57) {
                        v60 = (uint64_t)&g_141a682c0;
                    } else {
                        v60 = *(uint64_u *)v6;
                    }
                    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", 6, (uint32_t)v59, v60, v58) /* likely */;
                    local_108 = 0;
                    *(uint64_u *)local_100 = 0;
                    v61 = 0;
                    v62 = 0;
                    v63 = 0;
                } else {
                    v64 = (uint32_t)(v59 <= v58 - 6) + 6;
                    if (v57) {
                        v65 = (uint64_t)&g_141a682c0;
                    } else {
                        v65 = *(uint64_u *)v6;
                    }
                    if ((uint32_t)v58 != v64) {
                        v61 = v58 - v64 + 1;
                    } else {
                        v61 = 0;
                    }
                    local_108 = 0;
                    *(uint32_u *)local_100 = v61;
                    *(uint32_u *)&local_100[4] = v61;
                    if ((int32_t)v61 < 1) {
                        v63 = 0;
                        v62 = 0;
                    } else {
                        v63 = sub_140324c10(0, (uint32_t)(v61 << 1), 8) /* likely */;
                        local_108 = v63;
                        v62 = v63;
                    }
                    if ((uint32_t)v61 != 0) {
                        sub_140324e20(v63, v65 + 12, (uint32_t)v61) /* likely */;
                    }
                }
                a3->f0x0_32 = 1;
                sub_140398300(&local_78, u"<FONT FACE='%s'>", (uint32_t)v61 != 0 ? v62 : (uint64_t)&g_141a682c0) /* likely */;
                sub_1402d5010((void *)a3 + 8, &local_78);
                local_70 = 0;
                v66 = local_78;
                if (v66 != 0) {
                    sub_140324820(v66) /* likely */;
                    local_78 = 0;
                }
                *(uint64_u *)local_100 = 0;
                if (v63 != 0) {
                    sub_140324820(v63) /* likely */;
                    local_108 = 0;
                    v4 = v4 + 1;
                    continue;
                }
            }
            v4 = v4 + 1;
        }
    }
    if (v5 >= 1) {
        v67 = 0;
        v68 = v5;
        do {
            v69 = local_d8 + v67;
            *(uint64_u *)(v69 + 8) = 0;
            v70 = *(uint64_u *)v69;
            if (v70 != 0) {
                sub_140324820(v70) /* likely */;
                *(uint64_u *)v69 = 0;
            }
            v67 = v67 + 16;
            v68 = v68 - 1;
        } while (v68 != 0);
    }
    *(uint64_u *)local_d0 = 0;
    v71 = local_d8;
    if (v71 != 0) {
        sub_140324820(v71) /* likely */;
    }
    return;
}
