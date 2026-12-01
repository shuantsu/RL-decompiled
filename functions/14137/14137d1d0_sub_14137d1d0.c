/* sub_14137d1d0 @ 0x14137d1d0
 * 1761 bytes, 96 blocks, 467 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137d203 sub_1413741b0
 *   0x14137d212 sub_1413c1750
 *   0x14137d274 sub_1413c27b0
 *   0x14137d29d (indirect)
 *   0x14137d2c8 sub_1413bb140
 *   0x14137d2d9 sub_14137b150
 *   0x14137d2fe sub_1413c2840
 *   0x14137d329 sub_141373f70
 *   0x14137d33e sub_14137b2b0
 *   0x14137d34f sub_14137df50
 *   0x14137d3a5 sub_141373f70
 *   0x14137d3ca sub_14137f270
 *   0x14137d3df sub_14137b2b0
 *   0x14137d421 (indirect)
 *   0x14137d452 class_14200fcb0::class_14200fcb0
 *   0x14137d46b sub_1413c2910
 *   0x14137d48e (indirect)
 *   0x14137d4a3 class_142010360::class_142010360
 *   0x14137d4b6 sub_1413c16f0
 *   0x14137d4c2 sub_14135f700
 *   0x14137d4cd sub_14137b5a0
 *   0x14137d4f3 sub_141373f70
 *   0x14137d508 sub_14137b2b0
 *   0x14137d54a sub_14137cfa0
 *   0x14137d55e sub_14137b6f0
 *   0x14137d5a2 sub_141373f70
 *   0x14137d5c7 sub_14137f270
 *   0x14137d5dc sub_14137b2b0
 *   0x14137d600 (indirect)
 *   0x14137d610 sub_14137b9d0
 *   0x14137d634 sub_14137b3e0
 *   0x14137d650 sub_14137f270
 *   0x14137d667 sub_1413c2910
 *   0x14137d699 sub_14137cfa0
 *   0x14137d6e2 sub_14137fb90
 *   0x14137d704 sub_1413c2960
 *   0x14137d713 (indirect)
 *   0x14137d724 sub_14135f700
 *   0x14137d738 sub_14135f700
 *   0x14137d748 sub_14135f700
 *   0x14137d766 (indirect)
 *   0x14137d78b class_14200c888::class_14200c888
 *   0x14137d7a5 sub_1413c2960
 *   0x14137d7b5 (indirect)
 *   0x14137d7ca sub_14137b5a0
 *   0x14137d7d2 sub_14135f700
 *   0x14137d7e1 sub_14135f700
 *   0x14137d801 sub_14137cc20
 *   0x14137d819 (indirect)
 *   0x14137d825 sub_14135f700
 *   0x14137d832 sub_14135f700
 *   0x14137d83f sub_14135f700
 *   0x14137d84c sub_14137b5a0
 *   0x14137d85d sub_14137b5a0
 *   0x14137d86d sub_14135f700
 *   0x14137d890 (indirect)
 * structure: 46 ifs, 1 switches, 0 loops, 15 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200c8a0 "\"\n"
 *   0x14200c8a8 "Loader failed to open \""
 *   0x14200c8c0 "\" - GFX file format expected"
 *   0x14200c8e0 "Failed loading SWF file \""
 *   0x14200c8fc "%s"
 *   0x14200c900 "Unknown file format at URL \""
 *   0x14200c920 "Failed to load SWF file \""
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142001809 g_142001809 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14137d1d0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_14137d1d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3740 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137d1d0_0) == 32, "");

struct s_14135efa0_1; /* likely: accessed elsewhere (types.h) */

struct class_14200d2e0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_14137d1d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14137d1d0_33 * */
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64; /* struct s_14137b150_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137d1d0_32) == 104, "");

struct s_14137d1d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14137d1d0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137d1d0_33) == 24, "");

struct s_14137d1d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137d1d0_34) == 8, "");

struct s_14137b150_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c2840_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b2b0_0; /* likely: accessed elsewhere (types.h) */

struct class_14200fcb0; /* likely: a class, its layout is in types.h */

struct s_14137d1d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137d1d0_35) == 60, "");

struct class_142010360; /* likely: a class, its layout is in types.h; fields used here: f0x370_64 */

struct s_1413c0580_2; /* likely: accessed elsewhere (types.h) */

struct s_14137cfa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137d1d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137d1d0_36) == 96, "");

