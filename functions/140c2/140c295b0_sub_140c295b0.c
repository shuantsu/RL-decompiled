/* sub_140c295b0 @ 0x140c295b0
 * 1331 bytes, 75 blocks, 383 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c295f1 sub_140324c10
 *   0x140c29612 memcpy (import)
 *   0x140c29640 wcsstr (import)
 *   0x140c296af sub_140324c10
 *   0x140c296ca sub_140324e20
 *   0x140c296e2 _wcsicmp (import)
 *   0x140c29748 sub_140324c10
 *   0x140c29769 sub_140324e20
 *   0x140c29797 sub_1403963c0
 *   0x140c297b4 sub_140324820
 *   0x140c297d7 wcsstr (import)
 *   0x140c29848 sub_140324c10
 *   0x140c29860 sub_140324e20
 *   0x140c298bf sub_140324c10
 *   0x140c298e1 sub_140324e20
 *   0x140c29912 sub_1403963c0
 *   0x140c2992b _wtoi (import)
 *   0x140c2993e _wtoi (import)
 *   0x140c2994f sub_140324820
 *   0x140c2995d sub_140324820
 *   0x140c29993 _wcsicmp (import)
 *   0x140c299c0 sub_140324c10
 *   0x140c299f3 sub_140c1d040
 *   0x140c29a03 sub_140324820
 *   0x140c29a28 _wcsicmp (import)
 *   0x140c29a51 sub_140324c10
 *   0x140c29a6e sub_140c1d040
 *   0x140c29a7e sub_140324820
 *   0x140c29a9d _wcsicmp (import)
 *   0x140c29ab5 sub_140324820
 *   0x140c29ac3 sub_140324820
 * structure: 38 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141d78660 u"HTTP"
 *   0x141d78670 u"GET"
 *   0x141d78690 u"Upgrade"
 *   0x141d786b0 u"websocket"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x141d78658 g_141d78658 arg
 *   0x141d7866c g_141d7866c arg
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_140c295b0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c295b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c295b0_0) == 44, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c295b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c295b0_32) == 12, "");

struct s_140c295b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c295b0_33) == 22, "");

struct s_140c295b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c295b0_34) == 28, "");

struct s_140c295b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c295b0_35) == 28, "");

// 0x140c295b0 sub_140c295b0 (1331 bytes)
// likely: the result (heuristic)
int32_t sub_140c295b0(struct s_140c295b0_0 *a1)
{
    int32_t v1, v5, v9, v10, v12, v13, v15, v16, v21, v22, v24, v27, v29, v30, v31, v33, v34, v37, v38,
        v40;
    uint64_t v2, v3, v7, v8, v11, v14, v18, v23, v25, v26, v32, v36, v39, v41, v42, v43, v45, v48, v51,
        v52;
    bool v4, v28;
    uint32_t v6, v17, v20, v35;
    int64_t v19;
    struct s_140c295b0_32 *v44;
    struct s_140c295b0_33 *v46;
    struct s_140c295b0_34 *v47;
    void *v49;
    struct s_140c295b0_35 *v50;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x28_32;
    local_68 = 0;
    local_60 = v1;
    local_5c = v1;
    if (v1 < 1) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_68 = v2;
        a1 = (struct s_140c295b0_0 *)shadow_0;
        v3 = v2;
    }
    v4 = v1 == 0;
    if (!v4) {
        memcpy(v2, a1->f0x20_64, (int64_t)v1 << 1) /* likely */;
    }
    v5 = v1 - 1;
    if ((v4 ? 0 : v5) < 1) {
        v6 = 0;
    } else {
        v7 = v1 != 0 ? v3 : (uint64_t)&g_141a682c0;
        v8 = wcsstr(v7, &g_141d78658) /* likely */;
        if (v8 == 0) {
            v6 = 0;
        } else {
            v9 = (uint32_t)((v8 - v7) >> 1);
            if (v9 < 0) {
                v6 = 0;
            } else {
                if (v4) {
                    v10 = 0;
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = v5;
                    v11 = v3;
                }
                v12 = v9 < v10 ? v9 : v10;
                v13 = v12 == 0 ? 0 : v12 + 1;
                local_58 = 0;
                local_50 = v13;
                local_4c = v13;
                shadow_1 = 0;
                if (v13 < 1) {
                    v14 = 0;
                } else {
                    v14 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                    local_58 = v14;
                    shadow_1 = v14;
                }
                if (v13 != 0) {
                    sub_140324e20(v14, v11, (uint32_t)v13) /* likely */;
                }
                if ((uint32_t)_wcsicmp(v13 != 0 ? shadow_1 : (uint64_t)&g_141a682c0, u"HTTP") /* likely */ != 0) {
                    v6 = 0;
                } else {
                    v15 = v9 + 1;
                    if (v4) {
                        v16 = 0;
                        v17 = 0;
                    } else {
                        v16 = v5;
                        v17 = v1;
                    }
                    if (v15 > v16) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v15, 0x7fffffff, v17 != 0 ? v3 : (uint64_t)&g_141a682c0, v16) /* likely */;
                        local_78 = 0;
                        *(uint64_u *)local_70 = 0;
                        v18 = 0;
                        v19 = 0;
                        v20 = 0;
                    } else {
                        v21 = v16 - v15;
                        v22 = v21 < 2147483647 ? v21 : 2147483647;
                        v23 = v17 != 0 ? v3 : (uint64_t)&g_141a682c0;
                        shadow_1 = v23;
                        v24 = v22 == 0 ? 0 : v22 + 1;
                        local_78 = 0;
                        *(uint32_u *)local_70 = v24;
                        *(uint32_u *)&local_70[4] = v24;
                        if (v24 < 1) {
                            v18 = 0;
                        } else {
                            v18 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
                            local_78 = v18;
                            v23 = shadow_1;
                        }
                        if (v24 != 0) {
                            sub_140324e20(v18, v23 + ((int64_t)v15 << 1), (uint32_t)v24) /* likely */;
                        }
                        v19 = (uint32_t)v24;
                        v20 = v24;
                    }
                    if (v3 != 0) {
                        sub_140324820(v3) /* likely */;
                    }
                    local_68 = v18;
                    local_60 = v19;
                    local_5c = v20;
                    v25 = (uint32_t)v19 != 0 ? v18 : (uint64_t)&g_141a682c0;
                    v26 = wcsstr(v25, &g_141d7866c) /* likely */;
                    if (v26 == 0) {
                        v3 = v18;
                        v6 = 0;
                    } else {
                        v27 = (uint32_t)((v26 - v25) >> 1);
                        if (v27 < 0) {
                            v3 = v18;
                            v6 = 0;
                        } else {
                            v28 = (uint32_t)v19 == 0;
                            if (v28) {
                                shadow_1 = (uint64_t)&g_141a682c0;
                                v29 = 0;
                            } else {
                                shadow_1 = v18;
                                v29 = v19 - 1;
                            }
                            v30 = v27 < v29 ? v27 : v29;
                            v31 = v30 == 0 ? 0 : v30 + 1;
                            local_78 = 0;
                            *(uint32_u *)local_70 = v31;
                            *(uint32_u *)&local_70[4] = v31;
                            if (v31 < 1) {
                                v32 = 0;
                            } else {
                                v32 = sub_140324c10(0, (uint32_t)(v31 << 1), 8) /* likely */;
                                local_78 = v32;
                            }
                            if (v31 != 0) {
                                sub_140324e20(v32, shadow_1, (uint32_t)v31) /* likely */;
                            }
                            v33 = v27 + 1;
                            if (v28) {
                                v34 = 0;
                                v19 = 0;
                            } else {
                                v34 = v19 - 1;
                            }
                            if (v33 > v34) {
                                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v33, 0x7fffffff, (uint32_t)v19 != 0 ? v18 : (uint64_t)&g_141a682c0, v34) /* likely */;
                                v35 = 0;
                                v36 = 0;
                            } else {
                                v37 = v34 - v33;
                                v38 = v37 < 2147483647 ? v37 : 2147483647;
                                v39 = (uint32_t)v19 != 0 ? v18 : (uint64_t)&g_141a682c0;
                                shadow_1 = v39;
                                v40 = v38 == 0 ? 0 : v38 + 1;
                                local_48 = 0;
                                local_40 = v40;
                                local_3c = v40;
                                if (v40 < 1) {
                                    v36 = 0;
                                } else {
                                    v36 = sub_140324c10(0, (uint32_t)(v40 << 1), 8) /* likely */;
                                    local_48 = v36;
                                    v39 = shadow_1;
                                }
                                if (v40 != 0) {
                                    sub_140324e20(v36, v39 + ((int64_t)v33 << 1), (uint32_t)v40) /* likely */;
                                }
                                v35 = v40;
                            }
                            v41 = local_78;
                            v42 = _wtoi(v31 != 0 ? v41 : (uint64_t)&g_141a682c0) /* likely */;
                            v43 = _wtoi(v35 != 0 ? v36 : (uint64_t)&g_141a682c0) /* likely */;
                            if (v36 != 0) {
                                sub_140324820(v36) /* likely */;
                            }
                            if (v41 != 0) {
                                sub_140324820(v41) /* likely */;
                            }
                            if ((int32_t)v42 < 1 || (int32_t)v43 < 1) {
                                v3 = v18;
                                v6 = 0;
                            } else {
                                v44 = (struct s_140c295b0_32 *)shadow_0;
                                if (v44->f0x8_32 == 0) {
                                    v45 = (uint64_t)&g_141a682c0;
                                } else {
                                    v45 = v44->f0x0_64;
                                }
                                if ((uint32_t)_wcsicmp(v45, u"GET") /* likely */ != 0) {
                                    v3 = v18;
                                    v6 = 0;
                                } else {
                                    local_78 = 0;
                                    *(uint32_u *)local_70 = 11;
                                    *(uint32_u *)&local_70[4] = 11;
                                    v46 = (struct s_140c295b0_33 *)sub_140324c10(0, 22, 8) /* likely */;
                                    local_78 = (uint64_t)v46;
                                    *(uint64_u *)v46 = 0x6e006e006f0043;
                                    *(uint64_u *)((void *)v46 + 8) = 0x69007400630065;
                                    v46->f0x10_32 = 0x6e006f;
                                    v46->f0x14_16 = 0;
                                    v47 = (struct s_140c295b0_34 *)sub_140c1d040(v44, &local_78);
                                    if (v46 != NULL) {
                                        sub_140324820(v46) /* likely */;
                                    }
                                    if (v47 == NULL) {
                                        v3 = v18;
                                        v6 = 0;
                                    } else {
                                        if (v47->f0x18_32 == 0) {
                                            v48 = (uint64_t)&g_141a682c0;
                                        } else {
                                            v48 = v47->f0x10_64;
                                        }
                                        if ((uint32_t)_wcsicmp(v48, u"Upgrade") /* likely */ != 0) {
                                            v3 = v18;
                                            v6 = 0;
                                        } else {
                                            local_78 = 0;
                                            *(uint32_u *)local_70 = 8;
                                            *(uint32_u *)&local_70[4] = 8;
                                            v49 = (void *)sub_140324c10(0, 16, 8) /* likely */;
                                            local_78 = (uint64_t)v49;
                                            *(uint64_u *)v49 = 0x72006700700055;
                                            *(uint64_u *)(v49 + 8) = 0x6500640061;
                                            v50 = (struct s_140c295b0_35 *)sub_140c1d040(v44, &local_78);
                                            if (v49 != NULL) {
                                                sub_140324820(v49) /* likely */;
                                            }
                                            if (v50 == NULL) {
                                                v3 = v18;
                                                v6 = 0;
                                            } else {
                                                if (v50->f0x18_32 == 0) {
                                                    v51 = (uint64_t)&g_141a682c0;
                                                } else {
                                                    v51 = v50->f0x10_64;
                                                }
                                                if ((uint32_t)_wcsicmp(v51, u"websocket") /* likely */ != 0) {
                                                    v3 = v18;
                                                    v6 = 0;
                                                } else {
                                                    v3 = v18;
                                                    v6 = 1;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v52 = local_58;
                if (v52 != 0) {
                    sub_140324820(v52) /* likely */;
                }
            }
        }
    }
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return v6;
}
