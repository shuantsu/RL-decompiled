/* sub_140395780 @ 0x140395780
 * 1328 bytes, 84 blocks, 351 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403957ec sub_1403ab830
 *   0x140395854 sub_140398300
 *   0x14039587d sub_140324c10
 *   0x14039589d memcpy (import)
 *   0x1403958b0 sub_140324820
 *   0x1403958e4 sub_1402ef3f0
 *   0x1403958fa sub_140324820
 *   0x140395929 sub_140324820
 *   0x140395955 _wcsicmp (import)
 *   0x1403959c2 sub_140398300
 *   0x1403959eb sub_140324c10
 *   0x140395a0b memcpy (import)
 *   0x140395a1e sub_140324820
 *   0x140395a52 sub_1402ef3f0
 *   0x140395a68 sub_140324820
 *   0x140395a97 sub_140324820
 *   0x140395b18 _wcsnicmp (import)
 *   0x140395bfc sub_140396550
 *   0x140395c1d sub_140398300
 *   0x140395c2c sub_140324820
 *   0x140395c4e wcslen (import)
 *   0x140395c74 sub_140324c10
 *   0x140395c94 memcpy (import)
 * structure: 42 ifs, 0 switches, 4 loops, 10 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b66400 u"%s\\%s\\%s.%s"
 *   0x141b66418 u"INT"
 *   0x141b66420 u"INT"
 *   0x141b66428 u"INT"
 *   0x141b66430 u"%s\\%s\\%s.%s"
 *   0x141b6644a u"HOWMISSINGLOC"
 *   0x141b66468 u"No localization: %s.%s.%s (%s)"
 *   0x141b664a8 u"?%s?%s.%s.%s?"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b0d98 g_1423b0d98 read 8
 *   0x1423b8e38 g_1423b8e38 read 4
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423e7a10 g_1423e7a10 read|addr 2
 *   0x1423e7a11 g_1423e7a11 addr
 *   0x1423f1dc0 g_1423f1dc0 read|write 4
 *   0x1423f1dc4 g_1423f1dc4 read|write 4
 * interface:
 *   signature: i64@rax sub_140395780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140395780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395780_0) == 16, "");

struct s_140395780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395780_32) == 332, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_140395780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395780_33) == 332, "");

struct s_140395780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395780_34) == 4, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140395780 sub_140395780 (1328 bytes)
// likely: the result (heuristic)
struct s_140395780_0 *sub_140395780(struct s_140395780_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_140395780_32 *v1;
    uint64_t v2, v4, v6, v7, v9, v10, v11, v14, v16, v17, v19, v20, v21, v26, v33, v34, v35, v39;
    int32_t v3, v8, v13, v18, v38, v40;
    int64_t v5, v15;
    struct s_140395780_33 *v12;
    uint32_t v22, v23, v27, v29, v36, v37;
    struct s_140395780_34 *v24;
    uint16_t v25, v30, v31, v32;
    void *v28;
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

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    if (*(uint32_u *)&g_1423b8e38 != 0) {
        if (*(uint64_u *)&g_1423b0d78 != 0) {
            v1 = *(ptr_u *)&g_1423b0d98;
            if (v1 != NULL) {
                v2 = a5;
                if (v2 == 0) {
                    v2 = sub_1403ab830();
                    a5 = v2;
                    v1 = *(ptr_u *)&g_1423b0d98;
                }
                local_80 = 0;
                *(uint64_u *)local_78 = 0;
                v3 = v1->f0x148_32 - 1;
                if (v3 >= 0) {
                    v4 = (int64_t)v3 << 4;
                    v5 = v3;
                    for (;;) {
                        v6 = v1->f0x140_64 + v4;
                        if (*(uint32_u *)(v6 + 8) == 0) {
                            v7 = (uint64_t)&g_141a682c0;
                        } else {
                            v7 = *(uint64_u *)v6;
                        }
                        sub_140398300(&local_70, u"%s\\%s\\%s.%s", v7, v2, a4, v2) /* likely */;
                        v8 = *(uint32_u *)local_68;
                        local_60 = 0;
                        *(uint32_u *)local_58 = v8;
                        *(uint32_u *)&local_58[4] = v8;
                        if (v8 < 1) {
                            v9 = 0;
                            v10 = 0;
                        } else {
                            v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
                            local_60 = v9;
                            v10 = v9;
                        }
                        if (v8 != 0) {
                            memcpy(v9, local_70, (int64_t)v8 << 1) /* likely */;
                        }
                        *(uint64_u *)local_68 = 0;
                        v11 = local_70;
                        if (v11 != 0) {
                            sub_140324820(v11) /* likely */;
                            local_70 = 0;
                        }
                        a3 = (void *)shadow_2;
                        a2 = (void *)shadow_1;
                        if ((uint32_t)sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, a2, a3, &local_80, v8 != 0 ? v9 : (uint64_t)&g_141a682c0) != 0) {
                            if (v10 == 0) goto L_b23;
                            sub_140324820(v10) /* likely */;
                            goto L_b23;
                        }
                        *(uint64_u *)local_58 = 0;
                        if (v10 != 0) {
                            sub_140324820(v10) /* likely */;
                            local_60 = 0;
                        }
                        v5 = v5 - 1;
                        a4 = (void *)shadow_3;
                        if (v5 < 0) break;
                        v1 = *(ptr_u *)&g_1423b0d98;
                        v4 = v4 - 16;
                        v2 = a5;
                    }
                }
                if ((uint32_t)_wcsicmp(a5, u"INT") /* likely */ != 0) {
                    v12 = *(ptr_u *)&g_1423b0d98;
                    v13 = v12->f0x148_32 - 1;
                    if (v13 >= 0) {
                        v14 = (int64_t)v13 << 4;
                        v15 = v13;
                        for (;;) {
                            v16 = v12->f0x140_64 + v14;
                            if (*(uint32_u *)(v16 + 8) == 0) {
                                v17 = (uint64_t)&g_141a682c0;
                            } else {
                                v17 = *(uint64_u *)v16;
                            }
                            sub_140398300(&local_60, u"%s\\%s\\%s.%s", v17, u"INT", a4, u"INT") /* likely */;
                            v18 = *(uint32_u *)local_58;
                            local_70 = 0;
                            *(uint32_u *)local_68 = v18;
                            *(uint32_u *)&local_68[4] = v18;
                            if (v18 < 1) {
                                v19 = 0;
                                v20 = 0;
                            } else {
                                v19 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
                                local_70 = v19;
                                v20 = v19;
                            }
                            if (v18 != 0) {
                                memcpy(v19, local_60, (int64_t)v18 << 1) /* likely */;
                            }
                            *(uint64_u *)local_58 = 0;
                            v21 = local_60;
                            if (v21 != 0) {
                                sub_140324820(v21) /* likely */;
                                local_60 = 0;
                            }
                            a3 = (void *)shadow_2;
                            a2 = (void *)shadow_1;
                            if ((uint32_t)sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, a2, a3, &local_80, v18 != 0 ? v19 : (uint64_t)&g_141a682c0) != 0) {
                                if (v20 != 0) {
                                    sub_140324820(v20) /* likely */;
                                }
                                v22 = *(uint32_u *)&g_1423f1dc4;
                                if (((uint8_t)v22 & 1) != 0) {
                                    v23 = *(uint32_u *)&g_1423f1dc0;
                                } else {
                                    *(uint32_u *)&g_1423f1dc4 = v22 | 1;
                                    if (*(uint16_u *)&g_1423e7a10 != 0) {
                                        v24 = (struct s_140395780_34 *)&g_1423e7a10;
                                        for (;;) {
                                            if ((uint64_t)v24 == 0xfffffffffffffffe) break;
                                            v25 = v24->f0x2_16;
                                            if (v25 == 0) break;
                                            v26 = v25;
                                            v27 = 0;
                                            v28 = (void *)v24 + 4;
                                            for (;;) {
                                                v29 = v26 - 32;
                                                v30 = (uint16_t)(v26 - 97) > 25 ? (uint16_t)v26 : (uint16_t)v29;
                                                if (v27 == 0 && v30 == 83) {
                                                    if ((uint32_t)_wcsnicmp(v28, u"HOWMISSINGLOC", 13) /* likely */ == 0) {
                                                        v24 = v28 - 2;
                                                        if ((uint64_t)v28 == 2) goto break_b57;
                                                        if ((uint64_t)v24 < (uint64_t)&g_1423e7a11 || ((*(uint16_u *)(v28 - 4) - 45) & 0xfffd) != 0) break;
                                                        if ((uint64_t)v28 == 0xffffffffffffffe6) {
                                                            v23 = 1;
                                                            goto L_b58;
                                                        }
                                                        v31 = *(uint16_u *)(v28 + 26);
                                                        if (v31 == 0 || v31 == 32 || v31 == 9) {
                                                            v23 = 1;
                                                            goto L_b58;
                                                        }
                                                        if (v31 != 61) break;
                                                        *(uint32_u *)&g_1423f1dc0 = 1;
                                                        v23 = 1;
                                                        a3 = (void *)shadow_2;
                                                        goto L_b69;
                                                    }
                                                }
                                                if ((uint16_t)((((uint64_t)v29 & 0xffffffffffff0000) | v30) - 65) < 26 || (uint16_t)(v30 - 48) <= 9) {
                                                    v27 = 1;
                                                } else {
                                                    v27 = 0;
                                                }
                                                v32 = *(uint16_u *)v28;
                                                if (v32 == 0) goto break_b57;
                                                v26 = v32;
                                                v28 = v28 + 2;
                                            }
                                        }
                                    }
                                break_b57:
                                    v23 = 0;
                                L_b58:
                                    *(uint32_u *)&g_1423f1dc0 = v23;
                                    a3 = (void *)shadow_2;
                                }
                            L_b69:
                                if (v23 == 0) goto L_b23;
                                goto L_b72;
                            }
                            *(uint64_u *)local_68 = 0;
                            if (v20 != 0) {
                                sub_140324820(v20) /* likely */;
                                local_70 = 0;
                            }
                            v15 = v15 - 1;
                            if (v15 < 0) break;
                            v12 = *(ptr_u *)&g_1423b0d98;
                            v14 = v14 - 16;
                            a4 = (void *)shadow_3;
                        }
                    }
                }
                if (a6 == 0) {
                L_b72:
                    v33 = a5;
                    sub_140396550(*(uint64_u *)&g_1423b8e70, 815, u"No localization: %s.%s.%s (%s)", shadow_3, a2, a3, v33) /* likely */;
                    sub_140398300(&local_60, u"\?%s\?%s.%s.%s\?", v33, shadow_3, a2, a3) /* likely */;
                    v34 = local_80;
                    if (v34 != 0) {
                        sub_140324820(v34) /* likely */;
                    }
                    v35 = local_60;
                    v36 = *(uint32_u *)local_58;
                    v37 = *(uint32_u *)&local_58[4];
                    goto L_b24;
                }
            L_b23:
                v35 = local_80;
                v36 = *(uint32_u *)local_78;
                v37 = *(uint32_u *)&local_78[4];
            L_b24:
                a1->f0x0_64 = v35;
                a1->f0x8_32 = v36;
                a1->f0xc_32 = v37;
                return a1;
            }
        }
    }
    if (a3 == NULL || *(uint16_u *)a3 == 0) {
        v38 = 0;
    } else {
        v38 = (uint32_t)(wcslen(a3) /* likely */ + 1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v38;
    a1->f0xc_32 = v38;
    if (v38 < 1) {
        v39 = 0;
    } else {
        v39 = sub_140324c10(0, (uint32_t)(v38 << 1), 8) /* likely */;
        a1->f0x0_64 = v39;
    }
    v40 = a1->f0x8_32;
    if (v40 == 0) {
        return a1;
    }
    memcpy(v39, a3, (int64_t)v40 << 1) /* likely */;
    return a1;
}
