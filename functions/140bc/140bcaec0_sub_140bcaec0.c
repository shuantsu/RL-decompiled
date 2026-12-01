/* sub_140bcaec0 @ 0x140bcaec0
 * 1249 bytes, 92 blocks, 371 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcaf16 sub_140324c10
 *   0x140bcaf44 _wcsnicmp (import)
 *   0x140bcaf55 sub_140324820
 *   0x140bcaf79 wcsstr (import)
 *   0x140bcafbf wcsstr (import)
 *   0x140bcb06f sub_140324c10
 *   0x140bcb08f sub_140324e20
 *   0x140bcb0be sub_1403963c0
 *   0x140bcb0ed sub_1403a6150
 *   0x140bcb0fb sub_140324820
 *   0x140bcb114 sub_1402da940
 *   0x140bcb121 sub_1403481f0
 *   0x140bcb13f wcslen (import)
 *   0x140bcb167 sub_140324c10
 *   0x140bcb183 memcpy (import)
 *   0x140bcb196 sub_140324820
 *   0x140bcb1ac sub_140324820
 *   0x140bcb203 (indirect)
 *   0x140bcb23c sub_140324820
 *   0x140bcb260 sub_1403c4d50
 *   0x140bcb28c sub_140396550
 *   0x140bcb29f sub_140324820
 *   0x140bcb2b6 sub_140324820
 *   0x140bcb2ed sub_140324c10
 *   0x140bcb319 memcpy (import)
 *   0x140bcb344 sub_140324c10
 *   0x140bcb36c memcpy (import)
 *   0x140bcb37d sub_140324820
 * structure: 42 ifs, 0 switches, 1 loops, 8 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141d6f200 u"/>"
 *   0x141d6f210 u"TranslationContext could not find handler for '%s' while tra..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d6f1fc g_141d6f1fc arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i32@rax sub_140bcaec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcaec0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcaec0_2) == 16, "");

struct s_140bcaec0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcaec0_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402da940_1; /* likely: accessed elsewhere (types.h) */

struct s_140bcaec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcaec0_32) == 12, "");

struct s_140bcaec0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcaec0_33) == 104, "");

struct s_140bcaec0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcaec0_34) == 108, "");

struct s_140bcaec0_35 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140bcaec0_35) == 16, "");

