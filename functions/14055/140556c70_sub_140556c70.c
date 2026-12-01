/* sub_140556c70 @ 0x140556c70
 * 2961 bytes, 174 blocks, 736 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140556cda sub_140324c10
 *   0x140556d17 sub_140552e50
 *   0x140556d46 sub_14039c960
 *   0x140556d70 sub_140324c10
 *   0x140556daa sub_1402d4220
 *   0x140556dd0 sub_14039e000
 *   0x140556de5 sub_140324820
 *   0x140556df7 sub_140324820
 *   0x140556e0a sub_140324820
 *   0x140556e31 sub_1403963c0
 *   0x140556e76 sub_140324c10
 *   0x140556e95 memcpy (import)
 *   0x140556ed4 (indirect)
 *   0x140556f0c sub_140551900
 *   0x140556f19 sub_14054b8b0
 *   0x140556f5c sub_14054ccc0
 *   0x140556fa7 sub_14054b290
 *   0x140556fba sub_140324820
 *   0x140556fd0 sub_140324820
 *   0x140556fe5 sub_140324820
 *   0x140556ffe sub_140324820
 *   0x14055704c sub_1402ecfe0
 *   0x140557068 (indirect)
 *   0x140557130 wcslen (import)
 *   0x140557155 sub_140324c10
 *   0x140557171 memcpy (import)
 *   0x140557188 sub_140324820
 *   0x1405571b5 sub_140324820
 *   0x1405571de sub_140324c10
 *   0x1405571fa memcpy (import)
 *   0x140557211 sub_140324820
 *   0x140557236 sub_140324820
 *   0x14055725a sub_140398c20
 *   0x14055726f sub_140324820
 *   0x1405572a2 sub_140324820
 *   0x1405572c4 sub_140398c20
 *   0x1405572d9 sub_140324820
 *   0x14055730c sub_140324820
 *   0x140557347 sub_140397080
 *   0x14055736a sub_140398300
 *   0x1405573c1 sub_140397080
 *   0x1405573e7 _wcsicmp (import)
 *   0x140557413 _wcsicmp (import)
 *   0x14055743f _wcsicmp (import)
 *   0x140557466 sub_140552e50
 *   0x1405574c8 sub_140324c10
 *   0x1405574fd memcpy (import)
 *   0x140557561 (indirect)
 *   0x140557579 sub_1405579b0
 *   0x1405575b4 sub_140324c10
 *   0x1405575d1 memcpy (import)
 *   0x1405575e6 sub_1405579b0
 *   0x1405575ff sub_140324820
 *   0x14055761c sub_140324820
 *   0x140557639 sub_140324820
 *   0x140557683 sub_1405579b0
 *   0x1405576a4 sub_140324820
 *   0x1405576b3 sub_140324820
 *   0x1405576ca sub_140324820
 *   0x1405576e4 sub_140324820
 *   0x140557713 sub_140324820
 *   0x140557739 sub_140324820
 *   0x140557767 sub_140324820
 *   0x14055778b sub_140324820
 *   0x14055779d sub_140324820
 *   0x1405577ba sub_140324820
 *   0x1405577dd sub_140324820
 * structure: 85 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * strings:
 *   0x141befc00 u"Converting %d legacy saves to iCloud saves!"
 *   0x141befc58 u"CloudKey"
 *   0x141befc70 u"CloudStorage.CloudUpgradeKeys"
 *   0x141befcc0 u"KeyName="
 *   0x141befcd8 u"LOCAL::%s"
 *   0x141befcf0 u"KeyType="
 *   0x141befd08 u"PIDT_Int"
 *   0x141befd20 u"PIDT_Float"
 *   0x141befd38 u"PIDT_Object"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141befcac g_141befcac arg
 *   0x141befcb0 g_141befcb0 arg
 *   0x141befcb4 g_141befcb4 arg
 *   0x141befcb8 g_141befcb8 arg
 *   0x141befd50 g_141befd50 addr|arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b9700 g_1423b9700 stored
 * interface:
 *   signature: i32@rax sub_140556c70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14054b8b0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140556c70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556c70_1) == 16, "");

struct s_140556c70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64; /* pointer */
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint32_t f0xa0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556c70_0) == 164, "");

struct s_140556c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556c70_32) == 36, "");

struct s_1402d4220_0; /* likely: accessed elsewhere (types.h) */

struct s_140556c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556c70_33) == 28, "");

