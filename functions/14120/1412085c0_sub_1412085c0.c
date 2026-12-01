/* sub_1412085c0 @ 0x1412085c0
 * 1596 bytes, 99 blocks, 400 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412085e4 __chkstk
 *   0x141208696 sub_141208cf0
 *   0x141208706 sub_141208cf0
 *   0x1412087a0 sub_14122e090
 *   0x141208835 sub_14122e090
 *   0x1412089f2 sub_141209540
 *   0x141208aa3 sub_141208e50
 *   0x141208aec sub_141208e50
 *   0x141208b21 sub_141208cf0
 *   0x141208b70 sub_141209840
 * structure: 30 ifs, 3 switches, 4 loops, 29 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412085c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412085c0 sub_1412085c0 (1596 bytes)
// likely: the result (heuristic)
int32_t sub_1412085c0(uint64_t a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v22;
    int8_t v3;
    int32_t v4, v28;
    uint32_t v5, v6, v7, v9, v11, v13, v14, v17, v18, v21, v23, v25;
    bool v8, v10, v16;
    uint64_t v12, v19, v20, v24, v26, v27;
    uint8_t v15;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_1 = a2;
    shadow_0 = a1;
    __chkstk();
    v1 = (void *)a6;
    v2 = (void *)a7;
    *(uint64_u *)local_40 = 0;
    for (;;) {
    break_b1:
        v3 = *(uint8_t *)v1;
        local_48 = 0;
        v4 = 0xffffffff;
        v1 = v1 + 1;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        for (;;) {
            local_44 = v4;
            for (;;) {
            break_b3:
                for (;;) {
                    if (v3 != 0) {
                        v8 = a2 != 0;
                        if (v8 || *(uint64_u *)local_40 < *(uint64_u *)a3) {
                            if (v5 <= 6) {
                                switch ((int64_t)(int32_t)v5) {
                                case 0:
                                    if (v3 != 37) {
                                        if ((uint32_t)sub_141208cf0(shadow_0, a2, local_40, a3, (int32_t)v3) /* likely */ == 0) {
                                            return 0;
                                        }
                                        a2 = shadow_1;
                                    } else {
                                        v5 = 1;
                                    }
                                    v3 = *(uint8_t *)v1;
                                    v1 = v1 + 1;
                                    break;
                                case 1:
                                    if (v3 == 32) {
                                        v3 = *(uint8_t *)v1;
                                        v6 = v6 | 4;
                                        v1 = v1 + 1;
                                        goto break_b3;
                                    }
                                    if (v3 == 35) {
                                        v3 = *(uint8_t *)v1;
                                        v6 = v6 | 8;
                                        v1 = v1 + 1;
                                        goto break_b3;
                                    }
                                    if (v3 == 43) {
                                        v3 = *(uint8_t *)v1;
                                        v6 = v6 | 2;
                                        v1 = v1 + 1;
                                        goto break_b3;
                                    }
                                    if (v3 == 45) {
                                        v3 = *(uint8_t *)v1;
                                        v6 = v6 | 1;
                                        v1 = v1 + 1;
                                        goto break_b3;
                                    }
                                    if (v3 == 48) {
                                        v3 = *(uint8_t *)v1;
                                        v6 = v6 | 0x10;
                                        v1 = v1 + 1;
                                        continue;
                                    }
                                    v5 = 2;
                                    continue;
                                case 2:
                                    v9 = v3;
                                    if ((uint32_t)sub_14122e090(v9, 4) != 0) {
                                        v3 = *(uint8_t *)v1;
                                        a2 = shadow_1;
                                        v4 = local_44;
                                        local_48 = v9 + ((uint64_t)(local_48 * 5 - 24) << 1);
                                        v1 = v1 + 1;
                                        goto break_b3;
                                    }
                                    if (v3 == 42) {
                                        v3 = *(uint8_t *)v1;
                                        local_48 = *(uint32_u *)v2;
                                        v2 = v2 + 8;
                                        v1 = v1 + 1;
                                    }
                                    a2 = shadow_1;
                                    v5 = 3;
                                    v4 = local_44;
                                    goto break_b3;
                                case 3:
                                    v10 = v3 != 46;
                                    if (!v10) {
                                        v3 = *(uint8_t *)v1;
                                    }
                                    v5 = (uint32_t)v10 + 4;
                                    v1 = (void *)(v10 ? (uint64_t)v1 : (uint64_t)v1 + 1);
                                    break;
                                case 4:
                                    v11 = v3;
                                    v12 = sub_14122e090(v11, 4);
                                    a2 = shadow_1;
                                    if ((uint32_t)v12 != 0) goto break_141208846;
                                    if (v3 != 42) {
                                        v5 = 5;
                                        v4 = local_44;
                                        continue;
                                    }
                                    v13 = *(uint32_u *)v2;
                                    v3 = *(uint8_t *)v1;
                                    local_44 = v13;
                                    v2 = v2 + 8;
                                    v1 = v1 + 1;
                                    v5 = 5;
                                    v4 = v13;
                                    continue;
                                case 5:
                                    v14 = (int32_t)v3 - 76;
                                    if (v14 <= 46) {
                                        switch ((int64_t)(int32_t)v14) {
                                        case 0:
                                            v3 = *(uint8_t *)v1;
                                            v5 = 6;
                                            v7 = 3;
                                            v1 = v1 + 1;
                                            goto break_b3;
                                        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 29: case 31: case 33: case 34: case 35: case 36: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45:
                                            break;
                                        case 28:
                                            v3 = *(uint8_t *)v1;
                                            v5 = 6;
                                            v7 = 1;
                                            v1 = v1 + 1;
                                            goto break_b3;
                                        case 30: case 37:
                                            v3 = *(uint8_t *)v1;
                                            v5 = 6;
                                            v7 = 4;
                                            v1 = v1 + 1;
                                            goto break_b3;
                                        case 32:
                                            v15 = *(uint8_t *)v1;
                                            v16 = v15 != 108;
                                            if (v16) {
                                                v1 = (void *)((v16 ? (uint64_t)v1 : (uint64_t)v1 + 1) + 1);
                                                v3 = v15;
                                                v5 = 6;
                                                v7 = 2;
                                                goto break_b3;
                                            }
                                            v3 = *(uint8_t *)(v1 + 1);
                                            v5 = 6;
                                            v7 = 4;
                                            v1 = v1 + 2;
                                            goto break_b3;
                                        case 46:
                                            v3 = *(uint8_t *)v1;
                                            v7 = 5;
                                            v1 = v1 + 1;
                                            break;
                                        default:
                                            __unreachable();
                                        }
                                    }
                                    v5 = 6;
                                    goto break_b3;
                                case 6:
                                    v17 = v3;
                                    v18 = v17 - 37;
                                    if (v18 <= 83) {
                                        switch ((int64_t)(int32_t)v18) {
                                        case 0:
                                            *(uint32_u *)local_78 = v17;
                                            v19 = sub_141208cf0(shadow_0, a2, local_40, a3, *(uint64_u *)local_78) /* likely */;
                                            goto L_b67;
                                        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 33: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 67: case 69: case 70: case 71: case 72: case 76: case 77: case 79: case 81:
                                            goto L_b96;
                                        case 32:
                                            v6 = v6 | 0x20;
                                            local_58 = 1;
                                            goto L_b83;
                                        case 34:
                                            v6 = v6 | 0x20;
                                            local_58 = 2;
                                            goto L_b83;
                                        case 51:
                                            v6 = v6 | 0x20;
                                            break;
                                        case 62:
                                            *(uint32_u *)local_78 = *(uint32_u *)v2;
                                            v2 = v2 + 8;
                                            v19 = sub_141208cf0(shadow_0, a2, local_40, a3, *(uint64_u *)local_78) /* likely */;
                                            goto L_b67;
                                        case 63: case 68:
                                            if (v7 == 1) {
                                                v20 = *(int16_u *)v2;
                                            } else if (v7 == 2 || (v7 != 4 && v7 != 5)) {
                                                v20 = *(int32_u *)v2;
                                            } else {
                                                v20 = *(uint64_u *)v2;
                                            }
                                            v21 = 10;
                                            v22 = v2 + 8;
                                            goto L_b65;
                                        case 64:
                                            local_58 = 1;
                                            goto L_b83;
                                        case 65:
                                            v19 = sub_141208e50(shadow_0, a2, local_40, a3, *(uint64_u *)v2, local_48, v4, v6, 0) /* likely */;
                                            v2 = v2 + 8;
                                            goto L_b67;
                                        case 66:
                                            local_58 = 2;
                                            goto L_b83;
                                        case 73:
                                            *(uint32_u *)*(uint64_u *)v2 = *(uint32_u *)local_40;
                                            v2 = v2 + 8;
                                            goto break_b1;
                                        case 74: case 80: case 83:
                                            break;
                                        case 75:
                                            v23 = local_48;
                                            local_58 = v6 | 8;
                                            local_60 = v4;
                                            v20 = *(uint64_u *)v2;
                                            local_68 = v23;
                                            local_70 = 16;
                                            v22 = v2 + 8;
                                            goto L_b66;
                                        case 78:
                                            v24 = *(uint64_u *)v2;
                                            if (v4 <= -1) {
                                                if (v8) {
                                                    v4 = 0x7fffffff;
                                                } else {
                                                    v4 = *(uint32_u *)a3;
                                                }
                                            }
                                            v19 = sub_141209840(shadow_0, a2, local_40, a3, v24, v6, local_48, v4) /* likely */;
                                            v2 = v2 + 8;
                                            goto L_b67;
                                        case 82:
                                            v1 = v1 + 1;
                                            goto L_b96;
                                        default:
                                            __unreachable();
                                        }
                                        v6 = v6 | 0x40;
                                        v22 = v2 + 8;
                                        if (v7 == 1) {
                                            v20 = *(uint16_u *)v2;
                                        } else if (v7 == 2 || (v7 != 4 && v7 != 5)) {
                                            v20 = *(uint32_u *)v2;
                                        } else {
                                            v20 = *(uint64_u *)v2;
                                        }
                                        if (v3 != 111) {
                                            v21 = v3 == 117 ? (uint32_t)10 : 16;
                                        } else {
                                            v21 = 8;
                                        }
                                    L_b65:
                                        v25 = local_48;
                                        local_58 = v6;
                                        local_60 = v4;
                                        local_68 = v25;
                                        local_70 = v21;
                                    L_b66:
                                        v19 = sub_141209540(shadow_0, a2, local_40, a3, v20, local_70, local_68, local_60, local_58) /* likely */;
                                        v2 = v22;
                                        goto L_b67;
                                    L_b83:
                                        v19 = sub_141208e50(shadow_0, a2, local_40, a3, *(uint64_u *)v2, local_48, v4, v6, local_58) /* likely */;
                                        v2 = v2 + 8;
                                    L_b67:
                                        if ((uint32_t)v19 == 0) {
                                            return 0;
                                        }
                                        a2 = shadow_1;
                                        goto break_b1;
                                    }
                                L_b96:
                                    goto break_b1;
                                default:
                                    __unreachable();
                                }
                            }
                            if (v5 != 7) continue;
                        }
                    }
                    if (a2 == 0) {
                        v26 = *(uint64_u *)a3 - 1;
                        v27 = *(uint64_u *)local_40;
                        *(uint32_u *)a5 = v27 > v26;
                        if (v27 > v26) {
                            *(uint64_u *)local_40 = *(uint64_u *)a3 - 1;
                        }
                    }
                    if ((uint32_t)sub_141208cf0(shadow_0, a2, local_40, a3, 0) /* likely */ != 0) {
                        *(uint64_u *)shadow_3 = *(uint64_u *)local_40 - 1;
                        return 1;
                    }
                    return 0;
                }
            }
        break_141208846:
            v28 = local_44;
            v4 = (uint32_t)(v11 + ((uint64_t)(uint32_t)((v28 > -1 ? v28 : 0) * 5) << 1)) - 48;
            v3 = *(uint8_t *)v1;
            v1 = v1 + 1;
        }
    }
}