struct s_140bcaec0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcaec0_36) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140bcaec0 sub_140bcaec0 (1249 bytes)
// likely: the result (heuristic)
int32_t sub_140bcaec0(uint64_t a1, struct s_140bcaec0_1 *a2, struct s_140bcaec0_2 *a3)
{
    void *v1, *v29;
    uint64_t v2, v3, v5, v6, v7, v8, v9, v10, v20, v23, v25, v27, v30, v31, v32, v33, v34, v35, v39, v40,
        v42, v43, v45, v47, v48, v51, v53, v54, v56;
    uint32_t v4, v12, v13, v14, v19, v26, v49;
    int64_t v11;
    int32_t v15, v17, v18, v21, v22, v24, v46, v50, v52, v55;
    bool v16;
    struct s_140bcaec0_32 *v28;
    struct s_140bcaec0_33 *v36, *v44;
    struct s_140bcaec0_34 *v37;
    struct s_140bcaec0_35 *v38;
    struct s_140bcaec0_36 *v41;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    shadow_3 = 0;
    local_50 = 0;
    *(uint32_u *)local_48 = 2;
    *(uint32_u *)&local_48[4] = 2;
    v1 = (void *)sub_140324c10(0, 4, 8) /* likely */;
    *(uint32_u *)v1 = 60;
    if (a2->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = a2->f0x0_64;
    }
    v3 = _wcsnicmp(v2, v1, 1) /* likely */;
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    if ((uint32_t)v3 != 0) {
        v4 = 0;
    } else {
        if (a2->f0x8_32 == (uint32_t)v3) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a2->f0x0_64;
        }
        v6 = wcsstr(v5, &g_141d6f1fc) /* likely */;
        if (v6 == 0) {
            v7 = 0xffffffff;
        } else if (a2->f0x8_32 == 0) {
            v7 = (int64_t)(v6 + 0xfffffffebe597d40) >> 1;
        } else {
            v7 = (int64_t)(v6 - a2->f0x0_64) >> 1;
        }
        if (a2->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = a2->f0x0_64;
        }
        v9 = wcsstr(v8, u"/>") /* likely */;
        if (v9 != 0) {
            if (a2->f0x8_32 == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = a2->f0x0_64;
            }
            v11 = v9 - v10;
            if ((int32_t)(uint32_t)((uint64_t)v11 >> 1) > -1) {
                v12 = v11 >> 1;
                goto L_b23;
            }
        }
        v13 = a2->f0x8_32;
        v12 = v13 == 0 ? 0xffffffff : v13 - 2;
    L_b23:
        if ((int32_t)v7 < 2) {
            v4 = 0;
        } else {
            v14 = a2->f0x8_32;
            v15 = v14 - 1;
            v16 = v14 == 0;
            v17 = v7 + 1;
            if (v17 >= (v16 ? 0 : v15)) {
                v4 = 0;
            } else {
                v18 = v7 - 1;
                if (v16) {
                    v19 = 0;
                    v20 = (uint64_t)&g_141a682c0;
                } else {
                    if (v15 >= 1) {
                        v21 = v14 - 2;
                        v22 = v18 > v21 ? v21 : v18;
                        v23 = a2->f0x0_64;
                        local_80 = v23;
                        v24 = v22 == 0 ? 0 : v22 + 1;
                        local_50 = 0;
                        *(uint32_u *)local_48 = v24;
                        *(uint32_u *)&local_48[4] = v24;
                        local_98 = 0;
                        if (v24 < 1) {
                            v25 = 0;
                        } else {
                            v25 = sub_140324c10(0, (uint32_t)(v24 << 1), 8) /* likely */;
                            local_50 = v25;
                            local_98 = v25;
                            v23 = local_80;
                        }
                        if (v24 != 0) {
                            sub_140324e20(v25, v23 + 2, (uint32_t)v24) /* likely */;
                        }
                        v26 = v24;
                        goto L_b35;
                    }
                    v19 = v15;
                    v20 = a2->f0x0_64;
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", 1, (uint32_t)v18, v20, v19) /* likely */;
                local_50 = 0;
                *(uint64_u *)local_48 = 0;
                local_98 = 0;
                v26 = 0;
            L_b35:
                v27 = local_98;
                sub_1403a6150(&local_88, v26 != 0 ? v27 : (uint64_t)&g_141a682c0, 1);
                if (v27 != 0) {
                    sub_140324820(v27) /* likely */;
                }
                v28 = (struct s_140bcaec0_32 *)sub_1403481f0(sub_1402da940(a2, &local_80, (uint32_t)v17, v12 - (uint32_t)v7 - 1), &local_50);
                if (v28->f0x8_32 == 0) {
                    v29 = (void *)&g_141a682c0;
                } else {
                    v29 = (void *)v28->f0x0_64;
                    if (v29 != NULL && *(uint16_u *)v29 != 0) {
                        v30 = (uint32_t)wcslen(v29) /* likely */ + 1;
                        goto L_b43;
                    }
                }
                v30 = 0;
            L_b43:
                local_60 = 0;
                *(uint32_u *)local_58 = v30;
                *(uint32_u *)&local_58[4] = v30;
                if ((int32_t)v30 < 1) {
                    v31 = 0;
                } else {
                    v31 = sub_140324c10(0, (uint32_t)(v30 << 1), 8) /* likely */;
                    local_60 = v31;
                    v30 = *(uint32_u *)local_58;
                }
                if ((uint32_t)v30 != 0) {
                    memcpy(v31, v29, (int64_t)(int32_t)v30 << 1) /* likely */;
                }
                *(uint64_u *)local_48 = 0;
                v32 = local_50;
                if (v32 != 0) {
                    sub_140324820(v32) /* likely */;
                    local_50 = 0;
                }
                local_78 = 0;
                v33 = local_80;
                if (v33 != 0) {
                    sub_140324820(v33) /* likely */;
                    local_80 = 0;
                }
                v34 = local_88;
                v35 = 0;
                v36 = NULL;
                for (;;) {
                    if ((int32_t)v35 >= 0) {
                        v37 = (struct s_140bcaec0_34 *)shadow_0;
                        if ((int32_t)v35 < (int32_t)v37->f0x68_32) goto continue_140bcb1d3;
                        if (v36 == NULL) goto L_140bcb24a;
                    L_b57:
                        v38 = (struct s_140bcaec0_35 *)VCALL(v36, 78)(v36, &local_98, &local_60, v35) /* likely */;
                        if ((void *)&local_70 != v38) {
                            local_70 = v38->f0x0_64;
                            v38->f0x0_64 = 0;
                            *(uint32_u *)local_68 = v38->f0x8_32;
                            *(uint32_u *)&local_68[4] = v38->f0xc_32;
                            v38->f0x8_64 = 0;
                        }
                        local_90 = 0;
                        v39 = local_98;
                        if (v39 != 0) {
                            sub_140324820(v39) /* likely */;
                        }
                        v4 = 1;
                        break;
                    }
                L_140bcb24a:
                    if (a2->f0x8_32 == 0) {
                        v40 = (uint64_t)&g_141a682c0;
                    } else {
                        v40 = a2->f0x0_64;
                    }
                    v41 = (struct s_140bcaec0_36 *)sub_1403c4d50(&local_88, &local_98);
                    if (v41->f0x8_32 == 0) {
                        v42 = (uint64_t)&g_141a682c0;
                    } else {
                        v42 = v41->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"TranslationContext could not find handler for '%s' while translating %s", v42, v40) /* likely */;
                    local_90 = 0;
                    v43 = local_98;
                    if (v43 != 0) {
                        sub_140324820(v43) /* likely */;
                    }
                    v4 = shadow_3;
                    break;
                continue_140bcb1d3:
                    v44 = *(ptr_u *)(v37->f0x60_64 + ((int64_t)(int32_t)v35 << 3));
                    v36 = v34 == v44->f0x60_64 ? v44 : v36;
                    v35 = (uint32_t)v35 + 1;
                    if (v36 != NULL) goto L_b57;
                }
                *(uint64_u *)local_58 = 0;
                v45 = local_60;
                if (v45 != 0) {
                    sub_140324820(v45) /* likely */;
                }
                if (v4 != 0) {
                    if ((void *)a3 == &local_70) goto L_b88;
                    v46 = *(uint32_u *)local_68;
                    a3->f0xc_32 = v46;
                    a3->f0x8_32 = v46;
                    v47 = a3->f0x0_64;
                    if (v47 != 0 || v46 >= 1) {
                        v48 = sub_140324c10(v47, (uint32_t)(v46 << 1), 8) /* likely */;
                        a3->f0x0_64 = v48;
                        v49 = *(uint32_u *)local_68;
                    } else {
                        v49 = v46;
                        v48 = 0;
                    }
                    v50 = a3->f0x8_32;
                    v51 = local_70;
                    if (v50 == 0) goto L_b89;
                    memcpy(v48, v49 != 0 ? v51 : (uint64_t)&g_141a682c0, (int64_t)v50 << 1) /* likely */;
                    goto L_b89;
                }
            }
        }
    }
    if ((void *)a3 != a2) {
        v52 = a2->f0x8_32;
        a3->f0xc_32 = v52;
        a3->f0x8_32 = v52;
        v53 = a3->f0x0_64;
        if (v53 != 0 || v52 >= 1) {
            v54 = sub_140324c10(v53, (uint32_t)(v52 << 1), 8) /* likely */;
            a3->f0x0_64 = v54;
        } else {
            v54 = 0;
        }
        v55 = a3->f0x8_32;
        if (v55 != 0) {
            if (a2->f0x8_32 == 0) {
                v56 = (uint64_t)&g_141a682c0;
            } else {
                v56 = a2->f0x0_64;
            }
            memcpy(v54, v56, (int64_t)v55 << 1) /* likely */;
        }
    }
L_b88:
    v51 = local_70;
L_b89:
    if (v51 != 0) {
        sub_140324820(v51) /* likely */;
    }
    return v4;
}
