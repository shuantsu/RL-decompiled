/* sub_1408b9750 @ 0x1408b9750
 * 1403 bytes, 84 blocks, 336 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408b9774 QueryPerformanceCounter (import)
 *   0x1408b97cd sub_1403ad9a0
 *   0x1408b97d9 sub_1403ae6f0
 *   0x1408b981c sub_140300bd0
 *   0x1408b9832 sub_1403ad9a0
 *   0x1408b983e sub_1403ae6f0
 *   0x1408b98ba sub_1406c2500
 *   0x1408b98ed (indirect)
 *   0x1408b9939 sub_1402d7bd0
 *   0x1408b9965 sub_140324c10
 *   0x1408b999d sub_1408db2a0
 *   0x1408b99a9 sub_1408ddd90
 *   0x1408b99ec (indirect)
 *   0x1408b9a41 sub_1402d7bd0
 *   0x1408b9a6b sub_140324c10
 *   0x1408b9b21 sub_140324820
 *   0x1408b9b52 sub_140324c10
 *   0x1408b9b88 sub_140324c10
 *   0x1408b9bb2 sub_1402dae00
 *   0x1408b9c23 sub_1408e3140
 *   0x1408b9c3a QueryPerformanceCounter (import)
 *   0x1408b9c81 sub_140396550
 *   0x1408b9c8f sub_140324820
 *   0x1408b9ca2 sub_140324820
 * structure: 47 ifs, 0 switches, 11 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141cd61b0 u"ClearAllAnimSetLinkupCaches - Took %3.2fms"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424ff820 g_1424ff820 read|write 8
 * interface:
 *   signature: void sub_1408b9750()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408b9750_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9750_32) == 24, "");

struct s_1408b9750_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1408b9750_33 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1408b9750_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9750_33) == 88, "");

struct s_1408b9750_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408b9750_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9750_34) == 136, "");

struct s_1408b9750_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_1408b9750_35 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1408b9750_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9750_35) == 88, "");

struct s_1408b9750_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408b9750_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9750_36) == 136, "");

struct s_1408b9750_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9750_37) == 24, "");

struct s_1408b9750_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[24];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b9750_38) == 308, "");

struct s_1408e3140_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1408b9750 sub_1408b9750 (1403 bytes)
// likely: that there is no result (heuristic)
void sub_1408b9750(void)
{
    double v1;
    uint64_t v2, v3, v12, v14, v19, v26, v30, v33, v34, v35, v36, v37, v39, v43, v48, v49;
    void *v4, *v8, *v21, *v29, *v47;
    int32_t v5, v6, v9, v17, v18, v24, v25, v27, v32, v40, v41, v42, v44, v45, v46;
    uint32_t v7, v10, v11;
    struct s_1408b9750_33 *v13, *v16;
    struct s_1408b9750_34 *v15;
    struct s_1408b9750_35 *v20, *v23;
    struct s_1408b9750_36 *v22;
    struct s_1408b9750_37 *v28;
    struct s_1408b9750_38 *v31, *v38;
    struct s_1408b9750_32 *v50;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    v2 = *(uint64_u *)&g_142471e78;
    if (v2 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
        v2 = *(uint64_u *)&g_142471e78;
    }
    local_58 = v2;
    local_50 = 0xffffffff;
    local_48 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(&local_58);
    if (*(uint64_u *)&g_142471e78 == 0) {
        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
        sub_1403ae6f0();
    }
    v3 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000200 : 0x200000200;
    v4 = *(ptr_u *)&g_1424f1f60;
    v5 = 0xffffffff;
    for (;;) {
        v6 = v5 + 1;
        if (v6 < 0) {
            v7 = 0;
            v8 = NULL;
        } else {
            if (v6 < *(int32_u *)&g_1424f1f68) goto continue_1408b9886;
            v9 = v6;
            v7 = 0;
            v10 = 0;
            v11 = 0;
            v8 = NULL;
            for (;;) {
            L_b9:
                if (v9 < 0 || v9 >= *(int32_u *)&g_1424f1f68) break;
                v12 = (int64_t)v9 << 3;
                v13 = *(ptr_u *)(v4 + v12);
                if (v13 != NULL) {
                    v14 = sub_1406c2500();
                    if (v14 != 0) {
                        v15 = (struct s_1408b9750_34 *)v13->f0x50_64;
                        if (v15 == NULL) goto L_b27;
                        while ((uint64_t)v15 != v14) {
                            v15 = (struct s_1408b9750_34 *)v15->f0x80_64;
                            if (v15 == NULL) goto L_b27;
                        }
                    }
                    if ((uint32_t)VCALL(v13, 14)(v13) /* likely */ == 0 && !((v13->f0x10_32 >> 25) & 1)) {
                        v16 = v13;
                        while (((uint64_t)v16->f0x10_32 & 0x600) == 0) {
                            v16 = (struct s_1408b9750_33 *)v16->f0x40_64;
                            if (v16 == NULL) {
                                v17 = v7 + 1;
                                *(uint32_u *)local_60 = v17;
                                if (v17 > (int32_t)v10) {
                                    v18 = (uint32_t)sub_1402d7bd0((uint32_t)v17, v10, 8);
                                    *(uint32_u *)&local_60[4] = v18;
                                    v19 = local_68;
                                    if (v19 != 0 || v18 >= 1) {
                                        local_68 = sub_140324c10(v19, (uint32_t)(v18 << 3), 8) /* likely */;
                                        v10 = v18;
                                    } else {
                                        v10 = v18;
                                    }
                                }
                                *(ptr_u *)(local_68 + ((int64_t)(int32_t)v7 << 3)) = v13;
                                v7 = v17;
                                break;
                            }
                        }
                    }
                L_b27:
                    v4 = *(ptr_u *)&g_1424f1f60;
                }
                v20 = *(ptr_u *)(v4 + v12);
                if (v20 != NULL) {
                    if (*(uint64_u *)&g_1424ff820 == 0) {
                        *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                        sub_1408ddd90();
                        v4 = *(ptr_u *)&g_1424f1f60;
                    }
                    v21 = *(ptr_u *)&g_1424ff820;
                    if (v21 != NULL) {
                        v22 = (struct s_1408b9750_36 *)v20->f0x50_64;
                        if (v22 == NULL) goto L_b49;
                        while (v22 != v21) {
                            v22 = (struct s_1408b9750_36 *)v22->f0x80_64;
                            if (v22 == NULL) goto L_b49;
                        }
                    }
                    if ((uint32_t)VCALL(v20, 14)(v20, v4) /* likely */ == 0 && !((v20->f0x10_32 >> 25) & 1)) {
                        v23 = v20;
                        while (((uint64_t)v23->f0x10_32 & 0x600) == 0) {
                            v23 = (struct s_1408b9750_35 *)v23->f0x40_64;
                            if (v23 == NULL) {
                                v24 = *(uint32_u *)local_70;
                                v25 = v24 + 1;
                                *(uint32_u *)local_70 = v25;
                                if (v25 <= (int32_t)v11) {
                                    v8 = (void *)local_78;
                                } else {
                                    v26 = sub_1402d7bd0((uint32_t)v25, v11, 8);
                                    v11 = v26;
                                    *(uint32_u *)&local_70[4] = v26;
                                    v8 = (void *)local_78;
                                    if (v8 != NULL || (int32_t)v26 >= 1) {
                                        v8 = (void *)sub_140324c10(v8, (uint32_t)(v26 << 3), 8) /* likely */;
                                        local_78 = (uint64_t)v8;
                                        *(ptr_u *)(v8 + ((int64_t)v24 << 3)) = v20;
                                        v4 = *(ptr_u *)&g_1424f1f60;
                                        goto L_b50;
                                    }
                                }
                                *(ptr_u *)(v8 + ((int64_t)v24 << 3)) = v20;
                                v4 = *(ptr_u *)&g_1424f1f60;
                                goto L_b50;
                            }
                        }
                    }
                    v4 = *(ptr_u *)&g_1424f1f60;
                }
            L_b49:
                v8 = (void *)local_78;
                for (;;) {
                L_b50:
                    v27 = v9 + 1;
                    if (v27 < 0) goto break_b55;
                    if (v27 >= *(int32_u *)&g_1424f1f68) {
                        v9 = v27;
                        break;
                    }
                    v28 = *(ptr_u *)(v4 + ((int64_t)v9 << 3) + 8);
                    if (v28 != NULL && (v28->f0x10_64 & v3) == 0) {
                        v9 = v27;
                        break;
                    }
                    v9 = v27;
                }
            }
        }
    break_b55:
        if ((int32_t)v7 >= 1) {
            v29 = (void *)local_68;
            v30 = v7;
            do {
                v31 = *(ptr_u *)v29;
                v32 = v31->f0xe0_32;
                if (v32 >= 1) {
                    v33 = 0;
                    v34 = v32;
                    do {
                        v35 = v33 + v31->f0xd8_64;
                        *(uint64_u *)(v35 + 8) = 0;
                        v36 = *(uint64_u *)v35;
                        if (v36 != 0) {
                            sub_140324820(v36) /* likely */;
                            *(uint64_u *)v35 = 0;
                        }
                        v33 = v33 + 16;
                        v34 = v34 - 1;
                    } while (v34 != 0);
                }
                v31->f0xe0_32 = 0;
                if (v31->f0xe4_32 != 0) {
                    v31->f0xe4_32 = 0;
                    v37 = v31->f0xd8_64;
                    if (v37 != 0) {
                        v31->f0xd8_64 = sub_140324c10(v37, 0, 8) /* likely */;
                    }
                }
                v38 = *(ptr_u *)v29;
                v38->f0xf0_32 = 0;
                if (v38->f0xf4_32 != 0) {
                    v38->f0xf4_32 = 0;
                    v39 = v38->f0xe8_64;
                    if (v39 != 0) {
                        v38->f0xe8_64 = sub_140324c10(v39, 0, 8) /* likely */;
                    }
                }
                v38->f0x118_64 = 0;
                v38->f0x110_32 = 0;
                if (v38->f0x114_32 != 0) {
                    v38->f0x114_32 = 0;
                    sub_1402dae00((void *)v38 + 248, 0);
                }
                v40 = v38->f0x130_32;
                if (v40 == 0) goto continue_b74;
                if (v40 < 1) goto continue_b74;
                v41 = v40;
                v42 = 0;
                do {
                    v43 = v38->f0x128_64;
                    *(uint32_u *)(((v43 == 0 ? (uint64_t)v38 + 288 : 0) | v43) + ((((int64_t)v41 - 1) & v42) << 2)) = 0xffffffff;
                    v44 = v42 + 1;
                    v45 = v38->f0x130_32;
                    v41 = v45;
                    v42 = v44;
                } while (v42 < v41);
            continue_b74:
                v29 = v29 + 8;
                v30 = v30 - 1;
            } while (v30 != 0);
            v8 = (void *)local_78;
        }
        v46 = *(uint32_u *)local_70;
        if (v46 >= 1) {
            v47 = v8;
            v48 = (uint32_t)v46;
            do {
                sub_1408e3140(*(uint64_u *)v47);
                v47 = v47 + 8;
                v48 = v48 - 1;
            } while (v48 != 0);
        }
        QueryPerformanceCounter(&shadow_0) /* likely */;
        sub_140396550(*(uint64_u *)&g_1422b1420, 858, u"ClearAllAnimSetLinkupCaches - Took %3.2fms", ((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v1) * 1000.0) /* likely */;
        if (v8 != NULL) {
            sub_140324820(v8) /* likely */;
        }
        v49 = local_68;
        if (v49 != 0) {
            sub_140324820(v49) /* likely */;
        }
        return;
    continue_1408b9886:
        v50 = *(ptr_u *)(v4 + ((int64_t)v5 << 3) + 8);
        if (v50 != NULL && (v50->f0x10_64 & v3) == 0) {
            v9 = v6;
            v7 = 0;
            v10 = 0;
            v11 = 0;
            v8 = NULL;
            goto L_b9;
        }
        v5 = v6;
    }
}
