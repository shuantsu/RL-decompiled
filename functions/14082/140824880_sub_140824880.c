/* sub_140824880 @ 0x140824880
 * 1653 bytes, 81 blocks, 405 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408248b8 sub_1403973a0
 *   0x1408248e8 sub_1403973a0
 *   0x14082490f _wtoi (import)
 *   0x140824921 wcschr (import)
 *   0x140824934 wcschr (import)
 *   0x140824944 wcschr (import)
 *   0x140824957 wcschr (import)
 *   0x14082496c _wtoi (import)
 *   0x140824980 (indirect)
 *   0x140824998 wcschr (import)
 *   0x1408249ad wcschr (import)
 *   0x1408249c0 wcschr (import)
 *   0x1408249d3 wcschr (import)
 *   0x1408249e6 wcschr (import)
 *   0x1408249f9 wcschr (import)
 *   0x140824a39 wcschr (import)
 *   0x140824a4c wcschr (import)
 *   0x140824a86 (indirect)
 *   0x140824aa6 sub_1403973a0
 *   0x140824ab3 sub_14054d3e0
 *   0x140824ada _wtoi (import)
 *   0x140824b05 wcschr (import)
 *   0x140824b12 _wtoi (import)
 *   0x140824b56 sub_1403973a0
 *   0x140824b89 _wtoi (import)
 *   0x140824bcd sub_1403973a0
 *   0x140824beb sub_1403973a0
 *   0x140824c09 sub_1403973a0
 *   0x140824c27 sub_1403973a0
 *   0x140824c4a (indirect)
 *   0x140824c69 sub_1403973a0
 *   0x140824c84 (indirect)
 *   0x140824c8d (indirect)
 *   0x140824ca5 sub_1403973a0
 *   0x140824cda sub_1406b8690
 *   0x140824ce6 sub_140874480
 *   0x140824d1c sub_140324820
 *   0x140824d36 (indirect)
 *   0x140824d4e sub_140324820
 *   0x140824d6e (indirect)
 *   0x140824d8a (indirect)
 *   0x140824dad (indirect)
 *   0x140824dc5 sub_1402d8390
 *   0x140824dfa sub_1403e1980
 *   0x140824e16 sub_1403a47b0
 *   0x140824e2a sub_1402d40b0
 *   0x140824e4f sub_14028edf0
 *   0x140824e62 sub_140324820
 *   0x140824e78 sub_140324820
 *   0x140824e8b sub_140324820
 *   0x140824ed0 sub_140397080
 * structure: 46 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ca5e00 u"FORCEFULLSCREEN"
 *   0x141ca5e20 u"SETRES"
 *   0x141ca5e38 u"TILEDSHOT"
 *   0x141ca5e50 u"HighResShot"
 *   0x141ca5e68 u"SHOT"
 *   0x141ca5e78 u"SCREENSHOT"
 *   0x141ca5e90 u"NAME="
 *   0x141ca5ea0 u"FBSHOT"
 *   0x141ca5eb0 u"FBSCREENSHOT"
 *   0x141ca5ed0 u"FBShot.bmp"
 *   0x141ca5ee8 u"RESETGFXVIEWPORT"
 *   0x141ca5f10 u"KISMETLOG"
 * globals:
 *   0x141ca5e30 g_141ca5e30 addr
 *   0x1422b118c g_1422b118c read|write 4
 *   0x1422b16e0 g_1422b16e0 arg
 *   0x1422c426c g_1422c426c read 4
 *   0x1422dc12c g_1422dc12c read|write 4
 *   0x1422dc130 g_1422dc130 write 4
 *   0x1422dc134 g_1422dc134 write 4
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423b8edc g_1423b8edc write 4
 *   0x1423b8ee8 g_1423b8ee8 write 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424febb4 g_1424febb4 read|write 4
 *   0x1424febbc g_1424febbc write 4
 *   0x1424fec10 g_1424fec10 write 4
 *   0x1424fec60 g_1424fec60 arg
 * interface:
 *   signature: i32@rax sub_140824880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140824880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_140824880_34 * */
    uint8_t _pad_0x38[224];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140824880_0) == 288, "");

struct s_140824880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140824880_32) == 1108, "");

struct s_140824880_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140824880_33) == 16, "");

struct s_140824880_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140824880_34) == 248, "");

struct s_140824880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140824880_35) == 104, "");

