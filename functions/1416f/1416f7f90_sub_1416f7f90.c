/* sub_1416f7f90 @ 0x1416f7f90
 * 1360 bytes, 89 blocks, 389 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f8023 sub_141701920
 *   0x1416f803a sub_141701940
 *   0x1416f8071 sub_1411ebbd0
 *   0x1416f80b9 sub_1416ec160
 *   0x1416f8107 sub_1416ec160
 *   0x1416f8148 sub_1416ec160
 *   0x1416f8166 __security_check_cookie
 *   0x1416f823a sub_1416f7e60
 *   0x1416f8280 sub_141701980
 *   0x1416f82bb sub_1411ebbd0
 *   0x1416f82f2 sub_1411ebbd0
 *   0x1416f830c _errno (import)
 *   0x1416f8314 _errno (import)
 *   0x1416f832a strtol (import)
 *   0x1416f8333 _errno (import)
 *   0x1416f833b _errno (import)
 *   0x1416f8345 _errno (import)
 *   0x1416f8358 sub_1416eb680
 * structure: 48 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142063240 "GMT"
 *   0x142063600 "%31[ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz]"
 *   0x142063640 "%02d:%02d:%02d%n"
 *   0x142063658 "%02d:%02d%n"
 * globals:
 *   0x142063170 g_142063170 addr
 *   0x1420631a8 g_1420631a8 addr
 *   0x1420631e0 g_1420631e0 addr
 * interface:
 *   signature: i32@rax sub_1416f7f90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416f7f90 sub_1416f7f90 (1360 bytes)
// likely: the result (heuristic)
int32_t sub_1416f7f90(void *a1, void *a2)
{
    uint64_t r15; // = r15 at entry
    uint8_t v1, v9, v10, v11, v18, v41;
    uint64_t v2, v14, v16, v29;
    int32_t v3, v4, v5, v6, v8, v25, v28, v32, v36, v43, v45;
    uint32_t v7, v12, v13, v15, v19, v20, v21, v22, v23, v24, v26, v27, v31, v33, v35, v37, v39, v40,
        v42;
    void *v17, *v30, *v34, *v38;
    int64_t v44;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[25];
    uint32_t local_47;
    uint16_t local_43;
    uint8_t local_41;

    local_68 = (uint64_t)a2;
    local_9c = 0xffffffff;
    local_80 = 0;
    local_88 = 0xffffffff;
    local_90 = 0xffffffff;
    local_a0 = 0xffffffff;
    local_a8 = 0xffffffff;
    local_a4 = 0xffffffff;
    local_8c = 0xffffffff;
    v1 = *(uint8_t *)a1;
    local_94 = 0;
    local_70 = (uint64_t)a1;
    local_84 = 0;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = 0xffffffff;
        v4 = 0xffffffff;
        v5 = 0xffffffff;
        v6 = 0xffffffff;
        v7 = 0xffffffff;
    } else {
        v8 = 0;
        v9 = v1;
        v2 = 0xffffffff;
        v3 = 0xffffffff;
        v7 = 0xffffffff;
        v4 = 0xffffffff;
        while (v8 <= 5) {
            v10 = 0;
            do {
                if ((uint32_t)sub_141701920(v9) != 0) break;
                a1 = a1 + 1;
                v11 = *(uint8_t *)a1;
                v9 = v11;
            } while (v9 != 0);
            if ((uint32_t)sub_141701940(*(uint8_t *)a1) == 0) {
                if ((uint32_t)sub_141701980(*(uint8_t *)a1) == 0) {
                    r15 = v10;
                    v2 = local_a8;
                } else {
                    v12 = local_9c;
                    local_98 = 0;
                    if (v12 == -1) {
                        if ((uint32_t)sub_1411ebbd0(a1, "%02d:%02d:%02d%n", &local_90, &local_8c, &local_9c, &local_98) /* likely */ == 3) {
                            a1 = a1 + (int32_t)local_98;
                            r15 = v10;
                            v2 = local_a8;
                            goto continue_b35;
                        }
                        if (local_9c == -1) {
                            if ((uint32_t)sub_1411ebbd0(a1, "%02d:%02d%n", &local_90, &local_8c, &local_98) /* likely */ == 2) {
                                a1 = a1 + (int32_t)local_98;
                                local_9c = 0;
                                r15 = v10;
                                v2 = local_a8;
                                goto continue_b35;
                            }
                        }
                    }
                    v13 = *(uint32_u *)_errno() /* likely */;
                    *(uint32_u *)_errno() /* likely */ = 0;
                    v14 = strtol(a1, &local_78, 10) /* likely */;
                    v15 = *(uint32_u *)_errno() /* likely */;
                    if (*(uint32_u *)_errno() /* likely */ != v13) {
                        *(uint32_u *)_errno() /* likely */ = v13;
                    }
                    if (v15 != 0) {
                        return 0xffffffff;
                    }
                    v16 = sub_1416eb680((uint32_t)v14);
                    v17 = (void *)local_78;
                    if (v7 == -1 && (uint64_t)v17 - (uint64_t)a1 == 4 && (int32_t)v16 <= 1400 && local_70 < (uint64_t)a1) {
                        v18 = *(uint8_t *)(a1 - 1);
                        if (((v18 - 43) & 0xfd) == 0) {
                            v10 = 1;
                            v19 = (uint32_t)v16 - (int32_t)v16 / 100 * 40;
                            if (v18 != 43) {
                                v7 = v19 * 60;
                            } else {
                                v7 = v19 * 0xffffffc4;
                            }
                        }
                    }
                    v20 = local_a4;
                    v21 = local_a0;
                    v22 = local_a8;
                    if ((uint64_t)v17 - (uint64_t)a1 != 8 || v20 != -1 || v21 != v20 || v22 != v20) {
                        if (v10 != 0) {
                            v2 = v22;
                            a1 = v17;
                            r15 = v10;
                            v3 = v21;
                            v4 = local_a4;
                        } else {
                            v23 = local_94;
                            if (v23 != 0) {
                                if (v23 != 1) {
                                    return 0xffffffff;
                                }
                                v2 = v22;
                                v24 = v23;
                            } else {
                                if (v22 != -1) {
                                    return 0xffffffff;
                                }
                                if ((uint32_t)v16 - 1 > 30) {
                                    v2 = v22;
                                } else {
                                    local_a8 = v16;
                                    v10 = 1;
                                    v2 = (uint32_t)v16;
                                }
                                local_94 = 1;
                                if (v10 != 0) {
                                    a1 = v17;
                                    r15 = v10;
                                    v3 = v21;
                                    v4 = local_a4;
                                    goto continue_b35;
                                }
                                v24 = 1;
                            }
                            if (v20 != -1) {
                                return 0xffffffff;
                            }
                            local_a4 = v16;
                            if ((int32_t)v16 > 99) {
                                v4 = v16;
                            } else {
                                if ((int32_t)v16 > 70) {
                                    v4 = (uint32_t)v16 + 1900;
                                } else {
                                    v4 = (uint32_t)v16 + 2000;
                                }
                                local_a4 = v4;
                            }
                            local_94 = (uint32_t)v2 == -1 ? 0 : v24;
                            a1 = v17;
                            r15 = v10;
                            v3 = v21;
                        }
                    } else {
                        v25 = (int32_t)v16 / 10000;
                        local_a4 = v25;
                        v26 = (int32_t)mulhi_s32((uint32_t)((int32_t)v16 % 10000), 0x51eb851f) >> 5;
                        v27 = (v26 >> 31) + (v26 - 1);
                        local_a0 = v27;
                        v28 = (int32_t)v16 % 100;
                        local_a8 = v28;
                        a1 = v17;
                        r15 = v10;
                        v2 = (uint32_t)v28;
                        v3 = v27;
                        v4 = v25;
                    }
                }
            } else {
                *(uint8_t *)local_60 = 0;
                *(uint64_u *)&local_60[1] = 0;
                *(uint64_u *)&local_60[9] = 0;
                *(uint64_u *)&local_60[17] = 0;
                local_47 = 0;
                local_43 = 0;
                local_41 = 0;
                if ((uint32_t)sub_1411ebbd0(a1, "%31[ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz]", local_60, v2) /* likely */ == 0) {
                    v29 = 0;
                } else {
                    v29 = 0xffffffffffffffff;
                    do {
                        v29 = v29 + 1;
                    } while (*(uint8_t *)(local_60 + v29) != 0);
                }
                if (local_88 == -1) {
                    v30 = v29 < 4 ? (void *)&g_142063170 : (void *)&g_1420631a8;
                    v31 = 0;
                    for (;;) {
                        if ((uint32_t)sub_1416ec160(local_60, *(uint64_u *)v30) != 0) {
                            v10 = 1;
                            break;
                        }
                        v32 = v31 + 1;
                        if (v32 >= 7) {
                            v31 = v32;
                            break;
                        }
                        v30 = v30 + 8;
                        v31 = v32;
                    }
                    v33 = v10 != 0 ? v31 : 0xffffffff;
                    v3 = local_a0;
                    local_88 = v33;
                    if (v33 != -1) {
                        a1 = a1 + v29;
                        v4 = local_a4;
                        r15 = v10;
                        v2 = local_a8;
                        goto continue_b35;
                    }
                }
                if (v3 == -1) {
                    v34 = (void *)&g_1420631e0;
                    v35 = 0;
                    for (;;) {
                        if ((uint32_t)sub_1416ec160(local_60, *(uint64_u *)v34) != 0) {
                            v10 = 1;
                            break;
                        }
                        v36 = v35 + 1;
                        if (v36 >= 12) {
                            v10 = 0;
                            v35 = v36;
                            break;
                        }
                        v34 = v34 + 8;
                        v35 = v36;
                    }
                    v37 = v10 != 0 ? v35 : 0xffffffff;
                    local_a0 = v37;
                    if (v37 != -1) {
                        v3 = v37;
                        a1 = a1 + v29;
                        v4 = local_a4;
                        r15 = v10;
                        v2 = local_a8;
                        goto continue_b35;
                    }
                }
                if (v7 != -1) {
                    return 0xffffffff;
                }
                v38 = (void *)"GMT";
                v39 = 0;
                for (;;) {
                    if ((uint32_t)sub_1416ec160(local_60, v38) != 0) break;
                    v40 = v39 + 1;
                    if (v40 >= 69) {
                        return 0xffffffff;
                    }
                    v38 = v38 + 12;
                    v39 = v40;
                }
                v3 = local_a0;
                v7 = *(uint32_u *)(v38 + 8) * 60;
                a1 = a1 + v29;
                v4 = local_a4;
                r15 = v10;
                v2 = local_a8;
            }
        continue_b35:
            v41 = *(uint8_t *)a1;
            v42 = local_84 + 1;
            local_84 = v42;
            if (v41 == 0) break;
            v8 = v42;
            v9 = v41;
        }
        v5 = local_90;
        v6 = local_8c;
        a2 = (void *)local_68;
    }
    if (local_9c == -1) {
        local_9c = 0;
        v5 = 0;
        v6 = 0;
    }
    if ((uint32_t)v2 == -1) {
        return 0xffffffff;
    }
    if (v3 == -1) {
        return 0xffffffff;
    }
    if (v4 == -1 || v4 < 1583 || (int32_t)v2 > 31 || v3 > 11) {
        return 0xffffffff;
    }
    if (v5 > 23) {
        return 0xffffffff;
    }
    if (v6 > 59) {
        return 0xffffffff;
    }
    v43 = local_9c;
    if (v43 > 60) {
        return 0xffffffff;
    }
    *(uint32_u *)&local_60[4] = v6;
    *(uint32_u *)&local_60[8] = v5;
    *(uint32_u *)local_60 = v43;
    *(uint32_u *)&local_60[12] = v2;
    *(uint32_u *)&local_60[16] = v3;
    *(uint32_u *)&local_60[20] = v4;
    sub_1416f7e60(local_60, &local_80);
    v44 = local_80;
    v45 = v7 != -1 ? v7 : 0;
    if (v45 >= 1) {
        if (v44 > 9223372036854775807 - (int64_t)v45) {
            *(uint64_u *)a2 = 0x7fffffffffffffff;
            return 1;
        }
    }
    *(uint64_u *)a2 = v45 + v44;
    return 0;
}
