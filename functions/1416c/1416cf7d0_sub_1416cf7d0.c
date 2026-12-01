/* sub_1416cf7d0 @ 0x1416cf7d0
 * 1067 bytes, 91 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cf82c sub_1416d5b30
 *   0x1416cf8ab sub_1416d5b30
 *   0x1416cf909 sub_1416d5b30
 *   0x1416cf959 sub_1416d5b30
 *   0x1416cf9b5 sub_1416d5b30
 *   0x1416cfa22 sub_1416d12c0
 *   0x1416cfa65 sub_1416d5b30
 *   0x1416cfabc sub_1416d5b30
 * structure: 45 ifs, 4 switches, 7 loops, 19 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205ea30 g_14205ea30 read|addr|indexed 4
 *   0x14205ef30 g_14205ef30 read|addr|indexed 1
 *   0x14205f030 g_14205f030 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416cf7d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cf7d0 sub_1416cf7d0 (1067 bytes)
// likely: the result (heuristic)
int32_t sub_1416cf7d0(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v6, v15, v17, v29;
    uint8_t v2, v3, v8, v11, v12, v20, v22, v25, v27;
    uint64_t v4, v5, v9, v13, v14, v16, v18, v21, v23, v26, v28, v30;
    void *v7, *v10, *v19, *v24;
    int32_t v31;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == a3) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint8_t *)a2;
        if (v2 != 0) {
            v3 = *(uint8_t *)(a2 + 1);
            v4 = sub_1416d5b30(v2, v3);
            v5 = v3;
        } else {
            v5 = *(uint8_t *)(a2 + 1);
            v4 = *(uint8_t *)(a1 + v5 + 144);
        }
        v6 = (uint32_t)v4 - 5;
        if (v6 > 24) {
            *(ptr_u *)a4 = a2;
            return 0;
        }
        switch ((int64_t)(int32_t)v6) {
        case 0:
            goto L_b85;
        case 1:
            goto L_b87;
        case 2:
            goto L_b89;
        case 3: case 6: case 7: case 8: case 10: case 11: case 12: case 13: case 14: case 15: case 23:
            break;
        case 4: case 5: case 16:
            for (;;) {
                v7 = a2 + 2;
                if (v7 == a3) {
                    return 0xffffffff;
                }
                v8 = *(uint8_t *)v7;
                if (v8 != 0) {
                    v9 = (uint32_t)sub_1416d5b30(v8, *(uint8_t *)(a2 + 3));
                } else {
                    v9 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 3) + 144);
                }
                if ((uint32_t)v9 == 14) break;
                if ((uint32_t)(v9 - 9) >= 2 && (uint32_t)v9 != 21) {
                    a2 = v7;
                    *(ptr_u *)a4 = a2;
                    return 0;
                }
                a2 = v7;
            }
            a2 = v7;
            goto L_b25;
        case 9:
            goto L_b25;
        case 17: case 19: case 20: case 21: case 22:
            goto continue_b68;
        case 18:
            if (v1 != 0) {
                *(ptr_u *)a4 = a2;
                return 0;
            }
            v10 = a2 + 2;
            if (v10 == a3) {
                return 0xffffffff;
            }
            v11 = *(uint8_t *)v10;
            if (v11 != 0) {
                v12 = *(uint8_t *)(a2 + 3);
                v13 = sub_1416d5b30(v11, v12);
                v14 = v12;
            } else {
                v14 = *(uint8_t *)(a2 + 3);
                v13 = *(uint8_t *)(a1 + v14 + 144);
            }
            v15 = (uint32_t)v13 - 5;
            if (v15 > 24) {
                a2 = v10;
                *(ptr_u *)a4 = a2;
                return 0;
            }
            switch ((int64_t)(int32_t)v15) {
            case 0:
                a2 = v10;
                goto L_b85;
            case 1:
                a2 = v10;
                goto L_b87;
            case 2:
                a2 = v10;
                goto L_b89;
            case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 20: case 21: case 22: case 23:
                a2 = v10;
                break;
            case 17: case 19:
                a2 = v10;
                v1 = 1;
                goto continue_b68;
            case 24:
                v16 = v11;
                v17 = (uint8_t)v14;
                v1 = 1;
                v18 = *(uint8_t *)(g_14205ef30 + v16);
                a2 = v10;
                goto L_b67;
            default:
                __unreachable();
            }
            break;
        case 24:
            v17 = (uint8_t)v5;
            v18 = *(uint8_t *)(g_14205f030 + v2);
            goto L_b67;
        default:
            __unreachable();
        }
        *(ptr_u *)a4 = a2;
        return 0;
        for (;;) {
        L_b25:
            v19 = a2 + 2;
            if (v19 == a3) {
                return 0xffffffff;
            }
            v20 = *(uint8_t *)v19;
            if (v20 != 0) {
                v21 = (uint32_t)sub_1416d5b30(v20, *(uint8_t *)(a2 + 3));
            } else {
                v21 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 3) + 144);
            }
            if ((uint32_t)(v21 - 12) < 2) break;
            if ((uint32_t)(v21 - 9) >= 2 && (uint32_t)v21 != 21) {
                *(ptr_u *)a4 = v19;
                return 0;
            }
            a2 = v19;
        }
        for (;;) {
        break_b33:
            v19 = v19 + 2;
            for (;;) {
            break_b34:
                shadow_1 = (uint64_t)v19;
                for (;;) {
                    if (v19 == a3) {
                        return 0xffffffff;
                    }
                    v22 = *(uint8_t *)v19;
                    if (v22 != 0) {
                        v23 = sub_1416d5b30(v22, *(uint8_t *)(v19 + 1));
                    } else {
                        v23 = *(uint8_t *)(a1 + *(uint8_t *)(v19 + 1) + 144);
                    }
                    if ((uint32_t)v23 == (uint32_t)v21) {
                        v24 = v19 + 2;
                        if (v24 == a3) {
                            return 0xffffffff;
                        }
                        v25 = *(uint8_t *)v24;
                        if (v25 != 0) {
                            v26 = sub_1416d5b30(v25, *(uint8_t *)(v19 + 3));
                        } else {
                            v26 = *(uint8_t *)(a1 + *(uint8_t *)(v19 + 3) + 144);
                        }
                        if ((int32_t)v26 < 9) {
                            a2 = v24;
                            *(ptr_u *)a4 = a2;
                            return 0;
                        }
                        if ((int32_t)v26 >= 11) {
                            if ((uint32_t)v26 == 11) {
                                *(ptr_u *)a4 = v24 + 2;
                                return 1;
                            }
                            if ((uint32_t)v26 == 17) goto break_b81;
                            if ((uint32_t)v26 != 21) {
                                a2 = v24;
                                *(ptr_u *)a4 = a2;
                                return 0;
                            }
                        }
                        for (;;) {
                            a2 = v24 + 2;
                            if (a2 == a3) {
                                return 0xffffffff;
                            }
                            v27 = *(uint8_t *)a2;
                            if (v27 != 0) {
                                v28 = sub_1416d5b30(v27, *(uint8_t *)(v24 + 3));
                            } else {
                                v28 = *(uint8_t *)(a1 + *(uint8_t *)(v24 + 3) + 144);
                            }
                            v29 = (uint32_t)v28 - 5;
                            if (v29 > 24) {
                                *(ptr_u *)a4 = a2;
                                return 0;
                            }
                            switch ((int64_t)(int32_t)v29) {
                            case 0:
                                if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 1) {
                                    *(ptr_u *)a4 = a2;
                                    return 0;
                                }
                                return 0xfffffffe;
                            case 1:
                                if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 2) {
                                    *(ptr_u *)a4 = a2;
                                    return 0;
                                }
                                return 0xfffffffe;
                            case 2:
                                if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 3) {
                                    *(ptr_u *)a4 = a2;
                                    return 0;
                                }
                                return 0xfffffffe;
                            case 3: case 7: case 8: case 9: case 10: case 11: case 13: case 14: case 15: case 18: case 20: case 21: case 22: case 23:
                                *(ptr_u *)a4 = a2;
                                return 0;
                            case 4: case 5: case 16:
                                v24 = a2;
                                break;
                            case 6:
                                v24 = a2;
                                *(ptr_u *)a4 = v24 + 2;
                                return 1;
                            case 12:
                                v24 = a2;
                                goto break_b81;
                            case 17: case 19:
                                v1 = 0;
                                goto continue_b68;
                            case 24:
                                v30 = *(uint8_t *)a2;
                                v17 = *(uint8_t *)(v24 + 3);
                                v1 = 0;
                                v18 = *(uint8_t *)(g_14205ef30 + v30);
                                goto L_b67;
                            default:
                                __unreachable();
                            }
                        }
                    } else {
                        if ((uint32_t)v23 > 8) goto break_b33;
                        switch ((int64_t)(int32_t)v23) {
                        case 0: case 1: case 2: case 8:
                            a2 = v19;
                            *(ptr_u *)a4 = a2;
                            return 0;
                        case 3:
                            v31 = (uint32_t)sub_1416d12c0(a1, v19 + 2, a3, &shadow_1);
                            if (v31 >= 1) break;
                            if (v31 == 0) {
                                *(uint64_u *)a4 = shadow_1;
                            }
                            return v31;
                        case 4:
                            goto break_b33;
                        case 5:
                            if ((int64_t)((uint64_t)a3 - (uint64_t)v19) < 2) {
                                return 0xfffffffe;
                            }
                            goto break_b33;
                        case 6:
                            if ((int64_t)((uint64_t)a3 - (uint64_t)v19) < 3) {
                                return 0xfffffffe;
                            }
                            v19 = v19 + 3;
                            goto break_b34;
                        case 7:
                            if ((int64_t)((uint64_t)a3 - (uint64_t)v19) < 4) {
                                return 0xfffffffe;
                            }
                            v19 = v19 + 4;
                            goto break_b34;
                        default:
                            __unreachable();
                        }
                    }
                    v19 = (void *)shadow_1;
                }
            }
        }
    L_b67:
        if (!((*(uint32_u *)(g_14205ea30 + ((uint64_t)(uint32_t)((v17 >> 5) + (v18 << 3)) << 2)) >> (v17 & 0x1f)) & 1)) {
            *(ptr_u *)a4 = a2;
            return 0;
        }
    continue_b68:
        a2 = a2 + 2;
        if (a2 == a3) {
            return 0xffffffff;
        }
    }
break_b81:
    a2 = v24 + 2;
    if (a2 == a3) {
        return 0xffffffff;
    }
    if (*(uint8_t *)a2 != 0) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    if (*(uint8_t *)(v24 + 3) != 62) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    *(ptr_u *)a4 = v24 + 4;
    return 3;
L_b89:
    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 3) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    return 0xfffffffe;
L_b87:
    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 2) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    return 0xfffffffe;
L_b85:
    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 2) {
        return 0xfffffffe;
    }
    *(ptr_u *)a4 = a2;
    return 0;
}
