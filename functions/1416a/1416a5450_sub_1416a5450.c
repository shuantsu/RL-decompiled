/* sub_1416a5450 @ 0x1416a5450
 * 1234 bytes, 111 blocks, 367 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416a5615 strncmp (import)
 *   0x1416a56dd strncmp (import)
 *   0x1416a5808 sub_1416b0a70
 *   0x1416a58be sub_1416a5450
 * structure: 69 ifs, 0 switches, 10 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142059678 "Q\\E"
 * interface:
 *   signature: i64@rax sub_1416a5450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416a5450_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[56];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[16];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a5450_1) == 150, "");

// 0x1416a5450 sub_1416a5450 (1234 bytes)
// likely: the result (heuristic)
uint64_t sub_1416a5450(void *a1, struct s_1416a5450_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    void *v1, *v2, *v7, *v9, *v18, *v34, *v39, *v42, *v46, *v51;
    uint8_t v3, v8, v10, v11, v12, v13, v14, v15, v17, v21, v22, v23, v26, v30, v31, v37, v40, v43, v44,
        v45, v47, v49, v50, v52;
    uint32_t v4, v5, v16, v19, v24, v25, v27, v28, v32, v38;
    int32_t v6, v33;
    uint64_t v20, v29, v35, v36, v41;
    bool v48, v53;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)a1;
    v2 = (void *)a7;
    local_28 = (uint64_t)v1;
    local_34 = 0;
    v3 = *(uint8_t *)v1;
    v4 = *(uint32_u *)v2;
    local_30 = v4;
    local_38 = v4;
    if (v3 != 40) {
        v5 = 0;
        v6 = v4;
    } else {
        v7 = v1 + 1;
        v8 = *(uint8_t *)v7;
        if (v8 != 42) {
            if (v8 == 63) {
                v9 = v1 + 2;
                v10 = *(uint8_t *)v9;
                if (v10 != 124) {
                    if (v10 == 35) {
                        v1 = v1 + 3;
                        local_28 = (uint64_t)v1;
                        v11 = *(uint8_t *)v1;
                        if (v11 == 0) {
                            *(ptr_u *)shadow_0 = v1;
                            return 0xffffffff;
                        }
                        v12 = v11;
                        do {
                            if (v12 == 41) {
                                *(ptr_u *)shadow_0 = v1;
                                return 0xffffffff;
                            }
                            v1 = v1 + 1;
                            local_28 = (uint64_t)v1;
                            v13 = *(uint8_t *)v1;
                            v12 = v13;
                        } while (v12 != 0);
                        *(ptr_u *)shadow_0 = v1;
                        return 0xffffffff;
                    }
                    if (v10 != 40) {
                        local_28 = (uint64_t)v9;
                        if (*(uint8_t *)v9 == 80) {
                            v9 = v1 + 3;
                            local_28 = (uint64_t)v9;
                        }
                        v14 = *(uint8_t *)v9;
                        if (v14 == 60) {
                            v15 = *(uint8_t *)(v9 + 1);
                            if (v15 != 33 && v15 != 61) goto L_1416a55b4;
                        }
                        if (v14 != 39) {
                            v5 = 0;
                            v1 = v9;
                            v6 = v4;
                            goto L_b42;
                        }
                    L_1416a55b4:
                        v16 = v4 + 1;
                        *(uint32_u *)v2 = v16;
                        if (a3 == 0 && v16 == (uint32_t)a4) {
                            return v16;
                        }
                        v17 = *(uint8_t *)v9;
                        v18 = v9 + 1;
                        local_28 = (uint64_t)v18;
                        v19 = v17 == 60 ? 62 : (uint32_t)v17;
                        v1 = v18;
                        while (*(uint8_t *)v1 != v19) {
                            v1 = v1 + 1;
                            local_28 = (uint64_t)v1;
                        }
                        if (a3 == 0) {
                            v5 = 0;
                        } else {
                            v20 = (int32_t)a4;
                            if (v20 == (uint64_t)v1 - (uint64_t)v18) {
                                if ((uint32_t)strncmp(a3, v18, v20) /* likely */ == 0) {
                                    return *(uint32_u *)v2;
                                }
                                v1 = (void *)local_28;
                                a4 = shadow_3;
                                a3 = shadow_2;
                            }
                            v5 = local_34;
                        }
                        v6 = local_38;
                    } else {
                        local_28 = (uint64_t)v9;
                        if (*(uint8_t *)(v1 + 3) == 63) {
                            v5 = 0;
                            v1 = v9;
                            v6 = v4;
                        } else {
                            v21 = *(uint8_t *)v9;
                            if (v21 == 0) {
                                v5 = 0;
                                v1 = v9;
                                v6 = v4;
                            } else {
                                v22 = v21;
                                while (v22 != 41) {
                                    v9 = v9 + 1;
                                    local_28 = (uint64_t)v9;
                                    v23 = *(uint8_t *)v9;
                                    if (v23 == 0) {
                                        v1 = v9;
                                        v5 = 0;
                                        v6 = v4;
                                        goto L_b42;
                                    }
                                    v22 = v23;
                                }
                                if (*(uint8_t *)v9 == 0) {
                                    v1 = v9;
                                    v5 = 0;
                                    v6 = v4;
                                } else {
                                    v1 = v9 + 1;
                                    local_28 = (uint64_t)v1;
                                    v5 = 0;
                                    v6 = v4;
                                }
                            }
                        }
                    }
                } else {
                    v1 = v1 + 3;
                    local_28 = (uint64_t)v1;
                    local_34 = 1;
                    v5 = 1;
                    v6 = v4;
                }
            } else {
                v24 = v4 + 1;
                *(uint32_u *)v2 = v24;
                if (a3 != 0) {
                    local_28 = (uint64_t)v7;
                    v1 = v7;
                    v5 = 0;
                    v6 = v4;
                } else {
                    if (v24 == (uint32_t)a4) {
                        return v24;
                    }
                    local_28 = (uint64_t)v7;
                    v1 = v7;
                    v5 = 0;
                    v6 = v4;
                }
            }
        } else {
            v1 = v1 + 2;
            local_28 = (uint64_t)v1;
            v5 = 0;
            v6 = v4;
        }
    }
