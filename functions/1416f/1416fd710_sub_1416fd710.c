/* sub_1416fd710 @ 0x1416fd710
 * 1748 bytes, 138 blocks, 491 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fd7dd (indirect)
 *   0x1416fd85c sub_1416e42d0
 *   0x1416fd8b3 (indirect)
 *   0x1416fd8e0 strtol (import)
 *   0x1416fd98d (indirect)
 *   0x1416fd9d4 (indirect)
 *   0x1416fda06 sub_1416fc350
 *   0x1416fda40 sub_1416f69d0
 *   0x1416fda85 (indirect)
 *   0x1416fda93 (indirect)
 *   0x1416fdab9 sub_141701a10
 *   0x1416fdac6 sub_141701a10
 *   0x1416fdad3 sub_1417019f0
 *   0x1416fdae0 sub_1417019f0
 *   0x1416fdaed tolower (import)
 *   0x1416fdafa tolower (import)
 *   0x1416fdb7a (indirect)
 *   0x1416fdb8b (indirect)
 *   0x1416fdbf1 (indirect)
 *   0x1416fdbff (indirect)
 *   0x1416fdc42 sub_1416fdf60
 *   0x1416fdc4e (indirect)
 *   0x1416fdc66 (indirect)
 *   0x1416fdcb9 sub_141701920
 *   0x1416fdce7 sub_1416fd130
 *   0x1416fdcf8 (indirect)
 *   0x1416fdd13 sub_1416fe2b0
 *   0x1416fdd24 sub_1416fe140
 *   0x1416fdd30 sub_1416fded0
 *   0x1416fdd38 (indirect)
 *   0x1416fdd50 sub_1416fcdb0
 *   0x1416fdd60 (indirect)
 *   0x1416fdd77 (indirect)
 *   0x1416fdd92 sub_1416fe2b0
 *   0x1416fdd9c (indirect)
 *   0x1416fddac sub_1416fe140
 *   0x1416fddb5 sub_1416fded0
 *   0x1416fddbd (indirect)
 * structure: 63 ifs, 2 switches, 11 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420648f0 "%%%02x"
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i32@rax sub_1416fd710(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416fcc40_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416fd710_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[24];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fd710_0) == 100, "");

struct s_1416fded0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416fd710 sub_1416fd710 (1748 bytes)
// likely: the result (heuristic)
int32_t sub_1416fd710(struct s_1416fd710_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t v1, v3, v6, v9, v10, v14, v17, v18, v19, v20, v22, v25, v26, v36, v39, v41, v43, v44, v53,
        v54;
    void *v2, *v12, *v21, *v23, *v24, *v29, *v34, *v38, *v42, *v45, *v46, *v47, *v49, *v50, *v52, *v55;
    uint8_t v4, v5, v8, v11, v27, v28, v30, v31, v32, v33, v35, v37, v40, v48, v51;
    uint32_t v7, v16, v56;
    struct s_1416fded0_0 *v13;
    struct s_1416fded0_0 *v15;
    uint8_t local_58;
    uint8_t local_57;
    uint8_t local_54[4];
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = a2;
    v1 = (int32_t)a2;
    v2 = (void *)((r12 & 0xffffffffffffff00) | 0);
    local_40 = (uint64_t)a1;
    v3 = (r13 & 0xffffffffffffff00) | 0;
    local_50 = 0;
    *(uint8_t *)shadow_0 = 0;
    v4 = (uint8_t)(a4 >> 7) & 1;
    v5 = v4;
    local_58 = 0;
    *(uint32_u *)local_54 = v3;
    if (a1 == NULL) {
        return (uint64_t)a1 + 1;
    }
    if (a3 == NULL) {
        if (a2 > 10) {
            return 9;
        }
        switch (v1) {
        case 0:
            return 0;
        case 1:
            break;
        case 2:
            a1 = (void *)a1 + 8;
            break;
        case 3:
            a1 = (void *)a1 + 16;
            break;
        case 4:
            a1 = (void *)a1 + 24;
            break;
        case 5:
            a1 = (void *)a1 + 32;
            break;
        case 6:
            a1->f0x60_32 = 0;
            a1 = (void *)a1 + 48;
            break;
        case 7:
            a1 = (void *)a1 + 56;
            break;
        case 8:
            a1 = (void *)a1 + 64;
            break;
        case 9:
            a1 = (void *)a1 + 72;
            break;
        case 10:
            a1 = (void *)a1 + 40;
            break;
        default:
            __unreachable();
        }
        if (a1 == NULL) {
            return 0;
        }
        v6 = a1->f0x0_64;
        if (v6 == 0) {
            return 0;
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v6, 0x140000000) /* likely */;
        a1->f0x0_64 = 0;
        return 0;
    }
    if (a2 > 10) {
        v7 = 9;
    } else {
        switch (v1) {
        case 0:
            v8 = *(uint8_t *)a3;
            if ((uint8_t)(v8 - 97) < 26 || (uint8_t)(v8 - 65) <= 25) {
                if (*(uint8_t *)(a3 + 1) == 58) goto L_1416fdcd7;
                v9 = 0;
            } else {
                v9 = 0;
            }
            do {
                v10 = v9 + (uint64_t)a3;
                v11 = *(uint8_t *)v10;
                if (v11 == 0) break;
                if (v11 == 58 && *(uint8_t *)(v10 + 1) == 47) goto L_b127;
                if ((uint32_t)sub_141701920(v11) == 0 && (((v11 - 43) & 0xfc) != 0 || v11 == 44)) break;
                v9 = v9 + 1;
            } while (v9 < 41);
        L_1416fdcd7:
            if ((uint32_t)sub_1416fd130(a1, 0, shadow_0, (uint16_t)a4) == 0) {
                v12 = (void *)sub_1416fcdb0(*(uint64_u *)shadow_0, a3);
                ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)shadow_0) /* likely */;
                if (v12 == NULL) {
                    return 7;
                }
                v13 = (struct s_1416fded0_0 *)((fn_t)*(uint64_u *)&g_1423a8770)(104, 1) /* likely */;
                if (v13 == NULL) {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v12) /* likely */;
                    return 7;
                }
                v14 = sub_1416fe2b0(v12, v13, a4);
                ((fn_t)*(uint64_u *)&g_1423a8758)(v12) /* likely */;
                if ((uint32_t)v14 != 0) {
                    sub_1416fded0(v13);
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v13) /* likely */;
                    return v14;
                }
                sub_1416fe140(v13, a1);
                return v14;
            }
        L_b127:
            v15 = (struct s_1416fded0_0 *)((fn_t)*(uint64_u *)&g_1423a8770)(104, 1) /* likely */;
            if (v15 == NULL) {
                return 7;
            }
            v16 = (uint32_t)sub_1416fe2b0(a3, v15, a4);
            if (v16 != 0) {
                sub_1416fded0(v15);
                ((fn_t)*(uint64_u *)&g_1423a8758)(v15) /* likely */;
                return v16;
            }
            sub_1416fe140(v15, a1);
            return v16;
        case 1:
            v17 = 0xffffffffffffffff;
            do {
                v17 = v17 + 1;
            } while (*(uint8_t *)(a3 + v17) != 0);
            if (v17 > 40) {
                return 3;
            }
            if (((uint8_t)a4 & 8) == 0) {
                if (sub_1416e42d0(a3) == 0) {
                    return 5;
                }
            }
            local_48 = (uint64_t)a1;
            v5 = 0;
            break;
        case 2:
            local_48 = (uint64_t)a1 + 8;
            break;
        case 3:
            local_48 = (uint64_t)a1 + 16;
            break;
        case 4:
            local_48 = (uint64_t)a1 + 24;
            break;
        case 5:
            v18 = a1->f0x28_64;
            local_48 = (uint64_t)a1 + 32;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v18, 0x140000000) /* likely */;
            a1->f0x28_64 = 0;
            break;
        case 6:
            v19 = strtol(a3, &local_48, 10) /* likely */;
            local_50 = v19;
            if ((uint32_t)(v19 - 1) > 0xfffe) {
                return 4;
            }
            if (*(uint8_t *)local_48 != 0) {
                return 3;
            }
            local_48 = (uint64_t)a1 + 48;
            v5 = 0;
            break;
        case 7:
            local_58 = 1;
            local_48 = (uint64_t)a1 + 56;
            break;
        case 8:
            *(uint8_t *)shadow_0 = v4;
            v3 = ((uint64_t)(a4 >> 8) & 0xffffffffffffff00) | ((uint8_t)(a4 >> 8) & 1);
            local_48 = (uint64_t)&a1->f0x40_64;
            *(uint32_u *)local_54 = v3;
            v2 = (void *)(uint64_t)v4;
            break;
        case 9:
            local_48 = (uint64_t)a1 + 72;
            break;
        case 10:
            local_48 = (uint64_t)&a1->f0x28_64;
            break;
        default:
            __unreachable();
        }
        v20 = 0xffffffffffffffff;
        do {
            v20 = v20 + 1;
        } while (*(uint8_t *)(a3 + v20) != 0);
        if (v20 > 0x7a1200) {
            v7 = 3;
        } else {
            if (v5 == 0) {
                v12 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(a3) /* likely */;
                if (v12 == NULL) {
                    return 7;
                }
                v21 = v12;
                while (*(uint8_t *)v21 != 0) {
                    if (*(uint8_t *)v21 != 37) {
                        v22 = 1;
                    } else {
                        v23 = v21 + 1;
                        if ((uint32_t)sub_141701a10(*(uint8_t *)v23) == 0) {
                            v22 = 1;
                        } else {
                            v24 = v21 + 2;
                            if ((uint32_t)sub_141701a10(*(uint8_t *)v24) == 0) {
                                v22 = 1;
                            } else {
                                if ((uint32_t)sub_1417019f0(*(uint8_t *)v23) == 0) {
                                    if ((uint32_t)sub_1417019f0(*(uint8_t *)v24) == 0) {
                                        v22 = 1;
                                        goto continue_b81;
                                    }
                                }
                                v25 = tolower(*(uint8_t *)v23) /* likely */;
                                v26 = *(uint8_t *)v24;
                                *(uint8_t *)v23 = v25;
                                *(uint8_t *)v24 = (uint8_t)tolower(v26) /* likely */;
                                v22 = 3;
                            }
                        }
                    }
                continue_b81:
                    v21 = v21 + v22;
                }
            } else {
                local_57 = 0;
                v12 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)((v20 << 1) + 1 + v20) /* likely */;
                if (v12 == NULL) {
                    return 7;
                }
                if ((uint8_t)(uint64_t)v2 != 0) {
                    v27 = *(uint8_t *)a3;
                    v28 = v27;
                    v29 = v12;
                    while (v28 != 0) {
                        if (v28 != 32) {
                            v30 = v28;
                        } else {
                            v30 = 43;
                        }
                        *(uint8_t *)v29 = v30;
                        v29 = v29 + 1;
                        v31 = *(uint8_t *)(a3 - (uint64_t)v12 + (uint64_t)v29);
                        v28 = v31;
                    }
                    *(uint8_t *)v29 = 0;
                    a3 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(v12) /* likely */;
                    if (a3 == NULL) {
                        ((fn_t)*(uint64_u *)&g_1423a8758)(v12) /* likely */;
                        return 7;
                    }
                    local_57 = 1;
                }
                if (*(uint8_t *)a3 == 0) {
                    v2 = v12;
                } else {
                    v32 = *(uint8_t *)shadow_0;
                    v33 = local_58;
                    v34 = a3;
                    v2 = v12;
                    do {
                        if ((uint8_t)sub_1416fc350(*(uint8_t *)v34) == 0) {
                            v35 = *(uint8_t *)v34;
                            if ((v35 != 47 || v33 == 0) && (v35 != 61 || (uint8_t)v3 == 0) && (v35 != 43 || v32 == 0)) {
                                sub_1416f69d0(v2, 4, "%%%02x", v35) /* likely */;
                                v36 = 3;
                                goto continue_b67;
                            }
                        }
                        v37 = *(uint8_t *)v34;
                        if (v37 == 61) {
                            v3 = (v3 & 0xffffffffffffff00) | 0;
                        }
                        *(uint8_t *)v2 = v37;
                        v36 = 1;
                    continue_b67:
                        v34 = v34 + 1;
                        v2 = v2 + v36;
                    } while (*(uint8_t *)v34 != 0);
                    a1 = (struct s_1416fd710_0 *)local_40;
                }
                *(uint8_t *)v2 = 0;
                if (local_57 != 0) {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(a3) /* likely */;
                }
            }
            if (*(uint8_t *)local_54 != 0) {
                v38 = (void *)a1->f0x40_64;
                if (v38 == NULL) {
                    v39 = 0;
                    v40 = 0;
                } else {
                    v41 = 0xffffffffffffffff;
                    for (;;) {
                        v39 = v41 + 1;
                        v42 = v38 + v39;
                        if (*(uint8_t *)v42 != 0) {
                            v41 = v39;
                        } else {
                            break;
                        }
                    }
                    if (v41 == -1) {
                        v40 = 0;
                    } else if (*(uint8_t *)(v42 - 1) == 38) {
                        v40 = 0;
                    } else {
                        v40 = 1;
                    }
                }
                if (v39 != 0) {
                    v43 = 0xffffffffffffffff;
                    for (;;) {
                        if (*(uint8_t *)(v12 + v43 + 1) != 0) {
                            v43 = v43 + 1;
                        } else {
                            break;
                        }
                    }
                    v44 = v40;
                    v45 = (void *)((fn_t)*(uint64_u *)&g_1423a8750)(v43 + 2 + v44 + v39) /* likely */;
                    if (v45 == NULL) {
                        ((fn_t)*(uint64_u *)&g_1423a8758)(v12) /* likely */;
                        return 7;
                    }
                    v46 = (void *)a1->f0x40_64;
                    v47 = v45;
                    do {
                        v48 = *(uint8_t *)v46;
                        *(uint8_t *)v47 = v48;
                        v46 = v46 + 1;
                        v47 = v47 + 1;
                    } while (v48 != 0);
                    if (v40 != 0) {
                        *(uint8_t *)(v45 + v39) = 38;
                    }
                    v49 = v45 + (v44 - (uint64_t)v12) + v39;
                    v50 = v12;
                    do {
                        v51 = *(uint8_t *)v50;
                        *(uint8_t *)(v50 + (uint64_t)v49) = v51;
                        v50 = v50 + 1;
                    } while (v51 != 0);
                    ((fn_t)*(uint64_u *)&g_1423a8758)(v12, v49) /* likely */;
                    v52 = (void *)local_48;
                    ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v52) /* likely */;
                    *(ptr_u *)v52 = v45;
                    return 0;
                }
            }
            if (shadow_1 == 5) {
                v53 = 0xffffffffffffffff;
                for (;;) {
                    v54 = v53 + 1;
                    if (*(uint8_t *)(v12 + v54) != 0) {
                        v53 = v54;
                    } else {
                        break;
                    }
                }
                if (v53 != -1 || (shadow_3 & 0x400) == 0) {
                    if ((uint32_t)sub_1416fdf60(a1, v12) != 0) {
                        ((fn_t)*(uint64_u *)&g_1423a8758)(v12) /* likely */;
                        return 3;
                    }
                }
            }
            v55 = (void *)local_48;
            ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)v55) /* likely */;
            v56 = local_50;
            *(ptr_u *)v55 = v12;
            if (v56 != 0) {
                a1->f0x60_32 = v56;
            }
            v7 = 0;
        }
    }
    return v7;
}
