/* class_142054740::vf6 @ 0x141643b90
 * name: class_142054740::vf6 (vtable); C name class_142054740__vf6
 * 1490 bytes, 93 blocks, 390 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141643bd8 sub_1413c4da0
 *   0x141643c57 sub_141655ae0
 *   0x141643c85 (indirect)
 *   0x141643c8f sub_141650390
 *   0x141643c9d sub_1413c5580
 *   0x141643cc0 sub_141636070
 *   0x141643df2 sub_14163fda0
 *   0x141643e1f sub_141611df0
 *   0x141643e49 sub_1416383b0
 *   0x141643eb5 sub_141633190
 *   0x141643ee3 (indirect)
 *   0x141643eed sub_141650390
 *   0x141643ef9 sub_14162c330
 *   0x141643f10 (indirect)
 *   0x141643f2f sub_1415b41e0
 *   0x141643f81 sub_141633190
 *   0x141643fb3 (indirect)
 *   0x141643fc0 sub_141650390
 *   0x141643fd9 sub_14161bd80
 *   0x141644007 (indirect)
 *   0x141644023 sub_141650390
 *   0x141644051 (indirect)
 *   0x141644071 sub_141650390
 *   0x1416440c1 (indirect)
 *   0x1416440dd sub_141650390
 *   0x141644109 (indirect)
 *   0x141644125 sub_141650390
 *   0x141644150 sub_141543270
 * structure: 50 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054740 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161bd80_2; /* likely: accessed elsewhere (types.h) */

struct s_141643b90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643b90_1) == 36, "");

struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141643b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141643b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643b90_32) == 32, "");

struct s_141643b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141643b90_34 * */
    uint8_t _pad_0x50[776];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643b90_33) == 864, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141643b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[255];
    uint64_t f0x1b0_64; /* struct s_141643b90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643b90_34) == 440, "");

struct s_141643b90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643b90_35) == 28, "");

struct s_141643b90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643b90_36) == 36, "");

struct s_141643b90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643b90_37) == 36, "");

struct s_141643b90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643b90_38) == 28, "");

struct s_141560f00_0; /* likely: accessed elsewhere (types.h) */

struct s_1416383b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141643b90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643b90_39) == 36, "");