L_b42:
    if ((uint64_t)v1 >= a2->f0x38_64) {
        *(ptr_u *)shadow_0 = v1;
        return 0xffffffff;
    }
    v25 = a6;
    for (;;) {
        v26 = *(uint8_t *)v1;
        if (v26 != 92) {
            if (v26 != 91) {
                v27 = a5;
                if (v27 == 0 || v26 != 35) {
                    if (v26 != 40) {
                        if (v26 == 41) {
                            if (v5 == 0) {
                                *(ptr_u *)shadow_0 = v1;
                                return 0xffffffff;
                            }
                            if (*(int32_u *)v2 >= v6) {
                                *(ptr_u *)shadow_0 = v1;
                                return 0xffffffff;
                            }
                            *(uint32_u *)v2 = v6;
                            *(ptr_u *)shadow_0 = v1;
                            return 0xffffffff;
                        }
                        if (v26 == 124 && v5 != 0) {
                            v28 = local_30;
                            local_38 = *(int32_u *)v2 > v6 ? *(uint32_u *)v2 : (uint32_t)v6;
                            *(uint32_u *)v2 = v28;
                        }
                    } else {
                        v29 = sub_1416a5450(&local_28, a2, a3, a4, v27, v25, v2) /* likely */;
                        if ((int32_t)v29 > 0) {
                            return v29;
                        }
                        v1 = (void *)local_28;
                        if (*(uint8_t *)v1 == 0) {
                            *(ptr_u *)shadow_0 = v1;
                            return 0xffffffff;
                        }
                    }
                } else {
                    v1 = v1 + 1;
                    local_28 = (uint64_t)v1;
                    v30 = *(uint8_t *)v1;
                    if (v30 == 0) {
                        *(ptr_u *)shadow_0 = v1;
                        return 0xffffffff;
                    }
                    v31 = v30;
                    for (;;) {
                        v32 = a2->f0x8c_32;
                        if (v32 == 0) {
                            v33 = a2->f0x90_32;
                            if ((uint64_t)v1 <= a2->f0x38_64 - v33 && v31 == a2->f0x94_8 && (v33 == 1 || *(uint8_t *)(v1 + 1) == a2->f0x95_8)) {
                                v34 = (void *)a2 + 144;
                                break;
                            }
                        } else {
                            v35 = a2->f0x38_64;
                            if ((uint64_t)v1 < v35) {
                                v36 = sub_1416b0a70(v1, v32, v35, (void *)a2 + 144, v25);
                                v1 = (void *)local_28;
                                if ((uint32_t)v36 != 0) {
                                    v34 = (void *)a2 + 144;
                                    break;
                                }
                            }
                        }
                        v1 = v1 + 1;
                        local_28 = (uint64_t)v1;
                        if (v25 == 0) goto continue_b95;
                        if ((*(uint8_t *)v1 & 0xc0) != 128) goto continue_b95;
                        do {
                            v1 = v1 + 1;
                            local_28 = (uint64_t)v1;
                        } while ((*(uint8_t *)v1 & 0xc0) == 128);
                    continue_b95:
                        v37 = *(uint8_t *)v1;
                        if (v37 == 0) {
                            *(ptr_u *)shadow_0 = v1;
                            return 0xffffffff;
                        }
                        v31 = v37;
                    }
                    v1 = v1 + (int32_t)(*(uint32_u *)v34 - 1);
                    local_28 = (uint64_t)v1;
                    if (*(uint8_t *)v1 == 0) {
                        *(ptr_u *)shadow_0 = v1;
                        return 0xffffffff;
                    }
                    v2 = (void *)a7;
                }
            } else {
                v38 = 0;
                for (;;) {
                    v39 = v1 + 1;
                    v40 = *(uint8_t *)v39;
                    if (v40 != 92) {
                        if (v38 != 0 || v40 != 94) break;
                        local_28 = (uint64_t)v39;
                        v1 = v39;
                        v38 = 1;
                    } else {
                        v1 = v1 + 2;
                        if (*(uint8_t *)v1 != 69) {
                            v41 = strncmp(v1, "Q\\E", 3) /* likely */;
                            v1 = (void *)local_28;
                            if ((uint32_t)v41 != 0) break;
                            v1 = v1 + 4;
                            local_28 = (uint64_t)v1;
                        } else {
                            local_28 = (uint64_t)v1;
                        }
                    }
                }
                v42 = v1 + 1;
                if (*(uint8_t *)v42 == 93) {
                    v1 = (a2->f0x78_32 & 0x2000000) == 0 ? v42 : v1;
                }
                v1 = v1 + 1;
                local_28 = (uint64_t)v1;
                v43 = *(uint8_t *)v1;
                if (v43 == 93) {
                    v2 = (void *)a7;
                } else {
                    v44 = v43;
                    do {
                        if (v44 == 0) {
                            return 0xffffffff;
                        }
                        if (v44 != 92) goto continue_b74;
                        v1 = v1 + 1;
                        local_28 = (uint64_t)v1;
                        v45 = *(uint8_t *)v1;
                        if (v45 == 0) {
                            *(ptr_u *)shadow_0 = v1;
                            return 0xffffffff;
                        }
                        if (v45 != 81) goto continue_b74;
                        for (;;) {
                            v46 = v1 + 1;
                            local_28 = (uint64_t)v46;
                            v47 = *(uint8_t *)v46;
                            v48 = v47 == 0;
                            if (v48) {
                                v1 = v46;
                                *(ptr_u *)shadow_0 = v1;
                                return 0xffffffff;
                            }
                            if (v47 != 92) {
                                v1 = v46;
                                continue;
                            }
                            if (v48) {
                                v1 = v46;
                                *(ptr_u *)shadow_0 = v1;
                                return 0xffffffff;
                            }
                            v1 = v1 + 2;
                            local_28 = (uint64_t)v1;
                            if (*(uint8_t *)v1 == 69) break;
                        }
                    continue_b74:
                        v1 = v1 + 1;
                        local_28 = (uint64_t)v1;
                        v49 = *(uint8_t *)v1;
                        v44 = v49;
                    } while (v44 != 93);
                    v2 = (void *)a7;
                }
            }
        } else {
            v1 = v1 + 1;
            local_28 = (uint64_t)v1;
            v50 = *(uint8_t *)v1;
            if (v50 == 0) {
                *(ptr_u *)shadow_0 = v1;
                return 0xffffffff;
            }
            if (v50 == 81) {
                for (;;) {
                    v51 = v1 + 1;
                    local_28 = (uint64_t)v51;
                    v52 = *(uint8_t *)v51;
                    v53 = v52 == 0;
                    if (v53) {
                        v1 = v51;
                        *(ptr_u *)shadow_0 = v1;
                        return 0xffffffff;
                    }
                    if (v52 != 92) {
                        v1 = v51;
                        continue;
                    }
                    if (v53) {
                        v1 = v51;
                        *(ptr_u *)shadow_0 = v1;
                        return 0xffffffff;
                    }
                    v1 = v1 + 2;
                    local_28 = (uint64_t)v1;
                    if (*(uint8_t *)v1 == 69) break;
                }
            }
        }
        v1 = v1 + 1;
        local_28 = (uint64_t)v1;
        if ((uint64_t)v1 >= a2->f0x38_64) {
            *(ptr_u *)shadow_0 = v1;
            return 0xffffffff;
        }
        a4 = shadow_3;
        a3 = shadow_2;
        v5 = local_34;
        v6 = local_38;
    }
}
