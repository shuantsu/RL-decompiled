/* sub_1403d9370 @ 0x1403d9370
 * 2153 bytes, 154 blocks, 556 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d944a sub_1402d7bd0
 *   0x1403d946d sub_140324c10
 *   0x1403d94c8 sub_140348cf0
 *   0x1403d950c sub_140324c10
 *   0x1403d9538 sub_1402f7c70
 *   0x1403d9547 sub_140324820
 *   0x1403d958c sub_1403a6150
 *   0x1403d95dc (indirect)
 *   0x1403d9605 sub_1403963c0
 *   0x1403d9638 sub_1403a6150
 *   0x1403d967c (indirect)
 *   0x1403d96dd sub_1403a6150
 *   0x1403d9700 sub_140339260
 *   0x1403d970c sub_14033a3c0
 *   0x1403d974a sub_140300bd0
 *   0x1403d97d2 sub_1403ad9a0
 *   0x1403d97de sub_1403ae6f0
 *   0x1403d984d sub_1403a6150
 *   0x1403d9862 sub_1402ec8c0
 *   0x1403d987b sub_1403c4d50
 *   0x1403d9898 sub_1403963c0
 *   0x1403d98ad sub_140324820
 *   0x1403d98c0 sub_140324820
 *   0x1403d98cf sub_140324820
 *   0x1403d98e1 sub_140324820
 *   0x1403d9949 sub_140300bd0
 *   0x1403d997a sub_1403c4d50
 *   0x1403d9996 sub_1403963c0
 *   0x1403d99a9 sub_140324820
 *   0x1403d99db sub_1403a6150
 *   0x1403d9a2c (indirect)
 *   0x1403d9a70 sub_1403a6150
 *   0x1403d9aac (indirect)
 *   0x1403d9b03 _wtoi (import)
 *   0x1403d9b15 _wtoi (import)
 *   0x1403d9b4a sub_1403963c0
 *   0x1403d9b5e sub_140324820
 *   0x1403d9b6d sub_140324820
 *   0x1403d9b87 _wtoi (import)
 *   0x1403d9bab sub_1403963c0
 *   0x1403d9bbc sub_140324820
 * structure: 85 ifs, 0 switches, 18 loops, 20 gotos, 10 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b74330 u"Missing ']' in default properties subscript for '%s'"
 *   0x141b743a0 u"Invalid subscript in defaultproperties: Unable to resolve en..."
 *   0x141b74440 u"Invalid subscript in defaultproperties: Unable to resolve en..."
 *   0x141b744e0 u"Invalid subscript '%s' in default properties"
 *   0x141b74540 u"Invalid subscript in default properties for '%s'"
 *   0x141b745b0 u"Missing ']' in default properties subscript for '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423de370 g_1423de370 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: i32@rax sub_1403d9370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403d9370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403d9370_32 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403d9370_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9370_32) == 88, "");

struct s_1403d9370_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1403d9370_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9370_33) == 144, "");

struct s_1403d9370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1403d9370_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1403d9370_34 * */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9370_34) == 124, "");

struct s_1403d9370_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9370_35) == 489, "");

struct s_1403d9370_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9370_36) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403d9370_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9370_37) == 20, "");

struct s_1403d9370_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9370_38) == 24, "");

struct s_1403d9370_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403d9370_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9370_39) == 88, "");

struct s_1403d9370_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403d9370_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9370_40) == 136, "");

struct s_1403d9370_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9370_41) == 12, "");

struct s_1403d9370_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9370_42) == 124, "");

struct s_1403d9370_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9370_43) == 12, "");

struct s_1403d9370_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d9370_44) == 8, "");

