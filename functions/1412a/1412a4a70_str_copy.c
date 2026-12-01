/* str_copy @ 0x1412a4a70
 * name: str_copy (string, likely)
 * source (likely, from 6 reporter calls): crypto\conf\conf_def.c:731-785
 * name from strings (likely, unique): "str_copy" in crypto\conf\conf_def.c:731-760
 * 1394 bytes, 93 blocks, 384 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a4a86 __chkstk
 *   0x1412a4aa7 sub_1411ef9e0
 *   0x1412a4afc BUF_MEM_grow
 *   0x1412a4dda sub_141261b70
 *   0x1412a4e3a BUF_MEM_grow_clean
 *   0x1412a4ed4 sub_1411e1720
 *   0x1412a4ef0 sub_1411e1720
 *   0x1412a4eff sub_1411f1920
 *   0x1412a4f17 sub_1411f1a40
 *   0x1412a4f26 sub_1411f1920
 *   0x1412a4f3e sub_1411f1a40
 *   0x1412a4f4f sub_1411f1b40
 *   0x1412a4f59 sub_1411f1920
 *   0x1412a4f71 sub_1411f1a40
 *   0x1412a4f80 sub_1411f1b40
 *   0x1412a4f8a sub_1411f1920
 *   0x1412a4fa2 sub_1411f1a40
 *   0x1412a4fb3 sub_1411f1b40
 *   0x1412a4fc0 sub_1411ef680
 * structure: 48 ifs, 0 switches, 10 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fba1e8 "crypto\\conf\\conf_def.c"
 *   0x141fba2a0 "str_copy"
 * interface:
 *   signature: i64@rax str_copy(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403cd120_0 (likely: the first parameter of 73 functions, structs.tsv)
 */
struct s_1412a4a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a4a70_0) == 28, "");

struct s_1412a4a70_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a4a70_16) == 16, "");

