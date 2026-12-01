/* sub_140cec520 @ 0x140cec520
 * 2319 bytes, 139 blocks, 597 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cec568 (indirect)
 *   0x140cec58b sub_140cf0b70
 *   0x140cec5aa (indirect)
 *   0x140cec5b9 class_14200ca98::class_14200ca98
 *   0x140cec5d2 sub_14135f700
 *   0x140cec672 sub_140324c10
 *   0x140cec6ed sub_140324c10
 *   0x140cec70a sub_140324e20
 *   0x140cec740 sub_1403963c0
 *   0x140cec76c sub_1402d2f70
 *   0x140cec78a sub_1402d7bd0
 *   0x140cec7ae sub_140324c10
 *   0x140cec7cc memcpy (import)
 *   0x140cec81d sub_140324c10
 *   0x140cec857 sub_140324820
 *   0x140cec871 sub_140324820
 *   0x140cec8f3 sub_140324c10
 *   0x140cec911 sub_140324e20
 *   0x140cec94a sub_1403963c0
 *   0x140cec974 sub_1403974b0
 *   0x140cec98e sub_140324820
 *   0x140cec9e0 _wcsicmp (import)
 *   0x140ceca0c _wcsicmp (import)
 *   0x140ceca36 _wcsicmp (import)
 *   0x140cecaaa sub_1403963c0
 *   0x140cecafe sub_141380bd0
 *   0x140cecb68 sub_140324c10
 *   0x140cecb88 sub_140324e20
 *   0x140cecbc1 sub_1403963c0
 *   0x140cecc12 sub_141380bd0
 *   0x140cecc28 sub_140324820
 *   0x140cecc57 sub_140324820
 *   0x140cecc7d sub_140324820
 *   0x140cecca3 sub_140324820
 *   0x140cecce7 (indirect)
 *   0x140cecd0d sub_140395780
 *   0x140cecd3f (indirect)
 *   0x140cecd85 sub_14135f700
 *   0x140cecd9f (indirect)
 *   0x140cecdb3 sub_140324820
 *   0x140cecde7 sub_140324820
 *   0x140cece0d sub_140324820
 * structure: 59 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141dfbb00 u"bold"
 *   0x141dfbb10 u"normal"
 *   0x141dfbb20 u"italic"
 *   0x141dfbb30 u"GFx Warning: FontConfig - unknown map font style '%s'"
 *   0x141dfbba0 u"GFx Warning: FontMap - unexpected map font style '%s'"
 *   0x141dfbc10 u"GFxUI"
 *   0x141dfbc20 u"Fonts"
 *   0x141dfbc38 u"GFxUI"
 *   0x141dfbc48 u"Enable"
 *   0x141dfbc58 u"Translation"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfbc30 g_141dfbc30 arg
 *   0x141e001e0 g_141e001e0 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140cec520(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cec520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[696];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[12];
    uint64_t f0x328_64; /* struct class_3729 * */
    uint64_t f0x330_64; /* struct class_2504 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cec520_0) == 824, "");

struct class_14200ca98; /* likely: a class, its layout is in types.h */

struct class_141e001e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cec520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cec520_32) == 12, "");

struct s_140cec520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* struct s_141380bd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cec520_33) == 816, "");

