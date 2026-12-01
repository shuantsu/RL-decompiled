/* sub_1404f3070 @ 0x1404f3070
 * 1533 bytes, 79 blocks, 422 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f31a6 sub_1402d7bd0
 *   0x1404f31c6 sub_140324c10
 *   0x1404f3211 sub_1402d7bd0
 *   0x1404f3226 sub_1402dae00
 *   0x1404f33a5 sub_1402e98d0
 *   0x1404f344a sub_140300220
 *   0x1404f3476 sub_1403029c0
 *   0x1404f348c sub_140300220
 *   0x1404f34bc sub_140300650
 *   0x1404f34ea sub_140300650
 *   0x1404f3521 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404f3534 sub_140508490
 *   0x1404f354c sub_140508490
 *   0x1404f3564 sub_140508490
 *   0x1404f3569 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404f35a0 sub_1404f2870
 *   0x1404f35c4 sub_140324820
 *   0x1404f35ec sub_140324c10
 *   0x1404f3611 sub_1402dae00
 *   0x1404f3620 sub_140324820
 *   0x1404f363a sub_140324820
 *   0x1404f3647 __security_check_cookie
 * structure: 41 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bd71e8 g_141bd71e8 stored
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: i64@rax sub_1404f3070(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f3070_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[620];
    uint64_t f0x280_64; /* struct s_1404f2870_0 * */
    uint8_t _pad_0x288[152];
    uint64_t f0x320_64;
    uint32_t f0x328_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f3070_0) == 812, "");

struct s_1404f3070_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404f3070_32) == 16, "");

struct s_1404f3070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f3070_33) == 124, "");

struct s_1404f3070_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f3070_34) == 32, "");

struct s_1404f3070_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_657 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f3070_35) == 16, "");

struct class_141bd71e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_1404f3070_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* struct s_140508490_0 * */
    uint64_t f0x2d8_64; /* struct s_140508490_0 * */
    uint64_t f0x2e0_64; /* struct s_140508490_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f3070_36) == 744, "");

struct s_140508490_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f2870_0; /* likely: accessed elsewhere (types.h) */