// 0x1403d9370 sub_1403d9370 (2153 bytes)
// likely: the result (heuristic)
int32_t sub_1403d9370(uint64_t a1, void *a2, struct s_1403963c0_0 *a3)
{
    void *v1, *v2, *v4, *v6, *v9, *v18, *v23, *v44, *v46, *v48, *v58;
    uint16_t v3, v7, v11, v19, v20;
    uint32_t v5, v12, v13, v24, v26, v32, v47;
    int64_t v8;
    struct s_1403963c0_0 *v10;
    bool v14;
    int32_t v15, v16, v43, v45, v49;
    uint64_t v17, v21, v22, v30, v31, v34, v35, v36, v37, v41, v42, v50, v55, v56, v57, v60, v61, v62,
        v63, v64, v65;
    struct s_1403d9370_32 *v25;
    struct s_1403d9370_33 *v27, *v38;
    struct s_1403d9370_34 *v28, *v39;
    struct s_1403d9370_36 *v29;
    struct s_1403d9370_41 *v33;
    struct s_1403d9370_44 *v40;
    struct s_1403d9370_38 *v51;
    struct s_1403d9370_39 *v52;
    struct s_1403d9370_40 *v53;
    struct s_1403d9370_42 *v54;
    struct s_1403d9370_43 *v59;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_0 = a1;
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = v1;
        for (;;) {
            v3 = *(uint16_u *)v2;
            if (v3 != 32 && v3 != 9) break;
            v4 = v2 + 2;
            *(ptr_u *)a2 = v4;
            if ((uint64_t)v2 == 0xfffffffffffffffe) {
                v2 = v4;
                break;
            }
            v2 = v4;
        }
    }
    if (*(uint16_u *)v2 != 91) {
        v5 = 0xffffffff;
        return v5;
    }
    v6 = v2 + 2;
    *(ptr_u *)a2 = v6;
    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    v7 = *(uint16_u *)v6;
    if (v7 == 0) {
        v8 = 0;
        v9 = NULL;
        v10 = a3;
    } else {
        v11 = v7;
        v8 = 0;
        v12 = 0;
        v9 = NULL;
        do {
            if (v11 == 93) break;
            if (v11 == 61) {
                sub_1403963c0(shadow_2, u"Missing ']' in default properties subscript for '%s'", v1, v9) /* likely */;
                v13 = 0;
                goto L_b84;
            }
            *(ptr_u *)a2 = v6 + 2;
            if (v11 == 0) goto continue_b17;
            v14 = (int32_t)v8 < 1;
            if (v14) {
                v15 = 0;
            } else {
                v15 = v8 - 1;
            }
            v16 = (uint32_t)v8 + ((uint32_t)v14 + 1);
            *(uint32_u *)local_78 = v16;
            if (v16 > (int32_t)v12) {
                v17 = sub_1402d7bd0((uint32_t)v16, v12, 2);
                v12 = v17;
                *(uint32_u *)&local_78[4] = v17;
                v9 = (void *)local_80;
                if (v9 != NULL || (int32_t)v17 >= 1) {
                    v9 = (void *)sub_140324c10(v9, (uint32_t)(v17 << 1), 8) /* likely */;
                    local_80 = (uint64_t)v9;
                    a3 = (struct s_1403963c0_0 *)__clobbered_r8;
                } else {
                    a3 = (struct s_1403963c0_0 *)2;
                }
            }
            v18 = v9 + ((int64_t)v15 << 1);
            *(uint16_u *)v18 = v11;
            *(uint16_u *)(v18 + 2) = 0;
            v8 = (uint32_t)v16;
        continue_b17:
            v6 = *(ptr_u *)a2;
            v19 = *(uint16_u *)v6;
            v11 = v19;
        } while (v11 != 0);
        v10 = (struct s_1403963c0_0 *)shadow_2;
    }
    v20 = *(uint16_u *)v6;
    *(ptr_u *)a2 = v6 + 2;
    if (v20 == 0) {
        v21 = (uint64_t)u"Missing ']' in default properties subscript for '%s'";
        sub_1403963c0(v10, v21, v1, v9) /* likely */;
        v22 = local_80;
        v5 = 0;
    } else {
        if ((uint32_t)v8 != 0) {
            if ((int32_t)(v8 - 1) >= 1) {
                if ((uint32_t)sub_140348cf0(*(uint16_u *)v9) == 0) {
                    v22 = local_80;
                    v5 = (uint32_t)_wtoi((uint32_t)v8 != 0 ? v22 : (uint64_t)&g_141a682c0, __noarg, a3, v9) /* likely */;
                    goto L_b150;
                }
                local_70 = 0;
                *(uint64_u *)local_68 = 0;
                local_60 = 0;
                *(uint64_u *)local_58 = 0;
                local_98 = 0;
                *(uint32_u *)local_90 = 2;
                *(uint32_u *)&local_90[4] = 2;
                v23 = (void *)sub_140324c10(0, 4, 8) /* likely */;
                local_98 = (uint64_t)v23;
                *(uint32_u *)v23 = 46;
                v24 = (uint32_t)sub_1402f7c70(&local_80, &local_98, &local_70, &local_60, 0, 0);
                if (v23 != NULL) {
                    sub_140324820(v23) /* likely */;
                }
                v25 = (struct s_1403d9370_32 *)shadow_0;
                if (v24 != 0 && v25 != NULL) {
                    v26 = *(uint32_u *)local_68;
                    do {
                        v27 = (struct s_1403d9370_33 *)v25->f0x50_64;
                        sub_1403a6150(&shadow_3, v26 != 0 ? local_70 : (uint64_t)&g_141a682c0, 0);
                        if (shadow_3 == 0 || v27 == NULL) goto L_b54;
                        v28 = (struct s_1403d9370_34 *)v27->f0x88_64;
                        for (;;) {
                            while (v28 != NULL) {
                                if ((*(uint8_t *)(v28->f0x50_64 + 488) & 4) == 0) goto continue_1403d95cd;
                                if (v28 == NULL) goto L_b54;
                                do {
                                    if (v28->f0x38_32 == -1) {
                                        v29 = (struct s_1403d9370_36 *)sub_1403a6150(local_a0, u"<uninitialized>", 1);
                                    } else {
                                        v29 = (void *)v28 + 72;
                                    }
                                    if (v29->f0x0_64 == shadow_3) {
                                        if (v28 == NULL) goto L_b54;
                                        v30 = local_60;
                                        sub_1403a6150(&shadow_1, *(uint32_u *)local_58 != 0 ? v30 : (uint64_t)&g_141a682c0, 0);
                                        v31 = shadow_1;
                                        if (v31 == 0) {
                                            v25 = (struct s_1403d9370_32 *)shadow_0;
                                            goto L_b56;
                                        }
                                        v32 = (uint32_t)sub_1402ec8c0(v28, v31);
                                        if (v32 != -1) {
                                            v22 = local_80;
                                            v5 = v32;
                                            goto L_b141;
                                        }
                                        v33 = (struct s_1403d9370_41 *)sub_1403c4d50(&shadow_1, &local_98);
                                        if (v33->f0x8_32 == 0) {
                                            v34 = (uint64_t)&g_141a682c0;
                                        } else {
                                            v34 = v33->f0x0_64;
                                        }
                                        sub_1403963c0(shadow_2, u"Invalid subscript in defaultproperties: Unable to resolve enum reference '%s'", v34) /* likely */;
                                        *(uint64_u *)local_90 = 0;
                                        v35 = local_98;
                                        if (v35 != 0) {
                                            sub_140324820(v35) /* likely */;
                                        }
                                        if (v30 != 0) {
                                            sub_140324820(v30) /* likely */;
                                        }
                                        v36 = local_70;
                                        if (v36 == 0) {
                                            v13 = 0xffffffff;
                                            goto L_b84;
                                        }
                                        sub_140324820(v36) /* likely */;
                                        v13 = 0xffffffff;
                                        goto L_b84;
                                    }
                                    v28 = (struct s_1403d9370_34 *)v28->f0x60_64;
                                    if (v27 == NULL) continue;
                                    for (;;) {
                                        while (v28 != NULL) {
                                            if ((*(uint8_t *)(v28->f0x50_64 + 488) & 4) != 0) goto break_b51;
                                            v28 = (struct s_1403d9370_34 *)v28->f0x60_64;
                                        }
                                        v27 = (struct s_1403d9370_33 *)VCALL(v27, 82)(v27) /* likely */;
                                        if (v27 == NULL) break;
                                        v28 = (struct s_1403d9370_34 *)v27->f0x88_64;
                                    }
                                break_b51:;
                                } while (v28 != NULL);
                                goto L_b54;
                            continue_1403d95cd:
                                v28 = (struct s_1403d9370_34 *)v28->f0x60_64;
                            }
                            v27 = (struct s_1403d9370_33 *)VCALL(v27, 82)(v27) /* likely */;
                            if (v27 == NULL) break;
                            v28 = (struct s_1403d9370_34 *)v27->f0x88_64;
                        }
                    L_b54:
                        v25 = (struct s_1403d9370_32 *)v25->f0x40_64;
                    } while (v25 != NULL);
                    v25 = (struct s_1403d9370_32 *)shadow_0;
                }
            L_b56:
                v22 = local_80;
                v37 = (uint32_t)v8 != 0 ? v22 : (uint64_t)&g_141a682c0;
                sub_1403a6150(&shadow_1, v37, 0);
                if (shadow_1 == 0) {
                    if (v25 == NULL) {
                        sub_1403963c0(shadow_2, u"Invalid subscript '%s' in default properties", v37) /* likely */;
                        v5 = 0;
                    } else {
                        for (;;) {
                            v38 = (struct s_1403d9370_33 *)v25->f0x50_64;
                            sub_1403a6150(&local_a8, v37, 0);
                            if (local_a8 == 0) {
                                v39 = NULL;
                            } else if (v38 == NULL) {
                                v39 = NULL;
                            } else {
                                v39 = (struct s_1403d9370_34 *)v38->f0x88_64;
                                for (;;) {
                                    while (v39 != NULL) {
                                        if ((*(uint8_t *)(v39->f0x50_64 + 488) & 2) == 0) goto continue_1403d9a1d;
                                        if (v39 == NULL) goto L_b130;
                                        do {
                                            if (v39->f0x38_32 == -1) {
                                                v40 = (struct s_1403d9370_44 *)sub_1403a6150(&local_98, u"<uninitialized>", 1);
                                            } else {
                                                v40 = (void *)v39 + 72;
                                            }
                                            if (v40->f0x0_64 == local_a8) {
                                                if (v39 == NULL) {
                                                    v25 = (struct s_1403d9370_32 *)shadow_0;
                                                    goto L_b130;
                                                }
                                                if (v39->f0x78_32 == 0) {
                                                    v5 = (uint32_t)_wtoi(&g_141a682c0) /* likely */;
                                                    goto L_b141;
                                                }
                                                v5 = (uint32_t)_wtoi(v39->f0x70_64) /* likely */;
                                                goto L_b141;
                                            }
                                            v39 = (struct s_1403d9370_34 *)v39->f0x60_64;
                                            if (v38 == NULL) continue;
                                            for (;;) {
                                                while (v39 != NULL) {
                                                    if ((*(uint8_t *)(v39->f0x50_64 + 488) & 2) != 0) goto break_b127;
                                                    v39 = (struct s_1403d9370_34 *)v39->f0x60_64;
                                                }
                                                v38 = (struct s_1403d9370_33 *)VCALL(v38, 82)(v38) /* likely */;
                                                if (v38 == NULL) break;
                                                v39 = (struct s_1403d9370_34 *)v38->f0x88_64;
                                            }
                                        break_b127:;
                                        } while (v39 != NULL);
                                        v25 = (struct s_1403d9370_32 *)shadow_0;
                                        v39 = NULL;
                                        goto L_b130;
                                    continue_1403d9a1d:
                                        v39 = (struct s_1403d9370_34 *)v39->f0x60_64;
                                    }
                                    v38 = (struct s_1403d9370_33 *)VCALL(v38, 82)(v38) /* likely */;
                                    if (v38 == NULL) break;
                                    v39 = (struct s_1403d9370_34 *)v38->f0x88_64;
                                }
                                v39 = NULL;
                            }
                        L_b130:
                            v25 = (struct s_1403d9370_32 *)v25->f0x40_64;
                            shadow_0 = (uint64_t)v25;
                            if (v25 == NULL) break;
                        }
                        if (v39 != NULL) {
                            v5 = 0xffffffff;
                        } else {
                            sub_1403963c0(shadow_2, u"Invalid subscript '%s' in default properties", v37) /* likely */;
                            v5 = 0;
                        }
                    }
                } else {
                    v41 = *(uint64_u *)&g_1423de370;
                    if (v41 == 0) {
                        *(uint64_u *)&g_1423de370 = sub_140339260(u"Core");
                        sub_14033a3c0();
                        v41 = *(uint64_u *)&g_1423de370;
                    }
                    local_98 = v41;
                    *(uint32_u *)local_90 = 0xffffffff;
                    local_88 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
                    sub_140300bd0(&local_98);
                    v42 = local_88 | 0x200;
                    local_88 = v42;
                    v43 = *(uint32_u *)local_90;
                    v44 = *(ptr_u *)&g_1424f1f60;
                    if (v43 < 0) {
                        v5 = 0xffffffff;
                    } else {
                        if (v43 >= *(int32_u *)&g_1424f1f68) {
                            v45 = v43;
                            v5 = 0xffffffff;
                        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v44 + ((int64_t)v43 << 3)) + 16) >> 9) & 1) == 0) {
                            v45 = v43;
                            v5 = 0xffffffff;
                        } else {
                            v46 = (void *)local_98;
                            v47 = v43;
                            v48 = *(ptr_u *)&g_142471e78;
                            for (;;) {
                            continue_b63:
                                v49 = v47 + 1;
                                *(uint32_u *)local_90 = v49;
                                if (v49 < *(int32_u *)&g_1424f1f68) {
                                    v50 = (int64_t)v49 << 3;
                                    v51 = *(ptr_u *)(v44 + v50);
                                    if (v51 == NULL || (v51->f0x10_64 & v42) != 0) {
                                        v47 = v49;
                                        continue;
                                    }
                                    if (v48 == NULL) {
                                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                                        sub_1403ae6f0();
                                        v48 = *(ptr_u *)&g_142471e78;
                                        v44 = *(ptr_u *)&g_1424f1f60;
                                    }
                                    if (v46 != v48) {
                                        v52 = *(ptr_u *)(v44 + v50);
                                        if (v46 != NULL) {
                                            v53 = (struct s_1403d9370_40 *)v52->f0x50_64;
                                            if (v53 == NULL) {
                                                v47 = v49;
                                                continue;
                                            }
                                            while (v53 != v46) {
                                                v53 = (struct s_1403d9370_40 *)v53->f0x80_64;
                                                if (v53 == NULL) {
                                                    v47 = v49;
                                                    goto continue_b63;
                                                }
                                            }
                                        }
                                    }
                                }
                                v45 = v49;
                                v5 = 0xffffffff;
                                break;
                            }
                        }
                        for (;;) {
                            if (v45 < 0 || v45 >= *(int32_u *)&g_1424f1f68) break;
                            if (v5 != -1) goto L_b141;
                            v54 = *(ptr_u *)(v44 + ((int64_t)v45 << 3));
                            v55 = v54->f0x70_64;
                            v56 = v55 + ((int64_t)(int32_t)v54->f0x78_32 << 3);
                            if (v55 < v56) {
                                v57 = shadow_1;
                                v58 = (void *)v55;
                                while (*(uint64_u *)v58 != v57) {
                                    v58 = v58 + 8;
                                    if ((uint64_t)v58 >= v56) {
                                        v5 = 0xffffffff;
                                        goto L_b96;
                                    }
                                }
                                v5 = (int64_t)((uint64_t)v58 - v55) >> 3;
                                sub_140300bd0(&local_98);
                                v45 = *(uint32_u *)local_90;
                                v44 = *(ptr_u *)&g_1424f1f60;
                                continue;
                            }
                            v5 = 0xffffffff;
                        L_b96:
                            sub_140300bd0(&local_98);
                            v45 = *(uint32_u *)local_90;
                            v44 = *(ptr_u *)&g_1424f1f60;
                        }
                    }
                    if (v5 == -1) {
                        v59 = (struct s_1403d9370_43 *)sub_1403c4d50(&shadow_1, &local_98);
                        if (v59->f0x8_32 == 0) {
                            v60 = (uint64_t)&g_141a682c0;
                        } else {
                            v60 = v59->f0x0_64;
                        }
                        sub_1403963c0(shadow_2, u"Invalid subscript in defaultproperties: Unable to resolve enum reference '%s'", v60) /* likely */;
                        *(uint64_u *)local_90 = 0;
                        v61 = local_98;
                        if (v61 == 0) {
                            v5 = 0;
                        } else {
                            sub_140324820(v61) /* likely */;
                            v5 = 0;
                        }
                    }
                }
            L_b141:
                v62 = local_60;
                if (v62 != 0) {
                    sub_140324820(v62) /* likely */;
                }
                v63 = local_70;
                if (v63 != 0) {
                    sub_140324820(v63) /* likely */;
                }
                goto L_b150;
            }
        }
        v64 = (uint64_t)u"Invalid subscript in default properties for '%s'";
        sub_1403963c0(v10, v64, v1, v9) /* likely */;
        v22 = local_80;
        v5 = 0;
    }
L_b150:
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
    }
    return v5;
L_b84:
    v65 = local_80;
    if (v65 != 0) {
        sub_140324820(v65) /* likely */;
    }
    return v13;
}