struct s_141380bd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cec520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[808];
    uint64_t f0x328_64; /* struct s_141380bd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cec520_34) == 816, "");

// 0x140cec520 sub_140cec520 (2319 bytes)
// likely: that there is no result (heuristic)
void sub_140cec520(struct s_140cec520_0 *a1)
{
    struct class_141e001e0 *v1, *v13, *v14, *v48, *v57, *v58, *v82, *v91, *v92, *v94;
    void *v2, *v3, *v67, *v80, *v84, *v89, *v90, *v96;
    struct class_14200ca98 *v4;
    struct class_14200ca98 *v5, *v6;
    uint64_t v7, v8, v10, v12, v15, v16, v20, v22, v23, v25, v27, v33, v37, v42, v45, v49, v50, v51, v55,
        v61, v64, v66, v68, v69, v70, v71, v72, v74, v75, v76, v77, v83, v85, v86, v95, v97, v98;
    int32_t v9, v19, v24, v26, v31, v32, v34, v36, v40, v43, v44, v46, v54, v59, v60, v62, v65, v78, v81,
        v87, v93;
    uint32_t v11, v17, v28, v29, v30, v35, v38, v52, v56, v63, v73, v88;
    bool v18, v39, v41, v53;
    int64_t v21, v47;
    struct s_140cec520_32 *v79;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    a1->f0x318_32 = 0;
    local_78 = (uint64_t)&a1->f0x58_64;
    VCALL(&a1->f0x58_64, 2)((void *)a1 + 88, 17, 0) /* likely */;
    local_128 = 0;
    *(uint64_u *)local_120 = 0;
    if ((uint32_t)sub_140cf0b70(&local_128, u"Fonts", u"GFxUI", 0) == 0) {
        v1 = NULL;
        v2 = (void *)a1 + 88;
    } else {
        v3 = *(ptr_u *)&g_14251f348;
        v4 = (struct class_14200ca98 *)VCALL(v3, 10)(v3, 32, 0) /* likely */;
        *(ptr_u *)shadow_1 = v4;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct class_14200ca98 *)class_14200ca98__ctor(v4);
        }
        v6 = (struct class_14200ca98 *)a1->f0x328_64;
        if (v6 != NULL) {
            sub_14135f700(v6);
        }
        a1->f0x328_64 = (uint64_t)v5;
        shadow_2 = 0;
        if (*(int32_u *)local_120 < 1) {
            v2 = (void *)a1 + 88;
            v1 = NULL;
        } else {
            local_98 = 0;
            local_70 = 0;
            local_68 = 0;
            local_90 = 0;
            v1 = NULL;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            do {
                local_c8 = (uint64_t)v1;
                *(uint64_u *)local_c0 = 0;
                v10 = v7 + local_128;
                v11 = *(uint32_u *)(v10 + 8);
                v12 = (uint32_t)(uint64_t)v1;
                v13 = v1;
                for (;;) {
                    if ((int32_t)v12 >= (int32_t)(v11 == 0 ? (uint32_t)(uint64_t)v1 : v11 - 1)) {
                        v14 = v1;
                        break;
                    }
                    if (*(uint16_u *)((void *)v13 + *(uint64_u *)v10) != 61) goto continue_140cec64b;
                    local_b8 = (uint64_t)v1;
                    *(uint32_u *)local_b0 = 2;
                    *(uint32_u *)&local_b0[4] = 2;
                    v1 = (struct class_141e001e0 *)sub_140324c10(0, 4, 8) /* likely */;
                    local_b8 = (uint64_t)v1;
                    *(uint32_u *)v1 = 36;
                    v15 = v8 << 4;
                    v16 = local_128 + v15;
                    v17 = *(uint32_u *)(v16 + 8);
                    v18 = v17 == 0;
                    v19 = v18 ? 0 : v17 - 1;
                    if (v19 < 0 || (int32_t)v12 < 1) {
                        if (v18) {
                            v20 = (uint64_t)&g_141a682c0;
                        } else {
                            v20 = *(uint64_u *)v16;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", 0, (uint32_t)v12, v20, v19) /* likely */;
                        local_e8 = 0;
                        *(uint64_u *)local_e0 = 0;
                        v21 = 0;
                        v22 = 0;
                        v23 = 0;
                    } else {
                        v24 = (int32_t)v12 > v19 ? (uint32_t)v19 : (uint32_t)v12;
                        if (v18) {
                            v25 = (uint64_t)&g_141a682c0;
                        } else {
                            v25 = *(uint64_u *)v16;
                        }
                        v26 = v24 == 0 ? 0 : v24 + 1;
                        local_e8 = 0;
                        *(uint32_u *)local_e0 = v26;
                        *(uint32_u *)&local_e0[4] = v26;
                        if (v26 < 1) {
                            v23 = 0;
                            v22 = 0;
                        } else {
                            v23 = sub_140324c10(0, (uint32_t)(v26 << 1), 8) /* likely */;
                            local_e8 = v23;
                            v22 = v23;
                        }
                        if (v26 != 0) {
                            sub_140324e20(v23, v25, (uint32_t)v26) /* likely */;
                        }
                        v21 = (uint32_t)v26;
                    }
                    if ((uint32_t)v21 == 0) {
                        local_88 = 0;
                        *(uint32_u *)shadow_1 = 2;
                        *(uint32_u *)local_80 = 2;
                        *(uint32_u *)&local_80[4] = 2;
                        v27 = sub_140324c10(0, 4, 8) /* likely */;
                        shadow_3 = v27;
                        *(uint32_u *)v27 = *(uint32_u *)v1;
                        v28 = 2;
                        v29 = 2;
                    } else {
                        v30 = v21 - 1;
                        sub_1402d2f70(&local_118, &local_b8, v30);
                        v31 = *(uint32_u *)local_110 + v30;
                        *(uint32_u *)local_110 = v31;
                        v32 = *(uint32_u *)&local_110[4];
                        if (v31 <= v32) {
                            v33 = local_118;
                        } else {
                            v34 = (uint32_t)sub_1402d7bd0((uint32_t)v31, (uint32_t)v32, 2);
                            *(uint32_u *)&local_110[4] = v34;
                            v33 = local_118;
                            if (v33 != 0 || v34 >= 1) {
                                v33 = sub_140324c10(v33, (uint32_t)(v34 << 1), 8) /* likely */;
                                local_118 = v33;
                            }
                        }
                        memcpy(v33 + 2, v22, (int64_t)(int32_t)v21 << 1) /* likely */;
                        v27 = local_118;
                        shadow_3 = v27;
                        local_118 = 0;
                        v35 = *(uint32_u *)local_110;
                        *(uint32_u *)shadow_1 = v35;
                        v29 = *(uint32_u *)&local_110[4];
                        *(uint64_u *)local_110 = 0;
                        v28 = v35;
                    }
                    local_c8 = v27;
                    local_88 = 0;
                    *(uint32_u *)local_c0 = v28;
                    *(uint32_u *)&local_c0[4] = v29;
                    *(uint64_u *)local_80 = 0;
                    *(uint64_u *)local_e0 = 0;
                    if (v23 != 0) {
                        sub_140324820(v23) /* likely */;
                        local_e8 = 0;
                    }
                    *(uint64_u *)local_b0 = 0;
                    if (v1 != NULL) {
                        sub_140324820(v1) /* likely */;
                        local_b8 = 0;
                        v1 = NULL;
                    }
                    local_108 = (uint64_t)v1;
                    *(uint64_u *)local_100 = 0;
                    v36 = v12 + 1;
                    v37 = local_128 + v15;
                    v38 = *(uint32_u *)(v37 + 8);
                    v39 = v38 == 0;
                    v40 = v39 ? (uint32_t)(uint64_t)v1 : v38 - 1;
                    v41 = v36 < 0;
                    if (v41 || v36 > v40) {
                        if (v39) {
                            v42 = (uint64_t)&g_141a682c0;
                        } else {
                            v42 = *(uint64_u *)v37;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v36, 0x7fffffff, v42, v40) /* likely */;
                        local_f8 = (uint64_t)v1;
                        *(uint64_u *)local_f0 = 0;
                    } else {
                        v43 = v40 - v36;
                        v44 = v43 < 2147483647 ? v43 : 2147483647;
                        if (v39) {
                            v45 = (uint64_t)&g_141a682c0;
                        } else {
                            v45 = *(uint64_u *)v37;
                        }
                        v46 = v44 == 0 ? (uint32_t)(uint64_t)v1 : (uint32_t)(v44 + 1);
                        local_f8 = (uint64_t)v1;
                        *(uint32_u *)local_f0 = v46;
                        *(uint32_u *)&local_f0[4] = v46;
                        if (v46 < 1) {
                            v47 = (uint32_t)v46;
                            v48 = v1;
                        } else {
                            v48 = (struct class_141e001e0 *)sub_140324c10(0, (uint32_t)(v46 << 1), 8) /* likely */;
                            local_f8 = (uint64_t)v48;
                            v47 = *(uint32_u *)local_f0;
                        }
                        if ((uint32_t)v47 != 0) {
                            sub_140324e20(v48, v45 + ((int64_t)v36 << 1), v47) /* likely */;
                        }
                    }
                    v49 = sub_1403974b0(&local_f8, &local_108, &g_141dfbc30, 1);
                    *(uint64_u *)local_f0 = 0;
                    v50 = local_f8;
                    if (v50 != 0) {
                        sub_140324820(v50) /* likely */;
                        local_f8 = (uint64_t)v1;
                    }
                    if ((uint32_t)v49 == 0) {
                        v51 = local_128 + v15;
                        v52 = *(uint32_u *)(v51 + 8);
                        v53 = v52 == 0;
                        v54 = v53 ? (uint32_t)(uint64_t)v1 : v52 - 1;
                        if (v41 || v36 > v54) {
                            if (v53) {
                                v55 = (uint64_t)&g_141a682c0;
                            } else {
                                v55 = *(uint64_u *)v51;
                            }
                            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v36, 0x7fffffff, v55, v54) /* likely */;
                            local_d8 = (uint64_t)v1;
                            *(uint64_u *)local_d0 = 0;
                            v56 = (uint32_t)(uint64_t)v1;
                            v57 = v1;
                            v58 = v1;
                        } else {
                            v59 = v54 - v36;
                            v60 = v59 < 2147483647 ? v59 : 2147483647;
                            if (v53) {
                                v61 = (uint64_t)&g_141a682c0;
                            } else {
                                v61 = *(uint64_u *)v51;
                            }
                            v62 = v60 == 0 ? (uint32_t)(uint64_t)v1 : (uint32_t)(v60 + 1);
                            local_d8 = (uint64_t)v1;
                            *(uint32_u *)local_d0 = v62;
                            *(uint32_u *)&local_d0[4] = v62;
                            if (v62 < 1) {
                                v58 = v1;
                                v57 = v1;
                            } else {
                                v58 = (struct class_141e001e0 *)sub_140324c10(0, (uint32_t)(v62 << 1), 8) /* likely */;
                                local_d8 = (uint64_t)v58;
                                v57 = v58;
                            }
                            if (v62 != 0) {
                                sub_140324e20(v58, v61 + ((int64_t)v36 << 1), (uint32_t)v62) /* likely */;
                            }
                            v56 = v62;
                        }
                        v14 = (struct class_141e001e0 *)shadow_3;
                        sub_141380bd0(*(uint64_u *)(shadow_0 + 808), *(uint32_u *)shadow_1 != 0 ? (uint64_t)v14 : (uint64_t)&g_141a682c0, v56 != 0 ? (uint64_t)v57 : (uint64_t)&g_141a682c0, 16, 0x3f800000);
                        *(uint64_u *)local_d0 = 0;
                        if (v58 != NULL) {
                            sub_140324820(v58) /* likely */;
                            local_d8 = (uint64_t)v1;
                        }
                    } else {
                        if (*(int32_u *)local_100 < 2) {
                            v63 = 16;
                        } else {
                            v64 = 16;
                            v63 = 16;
                            v65 = 1;
                            do {
                                v66 = v64 + local_108;
                                v67 = (void *)(v66 + 8);
                                if (*(uint32_u *)v67 == 0) {
                                    v68 = (uint64_t)&g_141a682c0;
                                } else {
                                    v68 = *(uint64_u *)v66;
                                }
                                if ((uint32_t)_wcsicmp(v68, u"bold") /* likely */ != 0) {
                                    if (*(uint32_u *)v67 == 0) {
                                        v69 = (uint64_t)&g_141a682c0;
                                    } else {
                                        v69 = *(uint64_u *)v66;
                                    }
                                    if ((uint32_t)_wcsicmp(v69, u"normal") /* likely */ != 0) {
                                        if (*(uint32_u *)v67 == 0) {
                                            v70 = (uint64_t)&g_141a682c0;
                                        } else {
                                            v70 = *(uint64_u *)v66;
                                        }
                                        if ((uint32_t)_wcsicmp(v70, u"italic") /* likely */ != 0) {
                                            if (*(uint32_u *)v67 == 0) {
                                                v71 = (uint64_t)&g_141a682c0;
                                            } else {
                                                v71 = *(uint64_u *)v66;
                                            }
                                            v72 = (uint64_t)u"GFx Warning: FontConfig - unknown map font style '%s'";
                                            sub_1403963c0(*(uint64_u *)&g_1422b1420, v72, v71) /* likely */;
                                            goto continue_b87;
                                        }
                                        v73 = 1;
                                    } else {
                                        v73 = (uint32_t)(uint64_t)v1;
                                    }
                                } else {
                                    v73 = 2;
                                }
                                if (v63 != 16) {
                                    if (v63 != 0) {
                                        if (v73 != 0) {
                                            v63 = v63 | v73;
                                            goto continue_b87;
                                        }
                                        if (((uint8_t)v63 & 3) == 0) {
                                            v63 = v63 | v73;
                                            goto continue_b87;
                                        }
                                    } else if (v73 == 0) {
                                        v63 = v63 | v73;
                                        goto continue_b87;
                                    }
                                    if (*(uint32_u *)v67 == 0) {
                                        v74 = (uint64_t)u"GFx Warning: FontMap - unexpected map font style '%s'";
                                        v75 = (uint64_t)&g_141a682c0;
                                        sub_1403963c0(*(uint64_u *)&g_1422b1420, v74, v75) /* likely */;
                                    } else {
                                        v76 = (uint64_t)u"GFx Warning: FontMap - unexpected map font style '%s'";
                                        v77 = *(uint64_u *)v66;
                                        sub_1403963c0(*(uint64_u *)&g_1422b1420, v76, v77) /* likely */;
                                    }
                                } else {
                                    v63 = v73;
                                }
                            continue_b87:
                                v78 = v65 + 1;
                                v64 = v64 + 16;
                                v65 = v78;
                            } while (v65 < *(int32_u *)local_100);
                        }
                        v79 = (struct s_140cec520_32 *)local_108;
                        if (v79->f0x8_32 == 0) {
                            v80 = (void *)&g_141a682c0;
                        } else {
                            v80 = (void *)v79->f0x0_64;
                        }
                        v14 = (struct class_141e001e0 *)shadow_3;
                        sub_141380bd0(*(uint64_u *)(shadow_0 + 808), v28 != 0 ? (uint64_t)v14 : (uint64_t)&g_141a682c0, v80, v63, 0x3f800000);
                    }
                    v81 = *(uint32_u *)local_100;
                    if (v81 >= 1) {
                        v82 = v1;
                        v83 = v81;
                        do {
                            v84 = (void *)v82 + local_108;
                            *(uint64_u *)(v84 + 8) = 0;
                            v85 = *(uint64_u *)v84;
                            if (v85 != 0) {
                                sub_140324820(v85) /* likely */;
                                *(ptr_u *)v84 = v1;
                            }
                            v82 = (void *)v82 + 16;
                            v83 = v83 - 1;
                        } while (v83 != 0);
                    }
                    *(uint64_u *)local_100 = 0;
                    v86 = local_108;
                    if (v86 != 0) {
                        sub_140324820(v86) /* likely */;
                        local_108 = (uint64_t)v1;
                    }
                    v9 = shadow_2;
                    v8 = local_98;
                    v7 = local_90;
                    break;
                continue_140cec64b:
                    v12 = (uint32_t)v12 + 1;
                    v13 = (void *)v13 + 2;
                }
                *(uint64_u *)local_c0 = 0;
                if (v14 != NULL) {
                    sub_140324820(v14) /* likely */;
                    local_c8 = (uint64_t)v1;
                }
                v87 = v9 + 1;
                shadow_2 = v87;
                v8 = v8 + 1;
                local_98 = v8;
                v7 = v7 + 16;
                local_90 = v7;
                v9 = v87;
            } while (v9 < *(int32_u *)local_120);
            v2 = (void *)local_78;
            a1 = (struct s_140cec520_0 *)shadow_0;
        }
        VCALL(v2, 2)(v2, 20, a1->f0x328_64) /* likely */;
    }
    sub_140395780(&local_a8, u"Translation", u"Enable", u"GFxUI", v1, (uint32_t)(uint64_t)v1);
    v88 = *(uint32_u *)local_a0;
    v89 = (void *)local_a8;
    if ((int32_t)(v88 == 0 ? (uint32_t)(uint64_t)v1 : v88 - 1) >= 1 && *(uint16_u *)v89 == 49) {
        v90 = *(ptr_u *)&g_14251f348;
        v91 = (struct class_141e001e0 *)VCALL(v90, 10)(v90, 32, 0) /* likely */;
        shadow_0 = (uint64_t)v91;
        if (v91 == NULL) {
            v91 = v1;
        } else {
            v91->vt = (void *)&g_141dfa7f0;
            v91->f0x8_32 = 1;
            v91->f0x10_32 = 1;
            v91->f0x18_32 = (uint32_t)(uint64_t)v1;
            v91->vt = (void *)&g_141e001e0;
        }
        v92 = (struct class_141e001e0 *)a1->f0x330_64;
        if (v92 != NULL) {
            sub_14135f700(v92);
        }
        a1->f0x330_64 = (uint64_t)v91;
        VCALL(v2, 2)(v2, 1, v91) /* likely */;
        v89 = (void *)local_a8;
    }
    *(uint64_u *)local_a0 = 0;
    if (v89 != NULL) {
        sub_140324820(v89) /* likely */;
        local_a8 = (uint64_t)v1;
    }
    v93 = *(uint32_u *)local_120;
    if (v93 >= 1) {
        v94 = v1;
        v95 = v93;
        do {
            v96 = (void *)v94 + local_128;
            *(uint64_u *)(v96 + 8) = 0;
            v97 = *(uint64_u *)v96;
            if (v97 != 0) {
                sub_140324820(v97) /* likely */;
                *(ptr_u *)v96 = v1;
            }
            v94 = (void *)v94 + 16;
            v95 = v95 - 1;
        } while (v95 != 0);
    }
    *(uint64_u *)local_120 = 0;
    v98 = local_128;
    if (v98 != 0) {
        sub_140324820(v98) /* likely */;
    }
    return;
}