struct s_14137b6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b3e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c2960_0; /* likely: accessed elsewhere (types.h) */

struct class_14200c888; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137cc20_2; /* likely: accessed elsewhere (types.h) */

struct s_14137cc20_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14137d1d0 sub_14137d1d0 (1761 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14137d1d0(struct s_14137d1d0_0 *a1, struct s_14135efa0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct class_14200d2e0 *v1;
    uint64_t v2, v6, v11, v14, v22, v23, v32;
    uint32_t v3, v8, v9, v16, v21, v28, v45;
    struct s_14137d1d0_32 *v4;
    struct s_14137d1d0_34 *v5;
    struct s_14135f680_0 *v7;
    void *v10, *v13, *v17, *v25, *v26, *v27, *v29, *v30, *v31, *v33, *v35, *v41, *v43, *v44, *v46;
    struct s_14137d1d0_35 *v12;
    struct class_14200fcb0 *v15;
    struct class_142010360 *v18;
    struct class_142010360 *v19;
    struct s_14137d1d0_36 *v20, *v39;
    uint8_t v24, v34;
    struct class_14200c888 *v36;
    struct class_14200c888 *v37;
    struct s_14137b5a0_0 *v38;
    bool v40;
    int32_t v42;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[4];
    uint32_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_0 = (uint64_t)a1;
    sub_1413741b0(&local_98);
    sub_1413c1750(a1, &local_98, a2);
    *(uint64_u *)local_a8 = a1->f0x18_64;
    v1 = (struct class_14200d2e0 *)a1->f0x10_64;
    local_80 = 0;
    local_78 = 0;
    local_a0 = 0;
    v2 = v1->f0x48_64;
    shadow_2 = 0;
    v3 = v2 == 0 ? a3 : a3 | 0x11;
    local_90 = 0;
    v4 = (struct s_14137d1d0_32 *)shadow_0;
    *(uint32_u *)local_68 = 0;
    *(uint32_u *)local_88 = v3;
    *(uint32_u *)local_70 = ((uint64_t)(v3 >> 4) & 0xffffffffffffff00) | (~(uint8_t)(v3 >> 4) & 1);
    local_60 = sub_1413c27b0(v4, (uint8_t)v3);
    v5 = *(ptr_u *)(v4->f0x10_64 + 16);
    local_48 = (uint64_t)v5;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = VCALL(v5, 2)(v5, (local_98 & 0xfffffffffffffffc) + 12) /* likely */;
        v5 = (struct s_14137d1d0_34 *)local_48;
    }
    sub_1413bb140(&local_58, (local_98 & 0xfffffffffffffffc) + 12, v6, v5, local_60);
    if ((uint32_t)sub_14137b150(v4->f0x60_64, &local_80, &local_58) == 3) {
        v7 = (struct s_14135f680_0 *)sub_1413c2840(shadow_0, (local_98 & 0xfffffffffffffffc) + 12, v3);
        if (v7 != NULL) {
            v8 = (uint32_t)sub_14137df50(v7);
            *(uint32_u *)local_68 = v8;
            v9 = v8 - 2;
            if (v9 <= 22) {
                switch ((int64_t)(int32_t)v9) {
                case 0:
                    if ((v3 >> 19) & 1) {
                        sub_141373f70(&shadow_0, "Failed loading SWF file \"", (local_98 & 0xfffffffffffffffc) + 12, "\" - GFX file format expected");
                        v10 = *(ptr_u *)local_a8;
                        if (v10 != NULL) {
                            sub_14137f270(v10 + 24, "%s", (shadow_0 & 0xfffffffffffffffc) + 12) /* likely */;
                        }
                        sub_14137b2b0(local_78, (shadow_0 & 0xfffffffffffffffc) + 12);
                        v11 = shadow_0;
                        v12 = NULL;
                        goto L_b36;
                    }
                case 1:
                    *(uint32_u *)local_a8 = 1;
                    break;
                case 2: case 3: case 4: case 5: case 6: case 7: case 18:
                    goto L_14137d584;
                case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 19: case 20: case 21: case 22:
                    if (!((v3 >> 16) & 1)) goto L_14137d584;
                    *(uint32_u *)local_a8 = 2;
                    break;
                default:
                    __unreachable();
                }
                v13 = *(ptr_u *)&g_14251f348;
                v14 = local_98 & 0xfffffffffffffffc;
                v15 = (struct class_14200fcb0 *)VCALL(v13, 10)(v13, 72, 0) /* likely */;
                if (v15 == NULL) {
                    v12 = NULL;
                } else {
                    v12 = (struct s_14137d1d0_35 *)class_14200fcb0__ctor(v15, &local_58, *(uint32_u *)local_a8, v14 + 12, 0, (uint8_t)(v3 >> 28) & 1, a5);
                }
                if (v12 != NULL) {
                    sub_1413c2910(shadow_0, v12);
                    v16 = *(uint32_u *)local_a8;
                    if (v16 == 1) {
                        v17 = *(ptr_u *)&g_14251f348;
                        v18 = (struct class_142010360 *)VCALL(v17, 10)(v17, 1056, 0) /* likely */;
                        if (v18 == NULL) {
                            v19 = NULL;
                        } else {
                            v19 = (struct class_142010360 *)class_142010360__ctor(v18, v12, shadow_0, v3);
                        }
                        if (v19 != NULL) {
                            if ((uint8_t)sub_1413c16f0(v19, v7) != 0) {
                                if (*(uint8_t *)local_70 == 0) {
                                    v20 = NULL;
                                    goto L_b30;
                                }
                                v21 = *(uint32_u *)local_a8;
                                goto L_b29;
                            }
                            sub_14135f700(v19);
                        }
                        sub_14137b5a0(v12);
                        v12 = NULL;
                        goto L_b26;
                    }
                    v21 = v16;
                    v19 = NULL;
                L_b29:
                    v22 = sub_14137cfa0(shadow_0, v12, v3, v21 != 1 ? 0 : (uint64_t)&local_90, 1, shadow_3, a5);
                    v20 = (struct s_14137d1d0_36 *)local_90;
                    local_a0 = v22;
                L_b30:
                    sub_14137b6f0(local_78, v12);
                    v23 = local_a0;
                    shadow_2 = 1;
                    if (*(uint8_t *)local_70 != 0) {
                        v24 = 1;
                        goto L_b47;
                    }
                    if (v23 != 0) goto L_b49;
                    goto L_b46;
                }
            L_b26:
                sub_141373f70(local_70, "Failed to load SWF file \"", (local_98 & 0xfffffffffffffffc) + 12, "\"\n");
                sub_14137b2b0(local_78, (*(uint64_u *)local_70 & 0xfffffffffffffffc) + 12);
                v11 = *(uint64_u *)local_70;
                goto L_b36;
            }
        L_14137d584:
            sub_141373f70(&local_a0, "Unknown file format at URL \"", (local_98 & 0xfffffffffffffffc) + 12, &g_142001809);
            v25 = *(ptr_u *)local_a8;
            if (v25 == NULL) {
                sub_14137b2b0(local_78, (local_a0 & 0xfffffffffffffffc) + 12);
                v11 = local_a0;
                v12 = NULL;
            } else {
                sub_14137f270(v25 + 24, "%s", (local_a0 & 0xfffffffffffffffc) + 12) /* likely */;
                sub_14137b2b0(local_78, (local_a0 & 0xfffffffffffffffc) + 12);
                v11 = local_a0;
                v12 = NULL;
            }
        } else {
            sub_141373f70(local_68, "Loader failed to open \"", (local_98 & 0xfffffffffffffffc) + 12, "\"\n");
            sub_14137b2b0(local_78, (*(uint64_u *)local_68 & 0xfffffffffffffffc) + 12);
            v11 = *(uint64_u *)local_68;
            v12 = NULL;
        }
    L_b36:
        v26 = (void *)(v11 & 0xfffffffffffffffc);
        v27 = v26 + 8;
        v28 = *(uint32_u *)v27;
        *(uint32_u *)v27 = v28 - 1;
        if (v28 == 1) {
            v29 = *(ptr_u *)&g_14251f348;
            VCALL(v29, 12)(v29, v26) /* likely */;
        }
        v19 = NULL;
        v20 = (struct s_14137d1d0_36 *)local_90;
        v30 = NULL;
        goto L_b79;
    }
    v12 = (struct s_14137d1d0_35 *)sub_14137b9d0(&local_80);
    if (v12 == NULL) {
        v31 = *(ptr_u *)local_a8;
        if (v31 == NULL) {
            v7 = NULL;
            v19 = NULL;
            v20 = NULL;
            v30 = NULL;
            goto L_b79;
        }
        if ((int32_t)local_80 < 2) {
            v32 = (uint64_t)&g_141f45ceb;
        } else {
            sub_14137b3e0(local_78, /*out rax*/ &v32);
        }
        sub_14137f270(v31 + 24, "%s", v32) /* likely */;
        v7 = NULL;
        v19 = NULL;
        v20 = NULL;
        v30 = NULL;
        goto L_b79;
    }
    v33 = (void *)shadow_0;
    *(uint32_u *)local_a8 = v12->f0x38_32;
    sub_1413c2910(v33, v12);
    v19 = NULL;
    v7 = NULL;
L_b46:
    v23 = sub_14137cfa0(shadow_0, v12, v3, *(uint32_u *)local_a8 != 1 ? 0 : (uint64_t)&local_90, 0, shadow_3, a5);
    v20 = (struct s_14137d1d0_36 *)local_90;
    local_a0 = v23;
    v24 = shadow_2;
L_b47:
    if (v23 == 0) {
        v30 = NULL;
    } else {
        if (v24 == 0) {
            v34 = v3;
        } else {
        L_b49:
            if (*(uint32_u *)local_a8 != 1) {
                v35 = *(ptr_u *)&g_14251f348;
                v36 = (struct class_14200c888 *)VCALL(v35, 10)(v35, 72, 0) /* likely */;
                if (v36 == NULL) {
                    v37 = NULL;
                } else {
                    v37 = (struct class_14200c888 *)class_14200c888__ctor(v36, v12, local_a0, v7, *(uint32_u *)local_68, shadow_0);
                }
                if ((*(uint8_t *)local_88 & 0x11) == 0) {
                    if ((uint8_t)sub_1413c2960(shadow_0) != 0) goto L_b75;
                }
                v37->vt->vf1__purecall(v37) /* likely */;
                if (v37->f0x40_64 == 0) {
                    v38 = (struct s_14137b5a0_0 *)local_a0;
                    if (v38 != NULL) {
                        sub_14137b5a0(v38);
                    }
                    sub_14135f700(v37);
                    v30 = NULL;
                    goto L_b79;
                }
            L_b75:
                if (v37 != NULL) {
                    sub_14135f700(v37);
                }
                v34 = *(uint32_u *)local_88;
            } else {
                v39 = ((uint8_t)v3 & 0x10) != 0 ? NULL : v20;
                local_60 = (uint64_t)v39;
                if (v39 != NULL) {
                    sub_14137fb90(v19, v39);
                }
                v40 = v20 == NULL;
                if (!v40) {
                    v19->f0x370_64 = v20->f0x58_64;
                }
                if (((uint8_t)v3 & 1) != 0) {
                    v19->vt->vf1(v19) /* likely */;
                } else if ((uint8_t)sub_1413c2960(shadow_0) == 0) {
                    v19->vt->vf1(v19) /* likely */;
                }
                if (local_60 != 0) {
                    if (!v40) {
                        sub_14135f700(v20);
                    }
                    local_90 = 0;
                    v20 = NULL;
                }
                if (v19 != NULL) {
                    sub_14135f700(v19);
                }
                if (v7 != NULL) {
                    sub_14135f700(v7);
                }
                v34 = v3;
                v7 = NULL;
                v19 = NULL;
            }
        }
        v30 = (void *)sub_14137cc20(local_a0, v20, shadow_0, v34, shadow_3);
    }
L_b79:
    v41 = (void *)local_58;
    if (v41 != NULL) {
        VCALL(v41, 2)(v41, local_50) /* likely */;
    }
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    if (v19 != NULL) {
        sub_14135f700(v19);
    }
    if (v20 != NULL) {
        sub_14135f700(v20);
    }
    if (v12 != NULL) {
        sub_14137b5a0(v12);
    }
    v42 = local_80;
    if (v42 != 1) {
        if (v42 >= 2) {
            sub_14135f700(local_78);
        }
    } else {
        sub_14137b5a0(local_78);
    }
    v43 = (void *)(local_98 & 0xfffffffffffffffc);
    v44 = v43 + 8;
    v45 = *(uint32_u *)v44;
    *(uint32_u *)v44 = v45 - 1;
    if (v45 == 1) {
        v46 = *(ptr_u *)&g_14251f348;
        VCALL(v46, 12)(v46, v43) /* likely */;
    }
    return v30;
}
