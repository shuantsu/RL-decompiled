/* sub_140e2fa90 @ 0x140e2fa90
 * 1808 bytes, 88 blocks, 416 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f66f0
 * calls:
 *   0x140e2fb82 sub_1403ad9a0
 *   0x140e2fb8e sub_1403ae6f0
 *   0x140e2fbd0 sub_140300bd0
 *   0x140e2fc26 sub_1408c0190
 *   0x140e2fc32 sub_1408c3e00
 *   0x140e2fc70 (indirect)
 *   0x140e2fcb4 sub_1403ad9a0
 *   0x140e2fcc0 sub_1403ae6f0
 *   0x140e2fd2f sub_1408c0190
 *   0x140e2fd3b sub_1408c3e00
 *   0x140e2fd7d sub_140300bd0
 *   0x140e2fdfb sub_1403ad9a0
 *   0x140e2fe07 sub_1403ae6f0
 *   0x140e2fedb sub_1402d7bd0
 *   0x140e2ff07 sub_140324c10
 *   0x140e2ff5f sub_1403ad9a0
 *   0x140e2ff6b sub_1403ae6f0
 *   0x140e2ffc8 sub_1403963c0
 *   0x140e2ffdb sub_1403963c0
 *   0x140e30001 qsort (import)
 *   0x140e3001c sub_1403c4d50
 *   0x140e30062 sub_140324c10
 *   0x140e30085 memcpy (import)
 *   0x140e30094 sub_1403ab3f0
 *   0x140e300bd sub_1403963c0
 *   0x140e300d4 sub_140324820
 *   0x140e300ed sub_140324820
 *   0x140e30117 sub_1403963c0
 *   0x140e3012a sub_1403963c0
 *   0x140e30138 sub_140324820
 *   0x140e3014a sub_140324820
 *   0x140e30157 sub_1402d3ad0
 *   0x140e3016d sub_140324820
 *   0x140e3017a __security_check_cookie
 * structure: 51 ifs, 0 switches, 11 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6d0 u"None"
 *   0x141e53870 u"Begin listing unreferenced animations"
 *   0x141e538c0 u"%s.%s"
 *   0x141e538d0 u"Finished listing unreferenced animations"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e538bc g_141e538bc arg
 *   0x141e538cc g_141e538cc arg
 *   0x141e7bba8 g_141e7bba8 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x1424ff5b0 g_1424ff5b0 read|write 8
 * interface:
 *   signature: void sub_140e2fa90()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e2fa90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e2fa90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_32) == 88, "");

struct s_140e2fa90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2fa90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_33) == 136, "");

struct s_140e2fa90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_34) == 24, "");

struct s_140e2fa90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e2fa90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_35) == 88, "");

struct s_140e2fa90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2fa90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_36) == 136, "");

struct s_140e2fa90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_37) == 20, "");

struct s_140e2fa90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_38) == 24, "");

struct s_140e2fa90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e2fa90_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_39) == 88, "");

struct s_140e2fa90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2fa90_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_40) == 136, "");

struct s_140e2fa90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_41) == 104, "");

struct s_140e2fa90_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_42) == 24, "");

struct s_140e2fa90_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e2fa90_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_43) == 88, "");

struct s_140e2fa90_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2fa90_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_44) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e2fa90_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403ab3f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_45) == 72, "");

struct s_140e2fa90_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2fa90_46) == 12, "");

struct s_1403ab3f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e2fa90 sub_140e2fa90 (1808 bytes)
// likely: that there is no result (heuristic)
void sub_140e2fa90(void)
{
    uint64_t v1, v2, v3, v6, v13, v16, v17, v27, v32, v34, v40, v43, v45, v49, v52, v55, v57, v58, v59,
        v60;
    int32_t v4, v12, v19, v23, v26, v37, v41, v42, v44, v56;
    void *v5, *v8, *v10, *v11, *v18, *v20, *v21, *v36, *v38, *v48, *v50;
    struct s_140e2fa90_32 *v7;
    struct s_140e2fa90_33 *v9;
    struct s_140e2fa90_34 *v14;
    struct s_140e2fa90_36 *v15;
    uint32_t v22, v24, v25, v33, v35, v39, v54;
    struct s_140e2fa90_38 *v28;
    struct s_140e2fa90_39 *v29;
    struct s_140e2fa90_40 *v30;
    struct s_140e2fa90_41 *v31;
    struct s_140e2fa90_42 *v46;
    struct s_140e2fa90_44 *v47;
    struct s_140e2fa90_46 *v51;
    struct s_1403ab3f0_0 *v53;
    uint64_t local_168;
    uint8_t local_160[8];
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[8];
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint64_t local_ec;
    uint64_t local_e4;
    uint64_t local_dc;
    uint64_t local_d4;
    uint64_t local_cc;
    uint64_t local_c4;
    uint64_t local_bc;
    uint64_t local_b4;
    uint64_t local_ac;
    uint64_t local_a4;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;

    local_120 = *(uint32_u *)&g_1422b5170;
    local_11c = 0;
    local_118 = *(uint32_u *)&g_1422b5178;
    local_114 = *(uint32_u *)&g_1424f20d8;
    local_110 = 0;
    local_108 = 0;
    local_100 = 0;
    local_ec = 0;
    local_f8 = 1;
    local_f4 = 1;
    local_f0 = 1;
    local_e4 = 0;
    local_dc = 0;
    local_d4 = 0;
    local_cc = 0;
    local_c4 = 1;
    local_bc = 0;
    local_b4 = 0;
    local_ac = 0;
    local_a4 = 0;
    local_128 = (uint64_t)&g_141e7bba8;
    local_98 = 0;
    local_90 = 0;
    local_168 = (uint64_t)&local_88;
    local_88 = 0;
    local_80 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    v1 = *(uint64_u *)&g_142471e78;
    if (v1 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v1 = *(uint64_u *)&g_142471e78;
    }
    local_158 = v1;
    *(uint32_u *)local_150 = 0xffffffff;
    local_148 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_158);
    v2 = local_148;
    v3 = local_158;
    v4 = *(uint32_u *)local_150;
    v5 = *(ptr_u *)&g_1424f1f60;
    for (;;) {
    break_b3:
        if (v4 < 0) break;
        if (v4 >= *(int32_u *)&g_1424f1f68) break;
        v6 = (int64_t)v4 << 3;
        v7 = *(ptr_u *)(v5 + v6);
        v8 = *(ptr_u *)&g_1424ff5b0;
        if (v8 == NULL) {
            *(uint64_u *)&g_1424ff5b0 = sub_1408c0190(u"Engine");
            sub_1408c3e00();
            v5 = *(ptr_u *)&g_1424f1f60;
            v8 = *(ptr_u *)&g_1424ff5b0;
            if (v8 == NULL) goto L_b11;
        }
        v9 = (struct s_140e2fa90_33 *)v7->f0x50_64;
        if (v9 == NULL) {
            v10 = *(ptr_u *)(v5 + v6);
            VCALL(v10, 13)(v10, &local_128) /* likely */;
            v5 = *(ptr_u *)&g_1424f1f60;
        } else {
            while (v9 != v8) {
                v9 = (struct s_140e2fa90_33 *)v9->f0x80_64;
                if (v9 == NULL) {
                    v11 = *(ptr_u *)(v5 + v6);
                    VCALL(v11, 13)(v11, &local_128) /* likely */;
                    v5 = *(ptr_u *)&g_1424f1f60;
                    break;
                }
            }
        }
        for (;;) {
        L_b11:
            v12 = v4 + 1;
            if (v12 >= *(int32_u *)&g_1424f1f68) {
                v4 = v12;
                break;
            }
            v13 = (int64_t)v12 << 3;
            v14 = *(ptr_u *)(v5 + v13);
            if (v14 == NULL || (v14->f0x10_64 & v2) != 0) {
                v4 = v12;
                continue;
            }
            if (*(uint64_u *)&g_142471e78 == 0) {
                *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                sub_1403ae6f0();
                v5 = *(ptr_u *)&g_1424f1f60;
            }
            if (v3 == *(uint64_u *)&g_142471e78 || v3 == 0) {
                v4 = v12;
                break;
            }
            v15 = *(ptr_u *)(*(uint64_u *)(v5 + v13) + 80);
            if (v15 == NULL) {
                v4 = v12;
                continue;
            }
            for (;;) {
                if ((uint64_t)v15 == v3) {
                    v4 = v12;
                    goto break_b3;
                }
                v15 = (struct s_140e2fa90_36 *)v15->f0x80_64;
                if (v15 == NULL) {
                    v4 = v12;
                    break;
                }
            }
        }
    }
    local_140 = 0;
    *(uint64_u *)local_138 = 0;
    v16 = *(uint64_u *)&g_1424ff5b0;
    if (v16 == 0) {
        *(uint64_u *)&g_1424ff5b0 = sub_1408c0190(u"Engine");
        sub_1408c3e00();
        v16 = *(uint64_u *)&g_1424ff5b0;
    }
    local_158 = v16;
    *(uint32_u *)local_150 = 0xffffffff;
    local_148 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_158);
    v17 = local_148 | 0x200;
    v18 = (void *)local_158;
    v19 = *(uint32_u *)local_150;
    v20 = *(ptr_u *)&g_1424f1f60;
    v21 = *(ptr_u *)&g_142471e78;
    if (v19 < 0) {
        v22 = 0;
    } else {
        if (v19 >= *(int32_u *)&g_1424f1f68) {
            v23 = v19;
            v22 = 0;
            v24 = 0;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v20 + ((int64_t)v19 << 3)) + 16) >> 9) & 1) == 0) {
            v23 = v19;
            v22 = 0;
            v24 = 0;
        } else {
            v25 = v19;
            for (;;) {
                v26 = v25 + 1;
                if (v26 >= *(int32_u *)&g_1424f1f68) {
                    v23 = v26;
                    v22 = 0;
                    v24 = 0;
                    break;
                }
                v27 = (int64_t)v26 << 3;
                v28 = *(ptr_u *)(v20 + v27);
                if (v28 == NULL || (v28->f0x10_64 & v17) != 0) {
                    v25 = v26;
                    continue;
                }
                if (v21 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v21 = *(ptr_u *)&g_142471e78;
                    v20 = *(ptr_u *)&g_1424f1f60;
                }
                if (v18 == v21) {
                    v23 = v26;
                    v22 = 0;
                    v24 = 0;
                    break;
                }
                v29 = *(ptr_u *)(v20 + v27);
                if (v18 == NULL) {
                    v23 = v26;
                    v22 = 0;
                    v24 = 0;
                    break;
                }
                v30 = (struct s_140e2fa90_40 *)v29->f0x50_64;
                if (v30 == NULL) {
                    v25 = v26;
                    continue;
                }
                for (;;) {
                    if (v30 == v18) {
                        v23 = v26;
                        v22 = 0;
                        v24 = 0;
                        goto break_b40;
                    }
                    v30 = (struct s_140e2fa90_40 *)v30->f0x80_64;
                    if (v30 == NULL) {
                        v25 = v26;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b40:
            if (v23 < 0 || v23 >= *(int32_u *)&g_1424f1f68) break;
            v31 = *(ptr_u *)(v20 + ((int64_t)v23 << 3));
            v32 = v31->f0x60_64;
            v33 = local_40;
            if (v33 != 0) {
                v34 = local_48;
                v35 = *(uint32_u *)(((v34 != 0 ? 0 : (uint64_t)local_50) | v34) + (((int32_t)(v33 - 1) & (int64_t)(int32_t)v32) << 2));
                v36 = (void *)local_88;
                v37 = v35;
                while (v37 != -1) {
                    v38 = v36 + (int64_t)v37 * 20;
                    if (*(uint64_u *)v38 == v32) goto L_b52;
                    v39 = *(uint32_u *)(v38 + 12);
                    v37 = v39;
                }
            }
            v40 = (int32_t)v22;
            v41 = v22 + 1;
            *(uint32_u *)local_138 = v41;
            if (v41 <= (int32_t)v24) {
                *(ptr_u *)(local_140 + (v40 << 3)) = v31;
                v20 = *(ptr_u *)&g_1424f1f60;
                v21 = *(ptr_u *)&g_142471e78;
                v22 = v41;
            } else {
                v42 = (uint32_t)sub_1402d7bd0((uint32_t)v41, v24, 8);
                *(uint32_u *)&local_138[4] = v42;
                v43 = local_140;
                if (v43 != 0 || v42 >= 1) {
                    local_140 = sub_140324c10(v43, (uint32_t)(v42 << 3), 8) /* likely */;
                    v24 = v42;
                    *(ptr_u *)(local_140 + (v40 << 3)) = v31;
                    v20 = *(ptr_u *)&g_1424f1f60;
                    v21 = *(ptr_u *)&g_142471e78;
                    v22 = v41;
                } else {
                    v24 = v42;
                    *(ptr_u *)(local_140 + (v40 << 3)) = v31;
                    v20 = *(ptr_u *)&g_1424f1f60;
                    v21 = *(ptr_u *)&g_142471e78;
                    v22 = v41;
                }
            }
            for (;;) {
            L_b52:
                v44 = v23 + 1;
                if (v44 >= *(int32_u *)&g_1424f1f68) {
                    v23 = v44;
                    break;
                }
                v45 = (int64_t)v44 << 3;
                v46 = *(ptr_u *)(v20 + v45);
                if (v46 == NULL || (v46->f0x10_64 & v17) != 0) {
                    v23 = v44;
                    continue;
                }
                if (v21 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v21 = *(ptr_u *)&g_142471e78;
                    v20 = *(ptr_u *)&g_1424f1f60;
                }
                if (v18 == v21 || v18 == NULL) {
                    v23 = v44;
                    break;
                }
                v47 = *(ptr_u *)(*(uint64_u *)(v20 + v45) + 80);
                if (v47 == NULL) {
                    v23 = v44;
                    continue;
                }
                for (;;) {
                    if (v47 == v18) {
                        v23 = v44;
                        goto break_b40;
                    }
                    v47 = (struct s_140e2fa90_44 *)v47->f0x80_64;
                    if (v47 == NULL) {
                        v23 = v44;
                        break;
                    }
                }
            }
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Begin listing unreferenced animations", v21, v20) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, &g_141e538bc) /* likely */;
    v48 = (void *)local_140;
    if ((int32_t)v22 >= 1) {
        v49 = v22;
        qsort(v48, v49, 8, sub_140e2b110) /* likely */;
        v50 = v48;
        do {
            v51 = (struct s_140e2fa90_46 *)sub_1403c4d50(*(uint64_u *)v50 + 96, &local_158);
            if (v51->f0x8_32 == 0) {
                v52 = (uint64_t)&g_141a682c0;
            } else {
                v52 = v51->f0x0_64;
            }
            v53 = *(ptr_u *)(*(uint64_u *)v50 + 64);
            if (v53 != NULL) {
                sub_1403ab3f0(v53, &local_168, 0);
                v54 = *(uint32_u *)local_160;
            } else {
                local_168 = 0;
                *(uint32_u *)local_160 = 5;
                *(uint32_u *)&local_160[4] = 5;
                v55 = sub_140324c10(v53, 10, 8) /* likely */;
                local_168 = v55;
                v56 = *(uint32_u *)local_160;
                if (v56 == 0) {
                    v54 = v56;
                } else {
                    memcpy(v55, u"None", (int64_t)v56 << 1) /* likely */;
                    v54 = *(uint32_u *)local_160;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"%s.%s", v54 != 0 ? local_168 : (uint64_t)&g_141a682c0, v52) /* likely */;
            *(uint64_u *)local_160 = 0;
            v57 = local_168;
            if (v57 != 0) {
                sub_140324820(v57) /* likely */;
                local_168 = 0;
            }
            *(uint64_u *)local_150 = 0;
            v58 = local_158;
            if (v58 != 0) {
                sub_140324820(v58) /* likely */;
                local_158 = 0;
            }
            v50 = v50 + 8;
            v49 = v49 - 1;
        } while (v49 != 0);
    }
    sub_1403963c0(*(uint64_u *)&g_1422b1420, &g_141e538cc) /* likely */;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Finished listing unreferenced animations") /* likely */;
    if (v48 != NULL) {
        sub_140324820(v48) /* likely */;
    }
    local_40 = 0;
    v59 = local_48;
    if (v59 != 0) {
        sub_140324820(v59) /* likely */;
        local_48 = 0;
    }
    sub_1402d3ad0(&local_88);
    local_90 = 0;
    v60 = local_98;
    if (v60 != 0) {
        sub_140324820(v60) /* likely */;
    }
    return;
}