// 0x1412a4a70 str_copy (1394 bytes)
// likely: the result (heuristic)
uint64_t str_copy(struct s_1412a4a70_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_1412a4a70_16 *v1;
    uint32_t v2, v5, v9, v20, v28, v37, v41;
    void *v3, *v7, *v13, *v15, *v18, *v22, *v23, *v26, *v27, *v29, *v30, *v35, *v38, *v44, *v45, *v49,
        *v52, *v53, *v54, *v55;
    int32_t v4;
    uint8_t v6, v8, v14, v17, v19, v24, v31, v40, v42, v43, v46, v48, v50, v51;
    uint64_t v10, v12, v34, v36, v39;
    bool v11, v16, v21, v25, v32, v47;
    int8_t v33;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;

    __chkstk();
    local_44 = 0;
    local_48 = 0;
    v1 = (struct s_1412a4a70_16 *)sub_1411ef9e0();
    local_40 = (uint64_t)v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = 0;
    v3 = a4;
    while (*(uint8_t *)v3 != 0) {
        if (v2 > 0x7fffffff) break;
        v3 = v3 + 1;
        v2 = v2 + 1;
    }
    if (BUF_MEM_grow(v1, (int64_t)(int32_t)((v2 & 0x7fffffff) + 1)) == 0) {
        sub_1411ef680(v1);
        return 0;
    }
    v4 = 0;
    v5 = 0;
    v6 = 0;
    for (;;) {
    break_b7:
        for (;;) {
            v7 = a4;
            for (;;) {
                v8 = *(uint8_t *)v7;
                if (v8 < 128) {
                    v9 = ((uint32_t)*(uint16_u *)(a1->f0x8_64 + ((uint64_t)v8 << 1)) >> 6) & 1;
                } else {
                    v9 = 0;
                }
                v10 = v4;
                if (v9 == 0) {
                    v11 = v8 > 127;
                    if (!v11) {
                        v12 = (uint64_t)v8 << 1;
                        if ((*(uint16_u *)(a1->f0x8_64 + v12) & 0x400) != 0) {
                            for (;;) {
                                v13 = v7 + 1;
                                v14 = *(uint8_t *)v13;
                                if (v14 <= 127 && (*(uint8_t *)(a1->f0x8_64 + ((uint64_t)v14 << 1)) & 8) != 0) {
                                    v7 = v13;
                                    goto L_b29;
                                }
                                if (v14 != v8) {
                                    v7 = v13;
                                    goto continue_b28;
                                }
                                v7 = v7 + 2;
                                if (*(uint8_t *)v7 != v8) {
                                    v7 = v13;
                                    goto L_b29;
                                }
                            continue_b28:
                                *(uint8_t *)(v10 + v1->f0x8_64) = *(uint8_t *)v7;
                                v4 = v4 + 1;
                                v10 = v10 + 1;
                            }
                        }
                        if (!v11) {
                            v15 = (void *)a1->f0x8_64;
                            if ((*(uint8_t *)(v15 + v12) & 0x20) != 0) break;
                            if (v11 || (*(uint8_t *)(a1->f0x8_64 + v12) & 8) == 0) goto L_1412a4cd8;
                        L_1412a4eb3:
                            *(uint8_t *)(v10 + v1->f0x8_64) = 0;
                            sub_1411e1720();
                            *(uint64_u *)a3 = v1->f0x8_64;
                            sub_1411e1720();
                            return 1;
                        }
                    }
                L_1412a4cd8:
                    if (v8 == 36) {
                        v16 = a1->f0x18_32 == 0;
                        if (!v16) {
                            v17 = *(uint8_t *)(v7 + 1);
                            if (v17 != 123 && v17 != 40) goto L_1412a4e9b;
                        }
                        v18 = v7 + 1;
                        v19 = *(uint8_t *)v18;
                        if (v19 != 123) {
                            v20 = v19 == 40 ? (uint32_t)41 : 0;
                        } else {
                            v20 = 125;
                        }
                        v21 = v20 == 0;
                        v22 = (void *)(v21 ? (uint64_t)v18 : (uint64_t)v7 + 2);
                        v23 = v22;
                        for (;;) {
                            v24 = *(uint8_t *)v23;
                            v25 = v24 > 127;
                            if (!v25) {
                                if ((*(uint16_u *)(a1->f0x8_64 + ((uint64_t)v24 << 1)) & 0x107) != 0) goto continue_1412a4d55;
                            }
                            if (v16 || v25) break;
                            if ((*(uint16_u *)(a1->f0x8_64 + ((uint64_t)v24 << 1)) & 0x1000) == 0) break;
                        continue_1412a4d55:
                            v23 = v23 + 1;
                        }
                        if (*(uint8_t *)v23 != 58 || *(uint8_t *)(v23 + 1) != 58) {
                            v26 = a2;
                            v27 = NULL;
                        } else {
                            *(uint8_t *)v23 = 0;
                            v28 = a1->f0x18_32;
                            v29 = v23 + 2;
                            local_44 = 58;
                            v30 = v29;
                            for (;;) {
                                v31 = *(uint8_t *)v30;
                                v32 = v31 > 127;
                                if (!v32) {
                                    if ((*(uint16_u *)(a1->f0x8_64 + ((uint64_t)v31 << 1)) & 0x107) != 0) goto continue_1412a4dae;
                                }
                                if (v28 == 0 || v32) {
                                    v26 = v22;
                                    v27 = v23;
                                    v6 = 58;
                                    v23 = v30;
                                    v22 = v29;
                                    break;
                                }
                                if ((*(uint16_u *)(a1->f0x8_64 + ((uint64_t)v31 << 1)) & 0x1000) == 0) {
                                    v26 = v22;
                                    v27 = v23;
                                    v6 = 58;
                                    v23 = v30;
                                    v22 = v29;
                                    break;
                                }
                            continue_1412a4dae:
                                v30 = v30 + 1;
                            }
                        }
                        v33 = *(uint8_t *)v23;
                        *(uint8_t *)v23 = 0;
                        if (v21) {
                            a4 = v23;
                        } else {
                            if ((uint32_t)v33 != v20) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\conf\\conf_def.c", 731, "str_copy");
                                v34 = 102;
                                sub_1411f1b40(14, v34, 0) /* likely */;
                                sub_1411ef680(v1);
                                return 0;
                            }
                            a4 = v23 + 1;
                        }
                        v35 = (void *)sub_141261b70(a1, v26, v22);
                        if (v27 != NULL) {
                            *(uint8_t *)v27 = v6;
                        }
                        *(uint8_t *)v23 = v33;
                        if (v35 == NULL) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\conf\\conf_def.c", 751, "str_copy");
                            v36 = 104;
                            sub_1411f1b40(14, v36, 0) /* likely */;
                            sub_1411ef680(v1);
                            return 0;
                        }
                        v37 = 0;
                        v38 = v35;
                        while (*(uint8_t *)v38 != 0) {
                            if (v37 > 0x7fffffff) break;
                            v38 = v38 + 1;
                            v37 = v37 + 1;
                        }
                        v39 = (v37 & 0x7fffffff) - (uint64_t)a4 + (uint64_t)v7 + v1->f0x0_64;
                        if (v39 > 0x10000) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\conf\\conf_def.c", 756, "str_copy");
                            sub_1411f1b40(14, 116, 0) /* likely */;
                            sub_1411ef680(v1);
                            return 0;
                        }
                        if (BUF_MEM_grow_clean(v1, v39) == 0) {
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\conf\\conf_def.c", 760, "str_copy");
                            sub_1411f1b40(14, 0xc0100, 0) /* likely */;
                            sub_1411ef680(v1);
                            return 0;
                        }
                        v40 = *(uint8_t *)v35;
                        if (v40 == 0) {
                            v4 = v5;
                            *(uint8_t *)v23 = v33;
                            goto break_b7;
                        }
                        v41 = v5;
                        v42 = v40;
                        do {
                            v35 = v35 + 1;
                            v5 = v41 + 1;
                            v10 = v10 + 1;
                            *(uint8_t *)(v10 + v1->f0x8_64 - 1) = v42;
                            v43 = *(uint8_t *)v35;
                            v41 = v5;
                            v42 = v43;
                        } while (v42 != 0);
                        local_48 = v5;
                        v4 = v5;
                        *(uint8_t *)v23 = v33;
                        goto break_b7;
                    }
                L_1412a4e9b:
                    v44 = (void *)v1->f0x8_64;
                    v5 = v4 + 1;
                    local_48 = v5;
                    *(uint8_t *)(v44 + v10) = v8;
                    v7 = v7 + 1;
                    v4 = v5;
                    continue;
                }
                for (;;) {
                    v45 = v7 + 1;
                    v46 = *(uint8_t *)v45;
                    v47 = v46 > 127;
                    if ((!v47 && (*(uint8_t *)(a1->f0x8_64 + ((uint64_t)v46 << 1)) & 8) != 0) || v46 == v8) {
                        v7 = v45;
                        break;
                    }
                    if (v47) {
                        v48 = v46;
                        v7 = v45;
                        goto continue_b20;
                    }
                    v49 = (void *)a1->f0x8_64;
                    if ((*(uint8_t *)(v49 + ((uint64_t)v46 << 1)) & 0x20) == 0) {
                        v48 = v46;
                        v7 = v45;
                        goto continue_b20;
                    }
                    v7 = v7 + 2;
                    v50 = *(uint8_t *)v7;
                    if (v50 <= 127 && (*(uint8_t *)(v49 + ((uint64_t)v50 << 1)) & 8) != 0) break;
                    v48 = v50;
                continue_b20:
                    *(uint8_t *)(v10 + v1->f0x8_64) = v48;
                    v4 = v4 + 1;
                    v10 = v10 + 1;
                }
            L_b29:
                local_48 = v4;
                if (*(uint8_t *)v7 != v8) {
                    v5 = v4;
                } else {
                    v7 = v7 + 1;
                    v5 = v4;
                }
            }
            v51 = *(uint8_t *)(v7 + 1);
            a4 = v7 + 2;
            if (v51 <= 127 && (*(uint8_t *)(v15 + ((uint64_t)v51 << 1)) & 8) != 0) goto L_1412a4eb3;
            if (v51 != 114) {
                if (v51 != 110) {
                    if (v51 != 98) {
                        v52 = (void *)v1->f0x8_64;
                        v5 = v4 + 1;
                        local_48 = v5;
                        *(uint8_t *)(v52 + v10) = v51 == 116 ? 9 : (uint32_t)v51;
                        v4 = v5;
                    } else {
                        v53 = (void *)v1->f0x8_64;
                        v5 = v4 + 1;
                        local_48 = v5;
                        *(uint8_t *)(v53 + v10) = 8;
                        v4 = v5;
                    }
                } else {
                    v54 = (void *)v1->f0x8_64;
                    v5 = v4 + 1;
                    local_48 = v5;
                    *(uint8_t *)(v54 + v10) = 10;
                    v4 = v5;
                }
            } else {
                v55 = (void *)v1->f0x8_64;
                v5 = v4 + 1;
                local_48 = v5;
                *(uint8_t *)(v55 + v10) = 13;
                v4 = v5;
            }
        }
    }
}