// 0x141643b90 class_142054740__vf6 (1490 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf6(struct class_142054740 *this, struct s_141643b90_1 *a2, struct s_14161bd80_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_141643b90_33 *v1;
    struct s_141643b90_34 *v2;
    struct s_141643b90_35 *v3;
    uint32_t v4, v7, v9, v11, v14, v17, v25, v27, v32, v34, v37, v39, v41, v43, v45, v47, v49, v51, v54;
    uint128_t v5, v16;
    struct s_141643b90_36 *v6;
    void *v8, *v10, *v20, *v22, *v26, *v28, *v33, *v35, *v36, *v38, *v40, *v42, *v44, *v46, *v48, *v50,
        *v52;
    uint8_t v12;
    uint64_t v13, v15, v18, v21, v23;
    struct s_141643b90_37 *v19;
    bool v24;
    struct s_141560f00_0 *v29, *v31;
    struct s_1416383b0_0 *v30;
    struct s_141643b90_39 *v53;
    uint32_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_f8[32];
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[16];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[4];
    uint8_t local_98[16];
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = *(ptr_u *)(this->f0x8_64 + 24);
    local_d8 = (uint64_t)v1;
    v2 = (struct s_141643b90_34 *)v1->f0x48_64;
    v3 = (struct s_141643b90_35 *)sub_1413c4da0(v1->f0x358_64, a4);
    *(ptr_u *)local_108 = v3;
    local_118 = 10;
    local_110 = 0;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = v3->f0x18_32;
    if ((uint64_t)v3 != v3->f0x8_64 + 104) {
        v3->f0x18_32 = v4 + 1;
    } else {
        *(uint64_u *)local_50 = 0;
        v5 = *(uint128_u *)local_50;
        local_118 = 12;
        *(uint128_u *)local_108 = v5;
    }
    v6 = (struct s_141643b90_36 *)v2->f0x1b0_64;
    local_80 = 0;
    local_78 = (uint64_t)v6;
    if (v6 != NULL) {
        v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
    }
    local_70 = 0;
    *(uint64_u *)local_68 = 0;
    sub_141655ae0(&local_80, &local_118);
    v7 = local_118;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_118);
        } else {
            v8 = (void *)local_110;
            v9 = *(uint32_u *)v8;
            *(uint32_u *)v8 = v9 - 1;
            if (v9 == 1) {
                v10 = *(ptr_u *)&g_14251f348;
                VCALL(v10, 12)(v10, v8) /* likely */;
            }
        }
    }
    v11 = v3->f0x18_32;
    v3->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v3);
    }
    local_b0 = 0;
    local_a8 = 0;
    *(uint32_u *)local_a0 = 0;
    *(uint64_u *)local_98 = 0;
    sub_141636070(a2, &local_b0, &local_80, 0);
    if ((*(uint8_t *)local_a0 & 0x1f) == 0) {
        v12 = 0;
    } else {
        v13 = local_b0;
        if (v13 == 1) {
            v12 = 0;
        } else if ((((uint8_t)v13 >> 1) & 1) == 0 || (v13 & 0xfffffffffffffffd) != 0) {
            *(uint32_u *)local_f8 = 0;
            *(uint64_u *)&local_f8[8] = 0;
            local_d0 = 0;
            *(uint64_u *)local_c8 = 0;
            v14 = (uint32_t)v13 & 3;
            if (v14 == 0) {
                if (*(uint8_t *)sub_14163fda0(v13, shadow_0, v2, local_f8, local_a0, 0, 0) == 0) {
                    sub_1415b41e0(v2);
                    v12 = 0;
                    goto L_b62;
                }
            } else if (v14 == 1) {
                v15 = v13 & 0xfffffffffffffffe;
                if (v15 != (uint64_t)local_f8) {
                    v16 = *(uint128_u *)v15;
                    *(uint128_u *)local_f8 = v16;
                    *(uint128_u *)&local_f8[16] = *(uint128_u *)(v15 + 16);
                    *(uint32_u *)local_f8 = v16;
                    v17 = (uint32_t)v16 & 0x1f;
                    if (v17 >= 10) {
                        if (((uint8_t)(v16 >> 9) & 1) == 0) {
                            if (v17 == 10) {
                                v18 = *(uint64_u *)&local_f8[16] + 24;
                                *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                            } else if (v17 >= 11) {
                                if (v17 < 16) {
                                    v19 = *(ptr_u *)&local_f8[16];
                                } else {
                                    if (v17 > 17) goto L_b35;
                                    v19 = *(ptr_u *)&local_f8[24];
                                }
                                if (v19 != NULL) {
                                    v19->f0x20_32 = v19->f0x20_32 + 1;
                                    v19->f0x20_32 = v19->f0x20_32 & 0x8fbfffff;
                                }
                            }
                        } else {
                            v20 = *(ptr_u *)&local_f8[8];
                            *(uint32_u *)v20 = *(uint32_u *)v20 + 1;
                        }
                    }
                }
            } else if (v14 == 2) {
                v21 = v13 & 0xfffffffffffffffd;
                *(uint32_u *)local_f8 = 12;
                *(uint64_u *)local_50 = v21;
                *(uint128_u *)&local_f8[16] = *(uint128_u *)local_50;
                if (v21 != 0) {
                    v22 = (void *)(v21 + 32);
                    *(uint32_u *)v22 = (*(uint32_u *)v22 + 1) & 0x8fbfffff;
                }
            }
        L_b35:
            v23 = a6;
            v24 = v23 == 0;
            if (v24) {
                local_118 = 12;
                local_110 = 0;
                *(ptr_u *)local_108 = a2;
                if (a2 != NULL) {
                    a2->f0x20_32 = (a2->f0x20_32 + 1) & 0x8fbfffff;
                }
                sub_141633190(v2, local_f8, &local_118, &local_d0, 0, 0, 0);
                v25 = local_118;
                if ((uint8_t)(v25 & 0x1f) >= 10) {
                    if (((uint8_t)(v25 >> 9) & 1) == 0) {
                        sub_141650390(&local_118);
                    } else {
                        v26 = (void *)local_110;
                        v27 = *(uint32_u *)v26;
                        *(uint32_u *)v26 = v27 - 1;
                        if (v27 == 1) {
                            v28 = *(ptr_u *)&g_14251f348;
                            VCALL(v28, 12)(v28, v26) /* likely */;
                        }
                    }
                }
            } else {
                sub_141611df0(local_50, (uint32_t)v23);
                v29 = *(ptr_u *)local_50;
                if (!v24) {
                    v30 = (struct s_1416383b0_0 *)local_d8;
                    v31 = v29;
                    v3 = (struct s_141643b90_35 *)a5;
                    do {
                        sub_1416383b0(v30, v3, v31);
                        v3 = (void *)v3 + 48;
                        v31 = (void *)v31 + 32;
                        v23 = v23 - 1;
                    } while (v23 != 0);
                    v23 = a6;
                    a3 = (struct s_14161bd80_2 *)shadow_2;
                    v1 = (struct s_141643b90_33 *)local_d8;
                }
                local_118 = 12;
                local_110 = 0;
                *(ptr_u *)local_108 = a2;
                if (a2 != NULL) {
                    a2->f0x20_32 = (a2->f0x20_32 + 1) & 0x8fbfffff;
                }
                sub_141633190(v2, local_f8, &local_118, &local_d0, (uint32_t)v23, v29, 0);
                v32 = local_118;
                if ((uint8_t)(v32 & 0x1f) >= 10) {
                    if (((uint8_t)(v32 >> 9) & 1) == 0) {
                        sub_141650390(&local_118);
                    } else {
                        v33 = (void *)local_110;
                        v34 = *(uint32_u *)v33;
                        *(uint32_u *)v33 = v34 - 1;
                        if (v34 == 1) {
                            v35 = *(ptr_u *)&g_14251f348;
                            VCALL(v35, 12)(v35, v33) /* likely */;
                        }
                    }
                }
                sub_14162c330(v29, *(uint64_u *)&local_50[8]);
                if (v29 != NULL) {
                    v36 = *(ptr_u *)&g_14251f348;
                    VCALL(v36, 12)(v36, v29) /* likely */;
                }
            }
            if (v2->f0xb0_8 == 0) {
                if (a3 != NULL) {
                    sub_14161bd80(v1, &local_d0, a3);
                }
                v12 = 1;
            } else {
                sub_1415b41e0(v2);
                v12 = 0;
            }
        L_b62:
            v37 = local_d0;
            if ((uint8_t)(v37 & 0x1f) >= 10) {
                if (((uint8_t)(v37 >> 9) & 1) == 0) {
                    sub_141650390(&local_d0);
                } else {
                    v38 = *(ptr_u *)local_c8;
                    v39 = *(uint32_u *)v38;
                    *(uint32_u *)v38 = v39 - 1;
                    if (v39 == 1) {
                        v40 = *(ptr_u *)&g_14251f348;
                        VCALL(v40, 12)(v40, v38) /* likely */;
                    }
                    local_d0 = local_d0 & 0xfffffde0;
                    *(uint128_u *)local_c8 = 0;
                    local_b8 = 0;
                }
            }
            v41 = *(uint32_u *)local_f8;
            if ((uint8_t)(v41 & 0x1f) >= 10) {
                if (((uint8_t)(v41 >> 9) & 1) == 0) {
                    sub_141650390(local_f8);
                } else {
                    v42 = *(ptr_u *)&local_f8[8];
                    v43 = *(uint32_u *)v42;
                    *(uint32_u *)v42 = v43 - 1;
                    if (v43 == 1) {
                        v44 = *(ptr_u *)&g_14251f348;
                        VCALL(v44, 12)(v44, v42) /* likely */;
                    }
                    *(uint32_u *)local_f8 = *(uint32_u *)local_f8 & 0xfffffde0;
                    *(uint128_u *)&local_f8[8] = 0;
                    *(uint64_u *)&local_f8[24] = 0;
                }
            }
        } else {
            v12 = 0;
        }
    }
    v45 = *(uint32_u *)local_a0;
    if ((uint8_t)(v45 & 0x1f) >= 10) {
        if (((uint8_t)(v45 >> 9) & 1) == 0) {
            sub_141650390(local_a0);
        } else {
            v46 = *(ptr_u *)local_98;
            v47 = *(uint32_u *)v46;
            *(uint32_u *)v46 = v47 - 1;
            if (v47 == 1) {
                v48 = *(ptr_u *)&g_14251f348;
                VCALL(v48, 12)(v48, v46) /* likely */;
            }
            *(uint32_u *)local_a0 = *(uint32_u *)local_a0 & 0xfffffde0;
            *(uint128_u *)local_98 = 0;
            local_88 = 0;
        }
    }
    v49 = local_70;
    if ((uint8_t)(v49 & 0x1f) >= 10) {
        if (((uint8_t)(v49 >> 9) & 1) == 0) {
            sub_141650390(&local_70);
        } else {
            v50 = *(ptr_u *)local_68;
            v51 = *(uint32_u *)v50;
            *(uint32_u *)v50 = v51 - 1;
            if (v51 == 1) {
                v52 = *(ptr_u *)&g_14251f348;
                VCALL(v52, 12)(v52, v50) /* likely */;
            }
            local_70 = local_70 & 0xfffffde0;
            *(uint128_u *)local_68 = 0;
            local_58 = 0;
        }
    }
    v53 = (struct s_141643b90_39 *)local_78;
    if (v53 != NULL && ((uint8_t)(uint64_t)v53 & 1) == 0) {
        v54 = v53->f0x20_32;
        if ((v54 & 0x3fffff) != 0) {
            v53->f0x20_32 = v54 - 1;
            sub_141543270(v53);
        }
    }
    return v12;
}