// 0x1404f3070 sub_1404f3070 (1533 bytes)
// likely: the result (heuristic)
uint64_t sub_1404f3070(struct s_1404f3070_0 *a1)
{
    uint64_t v1, v4, v5, v7, v9, v12, v18, v24, v25, v26, v28, v29, v30, v34, v35, v37, v43, v45, v51,
        v52, v54, v55, v57, v60, v67, v68, v69, v70;
    uint32_t v2, v10, v13, v14, v23, v32, v36, v39, v40, v41, v42, v46, v50, v64;
    void *v3, *v6, *v47, *v49;
    int32_t v8, v11, v15, v16, v17, v19, v20, v21, v22, v27, v33, v38, v44, v48, v53, v58, v66;
    struct s_1404f3070_32 *v31;
    struct s_1404f3070_33 *v56;
    struct s_1404f3070_36 *v59;
    struct s_140508490_0 *v61;
    struct s_140508490_0 *v62;
    struct s_1404f3070_34 *v63;
    struct class_141bd71e8 *v65;
    uint8_t local_108[32];
    uint32_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_108;
    local_d8 = (uint64_t)a1;
    if (*(uint32_u *)&g_1423b8e1c != 0) {
        return v1;
    }
    v2 = a1->f0x10_32;
    if ((v2 >> 9) & 1) {
        return v2;
    }
    local_d0 = (uint64_t)&local_88;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_d0 = (uint64_t)a1;
    v3 = NULL;
    for (;;) {
        local_e8 = 0;
        if ((int32_t)a1->f0x328_32 >= 1) {
            local_c8 = 0;
            v4 = 0;
            do {
                v5 = a1->f0x320_64 + v4;
                v6 = (void *)(v5 + 20);
                v7 = *(uint64_u *)v6;
                v8 = local_40;
                if (v8 != 0) {
                    v9 = local_48;
                    v10 = *(uint32_u *)(((v9 != 0 ? 0 : (uint64_t)local_50) | v9) + ((((int64_t)v8 - 1) & (int32_t)v7) << 2));
                    v11 = v10;
                    while (v11 != -1) {
                        v12 = ((int64_t)v11 << 4) + (uint64_t)v3;
                        if (*(uint64_u *)v12 == v7) {
                            if (v12 != 0) goto continue_b63;
                            break;
                        }
                        v13 = *(uint32_u *)(v12 + 8);
                        v11 = v13;
                    }
                }
                if (*(int32_u *)&local_58[4] < 1) {
                    v14 = *(uint32_u *)local_80;
                    v15 = v14 + 1;
                    *(uint32_u *)local_80 = v15;
                    v16 = *(uint32_u *)&local_80[4];
                    if (v15 > v16) {
                        v17 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 16);
                        *(uint32_u *)&local_80[4] = v17;
                        v18 = local_88;
                        if (v18 != 0 || v17 >= 1) {
                            local_88 = sub_140324c10(v18, (uint32_t)(v17 << 4), 8) /* likely */;
                        }
                    }
                    v19 = *(uint32_u *)local_60;
                    v20 = v19 + 1;
                    *(uint32_u *)local_60 = v20;
                    v21 = *(uint32_u *)&local_60[4];
                    if (v20 > v21) {
                        v22 = (v21 + 31) / 32;
                        v23 = (v19 + 32) / 32;
                        if (v23 > 4) {
                            v24 = sub_1402d7bd0(v23, (uint32_t)v22, 4);
                            v25 = *(uint32_u *)local_60;
                        } else {
                            v24 = 4;
                            v25 = (uint32_t)v20;
                        }
                        *(uint32_u *)&local_60[4] = (uint32_t)v24 << 5;
                        sub_1402dae00(local_78, (uint32_t)(v25 - 1));
                    }
                    v26 = local_68;
                    if (v19 > -1) {
                        v27 = v19;
                    } else {
                        v27 = v19 + 31;
                    }
                    v28 = ((v26 != 0 ? 0 : (uint64_t)local_78) | v26) + ((int64_t)(v27 >> 5) << 2);
                    *(uint32_u *)v28 = *(uint32_u *)v28 | shl32(1, (uint8_t)((uint32_t)v19 & 0x1f));
                    v29 = v14;
                    v3 = (void *)local_88;
                } else {
                    v29 = *(int32_u *)local_58;
                    *(uint32_u *)local_58 = *(uint32_u *)(v3 + (v29 << 4));
                    *(uint32_u *)&local_58[4] = *(uint32_u *)&local_58[4] - 1;
                }
                v30 = (int64_t)(int32_t)v29 << 4;
                v31 = v3 + v30;
                v32 = v29;
                if ((int32_t)v29 > -1) {
                    v33 = v32;
                } else {
                    v33 = v29 + 31;
                }
                v34 = (int64_t)(v33 >> 5) << 2;
                *(uint64_u *)local_e0 = v34;
                v35 = local_68;
                v36 = (uint32_t)1 << ((uint8_t)v29 & 0x1f);
                v37 = ((v35 != 0 ? 0 : (uint64_t)local_78) | v35) + v34;
                *(uint32_u *)v37 = *(uint32_u *)v37 | v36;
                if (v31 != NULL) {
                    v31->f0x0_64 = *(uint64_u *)v6;
                    v31->f0x8_32 = 0xffffffff;
                }
                v38 = v31->f0x0_32;
                v39 = *(uint32_u *)local_80;
                v40 = *(uint32_u *)&local_58[4];
                if (v39 - v40 == 1) {
                    v41 = v39;
                    v42 = v40;
                } else {
                    v43 = v31->f0x0_64;
                    v44 = local_40;
                    if (v44 == 0) {
                        v41 = v39;
                        v42 = v40;
                    } else {
                        v45 = local_48;
                        v46 = *(uint32_u *)(((v45 != 0 ? 0 : (uint64_t)local_50) | v45) + ((((int64_t)v44 - 1) & v38) << 2));
                        if (v46 == -1) {
                            v41 = v39;
                            v42 = v40;
                        } else {
                            v47 = (void *)local_88;
                            v48 = v46;
                            for (;;) {
                                v49 = v47 + ((int64_t)v48 << 4);
                                if (*(uint64_u *)v49 == v43) break;
                                v50 = *(uint32_u *)(v49 + 8);
                                if (v50 == -1) {
                                    v41 = v39;
                                    v42 = v40;
                                    goto L_b40;
                                }
                                v48 = v50;
                            }
                            if (v48 == -1) {
                                v41 = v39;
                                v42 = v40;
                            } else {
                                *(uint64_u *)v49 = v43;
                                *(uint32_u *)(local_88 + v30) = *(int32_u *)&local_58[4] > 0 ? *(uint32_u *)local_58 : 0xffffffff;
                                *(uint32_u *)local_58 = v29;
                                *(uint32_u *)&local_58[4] = *(uint32_u *)&local_58[4] + 1;
                                v51 = local_68;
                                v52 = ((v51 != 0 ? 0 : (uint64_t)local_78) | v51) + *(uint64_u *)local_e0;
                                *(uint32_u *)v52 = *(uint32_u *)v52 & ~v36;
                                v41 = *(uint32_u *)local_80;
                                v42 = *(uint32_u *)&local_58[4];
                                v32 = v48;
                            }
                            if (v48 != -1) goto L_b43;
                        }
                    }
                }
            L_b40:
                if ((uint32_t)sub_1402e98d0(&local_88, v41 - v42, 0) == 0) {
                    v53 = (local_40 - 1) & v38;
                    v31->f0xc_32 = v53;
                    v54 = local_48;
                    v31->f0x8_32 = *(uint32_u *)(((v54 != 0 ? 0 : (uint64_t)local_50) | v54) + ((((int64_t)(int32_t)local_40 - 1) & v53) << 2));
                    v55 = local_48;
                    *(uint32_u *)(((v55 != 0 ? 0 : (uint64_t)local_50) | v55) + ((((int64_t)(int32_t)local_40 - 1) & v53) << 2)) = v32;
                }
            L_b43:
                v56 = *(ptr_u *)(v5 + 48);
                if (v56 == NULL) {
                    v57 = 0;
                } else {
                    v58 = *(uint32_u *)(v5 + 56);
                    if (v58 < 0 || v58 >= (int32_t)v56->f0x78_32) {
                        v57 = 0;
                    } else {
                        v57 = *(uint64_u *)(v56->f0x70_64 + ((int64_t)v58 << 3));
                    }
                }
                if (*(uint32_u *)&g_1424f68a0 == 0) {
                    local_c0 = (uint64_t)&g_141bd71e8;
                    v59 = (struct s_1404f3070_36 *)local_d8;
                    local_b8 = (uint64_t)v59;
                    v60 = *(uint64_u *)v6;
                    local_b0 = v60;
                    local_a8 = v57;
                    *(uint32_u *)local_e0 = 0;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    sub_140508490(v59->f0x2d0_64, v60, &local_a8);
                    v61 = (struct s_140508490_0 *)v59->f0x2d8_64;
                    if (v61 != NULL) {
                        sub_140508490(v61, v60, &local_a8);
                    }
                    v62 = (struct s_140508490_0 *)v59->f0x2e0_64;
                    if (v62 != NULL) {
                        sub_140508490(v62, v60, &local_a8);
                    }
                    AK__TempAlloc__DumpTempAllocsToFile();
                    v3 = (void *)local_88;
                } else {
                    sub_140300220(local_a0, &g_1424f6f60, 32);
                    v63 = (struct s_1404f3070_34 *)local_98;
                    v64 = local_90 - (uint32_t)(uint64_t)v63;
                    if (v64 > 31) {
                        if (v63 != NULL) {
                            v63->f0x0_64 = (uint64_t)&g_141bd71e8;
                            v63->f0x8_64 = local_d8;
                            v63->f0x10_64 = *(uint64_u *)v6;
                            v63->f0x18_64 = v57;
                        }
                    } else {
                        if (v63 != NULL) {
                            v63->f0x0_64 = (uint64_t)&g_141b8b8f0;
                            v63->f0x8_32 = v64;
                        }
                        sub_1403029c0(local_a0);
                        v65 = *(ptr_u *)(sub_140300220(&local_c0, &g_1424f6f60, 32) + 8);
                        if (v65 != NULL) {
                            v65->vt = (void *)&g_141bd71e8;
                            v65->f0x8_64 = local_d8;
                            v65->f0x10_64 = *(uint64_u *)v6;
                            v65->f0x18_64 = v57;
                        }
                        sub_140300650(&local_c0);
                    }
                    sub_140300650(local_a0);
                    v3 = (void *)local_88;
                }
            continue_b63:
                v66 = local_e8 + 1;
                local_e8 = v66;
                v4 = local_c8 + 64;
                local_c8 = v4;
                a1 = (struct s_1404f3070_0 *)local_d0;
            } while (v66 < (int32_t)a1->f0x328_32);
        }
        a1 = (struct s_1404f3070_0 *)sub_1404f2870(a1->f0x280_64);
        local_d0 = (uint64_t)a1;
        if (a1 != NULL) goto continue_1404f35ae;
        local_40 = 0;
        v67 = local_48;
        if (v67 != 0) {
            a1 = (struct s_1404f3070_0 *)sub_140324820(v67) /* likely */;
            local_48 = 0;
        }
        *(uint32_u *)local_80 = 0;
        if (*(uint32_u *)&local_80[4] != 0) {
            *(uint32_u *)&local_80[4] = 0;
            v68 = local_88;
            if (v68 != 0) {
                a1 = (struct s_1404f3070_0 *)sub_140324c10(v68, 0, 8) /* likely */;
                local_88 = (uint64_t)a1;
            }
        }
        *(uint64_u *)local_58 = 0;
        *(uint32_u *)local_60 = 0;
        if (*(uint32_u *)&local_60[4] != 0) {
            *(uint32_u *)&local_60[4] = 0;
            a1 = (struct s_1404f3070_0 *)sub_1402dae00(local_78, 0);
        }
        v69 = local_68;
        if (v69 != 0) {
            a1 = (struct s_1404f3070_0 *)sub_140324820(v69) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_80 = 0;
        v70 = local_88;
        if (v70 == 0) {
            v1 = (uint64_t)a1;
            break;
        }
        v1 = sub_140324820(v70) /* likely */;
        break;
    continue_1404f35ae:
        v3 = (void *)local_88;
    }
    return v1;
}
