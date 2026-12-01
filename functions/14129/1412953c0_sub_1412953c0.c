/* sub_1412953c0 @ 0x1412953c0
 * 2157 bytes, 135 blocks, 567 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412953de __chkstk
 *   0x141295410 sub_1411e3130
 *   0x141295475 ASN1_get_object
 *   0x1412954c7 sub_141295c30
 *   0x1412954f8 sub_1411e3460
 *   0x14129555a sub_1412953c0
 *   0x1412955c7 sub_1412953c0
 *   0x14129560b sub_1411e3460
 *   0x141295644 sub_1411e3460
 *   0x141295665 sub_1411e3460
 *   0x141295691 sub_141237150
 *   0x1412956ab sub_1411e3460
 *   0x1412956bf i2a_ASN1_OBJECT
 *   0x1412956d0 sub_1411e3130
 *   0x1412956f8 sub_1411e3130
 *   0x141295729 sub_1412082d0
 *   0x141295759 sub_1411f0f80
 *   0x1412957bd sub_1411e3460
 *   0x1412957d0 sub_1411e3460
 *   0x1412957f7 sub_1411e3460
 *   0x141295823 sub_1412082d0
 *   0x14129583b sub_1411f0cf0
 *   0x141295852 sub_1411e3460
 *   0x14129587b sub_141294f00
 *   0x141295891 sub_1411f0cf0
 *   0x1412958b6 sub_1411f0f60
 *   0x1412958d7 sub_1411e3460
 *   0x1412958f9 sub_1411e3460
 *   0x141295923 sub_1412082d0
 *   0x14129594b sub_1411e3460
 *   0x141295966 sub_1411e3130
 *   0x141295979 sub_1411f0cf0
 *   0x1412959a1 sub_1411f0f40
 *   0x1412959c2 sub_1411e3460
 *   0x1412959e4 sub_1411e3460
 *   0x141295a13 sub_1412082d0
 *   0x141295a3b sub_1411e3460
 *   0x141295a58 sub_1411e3130
 *   0x141295a6b sub_1411f0cf0
 *   0x141295a92 sub_1411e3460
 *   0x141295abd sub_141294f00
 *   0x141295ae4 sub_1411e3130
 *   0x141295b0e sub_1412082d0
 *   0x141295b2f sub_1411e3130
 *   0x141295b50 sub_1411e3460
 *   0x141295baa sub_141236b60
 *   0x141295bb2 sub_1411f0cf0
 *   0x141295bba sub_1411f0cf0
 *   0x141295bc2 sub_1411f0cf0
 *   0x141295c0c sub_1412082d0
 *   0x141295c23 sub_1411e3130
 * structure: 82 ifs, 0 switches, 8 loops, 39 gotos, 14 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82d38 "%02X"
 *   0x141f854e4 "00"
 *   0x141fb6538 "BAD RECURSION DEPTH\n"
 *   0x141fb6550 "Error in encoding\n"
 *   0x141fb6568 "length is greater than %ld\n"
 *   0x141fb6588 ":BAD OBJECT"
 *   0x141fb6598 ":BAD BOOLEAN"
 *   0x141fb65a8 ":%u"
 *   0x141fb65b0 "[HEX DUMP]:"
 *   0x141fb65c0 ":BAD INTEGER"
 *   0x141fb65d0 ":BAD ENUMERATED"
 *   0x141fb65e0 ":["
 * globals:
 *   0x141f4a3d8 g_141f4a3d8 arg
 *   0x141f63cdc g_141f63cdc arg
 *   0x141f89200 g_141f89200 arg
 *   0x141fb65e4 g_141fb65e4 arg
 * interface:
 *   signature: i32@rax sub_1412953c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_141237210_1; /* likely: accessed elsewhere (types.h) */

struct s_1412953c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412953c0_32) == 16, "");

struct s_1412953c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412953c0_33) == 16, "");

struct s_1412953c0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412953c0_34) == 16, "");

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

