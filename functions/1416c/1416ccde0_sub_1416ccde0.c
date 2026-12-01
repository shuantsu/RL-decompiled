/* sub_1416ccde0 @ 0x1416ccde0
 * 1298 bytes, 102 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cce55 sub_1416d5b30
 *   0x1416cce95 sub_1416d0400
 *   0x1416cceb3 sub_1416d0400
 *   0x1416ccee6 sub_1416d5b30
 *   0x1416ccf19 sub_1416cff40
 *   0x1416ccf2d sub_1416d0d00
 *   0x1416ccf7f sub_1416d5b30
 *   0x1416ccfbb sub_1416d0a90
 *   0x1416cd06f sub_1416d5b30
 *   0x1416cd0f2 sub_1416d1070
 *   0x1416cd1c7 sub_1416d5b30
 *   0x1416cd245 sub_1416d5b30
 * structure: 40 ifs, 5 switches, 2 loops, 15 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205ea30 g_14205ea30 read|addr|indexed 4
 *   0x14205ef30 g_14205ef30 read|addr|indexed 1
 *   0x14205f030 g_14205f030 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416ccde0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416ccde0 sub_1416ccde0 (1298 bytes)
// likely: the result (heuristic)
int32_t sub_1416ccde0(void *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v5, v6, v9, v12, v16, v17, v21, v25, v26, v31;
    uint8_t v3, v4, v11, v15, v20, v23, v24, v29, v30, v33;
    uint32_t v7, v13, v18, v19, v22, v27, v32, v34;
    void *v8, *v10, *v14, *v28;

    if (a2 == a3) {
        return 0xfffffffc;
    }
    v1 = (uint64_t)a3 - (uint64_t)a2;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1 & 0xfffffffffffffffe;
        if (v2 == 0) {
            return 0xffffffff;
        }
        a3 = a2 + v2;
    }
    v3 = *(uint8_t *)a2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(a2 + 1);
        v5 = sub_1416d5b30(v3, v4);
        v6 = v4;
    } else {
        v6 = *(uint8_t *)(a2 + 1);
        v5 = *(uint8_t *)(a1 + v6 + 144);
    }
    v7 = (uint32_t)v5 - 2;
    if (v7 > 34) {
        v8 = a2;
        v9 = 0;
        *(ptr_u *)a4 = v8;
        return v9;
    }
    switch ((int64_t)(int32_t)v7) {
    case 0:
        v10 = a2 + 2;
        if (v10 == a3) {
            return 0xffffffff;
        }
        v11 = *(uint8_t *)v10;
        if (v11 != 0) {
            v12 = sub_1416d5b30(v11, *(uint8_t *)(a2 + 3));
        } else {
            v12 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 3) + 144);
        }
        v13 = (uint32_t)v12 - 5;
        if (v13 > 24) {
            a2 = v10;
            v8 = a2;
            v9 = 0;
            *(ptr_u *)a4 = v8;
            return v9;
        }
        switch ((int64_t)(int32_t)v13) {
        case 0: case 1: case 2: case 17: case 19: case 24:
            *(ptr_u *)a4 = a2;
            return 29;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 12: case 13: case 14: case 15: case 16: case 18: case 20: case 21: case 22: case 23:
            a2 = v10;
            break;
        case 10:
            v9 = sub_1416d0d00(a1, a2 + 4, a3, a4);
            return v9;
        case 11:
            v9 = sub_1416cff40(a1, a2 + 4, a3, a4);
            return v9;
        default:
            __unreachable();
        }
        break;
    case 1: case 6: case 12: case 13: case 14: case 15: case 16: case 26: case 31: case 32:
        break;
    case 2:
        v8 = a2 + 2;
        if (v8 == a3) {
            return 0xffffffe6;
        }
        if (*(uint8_t *)v8 != 0 || *(uint8_t *)(a2 + 3) != 93) {
            v9 = 26;
            *(ptr_u *)a4 = v8;
            return v9;
        }
        v14 = a2 + 4;
        if (v14 == a3) {
            return 0xffffffff;
        }
        if (*(uint8_t *)v14 == 0 && *(uint8_t *)(a2 + 5) == 62) {
            v8 = a2 + 6;
            v9 = 34;
            *(ptr_u *)a4 = v8;
            return v9;
        }
        v9 = 26;
        *(ptr_u *)a4 = v8;
        return v9;
    case 3:
        goto L_b61;
    case 4:
        goto L_b63;
    case 5:
        goto L_b65;
    case 7:
        if ((uint64_t)a2 + 2 == (uint64_t)a3) {
            *(ptr_u *)a4 = a3;
            return 0xfffffff1;
        }
    case 8: case 19:
        v8 = a2 + 2;
        if (v8 == a3) {
            v9 = 15;
            *(ptr_u *)a4 = v8;
            return v9;
        }
        do {
            v15 = *(uint8_t *)v8;
            if (v15 != 0) {
                v16 = sub_1416d5b30(v15, *(uint8_t *)(v8 + 1));
            } else {
                v16 = *(uint8_t *)(a1 + *(uint8_t *)(v8 + 1) + 144);
            }
            if ((uint32_t)v16 == 9) {
                if ((uint64_t)v8 + 2 == (uint64_t)a3) break;
            } else if ((uint32_t)v16 != 10 && (uint32_t)v16 != 21) break;
            v8 = v8 + 2;
        } while (v8 != a3);
        v9 = 15;
        *(ptr_u *)a4 = v8;
        return v9;
    case 9:
        v8 = a2 + 2;
        v9 = 17;
        *(ptr_u *)a4 = v8;
        return v9;
    case 10:
        v9 = sub_1416d0400(12, a1, a2 + 2, a3, a4);
        return v9;
    case 11:
        v9 = sub_1416d0400(13, a1, a2 + 2, a3, a4);
        return v9;
    case 17:
        v9 = sub_1416d1070(a1, a2 + 2, a3, a4);
        return v9;
    case 18:
        v8 = a2 + 2;
        v9 = 25;
        *(ptr_u *)a4 = v8;
        return v9;
    case 20: case 22:
        goto L_1416cd172;
    case 27:
        v17 = (uint32_t)(uint8_t)v6 >> 5;
        v18 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
        if ((*(uint32_u *)(g_14205ea30 + ((v17 + ((uint64_t)*(uint8_t *)(g_14205ef30 + v3) << 3)) << 2)) & v18) != 0) goto L_1416cd172;
        if ((*(uint32_u *)(g_14205ea30 + ((v17 + ((uint64_t)*(uint8_t *)(g_14205f030 + v3) << 3)) << 2)) & v18) == 0) break;
    case 21: case 23: case 24: case 25:
        v19 = 19;
        goto L_b71;
    case 28:
        v9 = sub_1416d0a90(a1, a2 + 2, a3, a4);
        return v9;
    case 29:
        v8 = a2 + 2;
        v9 = 23;
        *(ptr_u *)a4 = v8;
        return v9;
    case 30:
        v8 = a2 + 2;
        if (v8 == a3) {
            return 0xffffffe8;
        }
        v20 = *(uint8_t *)v8;
        if (v20 != 0) {
            v21 = sub_1416d5b30(v20, *(uint8_t *)(a2 + 3));
        } else {
            v21 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 3) + 144);
        }
        v22 = (uint32_t)v21 - 9;
        if (v22 > 27) {
            a2 = v8;
            v8 = a2;
            v9 = 0;
            *(ptr_u *)a4 = v8;
            return v9;
        }
        switch ((int64_t)(int32_t)v22) {
        case 0: case 1: case 2: case 12: case 23: case 26: case 27:
            v9 = 24;
            *(ptr_u *)a4 = v8;
            return v9;
        case 3: case 4: case 5: case 7: case 8: case 9: case 10: case 11: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22:
            a2 = v8;
            break;
        case 6:
            v8 = a2 + 4;
            v9 = 35;
            *(ptr_u *)a4 = v8;
            return v9;
        case 24:
            v8 = a2 + 4;
            v9 = 36;
            *(ptr_u *)a4 = v8;
            return v9;
        case 25:
            v8 = a2 + 4;
            v9 = 37;
            *(ptr_u *)a4 = v8;
            return v9;
        default:
            __unreachable();
        }
        break;
    case 33:
        v8 = a2 + 2;
        v9 = 38;
        *(ptr_u *)a4 = v8;
        return v9;
    case 34:
        v8 = a2 + 2;
        v9 = 21;
        *(ptr_u *)a4 = v8;
        return v9;
    default:
        __unreachable();
    }
    v8 = a2;
    v9 = 0;
    *(ptr_u *)a4 = v8;
    return v9;
L_b63:
    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 2) {
        v8 = a2;
        v9 = 0;
        *(ptr_u *)a4 = v8;
        return v9;
    }
    return 0xfffffffe;
L_b61:
    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 1) {
        v8 = a2;
        v9 = 0;
        *(ptr_u *)a4 = v8;
        return v9;
    }
    return 0xfffffffe;
L_1416cd172:
    v19 = 18;
L_b71:
    a2 = a2 + 2;
    if (a2 == a3) {
        return (uint64_t)-v19;
    }
    for (;;) {
        v23 = *(uint8_t *)a2;
        if (v23 != 0) {
            v24 = *(uint8_t *)(a2 + 1);
            v25 = sub_1416d5b30(v23, v24);
            v26 = v24;
        } else {
            v26 = *(uint8_t *)(a2 + 1);
            v25 = *(uint8_t *)(a1 + v26 + 144);
        }
        v27 = (uint32_t)v25 - 5;
        if (v27 > 31) {
            v8 = a2;
            v9 = 0;
            *(ptr_u *)a4 = v8;
            return v9;
        }
        switch ((int64_t)(int32_t)v27) {
        case 0:
            goto L_b61;
        case 1:
            goto L_b63;
        case 2:
            goto L_b65;
        case 3: case 7: case 8: case 9: case 11: case 12: case 13: case 14: case 23: case 26:
            v8 = a2;
            v9 = 0;
            *(ptr_u *)a4 = v8;
            return v9;
        case 4: case 5: case 6: case 15: case 16: case 25: case 27: case 30: case 31:
            v8 = a2;
            v9 = v19;
            *(ptr_u *)a4 = v8;
            return v9;
        case 10:
            if (v19 == 19) {
                v8 = a2;
                v9 = 0;
                *(ptr_u *)a4 = v8;
                return v9;
            }
            v8 = a2 + 2;
            v9 = 30;
            *(ptr_u *)a4 = v8;
            return v9;
        case 17: case 19: case 20: case 21: case 22:
            goto L_b89;
        case 18:
            v28 = a2 + 2;
            if (v19 == 18) {
                if (v28 == a3) {
                    return 0xffffffff;
                }
                v29 = *(uint8_t *)v28;
                if (v29 != 0) {
                    v30 = *(uint8_t *)(a2 + 3);
                    v31 = sub_1416d5b30(v29, v30);
                    v26 = v30;
                } else {
                    v26 = *(uint8_t *)(a2 + 3);
                    v31 = *(uint8_t *)(a1 + v26 + 144);
                }
                v32 = (uint32_t)v31 - 5;
                if (v32 <= 24) {
                    switch ((int64_t)(int32_t)v32) {
                    case 0:
                        a2 = v28;
                        goto L_b61;
                    case 1:
                        a2 = v28;
                        goto L_b63;
                    case 2:
                        a2 = v28;
                        goto L_b65;
                    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 23:
                        break;
                    case 17: case 19: case 20: case 21: case 22:
                        a2 = v28;
                        v19 = 41;
                        goto L_b89;
                    case 24:
                        v33 = v29;
                        a2 = v28;
                        v19 = 41;
                        goto break_b88;
                    default:
                        __unreachable();
                    }
                }
            } else if (v19 != 41) {
                a2 = v28;
                goto continue_b80;
            }
            a2 = v28;
            v19 = 19;
            goto continue_b80;
        case 24:
            v33 = v23;
            break;
        case 28:
            if (v19 == 19) {
                v8 = a2;
                v9 = 0;
                *(ptr_u *)a4 = v8;
                return v9;
            }
            v8 = a2 + 2;
            v9 = 31;
            *(ptr_u *)a4 = v8;
            return v9;
        case 29:
            if (v19 == 19) {
                v8 = a2;
                v9 = 0;
                *(ptr_u *)a4 = v8;
                return v9;
            }
            v8 = a2 + 2;
            v9 = 32;
            *(ptr_u *)a4 = v8;
            return v9;
        default:
            __unreachable();
        }
    break_b88:
        v34 = (uint8_t)v26;
        if (!((*(uint32_u *)(g_14205ea30 + (((v34 >> 5) + ((uint64_t)*(uint8_t *)(g_14205f030 + v33) << 3)) << 2)) >> (v34 & 0x1f)) & 1)) {
            v8 = a2;
            v9 = 0;
            *(ptr_u *)a4 = v8;
            return v9;
        }
    L_b89:
        a2 = a2 + 2;
    continue_b80:
        if (a2 == a3) {
            return (uint64_t)-v19;
        }
    }
L_b65:
    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 3) {
        v8 = a2;
        v9 = 0;
        *(ptr_u *)a4 = v8;
        return v9;
    }
    return 0xfffffffe;
}
