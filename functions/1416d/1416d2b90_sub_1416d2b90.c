/* sub_1416d2b90 @ 0x1416d2b90
 * 1035 bytes, 68 blocks, 268 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d2bd6 sub_1416d5b30
 *   0x1416d2c75 sub_1416d5b30
 *   0x1416d2ce3 sub_1416d5b30
 *   0x1416d2d7b sub_1416d5b30
 *   0x1416d2de9 sub_1416d1e10
 *   0x1416d2eff sub_1416d5b30
 * tail calls:
 *   sub_1416d2420
 *   sub_1416d2320
 *   sub_1416d3320
 *   sub_1416d26f0
 * structure: 28 ifs, 4 switches, 2 loops, 13 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205ea30 g_14205ea30 read|addr|indexed 4
 *   0x14205ef30 g_14205ef30 read|addr|indexed 1
 *   0x14205f030 g_14205f030 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416d2b90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d2b90 sub_1416d2b90 (1035 bytes)
// likely: the result (heuristic)
int32_t sub_1416d2b90(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v2, v7, v12, v13, v19, v25, v26;
    uint64_t v3, v4, v8, v14, v15, v20, v23, v27, v29;
    uint32_t v5, v9, v11, v16, v21, v22, v28, v30;
    void *v6, *v10, *v18, *v24, *v31;
    bool v17;

    if (a2 == a3) {
        return 0xffffffff;
    }
    v1 = *(uint8_t *)(a2 + 1);
    if (v1 != 0) {
        v2 = *(uint8_t *)a2;
        v3 = sub_1416d5b30(v1, v2);
        v4 = v2;
    } else {
        v4 = *(uint8_t *)a2;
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
        return sub_1416d3320(a1, a2 + 2, a3, a4);
    case 11:
        v6 = a2 + 2;
        if (v6 == a3) {
            return 0xffffffff;
        }
        v7 = *(uint8_t *)(a2 + 3);
        if (v7 != 0) {
            v8 = sub_1416d5b30(v7, *(uint8_t *)v6);
        } else {
            v8 = *(uint8_t *)(a1 + *(uint8_t *)v6 + 144);
        }
        if ((uint32_t)v8 == 20) {
            return sub_1416d2320(__noarg, a2 + 4, a3, a4);
        }
        if ((uint32_t)v8 != 27) {
            a2 = v6;
            *(ptr_u *)a4 = a2;
            return 0;
        }
        return sub_1416d2420(a1, a2 + 4, a3, a4);
    case 12:
        return sub_1416d26f0(a1, a2 + 2, a3, a4);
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
            v12 = *(uint8_t *)(v10 + 1);
            if (v12 != 0) {
                v13 = *(uint8_t *)v10;
                v14 = sub_1416d5b30(v12, v13);
                v15 = v13;
            } else {
                v15 = *(uint8_t *)v10;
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
                goto L_b39;
            case 1:
                v17 = (int64_t)((uint64_t)a3 - (uint64_t)v10) < 3;
                goto L_b39;
            case 2:
                v17 = (int64_t)((uint64_t)a3 - (uint64_t)v10) < 4;
                goto L_b39;
            case 3: case 7: case 8: case 9: case 10: case 11: case 13: case 14: case 15: case 23:
                break;
            case 4: case 5: case 16:
                v10 = v10 + 2;
                if (v10 == a3) {
                    return 0xffffffff;
                }
                for (;;) {
                    v18 = v10 + 1;
                    v19 = *(uint8_t *)v18;
                    if (v19 != 0) {
                        v20 = sub_1416d5b30(v19, *(uint8_t *)v10);
                    } else {
                        v20 = *(uint8_t *)(a1 + *(uint8_t *)v10 + 144);
                    }
                    v21 = (uint32_t)v20 - 5;
                    if (v21 > 24) break;
                    switch ((int64_t)(int32_t)v21) {
                    case 0:
                        v17 = (int64_t)((uint64_t)a3 - (uint64_t)v10) < 2;
                        goto L_b39;
                    case 1:
                        v17 = (int64_t)((uint64_t)a3 - (uint64_t)v10) < 3;
                        goto L_b39;
                    case 2:
                        v17 = (int64_t)((uint64_t)a3 - (uint64_t)v10) < 4;
                        goto L_b39;
                    case 3: case 7: case 8: case 9: case 10: case 11: case 13: case 14: case 15: case 18: case 20: case 21: case 22: case 23:
                        *(ptr_u *)a4 = v10;
                        return 0;
                    case 4: case 5: case 16:
                        break;
                    case 6:
                        *(ptr_u *)a4 = v10 + 2;
                        return 2;
                    case 12:
                        goto break_b45;
                    case 24:
                        v22 = *(uint8_t *)v10;
                        if (!((*(uint32_u *)(g_14205ea30 + (((v22 >> 5) + ((uint64_t)*(uint8_t *)(g_14205ef30 + *(uint8_t *)v18) << 3)) << 2)) >> (v22 & 0x1f)) & 1)) {
                            *(ptr_u *)a4 = v10;
                            return 0;
                        }
                    case 17: case 19:
                        v23 = sub_1416d1e10(a1, v10 + 2, a3, a4);
                        return v23;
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
                goto break_b45;
            case 17: case 19: case 20: case 21: case 22:
                goto continue_b25;
            case 18:
                if (v11 != 0) {
                    *(ptr_u *)a4 = v10;
                    return 0;
                }
                v24 = v10 + 2;
                if (v24 == a3) {
                    return 0xffffffff;
                }
                v25 = *(uint8_t *)(v10 + 3);
                if (v25 != 0) {
                    v26 = *(uint8_t *)v24;
                    v27 = sub_1416d5b30(v25, v26);
                    v15 = v26;
                } else {
                    v15 = *(uint8_t *)v24;
                    v27 = *(uint8_t *)(a1 + v15 + 144);
                }
                v28 = (uint32_t)v27 - 5;
                if (v28 > 24) {
                    v10 = v24;
                    *(ptr_u *)a4 = v10;
                    return 0;
                }
                switch ((int64_t)(int32_t)v28) {
                case 0:
                    v10 = v24;
                    v17 = (int64_t)((uint64_t)a3 - (uint64_t)v24) < 2;
                    goto L_b39;
                case 1:
                    v10 = v24;
                    v17 = (int64_t)((uint64_t)a3 - (uint64_t)v24) < 3;
                    goto L_b39;
                case 2:
                    v10 = v24;
                    v17 = (int64_t)((uint64_t)a3 - (uint64_t)v24) < 4;
                    goto L_b39;
                case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 20: case 21: case 22: case 23:
                    v10 = v24;
                    break;
                case 17: case 19:
                    v10 = v24;
                    v11 = 1;
                    goto continue_b25;
                case 24:
                    v29 = *(uint8_t *)(g_14205ef30 + v25);
                    v10 = v24;
                    v11 = 1;
                    goto L_b24;
                default:
                    __unreachable();
                }
                break;
            case 24:
                v29 = *(uint8_t *)(g_14205f030 + v12);
                goto L_b24;
            default:
                __unreachable();
            }
            *(ptr_u *)a4 = v10;
            return 0;
        L_b24:
            v30 = (uint8_t)v15;
            if (!((*(uint32_u *)(g_14205ea30 + ((uint64_t)(uint32_t)((v30 >> 5) + (v29 << 3)) << 2)) >> (v30 & 0x1f)) & 1)) {
                *(ptr_u *)a4 = v10;
                return 0;
            }
        continue_b25:
            v10 = v10 + 2;
            if (v10 == a3) {
                return 0xffffffff;
            }
        }
        break;
    default:
        __unreachable();
    }
break_b45:
    v31 = v10 + 2;
    if (v31 == a3) {
        return 0xffffffff;
    }
    if (*(uint8_t *)(v10 + 3) != 0 || *(uint8_t *)v31 != 62) {
        v10 = v31;
        *(ptr_u *)a4 = v10;
        return 0;
    }
    *(ptr_u *)a4 = v10 + 4;
    return 4;
L_b39:
    if (v17) {
        return 0xfffffffe;
    }
    *(ptr_u *)a4 = v10;
    return 0;
}