// 0x1412953c0 sub_1412953c0 (2157 bytes)
// likely: the result (heuristic)
int32_t sub_1412953c0(struct s_1411e2570_0 *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int32_t v1, v7, v11, v12, v16, v20, v21, v24, v28, v29, v33, v36, v39, v40, v42, v45, v46, v50, v51,
        v58;
    uint64_t v2, v3, v5, v10, v13, v18, v26, v37, v38, v48, v49, v55;
    uint32_t v4, v6, v8, v9, v19, v27, v41, v47, v52, v54, v56, v57, v59;
    int64_t v14, v22, v30, v43;
    struct s_1412953c0_34 *v15;
    bool v17, v25;
    struct s_1412953c0_33 *v23;
    struct s_1412953c0_32 *v31;
    void *v32, *v34, *v44, *v53;
    uint8_t v35;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[8];
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    __chkstk();
    local_54 = 0;
    v1 = a5;
    local_50 = 0;
    local_74 = 0;
    if (v1 >= 129) {
        sub_1411e3130(a1, "BAD RECURSION DEPTH\n") /* likely */;
        return 0;
    }
    v2 = *(uint64_u *)a2;
    v3 = (int32_t)a3 + v2;
    *(uint64_u *)local_70 = v2;
    local_48 = v3;
    if ((int32_t)a3 >= 1) {
        v4 = 0;
        for (;;) {
            v5 = ASN1_get_object(local_70, &local_78, &local_68, &local_58, (uint32_t)a3);
            if ((int8_t)v5 < 0) {
                sub_1411e3130(a1, "Error in encoding\n") /* likely */;
                goto L_b127;
            }
            v6 = a5;
            v7 = *(uint32_u *)local_70 - (uint32_t)v2;
            shadow_2 = shadow_2 - v7;
            if ((uint32_t)sub_141295c30(a1, (uint32_t)v2 - *(uint32_u *)a2 + shadow_3, v6, (uint32_t)v7, local_78, local_68, local_58, (uint32_t)v5, a6 != 0 ? a5 : 0) == 0) goto L_b127;
            if (((uint8_t)v5 & 0x20) == 0) {
                if (local_58 != 0) {
                    *(uint64_u *)local_70 = *(uint64_u *)local_70 + (int32_t)local_78;
                    if ((int32_t)sub_1411e3460(a1, &g_141f4a3d8, 1) < 1) goto L_b127;
                    v2 = *(uint64_u *)local_70;
                    goto continue_b125;
                }
                v8 = local_68;
                if (v8 > 26 || !(((uint32_t)0x5dc1000 >> (v8 & 0x1f)) & 1)) {
                    if (local_68 != 6) {
                        if (local_68 != 1) {
                            v9 = local_68;
                            if (v9 == 30) {
                                v10 = 0;
                            } else if (v9 != 4) {
                                if (local_68 != 2) {
                                    if (local_68 != 10) {
                                        if ((int32_t)local_78 < 1) {
                                            v10 = 0;
                                        } else {
                                            v11 = a7;
                                            if (v11 == 0) {
                                                v10 = 0;
                                            } else {
                                                if ((int32_t)sub_1411e3460(a1, &g_141f4a3d8, 1) < 1) goto L_b127;
                                                v12 = local_78;
                                                if (v11 == -1 || v11 > v12) {
                                                    v13 = (uint32_t)v12;
                                                } else {
                                                    v13 = (uint32_t)v11;
                                                }
                                                if ((int32_t)sub_141294f00(a1, *(uint64_u *)local_70, v13, 6) < 1) goto L_b127;
                                                v10 = 1;
                                            }
                                        }
                                    } else {
                                        v14 = local_78 + v7;
                                        local_60 = v2;
                                        v15 = (struct s_1412953c0_34 *)sub_1411f0f40(0, &local_60, v14);
                                        if (v15 == NULL) {
                                            if ((int32_t)sub_1411e3130(a1, ":BAD ENUMERATED") /* likely */ < 1) break;
                                            local_74 = 1;
                                        } else {
                                            if ((int32_t)sub_1411e3460(a1, &g_141f63cdc, 1) < 1) break;
                                            if (v15->f0x4_32 == 266) {
                                                if ((int32_t)sub_1411e3460(a1, &g_141f89200, 1) < 1) break;
                                            }
                                            v16 = v15->f0x0_32;
                                            if (v16 < 1) {
                                                v17 = v16 == 0;
                                            } else {
                                                v18 = 0;
                                                v19 = 0;
                                                for (;;) {
                                                    if ((int32_t)sub_1412082d0(a1, "%02X", *(uint8_t *)(v15->f0x8_64 + v18)) /* likely */ < 1) goto break_b99;
                                                    v20 = v15->f0x0_32;
                                                    v21 = v19 + 1;
                                                    if (v21 >= v20) {
                                                        v17 = v20 == 0;
                                                        break;
                                                    }
                                                    v18 = v18 + 1;
                                                    v19 = v21;
                                                }
                                            }
                                            if (v17) {
                                                if ((int32_t)sub_1411e3460(a1, "00", 2) <= 0) break;
                                            }
                                        }
                                        sub_1411f0cf0(v15);
                                        v4 = local_74;
                                        v10 = 0;
                                    }
                                } else {
                                    v22 = local_78 + v7;
                                    local_60 = v2;
                                    v23 = (struct s_1412953c0_33 *)sub_1411f0f60(0, &local_60, v22);
                                    if (v23 == NULL) {
                                        if ((int32_t)sub_1411e3130(a1, ":BAD INTEGER") /* likely */ < 1) goto L_b82;
                                        local_74 = 1;
                                    } else {
                                        if ((int32_t)sub_1411e3460(a1, &g_141f63cdc, 1) < 1) goto L_b82;
                                        if (v23->f0x4_32 == 258) {
                                            if ((int32_t)sub_1411e3460(a1, &g_141f89200, 1) < 1) goto L_b82;
                                        }
                                        v24 = v23->f0x0_32;
                                        if (v24 < 1) {
                                            v25 = v24 == 0;
                                        } else {
                                            v26 = 0;
                                            v27 = 0;
                                            for (;;) {
                                                if ((int32_t)sub_1412082d0(a1, "%02X", *(uint8_t *)(v23->f0x8_64 + v26)) /* likely */ < 1) goto L_b82;
                                                v28 = v23->f0x0_32;
                                                v29 = v27 + 1;
                                                if (v29 >= v28) {
                                                    v25 = v28 == 0;
                                                    break;
                                                }
                                                v26 = v26 + 1;
                                                v27 = v29;
                                            }
                                        }
                                        if (v25) {
                                            if ((int32_t)sub_1411e3460(a1, "00", 2) <= 0) goto L_b82;
                                        }
                                    }
                                    sub_1411f0cf0(v23);
                                    v4 = local_74;
                                    v10 = 0;
                                }
                            } else {
                                v30 = local_78 + v7;
                                local_60 = v2;
                                v31 = (struct s_1412953c0_32 *)sub_1411f0f80(0, &local_60, v30);
                                if (v31 != NULL && (int32_t)v31->f0x0_32 >= 1) {
                                    v32 = (void *)v31->f0x8_64;
                                    local_60 = (uint64_t)v32;
                                    v33 = v31->f0x0_32;
                                    if (v33 >= 1) {
                                        v34 = v32;
                                        for (;;) {
                                            v35 = *(uint8_t *)v34;
                                            if (v35 <= 31) {
                                                if (((uint32_t)0xffffd9ff >> ((uint32_t)v35 & 0x1f)) & 1) break;
                                            }
                                            if (v35 > 126) break;
                                            v34 = v34 + 1;
                                            if ((int64_t)((uint64_t)v34 - (uint64_t)v32) >= v33) goto L_b53;
                                        }
                                        v36 = a7;
                                        if (v36 != 0) {
                                            if ((int32_t)sub_1411e3460(a1, &g_141f4a3d8, 1) < 1) goto L_b55;
                                            if (v36 == -1 || v36 > (int32_t)v31->f0x0_32) {
                                                v37 = v31->f0x0_32;
                                            } else {
                                                v37 = (uint32_t)v36;
                                            }
                                            if ((int32_t)sub_141294f00(a1, local_60, v37, 6) < 1) goto L_b55;
                                            sub_1411f0cf0(v31);
                                            v10 = 1;
                                            goto L_b111;
                                        }
                                        if ((int32_t)sub_1411e3460(a1, "[HEX DUMP]:", (uint32_t)(v36 + 11)) < 1) {
                                            v23 = NULL;
                                            goto L_b83;
                                        }
                                        v38 = 0;
                                        v39 = v36;
                                        while (v39 < (int32_t)v31->f0x0_32) {
                                            if ((int32_t)sub_1412082d0(a1, "%02X", *(uint8_t *)(v38 + local_60)) /* likely */ < 1) goto L_b55;
                                            v40 = v39 + 1;
                                            v38 = v38 + 1;
                                            v39 = v40;
                                        }
                                        v4 = local_74;
                                        goto L_b63;
                                    }
                                L_b53:
                                    if ((int32_t)sub_1411e3460(a1, &g_141f63cdc, 1) < 1) goto L_b55;
                                    if ((int32_t)sub_1411e3460(a1, local_60, v31->f0x0_32) <= 0) goto L_b55;
                                }
                            L_b63:
                                sub_1411f0cf0(v31);
                                v10 = 0;
                            }
                        } else {
                            if (local_78 != 1) {
                                if ((int32_t)sub_1411e3130(a1, ":BAD BOOLEAN") /* likely */ < 1) goto L_b127;
                                local_74 = 1;
                                v4 = 1;
                            }
                            if ((int32_t)local_78 < 1) {
                                v10 = 0;
                            } else {
                                sub_1412082d0(a1, ":%u", *(uint8_t *)*(uint64_u *)local_70) /* likely */;
                                v10 = 0;
                            }
                        }
                    } else {
                        v41 = local_78 + v7;
                        local_60 = v2;
                        if (sub_141237150(&local_50, &local_60, v41) == 0) {
                            if ((int32_t)sub_1411e3130(a1, ":BAD OBJECT") /* likely */ < 1) goto L_b127;
                            v4 = 1;
                            v10 = 0;
                        } else {
                            if ((int32_t)sub_1411e3460(a1, &g_141f63cdc, 1) < 1) goto L_b127;
                            i2a_ASN1_OBJECT(a1, local_50);
                            v10 = 0;
                        }
                    }
                } else {
                    if ((int32_t)sub_1411e3460(a1, &g_141f63cdc, 1) < 1) goto L_b127;
                    v42 = local_78;
                    if (v42 < 1) {
                        v10 = 0;
                    } else {
                        v43 = sub_1411e3460(a1, *(uint64_u *)local_70, (uint32_t)v42);
                        if ((uint32_t)v43 != local_78) goto L_b127;
                        v10 = 0;
                    }
                }
            L_b111:
                if (v4 != 0) {
                    if ((int32_t)sub_1411e3130(a1, ":[") /* likely */ < 1) goto L_b127;
                    if ((int32_t)local_78 >= 1) {
                        v44 = (void *)(v7 + v2);
                        v45 = 0;
                        do {
                            if ((int32_t)sub_1412082d0(a1, "%02X", *(uint8_t *)v44) /* likely */ < 1) goto L_b127;
                            v46 = v45 + 1;
                            v44 = v44 + 1;
                            v45 = v46;
                        } while (v45 < (int32_t)local_78);
                    }
                    if ((int32_t)sub_1411e3130(a1, &g_141fb65e4) /* likely */ < 1) goto L_b127;
                    local_74 = 0;
                    v4 = 0;
                }
                if ((uint32_t)v10 == 0) {
                    if ((int32_t)sub_1411e3460(a1, &g_141f4a3d8, (uint32_t)(v10 + 1)) < 1) goto L_b127;
                }
                v2 = *(uint64_u *)local_70 + (int32_t)local_78;
                v47 = local_68;
                *(uint64_u *)local_70 = v2;
                if (v47 == 0 && local_58 == 0) {
                    local_54 = 2;
                    goto L_b127;
                }
                v3 = local_48;
            } else {
                v48 = *(uint64_u *)local_70;
                v49 = (int32_t)local_78 + v48;
                if ((int32_t)sub_1411e3460(a1, &g_141f4a3d8, 1) < 1) goto L_b127;
                v50 = local_78;
                v51 = shadow_2;
                if (v50 > v51) {
                    sub_1412082d0(a1, "length is greater than %ld\n", (uint32_t)v51) /* likely */;
                    goto L_b127;
                }
                if ((uint32_t)v5 != 33 || v50 != 0) {
                    v2 = *(uint64_u *)local_70;
                    v52 = local_78;
                    if (v2 < v49) {
                        v53 = (void *)shadow_1;
                        v54 = a5 + 1;
                        for (;;) {
                            if ((uint32_t)sub_1412953c0(a1, local_70, v52, (uint32_t)v2 - *(uint32_u *)v53 + shadow_3, v54, a6, a7) /* likely */ == 0) goto L_b128;
                            v55 = *(uint64_u *)local_70;
                            if (v55 >= v49) {
                                v2 = v55;
                                v4 = local_74;
                                goto L_b124;
                            }
                            v52 = v52 + ((uint32_t)v2 - (uint32_t)v55);
                            v2 = v55;
                        }
                    }
                } else {
                    v56 = a5 + 1;
                    v53 = (void *)shadow_1;
                    v2 = *(uint64_u *)local_70;
                    for (;;) {
                        v57 = (uint32_t)sub_1412953c0(a1, local_70, (uint32_t)v3 - (uint32_t)v2, (uint32_t)v2 - *(uint32_u *)v53 + shadow_3, v56, a6, a7) /* likely */;
                        if (v57 == 0) goto L_b128;
                        v2 = *(uint64_u *)local_70;
                        if (v57 == 2 || v2 >= v3) {
                            local_78 = (uint32_t)v2 - (uint32_t)v48;
                            break;
                        }
                    }
                }
                v4 = local_74;
            }
        L_b124:
            a2 = (void *)shadow_1;
        continue_b125:
            v58 = shadow_2 - local_78;
            shadow_2 = v58;
            if (v58 <= 0) goto L_b126;
            a3 = (uint32_t)v58;
        }
    break_b99:
        v31 = NULL;
        v23 = NULL;
        v53 = (void *)shadow_1;
        goto L_b131;
    L_b55:
        v53 = (void *)shadow_1;
        goto L_b129;
    L_b82:
        v31 = NULL;
    L_b83:
        v53 = (void *)shadow_1;
        goto L_b130;
    }
L_b126:
    local_54 = 1;
L_b127:
    v53 = (void *)shadow_1;
L_b128:
    v31 = NULL;
L_b129:
    v23 = NULL;
L_b130:
    v15 = NULL;
L_b131:
    sub_141236b60(local_50);
    sub_1411f0cf0(v31);
    sub_1411f0cf0(v23);
    sub_1411f0cf0(v15);
    v59 = local_54;
    *(uint64_u *)v53 = *(uint64_u *)local_70;
    return v59;
}
