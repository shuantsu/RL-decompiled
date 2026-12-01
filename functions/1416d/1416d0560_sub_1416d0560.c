/* sub_1416d0560 @ 0x1416d0560
 * 1037 bytes, 67 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d05a7 sub_1416d5b30
 *   0x1416d0646 sub_1416d5b30
 *   0x1416d06b5 sub_1416d5b30
 *   0x1416d074c sub_1416d5b30
 *   0x1416d07ba sub_1416cf7d0
 *   0x1416d08d1 sub_1416d5b30
 * tail calls:
 *   sub_1416cfde0
 *   sub_1416cfce0
 *   sub_1416d0d00
 *   sub_1416d00b0
 * structure: 28 ifs, 4 switches, 2 loops, 13 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205ea30 g_14205ea30 read|addr|indexed 4
 *   0x14205ef30 g_14205ef30 read|addr|indexed 1
 *   0x14205f030 g_14205f030 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416d0560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d0560 sub_1416d0560 (1037 bytes)
// likely: the result (heuristic)
int32_t sub_1416d0560(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v2, v7, v12, v13, v18, v24, v25;
    uint64_t v3, v4, v8, v14, v15, v19, v22, v26, v28;
    uint32_t v5, v9, v11, v16, v20, v21, v27, v29;
    void *v6, *v10, *v23, *v30;
    bool v17;

    if (a2 == a3) {
        return 0xffffffff;
    }
    v1 = *(uint8_t *)a2;
    if (v1 != 0) {
        v2 = *(uint8_t *)(a2 + 1);
        v3 = sub_1416d5b30(v1, v2);
        v4 = v2;
    } else {
        v4 = *(uint8_t *)(a2 + 1);
        v3 = *(uint8_t *)(a1 + v4 + 144);
    }
    v5 = (uint32_t)v3 - 5;
    if (v5 > 24) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    switch ((int64_t)(int32_t)v5) {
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
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 13: case 14: case 15: case 16: case 18: case 20: case 21: case 22: case 23:
        *(ptr_u *)a4 = a2;
        return 0;
    case 10:
        return sub_1416d0d00(a1, a2 + 2, a3, a4);
    case 11:
        v6 = a2 + 2;
        if (v6 == a3) {
            return 0xffffffff;
        }
        v7 = *(uint8_t *)v6;
        if (v7 != 0) {
            v8 = sub_1416d5b30(v7, *(uint8_t *)(a2 + 3));
        } else {
            v8 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 3) + 144);
        }
        if ((uint32_t)v8 == 20) {
            return sub_1416cfce0(__noarg, a2 + 4, a3, a4);
        }
        if ((uint32_t)v8 != 27) {
            a2 = v6;
            *(ptr_u *)a4 = a2;
            return 0;
        }
        return sub_1416cfde0(a1, a2 + 4, a3, a4);
    case 12:
        return sub_1416d00b0(a1, a2 + 2, a3, a4);
    case 24:
        v9 = (uint8_t)v4;
        if (!((*(uint32_u *)(g_14205ea30 + (((v9 >> 5) + ((uint64_t)*(uint8_t *)(g_14205ef30 + v1) << 3)) << 2)) >> (v9 & 0x1f)) & 1)) {
            *(ptr_u *)a4 = a2;
            return 0;
        }
    case 17: case 19:
        v10 = a2 + 2;
        if (v10 == a3) {
            return 0xffffffff;
        }
        v11 = 0;
        for (;;) {
            v12 = *(uint8_t *)v10;
            if (v12 != 0) {
                v13 = *(uint8_t *)(v10 + 1);
                v14 = sub_1416d5b30(v12, v13);
                v15 = v13;
            } else {
                v15 = *(uint8_t *)(v10 + 1);
                v14 = *(uint8_t *)(a1 + v15 + 144);
            }
            v16 = (uint32_t)v14 - 5;
            if (v16 > 24) {
                *(ptr_u *)a4 = v10;
                return 0;
            }
            switch ((int64_t)(int32_t)v16) {
            case 0:
                v17 = (int64_t)((uint64_t)a3 - (uint64_t)v10) < 2;
                goto L_b38;
            case 1:
                v17 = (int64_t)((uint64_t)a3 - (uint64_t)v10) < 3;
                goto L_b38;
            case 2:
                v17 = (int64_t)((uint64_t)a3 - (uint64_t)v10) < 4;
                goto L_b38;
            case 3: case 7: case 8: case 9: case 10: case 11: case 13: case 14: case 15: case 23:
                break;
            case 4: case 5: case 16:
                v10 = v10 + 2;
                if (v10 == a3) {
                    return 0xffffffff;
                }
                for (;;) {
                    v18 = *(uint8_t *)v10;
                    if (v18 != 0) {
                        v19 = sub_1416d5b30(v18, *(uint8_t *)(v10 + 1));
                    } else {
                        v19 = *(uint8_t *)(a1 + *(uint8_t *)(v10 + 1) + 144);
                    }
                    v20 = (uint32_t)v19 - 5;
                    if (v20 > 24) break;
                    switch ((int64_t)(int32_t)v20) {
                    case 0:
                        v17 = (int64_t)((uint64_t)a3 - (uint64_t)v10) < 2;
                        goto L_b38;
                    case 1:
                        v17 = (int64_t)((uint64_t)a3 - (uint64_t)v10) < 3;
                        goto L_b38;
                    case 2:
                        v17 = (int64_t)((uint64_t)a3 - (uint64_t)v10) < 4;
                        goto L_b38;
                    case 3: case 7: case 8: case 9: case 10: case 11: case 13: case 14: case 15: case 18: case 20: case 21: case 22: case 23:
                        *(ptr_u *)a4 = v10;
                        return 0;
                    case 4: case 5: case 16:
                        break;
                    case 6:
                        *(ptr_u *)a4 = v10 + 2;
                        return 2;
                    case 12:
                        goto break_b44;
                    case 24:
                        v21 = *(uint8_t *)(v10 + 1);
                        if (!((*(uint32_u *)(g_14205ea30 + (((v21 >> 5) + ((uint64_t)*(uint8_t *)(g_14205ef30 + *(uint8_t *)v10) << 3)) << 2)) >> (v21 & 0x1f)) & 1)) {
                            *(ptr_u *)a4 = v10;
                            return 0;
                        }
                    case 17: case 19:
                        v22 = sub_1416cf7d0(a1, v10 + 2, a3, a4);
                        return v22;
                    default:
                        __unreachable();
                    }
                    v10 = v10 + 2;
                    if (v10 == a3) {
                        return 0xffffffff;
                    }
                }
                break;
            case 6:
                *(ptr_u *)a4 = v10 + 2;
                return 2;
            case 12:
                goto break_b44;
            case 17: case 19: case 20: case 21: case 22:
                goto continue_b24;
            case 18:
                if (v11 != 0) {
                    *(ptr_u *)a4 = v10;
                    return 0;
                }
                v23 = v10 + 2;
                if (v23 == a3) {
                    return 0xffffffff;
                }
                v24 = *(uint8_t *)v23;
                if (v24 != 0) {
                    v25 = *(uint8_t *)(v10 + 3);
                    v26 = sub_1416d5b30(v24, v25);
                    v15 = v25;
                } else {
                    v15 = *(uint8_t *)(v10 + 3);
                    v26 = *(uint8_t *)(a1 + v15 + 144);
                }
                v27 = (uint32_t)v26 - 5;
                if (v27 > 24) {
                    v10 = v23;
                    *(ptr_u *)a4 = v10;
                    return 0;
                }
                switch ((int64_t)(int32_t)v27) {
                case 0:
                    v10 = v23;
                    v17 = (int64_t)((uint64_t)a3 - (uint64_t)v23) < 2;
                    goto L_b38;
                case 1:
                    v10 = v23;
                    v17 = (int64_t)((uint64_t)a3 - (uint64_t)v23) < 3;
                    goto L_b38;
                case 2:
                    v10 = v23;
                    v17 = (int64_t)((uint64_t)a3 - (uint64_t)v23) < 4;
                    goto L_b38;
                case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 20: case 21: case 22: case 23:
                    v10 = v23;
                    break;
                case 17: case 19:
                    v10 = v23;
                    v11 = 1;
                    goto continue_b24;
                case 24:
                    v28 = *(uint8_t *)(g_14205ef30 + v24);
                    v10 = v23;
                    v11 = 1;
                    goto L_b23;
                default:
                    __unreachable();
                }
                break;
            case 24:
                v28 = *(uint8_t *)(g_14205f030 + v12);
                goto L_b23;
            default:
                __unreachable();
            }
            *(ptr_u *)a4 = v10;
            return 0;
        L_b23:
            v29 = (uint8_t)v15;
            if (!((*(uint32_u *)(g_14205ea30 + ((uint64_t)(uint32_t)((v29 >> 5) + (v28 << 3)) << 2)) >> (v29 & 0x1f)) & 1)) {
                *(ptr_u *)a4 = v10;
                return 0;
            }
        continue_b24:
            v10 = v10 + 2;
            if (v10 == a3) {
                return 0xffffffff;
            }
        }
        break;
    default:
        __unreachable();
    }
break_b44:
    v30 = v10 + 2;
    if (v30 == a3) {
        return 0xffffffff;
    }
    if (*(uint8_t *)v30 != 0 || *(uint8_t *)(v10 + 3) != 62) {
        v10 = v30;
        *(ptr_u *)a4 = v10;
        return 0;
    }
    *(ptr_u *)a4 = v10 + 4;
    return 4;
L_b38:
    if (v17) {
        return 0xfffffffe;
    }
    *(ptr_u *)a4 = v10;
    return 0;
}