struct s_1402d40b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140824880 sub_140824880 (1653 bytes)
// likely: the result (heuristic)
int32_t sub_140824880(struct s_140824880_0 *a1, uint64_t a2, struct s_1403963c0_0 *a3)
{
    void *v1, *v2, *v4, *v5, *v6, *v7, *v17, *v18, *v23, *v36, *v42;
    uint64_t v3, v8, v9, v10, v12, v13, v15, v16, v19, v20, v21, v22, v28, v31, v32, v33, v34, v35, v37;
    struct s_140824880_33 *v11;
    uint32_t v14, v25, v27, v29, v38, v39, v40, v41;
    int32_t v24, v26, v30;
    uint64_t local_a8;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    if ((uint32_t)sub_1403973a0(&shadow_1, u"FORCEFULLSCREEN", 1) /* likely */ == 0) {
        if ((uint32_t)sub_1403973a0(&shadow_1, u"SETRES", 1) /* likely */ == 0) {
            if ((uint32_t)sub_1403973a0(&shadow_1, u"TILEDSHOT", 1) /* likely */ == 0) {
                if ((uint32_t)sub_1403973a0(&shadow_1, u"HighResShot", 1) /* likely */ == 0) {
                    if ((uint32_t)sub_1403973a0(&shadow_1, u"SHOT", 1) /* likely */ == 0) {
                        if ((uint32_t)sub_1403973a0(&shadow_1, u"SCREENSHOT", 1) /* likely */ == 0) {
                            if ((uint32_t)sub_1403973a0(&shadow_1, u"FBSHOT", 1) /* likely */ == 0) {
                                if ((uint32_t)sub_1403973a0(&shadow_1, u"FBSCREENSHOT", 1) /* likely */ == 0) {
                                    v1 = (void *)a1->f0x118_64;
                                    if (v1 != NULL) {
                                        if ((uint32_t)VCALL(v1, 89)(v1, shadow_1, a3) /* likely */ != 0) {
                                            return 1;
                                        }
                                    }
                                    if ((uint32_t)sub_1403973a0(&shadow_1, u"RESETGFXVIEWPORT", 1) /* likely */ != 0) {
                                        v2 = (void *)a1 - 104;
                                        v3 = *(uint64_u *)(*(uint64_u *)v2 + 640);
                                        v4 = (void *)a1->f0x10_64;
                                        ((fn_t)v3)(v2, VCALL(v4, 0)(v4) /* likely */) /* likely */;
                                        return 1;
                                    }
                                    if ((uint32_t)sub_1403973a0(&shadow_1, u"KISMETLOG", 1) /* likely */ == 0) {
                                        v5 = (void *)(a1->f0x30_64 + 240);
                                        if ((uint32_t)VCALL(v5, 0)(v5, shadow_1, a3) /* likely */ != 0) {
                                            return 1;
                                        }
                                        v6 = (void *)a1 - 104;
                                        if ((uint32_t)VCALL(v6, 75)(v6, shadow_1, a3, 0) /* likely */ != 0) {
                                            return 1;
                                        }
                                        v7 = (void *)(*(uint64_u *)&g_1424fb810 + 96);
                                        if ((uint32_t)VCALL(v7, 0)(v7, shadow_1, a3) /* likely */ != 0) {
                                            return 1;
                                        }
                                        v8 = sub_1402d8390(224, shadow_1, a3);
                                        if ((uint32_t)v8 != 0) {
                                            return 1;
                                        }
                                        return v8;
                                    }
                                    local_70 = 0;
                                    local_68 = 0;
                                    local_64 = 0;
                                    v9 = *(uint64_u *)&g_1424fb810 + 1104;
                                    *(uint32_u *)v9 = *(uint32_u *)v9 | 0x10000;
                                    sub_1406b8690(/*out rax*/ &v10);
                                    v11 = (struct s_140824880_33 *)sub_140874480(v10, &local_60);
                                    if ((void *)&local_70 == v11) {
                                        v12 = 0;
                                        v13 = 0;
                                    } else {
                                        v13 = v11->f0x0_64;
                                        local_70 = v13;
                                        v11->f0x0_64 = 0;
                                        v14 = v11->f0x8_32;
                                        local_68 = v14;
                                        local_64 = v11->f0xc_32;
                                        v11->f0x8_64 = 0;
                                        v12 = v14;
                                    }
                                    local_58 = 0;
                                    v15 = local_60;
                                    if (v15 != 0) {
                                        sub_140324820(v15) /* likely */;
                                    }
                                    if ((int32_t)v12 >= 1) {
                                        v16 = v13;
                                        do {
                                            v17 = *(ptr_u *)v16;
                                            VCALL(v17, 111)(v17) /* likely */;
                                            v16 = v16 + 8;
                                            v12 = v12 - 1;
                                        } while (v12 != 0);
                                    }
                                    if (v13 != 0) {
                                        sub_140324820(v13) /* likely */;
                                    }
                                    return 1;
                                }
                            }
                            v18 = (void *)a1->f0x8_64;
                            if (v18 == NULL) {
                                return 1;
                            }
                            local_80 = 0;
                            local_78 = 0;
                            sub_1403e1980(v18, &local_80, local_88, shadow_3);
                            v19 = *(uint64_u *)&g_1423b8e88;
                            sub_1402d40b0(sub_1403a47b0(&local_50), &local_60, u"FBShot.bmp");
                            local_a8 = v19;
                            sub_14028edf0();
                            local_58 = 0;
                            v20 = local_60;
                            if (v20 != 0) {
                                sub_140324820(v20) /* likely */;
                                local_60 = 0;
                            }
                            local_48 = 0;
                            v21 = local_50;
                            if (v21 != 0) {
                                sub_140324820(v21) /* likely */;
                            }
                            local_78 = 0;
                            v22 = local_80;
                            if (v22 != 0) {
                                sub_140324820(v22) /* likely */;
                            }
                            return 1;
                        }
                    }
                    if (a1->f0x8_64 != 0) {
                        *(uint32_u *)&g_1424febbc = 1;
                        *(uint32_u *)&g_1423b8edc = *(uint32_u *)&g_1422b118c;
                        *(uint32_u *)&g_1422b118c = 0;
                        sub_140397080(shadow_1, u"NAME=", &g_1424fec60, 1);
                    }
                } else {
                    if (a1->f0x8_64 == 0) {
                        return 1;
                    }
                    *(uint32_u *)&g_1423b8ee8 = 1;
                    *(uint32_u *)&g_1422dc130 = 2;
                    v23 = (void *)shadow_1;
                    if (*(uint16_u *)v23 != 0) {
                        v24 = (uint32_t)_wtoi(v23) /* likely */;
                        if (v24 < 2) {
                            v25 = 2;
                        } else {
                            v25 = v24 < 20 ? v24 : 20;
                        }
                        *(uint32_u *)&g_1422dc130 = v25;
                    }
                    *(uint32_u *)&g_1423b8edc = *(uint32_u *)&g_1422b118c;
                    *(uint32_u *)&g_1422b118c = 0;
                }
            } else {
                sub_14054d3e0();
                *(uint32_u *)&g_1424fec10 = 1;
                *(uint32_u *)&g_1423b8edc = *(uint32_u *)&g_1422b118c;
                *(uint32_u *)&g_1422b118c = 0;
                v26 = (uint32_t)_wtoi(shadow_1) /* likely */;
                if (v26 > 1) {
                    v27 = v26 < 128 ? v26 : 128;
                } else {
                    v27 = 2;
                }
                *(uint32_u *)&g_1422dc130 = v27;
                v28 = wcschr(shadow_1, 32) /* likely */;
                if (v28 == 0) {
                    v29 = 64;
                } else {
                    v30 = (uint32_t)_wtoi(v28) /* likely */;
                    if (v30 >= 0) {
                        *(uint32_u *)&g_1422dc134 = v30 < 320 ? v30 : 320;
                        return 1;
                    }
                    v29 = 0;
                }
                *(uint32_u *)&g_1422dc134 = v29;
            }
        } else {
            if (a1->f0x8_64 == 0) {
                return 1;
            }
            if (a1->f0x10_64 == 0) {
                return 1;
            }
            v31 = _wtoi(shadow_1) /* likely */;
            v32 = wcschr(shadow_1, 120) /* likely */;
            v33 = shadow_1;
            if (v32 == 0) {
                if (wcschr(v33, 88) /* likely */ == 0) {
                    v34 = (uint64_t)&g_141ca5e30;
                } else {
                    v34 = wcschr(shadow_1, 88) /* likely */ + 2;
                }
            } else {
                v34 = wcschr(v33, 120) /* likely */ + 2;
            }
            v35 = _wtoi(v34) /* likely */;
            shadow_1 = v34;
            v36 = (void *)a1->f0x8_64;
            VCALL(v36, 28)(v36, /*out rax*/ &v37) /* likely */;
            v38 = *(uint32_u *)&g_1422c426c;
            if (wcschr(shadow_1, 119) /* likely */ != 0) {
                v38 = 0;
                v39 = 0;
            } else {
                if (wcschr(shadow_1, 87) /* likely */ != 0) {
                    v38 = 0;
                } else {
                    if (wcschr(shadow_1, 98) /* likely */ == 0) {
                        if (wcschr(shadow_1, 66) /* likely */ == 0) {
                            if (wcschr(shadow_1, 102) /* likely */ == 0) {
                                if (wcschr(shadow_1, 70) /* likely */ == 0) {
                                    v39 = v37;
                                    goto L_b20;
                                }
                            }
                            v39 = 1;
                            goto L_b20;
                        }
                    }
                    v38 = 1;
                }
                v39 = 0;
            }
        L_b20:
            if ((uint32_t)v31 == 0) {
                return 1;
            }
            if ((uint32_t)v35 == 0) {
                return 1;
            }
            v40 = *(uint32_u *)&g_1422dc12c;
            if (wcschr(shadow_1, 100) /* likely */ != 0) {
                v41 = 0;
            } else if (wcschr(shadow_1, 68) /* likely */ != 0) {
                v41 = 0;
            } else {
                v41 = 1;
            }
            *(uint32_u *)&g_1422dc12c = v41;
            v42 = (void *)a1->f0x10_64;
            VCALL(v42, 1)(v42, (uint32_t)v31, (uint32_t)v35, v39, v38, 0xffffffff, 0xffffffff) /* likely */;
            *(uint32_u *)&g_1422dc12c = v40;
        }
    } else {
        *(uint32_u *)&g_1424febb4 = *(uint32_u *)&g_1424febb4 == 0;
    }
    return 1;
}
