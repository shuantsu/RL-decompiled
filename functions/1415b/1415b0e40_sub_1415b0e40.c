/* sub_1415b0e40 @ 0x1415b0e40
 * 2242 bytes, 151 blocks, 584 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b0e69 sub_14163b090
 *   0x1415b0edd sub_1415b0b50
 *   0x1415b0f39 sub_1415b0b50
 *   0x1415b0f95 sub_1415b0b50
 *   0x1415b0ff0 sub_1415b02a0
 *   0x1415b1000 sub_14157ac90
 *   0x1415b100f sub_1415b17a0
 *   0x1415b1053 sub_141543270
 *   0x1415b107a sub_1415b08b0
 *   0x1415b10f9 sub_1415b0b50
 *   0x1415b1155 sub_1415b0b50
 *   0x1415b119f sub_141543270
 *   0x1415b11ca sub_1415b08b0
 *   0x1415b1226 sub_1415b0b50
 *   0x1415b1291 sub_14157ac90
 *   0x1415b12bf sub_141543270
 *   0x1415b1373 sub_1415b02a0
 *   0x1415b1383 sub_14157ac90
 *   0x1415b1392 sub_1415b17a0
 *   0x1415b13d5 sub_141543270
 *   0x1415b13fc sub_1415b0b50
 *   0x1415b143c sub_141543270
 *   0x1415b14a5 sub_14157ac90
 *   0x1415b14d6 sub_141543270
 *   0x1415b150c sub_141543270
 *   0x1415b155a sub_1415b0b50
 *   0x1415b15b6 sub_1415b0b50
 *   0x1415b1612 sub_1415b0b50
 *   0x1415b1663 sub_1415b05c0
 *   0x1415b16a6 sub_141543270
 *   0x1415b16b4 sub_1415b1f90
 *   0x1415b16e0 sub_141543270
 * structure: 86 ifs, 1 switches, 0 loops, 36 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1415b0e40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b0e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b0e40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e40_0) == 48, "");

struct s_1415b0e40_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e40_2) == 138, "");

struct s_1415b0e40_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[13];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e40_1) == 18, "");

struct s_1415b0e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b0e40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e40_32) == 136, "");

struct s_1415b0e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e40_33) == 736, "");

struct s_1415b02a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415b0e40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[56];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[11];
    uint64_t f0x68_64; /* struct s_1415b0e40_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e40_34) == 112, "");

struct s_1415b17a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b0e40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[56];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e40_35) == 93, "");

struct s_1415b0e40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e40_36) == 36, "");

struct s_1415b0e40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e40_37) == 110, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_1415b0e40_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e40_38) == 36, "");

struct s_1415b0e40_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[56];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e40_39) == 93, "");

struct s_1415b0e40_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e40_40) == 36, "");

struct s_1415b0e40_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e40_41) == 110, "");

struct s_1415b0e40_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b0e40_42) == 36, "");

// 0x1415b0e40 sub_1415b0e40 (2242 bytes)
// likely: the result (heuristic)
int8_t sub_1415b0e40(struct s_1415b0e40_0 *a1, struct s_1415b0e40_1 *a2, struct s_1415b0e40_2 *a3)
{
    struct s_1415b0e40_32 *v1;
    struct s_1415b0e40_33 *v2;
    struct s_1415b02a0_0 *v3;
    uint32_t v4, v5, v10, v19, v21, v25, v32, v34, v35, v36, v38, v40;
    uint8_t v6, v12, v26, v37;
    struct s_1415b0e40_34 *v7, *v11;
    bool v8;
    struct s_1415b0e40_40 *v9;
    uint64_t v13, v27;
    struct s_1415b0e40_41 *v14;
    void *v15, *v17, *v22, *v23, *v29;
    struct s_14157ac90_1 *v16;
    struct s_1415b0e40_38 *v18, *v31;
    struct s_1415b0e40_42 *v20;
    struct s_1415b0e40_39 *v24;
    struct s_1415b0e40_37 *v28;
    struct s_14157ac90_1 *v30;
    struct s_1415b0e40_36 *v33;
    struct s_1415b0e40_35 *v39;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_1415b0e40_32 *)a1->f0x28_64;
    v2 = (struct s_1415b0e40_33 *)v1->f0x80_64;
    v3 = (struct s_1415b02a0_0 *)sub_14163b090(v1);
    v4 = a2->f0x0_32;
    if (v4 > 0x100000a) {
        v5 = v4 + 0xfefffff5;
        if (v5 > 24) {
            v6 = 1;
            return v6;
        }
        switch ((uint64_t)v5) {
        case 0:
            v7 = *(ptr_u *)sub_1415b0b50(v3, &local_60, a2, v2->f0x2d8_64 + 760, a1);
            v8 = v7 == NULL;
            if (!v8) {
                v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
            }
            v9 = (struct s_1415b0e40_40 *)local_60;
            if (v9 != NULL) {
                if (((uint8_t)(uint64_t)v9 & 1) == 0) {
                    v10 = v9->f0x20_32;
                    if ((v10 & 0x3fffff) != 0) {
                        v9->f0x20_32 = v10 - 1;
                        sub_141543270(v9);
                    }
                } else {
                    local_60 = (uint64_t)v9 - 1;
                }
            }
            if (v8) {
                v11 = NULL;
            } else {
                v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
                v11 = v7;
            }
            v12 = a2->f0x11_8;
            if (v12 <= 5) {
                v13 = (uint64_t)(uint32_t)(int8_t)v12 * 224 + 880 + v2->f0x2d8_64;
                if (v13 != 0) {
                    v14 = *(ptr_u *)(v13 + 24);
                    if (v14 != NULL) {
                        v15 = (void *)v14 + ((uint64_t)v14->f0x6d_8 << 2);
                        v16 = *(ptr_u *)(v15 + 16);
                        if (v16 == NULL) {
                            v16 = *(ptr_u *)(v15 + 8);
                        }
                        if (((uint8_t)(uint64_t)v16 & 1) != 0) {
                            v16 = (void *)v16 - 1;
                        }
                        sub_14157ac90((void *)v7 + 104, v16);
                        v17 = (void *)v7 + 104;
                        goto L_b111;
                    }
                }
            }
            v18 = (struct s_1415b0e40_38 *)v7->f0x68_64;
            if (v18 == NULL) {
                v17 = (void *)v7 + 104;
            } else {
                if (((uint8_t)(uint64_t)v18 & 1) == 0) {
                    v19 = v18->f0x20_32;
                    if ((v19 & 0x3fffff) != 0) {
                        v18->f0x20_32 = v19 - 1;
                        sub_141543270(v18);
                    }
                } else {
                    v7->f0x68_64 = (uint64_t)v18 - 1;
                }
                v7->f0x68_64 = 0;
                v17 = (void *)v7 + 104;
            }
        L_b111:
            if (*(uint64_u *)v17 == (uint64_t)a1) {
                v20 = *(ptr_u *)v17;
                if (v20 != NULL) {
                    if (((uint8_t)(uint64_t)v20 & 1) == 0) {
                        v21 = v20->f0x20_32;
                        if ((v21 & 0x3fffff) != 0) {
                            v20->f0x20_32 = v21 - 1;
                            sub_141543270(v20);
                        }
                    } else {
                        *(ptr_u *)v17 = (void *)v20 - 1;
                    }
                    *(uint64_u *)v17 = 0;
                }
            }
            if (((uint8_t)(uint64_t)v7 & 1) != 0) goto L_b144;
            goto L_b119;
        case 1:
            v11 = *(ptr_u *)sub_1415b0b50(v3, &local_58, a2, v2->f0x2d8_64 + 728, a1);
            if (v11 != NULL) {
                v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
            }
            v7 = (struct s_1415b0e40_34 *)local_58;
            if (v7 == NULL) goto L_b144;
            if (((uint8_t)(uint64_t)v7 & 1) != 0) {
                local_58 = (uint64_t)v7 - 1;
                goto L_b144;
            }
            break;
        case 2:
            v11 = *(ptr_u *)sub_1415b0b50(v3, &local_50, a2, v2->f0x2d8_64 + 736, a1);
            if (v11 != NULL) {
                v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
            }
            v7 = (struct s_1415b0e40_34 *)local_50;
            if (v7 == NULL) goto L_b144;
            if (((uint8_t)(uint64_t)v7 & 1) != 0) {
                local_50 = (uint64_t)v7 - 1;
                goto L_b144;
            }
            break;
        case 3:
            v11 = *(ptr_u *)sub_1415b0b50(v3, &local_48, a2, v2->f0x2d8_64 + 784, a1);
            if (v11 != NULL) {
                v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
            }
            v7 = (struct s_1415b0e40_34 *)local_48;
            if (v7 == NULL) goto L_b144;
            if (((uint8_t)(uint64_t)v7 & 1) != 0) {
                local_48 = (uint64_t)v7 - 1;
                goto L_b144;
            }
            break;
        case 4: case 5: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23:
            v6 = 1;
            return v6;
        case 6: case 7:
            v22 = (void *)v2->f0x2d8_64;
            if (v4 != 0x1000011) {
                v23 = v22 + 616;
                goto L_b24;
            }
            v23 = v22 + 576;
            goto L_b24;
        case 8:
            v23 = (void *)(v2->f0x2d8_64 + 704);
            goto L_b24;
        case 9:
            sub_1415b02a0(v3, &shadow_0, v2->f0x2d8_64 + 712, 0, 0);
            sub_14157ac90(shadow_0 + 80, a1);
            if ((uint8_t)sub_1415b17a0(a1, shadow_0, 0) == 0 && a3 != NULL) {
                a3->f0x88_16 = a3->f0x88_16 | 0x20;
            }
            v24 = (struct s_1415b0e40_39 *)shadow_0;
            v6 = ~(v24->f0x5c_8 >> 2) & 1;
            if (((uint8_t)(uint64_t)v24 & 1) != 0) {
                return v6;
            }
            v25 = v24->f0x20_32;
            if ((v25 & 0x3fffff) == 0) {
                return v6;
            }
            v24->f0x20_32 = v25 - 1;
            sub_141543270(v24);
            return v6;
        case 24:
            v11 = *(ptr_u *)sub_1415b05c0(v3, &local_40, a2, v2->f0x2d8_64 + 824, a1);
            if (v11 != NULL) {
                v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
            }
            v7 = (struct s_1415b0e40_34 *)local_40;
            if (v7 == NULL) goto L_b144;
            if (((uint8_t)(uint64_t)v7 & 1) != 0) {
                local_40 = (uint64_t)v7 - 1;
                goto L_b144;
            }
            break;
        default:
            __unreachable();
        }
    } else {
        if (v4 == 0x100000a) {
            sub_1415b0b50(v3, &shadow_0, a2, v2->f0x2d8_64 + 768, a1);
            v7 = (struct s_1415b0e40_34 *)shadow_0;
            if (v7 == NULL) {
                v11 = NULL;
            } else {
                v7->f0x20_32 = v7->f0x20_32 + 1;
                v7->f0x20_32 = v7->f0x20_32 & 0x8fbfffff;
                v11 = v7;
                v7 = (struct s_1415b0e40_34 *)shadow_0;
            }
            v26 = a2->f0x11_8;
            if (v26 <= 5) {
                v27 = (uint64_t)(uint32_t)(int8_t)v26 * 224 + 880 + v2->f0x2d8_64;
                if (v27 != 0) {
                    v28 = *(ptr_u *)(v27 + 24);
                    if (v28 != NULL) {
                        v29 = (void *)v28 + ((uint64_t)v28->f0x6d_8 << 2);
                        v30 = *(ptr_u *)(v29 + 16);
                        if (v30 == NULL) {
                            v30 = *(ptr_u *)(v29 + 8);
                        }
                        if (((uint8_t)(uint64_t)v30 & 1) != 0) {
                            v30 = (void *)v30 - 1;
                        }
                        sub_14157ac90((void *)v7 + 104, v30);
                        goto L_b72;
                    }
                }
            }
            v31 = (struct s_1415b0e40_38 *)v7->f0x68_64;
            if (v31 != NULL) {
                if (((uint8_t)(uint64_t)v31 & 1) == 0) {
                    v32 = v31->f0x20_32;
                    if ((v32 & 0x3fffff) != 0) {
                        v31->f0x20_32 = v32 - 1;
                        sub_141543270(v31);
                    }
                } else {
                    v7->f0x68_64 = (uint64_t)v31 - 1;
                }
                v7->f0x68_64 = 0;
            L_b72:
                v7 = (struct s_1415b0e40_34 *)shadow_0;
            }
            if (v7 == NULL) goto L_b144;
            if (((uint8_t)(uint64_t)v7 & 1) == 0) goto L_b119;
            shadow_0 = (uint64_t)v7 - 1;
            goto L_b144;
        }
        if (v4 > 64) {
            if (v4 != 128) {
                if (v4 == 8192) {
                    v11 = *(ptr_u *)sub_1415b0b50(v3, &local_70, a2, v2->f0x2d8_64 + 800, a1);
                    if (v11 != NULL) {
                        v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
                    }
                    v33 = (struct s_1415b0e40_36 *)local_70;
                    if (v33 == NULL) goto L_b50;
                    if (((uint8_t)(uint64_t)v33 & 1) != 0) {
                        local_70 = (uint64_t)v33 - 1;
                        v11->f0x5c_8 = v11->f0x5c_8 & 0xfe;
                        goto L_b144;
                    }
                } else {
                    if (v4 != 0x4000) {
                        v6 = 1;
                        return v6;
                    }
                    v11 = *(ptr_u *)sub_1415b0b50(v3, &local_78, a2, v2->f0x2d8_64 + 792, a1);
                    if (v11 != NULL) {
                        v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
                    }
                    v33 = (struct s_1415b0e40_36 *)local_78;
                    if (v33 == NULL) goto L_b50;
                    if (((uint8_t)(uint64_t)v33 & 1) != 0) {
                        local_78 = (uint64_t)v33 - 1;
                        v11->f0x5c_8 = v11->f0x5c_8 & 0xfe;
                        goto L_b144;
                    }
                }
                v34 = v33->f0x20_32;
                if ((v34 & 0x3fffff) != 0) {
                    v33->f0x20_32 = v34 - 1;
                    sub_141543270(v33);
                }
            L_b50:
                v11->f0x5c_8 = v11->f0x5c_8 & 0xfe;
                goto L_b144;
            }
            v11 = *(ptr_u *)sub_1415b08b0(v3, &local_68, a2, v2->f0x2d8_64 + 816, a1);
            if (v11 != NULL) {
                v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
            }
            v7 = (struct s_1415b0e40_34 *)local_68;
            if (v7 == NULL) goto L_b144;
            if (((uint8_t)(uint64_t)v7 & 1) != 0) {
                local_68 = (uint64_t)v7 - 1;
                goto L_b144;
            }
        } else if (v4 == 64) {
            v11 = *(ptr_u *)sub_1415b08b0(v3, &local_80, a2, v2->f0x2d8_64 + 808, a1);
            if (v11 != NULL) {
                v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
            }
            v7 = (struct s_1415b0e40_34 *)local_80;
            if (v7 == NULL) goto L_b144;
            if (((uint8_t)(uint64_t)v7 & 1) != 0) {
                local_80 = (uint64_t)v7 - 1;
                goto L_b144;
            }
        } else {
            if (v4 == 2) {
                v23 = (void *)(v2->f0x2d8_64 + 624);
                goto L_b24;
            }
            if (v4 == 8) {
                v11 = *(ptr_u *)sub_1415b0b50(v3, &local_88, a2, v2->f0x2d8_64 + 752, a1);
                if (v11 != NULL) {
                    v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
                }
                v7 = (struct s_1415b0e40_34 *)local_88;
                if (v7 == NULL) goto L_b144;
                if (((uint8_t)(uint64_t)v7 & 1) != 0) {
                    local_88 = (uint64_t)v7 - 1;
                    goto L_b144;
                }
            } else if (v4 == 16) {
                v11 = *(ptr_u *)sub_1415b0b50(v3, &shadow_3, a2, v2->f0x2d8_64 + 744, a1);
                if (v11 != NULL) {
                    v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
                }
                v7 = (struct s_1415b0e40_34 *)shadow_3;
                if (v7 == NULL) goto L_b144;
                if (((uint8_t)(uint64_t)v7 & 1) != 0) {
                    shadow_3 = (uint64_t)v7 - 1;
                    goto L_b144;
                }
            } else {
                if (v4 != 32) {
                    v6 = 1;
                    return v6;
                }
                v11 = *(ptr_u *)sub_1415b0b50(v3, &shadow_1, a2, v2->f0x2d8_64 + 776, a1);
                if (v11 != NULL) {
                    v11->f0x20_32 = (v11->f0x20_32 + 1) & 0x8fbfffff;
                }
                v7 = (struct s_1415b0e40_34 *)shadow_1;
                if (v7 == NULL) goto L_b144;
                if (((uint8_t)(uint64_t)v7 & 1) != 0) {
                    shadow_1 = (uint64_t)v7 - 1;
                    goto L_b144;
                }
            }
        }
    }
    v35 = v7->f0x20_32;
    if ((v35 & 0x3fffff) != 0) {
        v7->f0x20_32 = v35 - 1;
        goto L_b143;
    L_b119:
        v36 = v7->f0x20_32;
        if ((v36 & 0x3fffff) == 0) goto L_b144;
        v7->f0x20_32 = v36 - 1;
    L_b143:
        sub_141543270(v7);
    }
L_b144:
    sub_1415b1f90(a1, v11, a3);
    v37 = ~(v11->f0x5c_8 >> 2) & 1;
    if (((uint8_t)(uint64_t)v11 & 1) == 0) {
        v38 = v11->f0x20_32;
        if ((v38 & 0x3fffff) != 0) {
            v11->f0x20_32 = v38 - 1;
            sub_141543270(v11);
        }
    }
    return v37;
L_b24:
    sub_1415b02a0(v3, &shadow_0, v23, 0, 0);
    sub_14157ac90(shadow_0 + 80, a1);
    if ((uint8_t)sub_1415b17a0(a1, shadow_0, 0) == 0 && a3 != NULL) {
        a3->f0x88_16 = a3->f0x88_16 | 0x20;
    }
    v39 = (struct s_1415b0e40_35 *)shadow_0;
    v6 = ~(v39->f0x5c_8 >> 2) & 1;
    if (((uint8_t)(uint64_t)v39 & 1) != 0) {
        return v6;
    }
    v40 = v39->f0x20_32;
    if ((v40 & 0x3fffff) == 0) {
        return v6;
    }
    v39->f0x20_32 = v40 - 1;
    sub_141543270(v39);
    return v6;
}
