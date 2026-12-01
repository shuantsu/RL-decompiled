/* sub_14061e0d0 @ 0x14061e0d0
 * 2202 bytes, 113 blocks, 558 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061e13a sub_140601c40
 *   0x14061e175 sub_140300bd0
 *   0x14061e204 sub_1403ad9a0
 *   0x14061e210 sub_1403ae6f0
 *   0x14061e29b (indirect)
 *   0x14061e2e0 (indirect)
 *   0x14061e317 sub_1402d7bd0
 *   0x14061e337 sub_140324c10
 *   0x14061e359 memcpy (import)
 *   0x14061e371 sub_140324820
 *   0x14061e3a5 sub_1403a4e40
 *   0x14061e3c4 sub_140338540
 *   0x14061e429 _wcsicmp (import)
 *   0x14061e47c sub_140338540
 *   0x14061e4d9 _wcsicmp (import)
 *   0x14061e527 sub_140324c10
 *   0x14061e545 memcpy (import)
 *   0x14061e55f sub_14032f910
 *   0x14061e576 sub_140324820
 *   0x14061e595 sub_1403ab3f0
 *   0x14061e5c6 sub_1403963c0
 *   0x14061e5db sub_140324820
 *   0x14061e5f5 sub_140324820
 *   0x14061e63d sub_1403ab3f0
 *   0x14061e667 sub_1403963c0
 *   0x14061e67c sub_140324820
 *   0x14061e6a0 sub_140324820
 *   0x14061e6e9 sub_1403ad9a0
 *   0x14061e6f5 sub_1403ae6f0
 *   0x14061e748 sub_1403963c0
 *   0x14061e75b sub_14060ee80
 *   0x14061e76a sub_1406086f0
 *   0x14061e773 sub_14033e9e0
 *   0x14061e7a7 sub_1402d86e0
 *   0x14061e80b sub_140324c10
 *   0x14061e829 memcpy (import)
 *   0x14061e84e sub_1403963c0
 *   0x14061e863 sub_140324820
 *   0x14061e879 sub_1402d86e0
 *   0x14061e902 sub_14033e9e0
 *   0x14061e917 sub_1403963c0
 *   0x14061e92e sub_1403963c0
 *   0x14061e938 sub_14032bbe0
 *   0x14061e944 __security_check_cookie
 * structure: 62 ifs, 0 switches, 9 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141c3fdc0 u"Complex"
 *   0x141c3fdd0 u"Cue: %s : %s"
 *   0x141c3fdf0 u"No FirstNode : %s"
 *   0x141c3fe18 u"Potential Templates -"
 *   0x141c3fe48 u"%05d : %s"
 *   0x141c3fe60 u"SoundCues processed: %d"
 *   0x141c3fe90 u"Unique SoundCues   : %d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: void sub_14061e0d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14061e0d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e0d0_32) == 20, "");

struct s_14061e0d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e0d0_33) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14061e0d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14061e0d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e0d0_34) == 88, "");

struct s_14061e0d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14061e0d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e0d0_35) == 136, "");

struct s_14061e0d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e0d0_36) == 120, "");

struct s_14061e0d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e0d0_37) == 12, "");

struct s_14061e0d0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e0d0_38) == 12, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14061e0d0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e0d0_39) == 24, "");

struct s_14061e0d0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14061e0d0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e0d0_40) == 88, "");

struct s_14061e0d0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14061e0d0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e0d0_41) == 136, "");

struct s_14061e0d0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e0d0_42) == 28, "");

struct s_14061e0d0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061e0d0_43) == 76, "");

// 0x14061e0d0 sub_14061e0d0 (2202 bytes)
// likely: that there is no result (heuristic)
void sub_14061e0d0(struct s_1403963c0_0 *a1)
{
    uint64_t v1, v2, v8, v14, v17, v20, v29, v31, v36, v37, v41, v42, v43, v45, v47, v48, v51, v53, v54,
        v55, v59, v60, v62, v64, v68, v69, v70, v72;
    int32_t v3, v5, v7, v22, v27, v28, v32, v34, v39, v46, v50, v58, v63, v67, v71, v75, v77;
    void *v4, *v15, *v19, *v23, *v33, *v40, *v44, *v52;
    uint32_t v6, v12, v16, v21, v25, v26, v35, v38, v49, v56, v57, v61, v74, v76;
    struct s_14061e0d0_33 *v9;
    struct s_14061e0d0_34 *v10;
    struct s_14061e0d0_35 *v11;
    struct s_14061e0d0_36 *v13;
    int64_t v18;
    struct s_14061e0d0_37 *v24;
    struct s_14061e0d0_38 *v30;
    struct s_14061e0d0_39 *v65;
    struct s_14061e0d0_41 *v66;
    struct s_14061e0d0_43 *v73;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint8_t local_128[8];
    uint64_t local_120;
    uint8_t local_118[8];
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_cc[8];
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;

    local_f8 = (uint64_t)a1;
    local_168 = 0;
    local_160 = 0;
    local_110 = (uint64_t)&local_88;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    *(uint64_u *)local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_138 = sub_140601c40();
    *(uint32_u *)local_130 = 0xffffffff;
    *(uint64_u *)local_128 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_138);
    v1 = *(uint64_u *)local_128 | 0x200;
    local_110 = v1;
    v2 = local_138;
    v3 = *(uint32_u *)local_130;
    local_164 = v3;
    v4 = *(ptr_u *)&g_1424f1f60;
    if (v3 < 0) {
        v5 = v3;
    } else if (v3 >= *(int32_u *)&g_1424f1f68) {
        v5 = v3;
    } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v4 + ((int64_t)v3 << 3)) + 16) >> 9) & 1) == 0) {
        v5 = v3;
    } else {
        v6 = v3;
        for (;;) {
            v7 = v6 + 1;
            local_164 = v7;
            if (v7 >= *(int32_u *)&g_1424f1f68) {
                v5 = v7;
                break;
            }
            v8 = (int64_t)v7 << 3;
            v9 = *(ptr_u *)(v4 + v8);
            if (v9 == NULL || (v9->f0x10_64 & v1) != 0) {
                v6 = v7;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v4 = *(ptr_u *)&g_1424f1f60;
            }
            if (v2 == *(uint64_u *)&g_142471e78) {
                v5 = v7;
                break;
            }
            v10 = *(ptr_u *)(v4 + v8);
            if (v2 == 0) {
                v5 = v7;
                break;
            }
            v11 = (struct s_14061e0d0_35 *)v10->f0x50_64;
            if (v11 == NULL) {
                v6 = v7;
                continue;
            }
            for (;;) {
                if ((uint64_t)v11 == v2) {
                    v5 = v7;
                    goto break_b15;
                }
                v11 = (struct s_14061e0d0_35 *)v11->f0x80_64;
                if (v11 == NULL) {
                    v6 = v7;
                    break;
                }
            }
        }
    }
break_b15:
    v12 = 0;
    for (;;) {
    break_b16:
        if (v5 < 0) break;
        if (v5 >= *(int32_u *)&g_1424f1f68) break;
        local_148 = 0;
        *(uint64_u *)local_140 = 0;
        v13 = *(ptr_u *)(v4 + ((int64_t)v5 << 3));
        local_90 = (uint64_t)v13;
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = (void *)v13->f0x70_64;
            if (v15 == NULL) {
                sub_1403ab3f0(v13, &local_158, 0);
                v16 = v12 | 2;
                local_168 = v16;
                sub_1403963c0(a1, u"No FirstNode : %s", *(uint32_u *)local_150 != 0 ? local_158 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_150 = 0;
                v17 = local_158;
                if (v17 == 0) {
                    v12 = v16;
                } else {
                    sub_140324820(v17) /* likely */;
                    local_158 = 0;
                    v12 = v16;
                }
            } else {
                VCALL(v15, 85)(v15, &local_148) /* likely */;
                local_120 = 0;
                *(uint64_u *)local_118 = 0;
                if (*(int32_u *)local_140 < 1) {
                    v18 = 0;
                    v19 = NULL;
                } else {
                    v20 = 0;
                    v18 = 0;
                    v21 = 0;
                    v19 = NULL;
                    v22 = 0;
                    do {
                        v23 = *(ptr_u *)(local_148 + v20);
                        v24 = (struct s_14061e0d0_37 *)VCALL(v23, 93)(v23, &local_a8) /* likely */;
                        local_f0 = (uint64_t)v24;
                        v25 = v24->f0x8_32;
                        if (v25 != 0) {
                            if ((uint32_t)v18 == 0) {
                                v26 = v25;
                                v27 = v18;
                            } else {
                                v26 = v25 - 1;
                                v27 = v18 - 1;
                            }
                            v28 = (uint32_t)v18 + v26;
                            *(uint32_u *)local_118 = v28;
                            if (v28 > (int32_t)v21) {
                                v29 = sub_1402d7bd0((uint32_t)v28, v21, 2);
                                v21 = v29;
                                *(uint32_u *)&local_118[4] = v29;
                                if (v19 != NULL || (int32_t)v29 >= 1) {
                                    v19 = (void *)sub_140324c10(v19, (uint32_t)(v29 << 1), 8) /* likely */;
                                    local_120 = (uint64_t)v19;
                                }
                            }
                            v30 = (struct s_14061e0d0_38 *)local_f0;
                            memcpy(v19 + ((int64_t)v27 << 1), v30->f0x0_64, (int64_t)(int32_t)v30->f0x8_32 << 1) /* likely */;
                            v18 = (uint32_t)v28;
                        }
                        local_a0 = 0;
                        v31 = local_a8;
                        if (v31 != 0) {
                            sub_140324820(v31) /* likely */;
                            local_a8 = 0;
                        }
                        v32 = v22 + 1;
                        v20 = v20 + 8;
                        v22 = v32;
                    } while (v22 < *(int32_u *)local_140);
                }
                v33 = (uint32_t)v18 != 0 ? v19 : (void *)&g_141a682c0;
                if (sub_1403a4e40(v33, u"Complex") == 0) {
                    v34 = local_40;
                    if (v34 == 0) {
                        v35 = 1;
                    } else {
                        v36 = sub_1402d9420(&local_120);
                        v37 = local_48;
                        v38 = *(uint32_u *)(((v37 != 0 ? 0 : (uint64_t)local_50) | v37) + (((int32_t)v36 & ((int64_t)v34 - 1)) << 2));
                        if (v38 == -1) {
                            v35 = 1;
                        } else {
                            v39 = v38;
                            v40 = (void *)local_88;
                            do {
                                v41 = (int64_t)v39 << 5;
                                v42 = v41 + (uint64_t)v40;
                                if (*(uint32_u *)(v42 + 8) == 0) {
                                    v43 = (uint64_t)&g_141a682c0;
                                } else {
                                    v43 = *(uint64_u *)v42;
                                }
                                if ((uint32_t)_wcsicmp(v43, v33) /* likely */ != 0) goto continue_14061e433;
                                if (v39 == -1) {
                                    v35 = 1;
                                    goto L_b56;
                                }
                                v44 = (void *)local_88;
                                v45 = v41 + (uint64_t)v44;
                                if ((v45 == 0 ? 0 : v45 + 16) == 0) {
                                    v35 = 1;
                                    goto L_b56;
                                }
                                v46 = local_40;
                                if (v46 != 0) {
                                    v47 = sub_1402d9420(&local_120);
                                    v48 = local_48;
                                    v49 = *(uint32_u *)(((v48 != 0 ? 0 : (uint64_t)local_50) | v48) + (((int32_t)v47 & ((int64_t)v46 - 1)) << 2));
                                    v50 = v49;
                                    while (v50 != -1) {
                                        v51 = (int64_t)v50 << 5;
                                        v52 = v44 + v51;
                                        if (*(uint32_u *)(v52 + 8) == 0) {
                                            v53 = (uint64_t)&g_141a682c0;
                                        } else {
                                            v53 = *(uint64_u *)v52;
                                        }
                                        if ((uint32_t)_wcsicmp(v53, v33) /* likely */ != 0) goto continue_14061e4e7;
                                        if (v50 == -1) break;
                                        v54 = local_88 + v51;
                                        if (v54 == 0) break;
                                        v55 = *(uint32_u *)(v54 + 16);
                                        goto L_b55;
                                    continue_14061e4e7:
                                        v44 = (void *)local_88;
                                        v56 = *(uint32_u *)(v44 + v51 + 24);
                                        v50 = v56;
                                    }
                                }
                                v55 = 0;
                            L_b55:
                                v35 = v55 + 1;
                                goto L_b56;
                            continue_14061e433:
                                v40 = (void *)local_88;
                                v57 = *(uint32_u *)(v40 + v41 + 24);
                                v39 = v57;
                            } while (v39 != -1);
                            v35 = 1;
                        }
                    }
                L_b56:
                    local_f0 = (uint64_t)&local_138;
                    local_138 = 0;
                    *(uint32_u *)local_130 = v18;
                    *(uint32_u *)&local_130[4] = v18;
                    if ((int32_t)v18 < 1) {
                        v58 = v18;
                        v59 = 0;
                    } else {
                        v59 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                        local_138 = v59;
                        v58 = *(uint32_u *)local_130;
                    }
                    if (v58 != 0) {
                        memcpy(v59, v19, (int64_t)v58 << 1) /* likely */;
                    }
                    *(uint32_u *)local_128 = v35;
                    sub_14032f910(&local_88, local_98, &local_138, 0);
                    *(uint64_u *)local_130 = 0;
                    v60 = local_138;
                    if (v60 != 0) {
                        sub_140324820(v60) /* likely */;
                    }
                }
                sub_1403ab3f0(local_90, &local_108, 0);
                v61 = local_168 | 1;
                local_168 = v61;
                sub_1403963c0(local_f8, u"Cue: %s : %s", *(uint32_u *)local_100 != 0 ? local_108 : (uint64_t)&g_141a682c0, v33) /* likely */;
                *(uint64_u *)local_100 = 0;
                v62 = local_108;
                if (v62 != 0) {
                    sub_140324820(v62) /* likely */;
                    local_108 = 0;
                }
                local_160 = local_160 + 1;
                *(uint64_u *)local_118 = 0;
                if (v19 != NULL) {
                    sub_140324820(v19) /* likely */;
                    local_120 = 0;
                }
                v5 = local_164;
                v1 = local_110;
                v12 = v61;
                a1 = (struct s_1403963c0_0 *)local_f8;
            }
            v14 = local_148;
            v4 = *(ptr_u *)&g_1424f1f60;
        }
        *(uint64_u *)local_140 = 0;
        if (v14 != 0) {
            sub_140324820(v14) /* likely */;
            local_148 = 0;
            v4 = *(ptr_u *)&g_1424f1f60;
        }
        for (;;) {
            v63 = v5 + 1;
            local_164 = v63;
            if (v63 >= *(int32_u *)&g_1424f1f68) {
                v5 = v63;
                break;
            }
            v64 = (int64_t)v63 << 3;
            v65 = *(ptr_u *)(v4 + v64);
            if (v65 == NULL || (v65->f0x10_64 & v1) != 0) {
                v5 = v63;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v4 = *(ptr_u *)&g_1424f1f60;
            }
            if (v2 == *(uint64_u *)&g_142471e78 || v2 == 0) {
                v5 = v63;
                break;
            }
            v66 = *(ptr_u *)(*(uint64_u *)(v4 + v64) + 80);
            if (v66 == NULL) {
                v5 = v63;
                continue;
            }
            for (;;) {
                if ((uint64_t)v66 == v2) {
                    v5 = v63;
                    goto break_b16;
                }
                v66 = (struct s_14061e0d0_41 *)v66->f0x80_64;
                if (v66 == NULL) {
                    v5 = v63;
                    break;
                }
            }
        }
    }
    sub_1403963c0(a1, u"Potential Templates -") /* likely */;
    if ((int32_t)(*(uint32_u *)local_80 - *(uint32_u *)&local_58[4]) >= 1) {
        sub_14060ee80(&local_88);
        sub_1406086f0(local_88, *(uint32_u *)local_80 - *(uint32_u *)&local_58[4]);
    }
    sub_14033e9e0(&local_88);
    local_e8 = (uint64_t)&local_88;
    local_e0 = 0;
    local_dc = 1;
    local_d8 = (uint64_t)local_78;
    local_d0 = 0xffffffff;
    *(uint64_u *)local_cc = 0;
    if (*(uint32_u *)local_60 == 0) {
        v67 = 0;
        v68 = (uint64_t)&local_88;
    } else {
        sub_1402d86e0(&local_e0);
        v67 = *(uint32_u *)local_cc;
        v68 = local_e8;
    }
    local_c0 = (uint64_t)&local_88;
    local_b8 = (uint64_t)&local_88;
    *(uint64_u *)local_b0 = 0;
    for (;;) {
        if (v67 < 0 || v67 >= *(int32_u *)(local_d8 + 24)) break;
        v69 = (int64_t)v67 << 5;
        v70 = *(uint64_u *)v68 + v69;
        v71 = *(uint32_u *)(v70 + 8);
        local_158 = 0;
        *(uint32_u *)local_150 = v71;
        *(uint32_u *)&local_150[4] = v71;
        if (v71 < 1) {
            v72 = 0;
        } else {
            v72 = sub_140324c10(0, (uint32_t)(v71 << 1), 8) /* likely */;
            local_158 = v72;
        }
        if (v71 != 0) {
            memcpy(v72, *(uint64_u *)v70, (int64_t)v71 << 1) /* likely */;
        }
        sub_1403963c0(a1, u"%05d : %s", *(uint32_u *)(*(uint64_u *)v68 + v69 + 16), v71 != 0 ? v72 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_150 = 0;
        if (v72 != 0) {
            sub_140324820(v72) /* likely */;
            local_158 = 0;
        }
        local_d0 = local_d0 & ~local_dc;
        sub_1402d86e0(&local_e0);
        v67 = *(uint32_u *)local_cc;
        v68 = local_e8;
    }
    if (*(uint32_u *)local_b0 != 0 && *(uint32_u *)&local_b0[4] != 0) {
        v73 = (struct s_14061e0d0_43 *)local_b8;
        v74 = v73->f0x8_32 - v73->f0x34_32;
        if (v74 < 4) {
            v75 = 1;
        } else {
            v76 = v74 >> 1;
            v75 = (uint32_t)1 << ((uint8_t)((32 - clz32(v76 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v76 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v74 >= 1) {
            v77 = v73->f0x48_32;
            if (v77 != 0) {
                if (v77 >= v75 && v77 <= v75) goto L_b109;
            }
            v73->f0x48_32 = v75;
            sub_14033e9e0(v73);
        }
    }
L_b109:
    sub_1403963c0(a1, u"SoundCues processed: %d", local_160) /* likely */;
    sub_1403963c0(a1, u"Unique SoundCues   : %d", *(uint32_u *)local_80 - *(uint32_u *)&local_58[4]) /* likely */;
    sub_14032bbe0(&local_88);
    return;
}
