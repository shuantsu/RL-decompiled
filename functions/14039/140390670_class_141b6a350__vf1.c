/* class_141b6a350::vf1 @ 0x140390670
 * name: class_141b6a350::vf1 (vtable); C name class_141b6a350__vf1
 * 1662 bytes, 124 blocks, 473 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039069e sub_140396720
 *   0x1403906b5 wcslen (import)
 *   0x1403906de sub_140324c10
 *   0x1403906fa memcpy (import)
 *   0x14039074d wcslen (import)
 *   0x140390776 sub_140324c10
 *   0x140390792 memcpy (import)
 *   0x14039079f sub_140334c90
 *   0x1403907af sub_140324820
 *   0x1403907ce sub_14039d5b0
 *   0x1403907fb sub_140324c10
 *   0x140390817 memcpy (import)
 *   0x14039082a sub_140324820
 *   0x14039083b sub_14039d5b0
 *   0x14039086c sub_140324c10
 *   0x140390889 memcpy (import)
 *   0x14039089c sub_140324820
 *   0x1403908b0 sub_140393430
 *   0x1403908c3 sub_140393430
 *   0x1403908eb _wcsicmp (import)
 *   0x140390900 sub_140324820
 *   0x140390916 sub_140324820
 *   0x140390947 sub_140396550
 *   0x140390977 sub_140396550
 *   0x14039098f sub_140396550
 *   0x140390a08 _wcsnicmp (import)
 *   0x140390a5b sub_1403e43f0
 *   0x140390a6a sub_140324820
 *   0x140390a78 sub_140324820
 *   0x140390b07 wcslen (import)
 *   0x140390b39 sub_140324c10
 *   0x140390b52 memcpy (import)
 *   0x140390b70 wcslen (import)
 *   0x140390ba2 sub_140324c10
 *   0x140390bbb memcpy (import)
 *   0x140390bcd sub_140346580
 *   0x140390bdc sub_140324820
 *   0x140390beb sub_140324820
 *   0x140390c0a wcslen (import)
 *   0x140390c40 sub_140324c10
 *   0x140390c58 memcpy (import)
 *   0x140390c8a sub_14032f910
 *   0x140390ca1 sub_140324820
 *   0x140390cb4 sub_140324820
 *   0x140390ccb sub_140324820
 * structure: 61 ifs, 0 switches, 3 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b666a0 u"Ambiguous package name: Using '%s', not '%s'"
 *   0x141b66702 u"EMOMODE"
 *   0x141b66720 u"Ambiguous package name: Using '%s', not '%s'"
 *   0x141b69168 u"1001"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x141b69180 g_141b69180 arg
 *   0x1423b8e48 g_1423b8e48 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423e7a10 g_1423e7a10 read|addr 2
 *   0x1423e7a11 g_1423e7a11 addr
 * class: class_141b6a350 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141b6a350 vtable_141b6a350 [code]
 * interface:
 *   signature: i32@rax class_141b6a350__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_14039d5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140390670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140390670_32) == 12, "");

struct s_140390670_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140390670_33) == 12, "");

struct s_140390670_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140390670_34) == 12, "");

struct s_140390670_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140390670_35) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140390670_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140390670_36) == 4, "");

// 0x140390670 class_141b6a350__vf1 (1662 bytes)
// likely: the result (heuristic)
int32_t class_141b6a350__vf1(struct class_141b6a350 *this, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v9, v10, v15, v16, v18, v19, v20, v21, v23, v24, v25, v29, v30, v31, v34, v35,
        v36, v39, v40, v41, v42, v43, v44, v47, v54;
    bool v3;
    uint16_t v5, v6, v7, v46, v51, v52, v53;
    void *v8, *v11, *v13, *v14, *v17, *v22, *v49;
    struct s_14039d5b0_1 *v12;
    uint32_t v26, v48, v50;
    struct s_140390670_32 *v27;
    int32_t v28, v33;
    struct s_140390670_33 *v32;
    struct s_140390670_34 *v37;
    struct s_140390670_35 *v38;
    struct s_140390670_36 *v45;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    sub_140396720(&local_b8, a2);
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_a8 = 0;
    local_a0 = v1;
    local_9c = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_a8 = v2;
    }
    v3 = (uint32_t)v1 == 0;
    if (!v3) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    v4 = (uint32_t)v1 != 0 ? v2 : (uint64_t)&g_141a682c0;
    v5 = *(uint16_u *)v4;
    v6 = v5;
    while (v6 != 0) {
        if (v6 == 92 || v6 == 47) {
            *(uint16_u *)v4 = 92;
        }
        v4 = v4 + 2;
        v7 = *(uint16_u *)v4;
        v6 = v7;
    }
    if (*(uint32_u *)local_b0 == 0) {
        v8 = (void *)&g_141a682c0;
        v9 = 0;
    } else {
        v8 = (void *)local_b8;
        if (v8 == NULL) {
            v9 = 0;
        } else if (*(uint16_u *)v8 == 0) {
            v9 = 0;
        } else {
            v9 = (uint32_t)(wcslen(v8, &g_141a682c0) /* likely */ + 1);
        }
    }
    local_88 = 0;
    *(uint32_u *)local_80 = v9;
    *(uint32_u *)&local_80[4] = v9;
    if ((int32_t)v9 < 1) {
        v10 = 0;
    } else {
        v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
        local_88 = v10;
    }
    if ((uint32_t)v9 != 0) {
        memcpy(v10, v8, (int64_t)(int32_t)v9 << 1) /* likely */;
    }
    v11 = (void *)this + 8;
    v12 = (struct s_14039d5b0_1 *)sub_140334c90(v11, &local_88);
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    if (a3 != 0 || v12 == NULL) {
        v13 = (void *)local_a8;
        if (v3) {
            v14 = (void *)&g_141a682c0;
            v15 = 0;
        } else if (v13 == NULL) {
            v14 = v13;
            v15 = 0;
        } else if (*(uint16_u *)v13 == 0) {
            v14 = v13;
            v15 = 0;
        } else {
            v15 = (uint32_t)(wcslen(v13) /* likely */ + 1);
            v14 = v13;
        }
        local_88 = 0;
        *(uint32_u *)local_80 = v15;
        *(uint32_u *)&local_80[4] = v15;
        if ((int32_t)v15 < 1) {
            v16 = 0;
        } else {
            v16 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
            local_88 = v16;
        }
        if ((uint32_t)v15 != 0) {
            memcpy(v16, v14, (int64_t)(int32_t)v15 << 1) /* likely */;
        }
        if (*(uint32_u *)local_b0 == 0) {
            v17 = (void *)&g_141a682c0;
            v18 = 0;
        } else {
            v17 = (void *)local_b8;
            if (v17 == NULL) {
                v18 = 0;
            } else if (*(uint16_u *)v17 == 0) {
                v18 = 0;
            } else {
                v18 = (uint32_t)(wcslen(v17) /* likely */ + 1);
            }
        }
        local_98 = 0;
        *(uint32_u *)local_90 = v18;
        *(uint32_u *)&local_90[4] = v18;
        if ((int32_t)v18 < 1) {
            v19 = 0;
        } else {
            v19 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
            local_98 = v19;
        }
        if ((uint32_t)v18 != 0) {
            memcpy(v19, v17, (int64_t)(int32_t)v18 << 1) /* likely */;
        }
        sub_140346580(v11, &local_98, &local_88);
        v20 = local_98;
        if (v20 != 0) {
            sub_140324820(v20) /* likely */;
        }
        v21 = local_88;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
        if (*(uint32_u *)local_b0 == 0) {
            v22 = (void *)&g_141a682c0;
            v23 = 0;
        } else {
            v22 = (void *)local_b8;
            if (v22 == NULL) {
                v23 = 0;
            } else if (*(uint16_u *)v22 == 0) {
                v23 = 0;
            } else {
                v23 = (uint32_t)(wcslen(v22) /* likely */ + 1);
            }
        }
        local_88 = 0;
        *(uint32_u *)local_80 = v23;
        *(uint32_u *)&local_80[4] = v23;
        if ((int32_t)v23 < 1) {
            v24 = 0;
        } else {
            v24 = sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
        }
        if ((uint32_t)v23 != 0) {
            memcpy(v24, v22, (int64_t)(int32_t)v23 << 1) /* likely */;
        }
        local_58 = v24;
        local_88 = 0;
        *(uint32_u *)local_50 = v23;
        *(uint32_u *)&local_50[4] = v23;
        *(uint64_u *)local_80 = 0;
        local_48 = 0;
        sub_14032f910((void *)this + 168, &shadow_2, &local_58, 0);
        *(uint64_u *)local_50 = 0;
        v25 = local_58;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
        v26 = 1;
    } else {
        v27 = (struct s_140390670_32 *)sub_14039d5b0(&local_88, v12);
        v28 = v27->f0x8_32;
        shadow_2 = v28;
        local_78 = 0;
        local_70 = v28;
        local_6c = v28;
        if (v28 < 1) {
            v29 = 0;
            v30 = 0;
        } else {
            v29 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
            local_78 = v29;
            v30 = v29;
        }
        if (v28 != 0) {
            memcpy(v29, v27->f0x0_64, (int64_t)v28 << 1) /* likely */;
        }
        *(uint64_u *)local_80 = 0;
        v31 = local_88;
        if (v31 != 0) {
            sub_140324820(v31) /* likely */;
            local_88 = 0;
        }
        v32 = (struct s_140390670_33 *)sub_14039d5b0(&local_98, &local_a8);
        v33 = v32->f0x8_32;
        local_88 = 0;
        *(uint32_u *)local_80 = v33;
        *(uint32_u *)&local_80[4] = v33;
        if (v33 < 1) {
            v34 = 0;
            v35 = 0;
        } else {
            v34 = sub_140324c10(0, (uint32_t)(v33 << 1), 8) /* likely */;
            local_88 = v34;
            v35 = v34;
        }
        if (v33 != 0) {
            memcpy(v34, v32->f0x0_64, (int64_t)v33 << 1) /* likely */;
        }
        *(uint64_u *)local_90 = 0;
        v36 = local_98;
        if (v36 != 0) {
            sub_140324820(v36) /* likely */;
            local_98 = 0;
        }
        v37 = (struct s_140390670_34 *)sub_140393430(&local_88, &local_58, 0);
        v38 = (struct s_140390670_35 *)sub_140393430(&local_78, &local_68, 0);
        if (v38->f0x8_32 == 0) {
            v39 = (uint64_t)&g_141a682c0;
        } else {
            v39 = v38->f0x0_64;
        }
        if (v37->f0x8_32 == 0) {
            v40 = (uint64_t)&g_141a682c0;
        } else {
            v40 = v37->f0x0_64;
        }
        v41 = _wcsicmp(v40, v39) /* likely */;
        local_60 = 0;
        v42 = local_68;
        if (v42 != 0) {
            sub_140324820(v42) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_50 = 0;
        v43 = local_58;
        if (v43 != 0) {
            sub_140324820(v43) /* likely */;
        }
        if ((uint32_t)v41 != 0) {
            if (shadow_3 != 1) {
                v26 = 0;
            } else {
                sub_140396550(*(uint64_u *)&g_1423b8e70, 90, u"1001") /* likely */;
                v44 = v33 != 0 ? v35 : (uint64_t)&g_141a682c0;
                sub_140396550(*(uint64_u *)&g_1423b8e70, 789, u"Ambiguous package name: Using '%s', not '%s'", v28 != 0 ? v30 : (uint64_t)&g_141a682c0, v44) /* likely */;
                sub_140396550(*(uint64_u *)&g_1423b8e70, 90, &g_141b69180) /* likely */;
                if (*(uint32_u *)&g_1423b8e48 != 0) {
                    v26 = 0;
                } else if (*(uint16_u *)&g_1423e7a10 == 0) {
                    sub_1403e43f0(0, u"Ambiguous package name: Using '%s', not '%s'", shadow_2 != 0 ? v30 : (uint64_t)&g_141a682c0, v44) /* likely */;
                    v26 = 0;
                } else {
                    v45 = (struct s_140390670_36 *)&g_1423e7a10;
                    for (;;) {
                        if ((uint64_t)v45 == 0xfffffffffffffffe) break;
                        v46 = v45->f0x2_16;
                        if (v46 == 0) {
                            sub_1403e43f0(0, u"Ambiguous package name: Using '%s', not '%s'", shadow_2 != 0 ? v30 : (uint64_t)&g_141a682c0, v44) /* likely */;
                            v26 = 0;
                            goto L_b69;
                        }
                        v47 = v46;
                        v48 = 0;
                        v49 = (void *)v45 + 4;
                        for (;;) {
                            v50 = v47 - 32;
                            v51 = (uint16_t)(v47 - 97) > 25 ? (uint16_t)v47 : (uint16_t)v50;
                            if (v48 == 0 && v51 == 68) {
                                if ((uint32_t)_wcsnicmp(v49, u"EMOMODE", 7) /* likely */ == 0) break;
                            }
                            if ((uint16_t)((((uint64_t)v50 & 0xffffffffffff0000) | v51) - 65) < 26 || (uint16_t)(v51 - 48) < 10) {
                                v48 = 1;
                            } else {
                                v48 = 0;
                            }
                            v52 = *(uint16_u *)v49;
                            if (v52 == 0) {
                                sub_1403e43f0(0, u"Ambiguous package name: Using '%s', not '%s'", shadow_2 != 0 ? v30 : (uint64_t)&g_141a682c0, v44) /* likely */;
                                v26 = 0;
                                goto L_b69;
                            }
                            v47 = v52;
                            v49 = v49 + 2;
                        }
                        v45 = v49 - 2;
                        if ((uint64_t)v49 == 2) {
                            sub_1403e43f0(0, u"Ambiguous package name: Using '%s', not '%s'", shadow_2 != 0 ? v30 : (uint64_t)&g_141a682c0, v44) /* likely */;
                            v26 = 0;
                            goto L_b69;
                        }
                        if ((uint64_t)v45 < (uint64_t)&g_1423e7a11 || ((*(uint16_u *)(v49 - 4) - 45) & 0xfffd) != 0) continue;
                        if ((uint64_t)v49 == 0xfffffffffffffff2) {
                            v26 = 0;
                            goto L_b69;
                        }
                        v53 = *(uint16_u *)(v49 + 14);
                        if (v53 == 0) {
                            v26 = 0;
                            goto L_b69;
                        }
                        if (v53 > 61) continue;
                        if (((uint64_t)0x2000000100000200 >> ((uint64_t)v53 & 0x3f)) & 1) {
                            v26 = 0;
                            goto L_b69;
                        }
                    }
                    sub_1403e43f0(0, u"Ambiguous package name: Using '%s', not '%s'", shadow_2 != 0 ? v30 : (uint64_t)&g_141a682c0, v44) /* likely */;
                    v26 = 0;
                }
            }
        } else {
            v26 = 1;
        }
    L_b69:
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
        }
        if (v30 != 0) {
            sub_140324820(v30) /* likely */;
        }
        v13 = (void *)local_a8;
    }
    if (v13 != NULL) {
        sub_140324820(v13) /* likely */;
    }
    *(uint64_u *)local_b0 = 0;
    v54 = local_b8;
    if (v54 != 0) {
        sub_140324820(v54) /* likely */;
    }
    return v26;
}