struct s_140556c70_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556c70_34) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140556c70_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140556c70_35) == 16, "");

struct s_140556c70_36 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140556c70_36) == 16, "");

struct s_140556c70_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140556c70_37) == 16, "");

// 0x140556c70 sub_140556c70 (2961 bytes)
// likely: the result (heuristic)
int32_t sub_140556c70(struct s_140556c70_0 *a1, struct s_140556c70_1 *a2, uint32_t a3)
{
    struct s_140556c70_32 *v1;
    uint32_t v2, v34, v62;
    struct s_1402d4220_0 *v3;
    struct s_140556c70_33 *v4;
    struct s_140556c70_34 *v5;
    void *v6, *v17, *v27, *v31, *v33, *v42, *v44, *v54, *v55;
    uint64_t v7, v8, v11, v12, v13, v16, v18, v19, v21, v22, v23, v24, v25, v26, v28, v29, v32, v35, v36,
        v38, v39, v45, v47, v49, v50, v52, v53, v56, v60, v63, v65, v66, v67, v69, v70, v71, v73, v74,
        v75, v76, v78, v79, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90;
    int32_t v9, v14, v15, v20, v30, v41, v43, v46, v59, v61, v68, v72, v77, v83;
    bool v10, v37;
    uint16_t v40;
    struct s_140556c70_35 *v48;
    struct s_140556c70_36 *v51;
    uint8_t v57, v58;
    struct s_140556c70_37 *v64;
    uint64_t local_1c8;
    uint8_t local_1c0[8];
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_180[8];
    uint8_t local_178[32];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[20];
    uint32_t local_74;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    local_100 = 0;
    local_f8 = 18;
    local_f4 = 18;
    v1 = (struct s_140556c70_32 *)sub_140324c10(0, 36, 8) /* likely */;
    local_100 = (uint64_t)v1;
    *(uint64_u *)v1 = 0x410043004f004c;
    *(uint64_u *)((void *)v1 + 8) = 0x55003a003a004c;
    *(uint64_u *)((void *)v1 + 16) = 0x61007200670070;
    *(uint64_u *)((void *)v1 + 24) = 0x65004b00650064;
    v1->f0x20_32 = 121;
    if (a3 == 0) {
        if ((uint32_t)sub_140552e50(a1, &local_100, 1, local_88) != 0 && local_74 == a3) {
            v2 = 0;
            goto L_b167;
        }
    }
    a1->f0xa0_32 = a1->f0xa0_32 | 1;
    local_198 = 0;
    *(uint64_u *)local_190 = 0;
    v3 = (struct s_1402d4220_0 *)sub_14039c960(&local_118);
    local_188 = 0;
    *(uint32_u *)local_180 = 14;
    *(uint32_u *)&local_180[4] = 14;
    v4 = (struct s_140556c70_33 *)sub_140324c10(0, 28, 8) /* likely */;
    local_188 = (uint64_t)v4;
    *(uint64_u *)v4 = 0x43005c002e002e;
    *(uint64_u *)((void *)v4 + 8) = 0x640075006f006c;
    v4->f0x10_64 = 0x410043004f004c;
    v4->f0x18_32 = 76;
    v5 = (struct s_140556c70_34 *)sub_1402d4220(v3, &local_1c8, &local_188);
    if (v5->f0x8_32 == 0) {
        v6 = (void *)&g_141a682c0;
    } else {
        v6 = (void *)v5->f0x0_64;
    }
    sub_14039e000(&local_198, v6, 1, 1);
    *(uint64_u *)local_1c0 = 0;
    v7 = local_1c8;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        local_1c8 = 0;
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    local_110 = 0;
    v8 = local_118;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    v9 = *(uint32_u *)local_190;
    local_108 = v9;
    v10 = v9 < 1;
    if (!v10) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Converting %d legacy saves to iCloud saves!", (uint32_t)v9) /* likely */;
        if (!v10) {
            v11 = 0;
            v12 = v9;
            do {
                v13 = local_198 + v11;
                v14 = *(uint32_u *)(v13 + 8);
                local_1c8 = 0;
                *(uint32_u *)local_1c0 = v14;
                *(uint32_u *)&local_1c0[4] = v14;
                if (v14 < 1) {
                    v15 = v14;
                    v16 = 0;
                } else {
                    v16 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                    local_1c8 = v16;
                    v15 = *(uint32_u *)local_1c0;
                }
                if (v15 != 0) {
                    memcpy(v16, *(uint64_u *)v13, (int64_t)v15 << 1) /* likely */;
                }
                shadow_2 = 1;
                shadow_3 = 1;
                if (a2->f0x0_64 == 0) {
                    v17 = NULL;
                } else {
                    v17 = (void *)a2->f0x8_64;
                }
                VCALL(v17, 4)(v17, &local_1c8, &shadow_2, &shadow_3) /* likely */;
                if (shadow_2 == 1) {
                    local_1b8 = 0;
                    *(uint64_u *)local_1b0 = 0;
                    v18 = local_198 + v11;
                    if (*(uint32_u *)(v18 + 8) == 0) {
                        v19 = (uint64_t)&g_141a682c0;
                    } else {
                        v19 = *(uint64_u *)v18;
                    }
                    sub_140551900(&local_1b8, v19);
                    v20 = (uint32_t)sub_14054b8b0(a1, &local_1c8);
                    if (v20 >= 0) {
                        if (v20 < (int32_t)a1->f0x98_32) {
                            v21 = a1->f0x90_64 + ((int64_t)v20 << 4);
                            if (*(uint32_u *)(v21 + 8) == 0) {
                                v22 = (uint64_t)&g_141a682c0;
                            } else {
                                v22 = *(uint64_u *)v21;
                            }
                            sub_14054ccc0(&local_1b8, v22);
                            if (v20 < (int32_t)a1->f0x98_32) {
                                if ((a1->f0xa0_8 & 1) == 0) {
                                    *(uint128_u *)local_e8 = 0;
                                    *(uint128_u *)local_d8 = 0;
                                    *(uint128_u *)local_c8 = 0;
                                    *(uint128_u *)local_b8 = 0;
                                    local_a8 = 0;
                                    *(uint32_u *)local_e8 = 1;
                                    *(uint8_t *)local_d8 = 1;
                                    *(uint32_u *)&local_d8[4] = v20;
                                    sub_14054b290(a1, 5, local_e8) /* likely */;
                                    *(uint64_u *)&local_b8[8] = 0;
                                    v23 = *(uint64_u *)local_b8;
                                    if (v23 != 0) {
                                        sub_140324820(v23) /* likely */;
                                        *(uint64_u *)local_b8 = 0;
                                    }
                                    *(uint64_u *)&local_c8[8] = 0;
                                    v24 = *(uint64_u *)local_c8;
                                    if (v24 != 0) {
                                        sub_140324820(v24) /* likely */;
                                    }
                                }
                            }
                        }
                    }
                    *(uint64_u *)local_1b0 = 0;
                    v25 = local_1b8;
                    if (v25 != 0) {
                        sub_140324820(v25) /* likely */;
                        local_1b8 = 0;
                    }
                }
                *(uint64_u *)local_1c0 = 0;
                v26 = local_1c8;
                if (v26 != 0) {
                    sub_140324820(v26) /* likely */;
                    local_1c8 = 0;
                }
                v11 = v11 + 16;
                v12 = v12 - 1;
            } while (v12 != 0);
        }
    }
    local_1a8 = 0;
    *(uint64_u *)local_1a0 = 0;
    sub_1402ecfe0(*(uint64_u *)&g_1423b0d78, u"CloudStorage.CloudUpgradeKeys", u"CloudKey", &local_1a8, &g_1423b9700);
    if (a2->f0x0_64 == 0) {
        v27 = NULL;
    } else {
        v27 = (void *)a2->f0x8_64;
    }
    VCALL(v27, 2)(v27, &local_1a8) /* likely */;
    *(uint64_u *)&local_178[24] = 0;
    *(uint64_u *)local_158 = 0;
    *(uint64_u *)&local_158[8] = 0;
    *(uint64_u *)local_148 = 0;
    if (*(int32_u *)local_1a0 < 1) {
        v28 = 0;
    } else {
        v29 = 0;
        v28 = 0;
        v30 = 0;
        do {
            v31 = (void *)(local_1a8 + v29);
            v32 = (uint32_t)v28;
            v33 = v31 + 8;
            v34 = *(uint32_u *)v33;
            v35 = v32;
            v36 = v28;
            for (;;) {
                v37 = v34 == 0;
                if (v37) {
                    v38 = v32;
                    v39 = v34 - 1;
                } else {
                    v38 = v34 - 1;
                    v39 = v38;
                }
                if ((int32_t)v35 >= (int32_t)v38) break;
                v40 = *(uint16_u *)(v36 + *(uint64_u *)v31);
                if (v40 != 32 && v40 != 9) break;
                v35 = (uint32_t)v35 + 1;
                v36 = v36 + 2;
            }
            v41 = (v37 ? (uint32_t)v28 : (uint32_t)v39) - (uint32_t)v35;
            if (v37) {
                v39 = v32;
                v42 = (void *)&g_141a682c0;
            } else {
                v42 = *(ptr_u *)v31;
            }
            if (v41 > -1) {
                v43 = v41 < (int32_t)v39 ? (uint32_t)v41 : (uint32_t)v39;
            } else {
                v43 = v32;
            }
            v44 = v42 + (((int32_t)v39 - (int64_t)v43) << 1);
            if (v44 != NULL && *(uint16_u *)v44 != 0) {
                v32 = (uint32_t)(wcslen(v44, v42, v39, v35) /* likely */ + 1);
            }
            local_138 = v28;
            *(uint32_u *)local_130 = v32;
            *(uint32_u *)&local_130[4] = v32;
            if ((int32_t)v32 >= 1) {
                v28 = sub_140324c10(0, (uint32_t)(v32 << 1), 8) /* likely */;
                local_138 = v28;
            }
            if ((uint32_t)v32 != 0) {
                memcpy(v28, v44, (int64_t)(int32_t)v32 << 1) /* likely */;
            }
            if ((void *)v31 != &local_138) {
                v45 = *(uint64_u *)v31;
                if (v45 != 0) {
                    sub_140324820(v45) /* likely */;
                }
                *(uint64_u *)v31 = v28;
                local_138 = 0;
                *(uint32_u *)v33 = v32;
                *(uint32_u *)(v31 + 12) = v32;
                v28 = 0;
            }
            *(uint64_u *)local_130 = 0;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
                local_138 = 0;
            }
            v46 = *(uint32_u *)v33;
            local_128 = 0;
            *(uint32_u *)local_120 = v46;
            *(uint32_u *)&local_120[4] = v46;
            if (v46 < 1) {
                v28 = 0;
            } else {
                v28 = sub_140324c10(0, (uint32_t)(v46 << 1), 8) /* likely */;
                local_128 = v28;
            }
            if (v46 != 0) {
                memcpy(v28, *(uint64_u *)v31, (int64_t)v46 << 1) /* likely */;
            }
            if ((void *)v31 != &local_128) {
                v47 = *(uint64_u *)v31;
                if (v47 != 0) {
                    sub_140324820(v47) /* likely */;
                }
                *(uint64_u *)v31 = v28;
                local_128 = 0;
                *(uint32_u *)v33 = v46;
                *(uint32_u *)(v31 + 12) = v46;
                v28 = 0;
            }
            *(uint64_u *)local_120 = 0;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
                local_128 = 0;
                v28 = 0;
            }
            v48 = (struct s_140556c70_35 *)sub_140398c20(v31, &local_98, &g_141befcb0, &g_141befcac, (uint32_t)v28);
            if (v31 != v48) {
                v49 = *(uint64_u *)v31;
                if (v49 != 0) {
                    sub_140324820(v49) /* likely */;
                }
                *(uint64_u *)v31 = v48->f0x0_64;
                v48->f0x0_64 = v28;
                *(uint32_u *)v33 = v48->f0x8_32;
                *(uint32_u *)(v31 + 12) = v48->f0xc_32;
                v48->f0x8_64 = 0;
            }
            local_90 = 0;
            v50 = local_98;
            if (v50 != 0) {
                sub_140324820(v50) /* likely */;
                local_98 = v28;
            }
            v51 = (struct s_140556c70_36 *)sub_140398c20(v31, &local_118, &g_141befcb8, &g_141befcb4, (uint32_t)v28);
            if (v31 != v51) {
                v52 = *(uint64_u *)v31;
                if (v52 != 0) {
                    sub_140324820(v52) /* likely */;
                }
                *(uint64_u *)v31 = v51->f0x0_64;
                v51->f0x0_64 = v28;
                *(uint32_u *)v33 = v51->f0x8_32;
                *(uint32_u *)(v31 + 12) = v51->f0xc_32;
                v51->f0x8_64 = 0;
            }
            local_110 = 0;
            v53 = local_118;
            if (v53 != 0) {
                sub_140324820(v53) /* likely */;
                local_118 = v28;
            }
            local_1c8 = v28;
            *(uint64_u *)local_1c0 = 0;
            if (*(uint32_u *)v33 == 0) {
                v54 = (void *)&g_141a682c0;
            } else {
                v54 = *(ptr_u *)v31;
            }
            sub_140397080(v54, u"KeyName=", &local_1c8, 1);
            sub_140398300(&local_188, u"LOCAL::%s", *(uint32_u *)local_1c0 != 0 ? local_1c8 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint128_u *)local_178 = 0;
            *(uint128_u *)&local_178[16] = 0;
            *(uint128_u *)local_158 = 0;
            *(uint128_u *)local_148 = 0;
            *(uint64_u *)local_178 = 0;
            *(uint8_t *)&local_178[8] = 3;
            local_1b8 = v28;
            *(uint64_u *)local_1b0 = 0;
            if (*(uint32_u *)v33 == 0) {
                v55 = (void *)&g_141a682c0;
            } else {
                v55 = *(ptr_u *)v31;
            }
            if ((uint32_t)sub_140397080(v55, u"KeyType=", &local_1b8, 1) == 0) {
                v56 = *(uint8_t *)&local_178[8];
            } else if ((uint32_t)_wcsicmp(*(uint32_u *)local_1b0 != 0 ? local_1b8 : (uint64_t)&g_141a682c0, u"PIDT_Int") /* likely */ != 0) {
                if ((uint32_t)_wcsicmp(*(uint32_u *)local_1b0 != 0 ? local_1b8 : (uint64_t)&g_141a682c0, u"PIDT_Float") /* likely */ != 0) {
                    v57 = ((uint32_t)_wcsicmp(*(uint32_u *)local_1b0 != 0 ? local_1b8 : (uint64_t)&g_141a682c0, u"PIDT_Object") /* likely */ == 0) + 3;
                    *(uint8_t *)&local_178[8] = v57;
                    v56 = (__clobbered_r8 & 0xffffffffffffff00) | v57;
                } else {
                    *(uint8_t *)&local_178[8] = 2;
                    v56 = (__clobbered_r8 & 0xffffffffffffff00) | 2;
                }
            } else {
                *(uint8_t *)&local_178[8] = 1;
                v56 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            }
            if ((uint32_t)sub_140552e50(a1, &local_188, v56, local_88) != 0) {
                v58 = *(uint8_t *)&local_178[8];
                if (v58 == 1) {
                    *(uint32_u *)&local_178[12] = local_74;
                } else if (v58 == 2) {
                    *(uint32_u *)&local_178[16] = local_70;
                } else if (v58 == 3) {
                    v59 = *(uint32_u *)local_60;
                    *(uint32_u *)&local_158[4] = v59;
                    *(uint32_u *)local_158 = v59;
                    v60 = *(uint64_u *)&local_178[24];
                    if (v60 == 0) {
                        if (v59 < 1) {
                            v61 = v59;
                            v62 = v59;
                            v63 = v28;
                            goto L_b122;
                        }
                    }
                    v63 = sub_140324c10(v60, (uint32_t)(v59 << 1), 8) /* likely */;
                    *(uint64_u *)&local_178[24] = v63;
                    v61 = *(uint32_u *)local_158;
                    v62 = *(uint32_u *)local_60;
                L_b122:
                    if (v61 != 0) {
                        memcpy(v63, v62 != 0 ? local_68 : (uint64_t)&g_141a682c0, (int64_t)v61 << 1) /* likely */;
                    }
                } else if (v58 == 4) {
                    *(uint64_u *)&local_148[8] = local_48;
                }
                shadow_2 = 1;
                shadow_3 = v28;
                v64 = (struct s_140556c70_37 *)shadow_1;
                if (v64->f0x0_64 == 0) {
                    v65 = v28;
                } else {
                    v65 = v64->f0x8_64;
                }
                VCALL(v65, 3)(v65, &local_1c8, local_178, &shadow_2, &shadow_3) /* likely */;
                if (shadow_2 == 1) {
                    sub_1405579b0(a1, &local_1c8, local_178);
                }
                if (shadow_3 == 1) {
                    *(uint64_u *)&local_178[12] = 0;
                    v66 = *(uint64_u *)&local_178[24];
                    if (v66 != (uint64_t)&g_141befd50) {
                        *(uint64_u *)local_158 = 0;
                        if (v66 != 0) {
                            v67 = sub_140324c10(v66, 0, 8) /* likely */;
                            *(uint64_u *)&local_178[24] = v67;
                            v68 = *(uint32_u *)local_158;
                            if (v68 != 0) {
                                memcpy(v67, &g_141befd50, (int64_t)v68 << 1) /* likely */;
                            }
                        }
                    }
                    *(uint64_u *)&local_148[8] = v28;
                    sub_1405579b0(a1, &local_188, local_178);
                }
            }
            *(uint64_u *)local_1b0 = 0;
            v69 = local_1b8;
            if (v69 != 0) {
                sub_140324820(v69) /* likely */;
                local_1b8 = v28;
            }
            *(uint64_u *)local_180 = 0;
            v70 = local_188;
            if (v70 != 0) {
                sub_140324820(v70) /* likely */;
                local_188 = v28;
            }
            *(uint64_u *)local_1c0 = 0;
            v71 = local_1c8;
            if (v71 != 0) {
                sub_140324820(v71) /* likely */;
                local_1c8 = v28;
            }
            v72 = v30 + 1;
            v29 = v29 + 16;
            v30 = v72;
        } while (v30 < *(int32_u *)local_1a0);
        v1 = (struct s_140556c70_32 *)local_100;
    }
    *(uint64_u *)&local_d8[8] = v28;
    *(uint64_u *)local_c8 = 0;
    *(uint64_u *)&local_c8[8] = v28;
    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_e8[12] = v28;
    *(uint8_t *)&local_e8[8] = 1;
    sub_1405579b0(a1, &local_100, local_e8);
    a1->f0xa0_32 = a1->f0xa0_32 & 0xfffffffe;
    v2 = ((uint64_t)(uint32_t)v28 & 0xffffffffffffff00) | (uint8_t)((int32_t)local_108 > 0);
    v73 = *(uint64_u *)&local_c8[8];
    if (v73 != 0) {
        sub_140324820(v73) /* likely */;
    }
    v74 = *(uint64_u *)&local_d8[8];
    if (v74 != 0) {
        sub_140324820(v74) /* likely */;
    }
    *(uint64_u *)local_148 = 0;
    v75 = *(uint64_u *)&local_158[8];
    if (v75 != 0) {
        sub_140324820(v75) /* likely */;
        *(uint64_u *)&local_158[8] = v28;
    }
    *(uint64_u *)local_158 = 0;
    v76 = *(uint64_u *)&local_178[24];
    if (v76 != 0) {
        sub_140324820(v76) /* likely */;
        *(uint64_u *)&local_178[24] = v28;
    }
    v77 = *(uint32_u *)local_1a0;
    if (v77 >= 1) {
        v78 = 0;
        v79 = v77;
        do {
            v80 = v78 + local_1a8;
            *(uint64_u *)(v80 + 8) = 0;
            v81 = *(uint64_u *)v80;
            if (v81 != 0) {
                sub_140324820(v81) /* likely */;
                *(uint64_u *)v80 = 0;
            }
            v78 = v78 + 16;
            v79 = v79 - 1;
        } while (v79 != 0);
    }
    *(uint64_u *)local_1a0 = 0;
    v82 = local_1a8;
    if (v82 != 0) {
        sub_140324820(v82) /* likely */;
        local_1a8 = 0;
    }
    v83 = *(uint32_u *)local_190;
    if (v83 >= 1) {
        v84 = 0;
        v85 = v83;
        do {
            v86 = v84 + local_198;
            *(uint64_u *)(v86 + 8) = 0;
            v87 = *(uint64_u *)v86;
            if (v87 != 0) {
                sub_140324820(v87) /* likely */;
                *(uint64_u *)v86 = 0;
            }
            v84 = v84 + 16;
            v85 = v85 - 1;
        } while (v85 != 0);
    }
    *(uint64_u *)local_190 = 0;
    v88 = local_198;
    if (v88 != 0) {
        sub_140324820(v88) /* likely */;
        local_198 = 0;
    }
L_b167:
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    local_50 = 0;
    v89 = local_58;
    if (v89 != 0) {
        sub_140324820(v89) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_60 = 0;
    v90 = local_68;
    if (v90 != 0) {
        sub_140324820(v90) /* likely */;
    }
    return v2;
}
