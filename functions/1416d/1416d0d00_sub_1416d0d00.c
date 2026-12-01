/* sub_1416d0d00 @ 0x1416d0d00
 * 697 bytes, 53 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d0d5c sub_1416d5b30
 *   0x1416d0df6 sub_1416d5b30
 *   0x1416d0ea0 sub_1416cf750
 *   0x1416d0edc sub_1416d5b30
 *   0x1416d0f62 sub_1416cf750
 * structure: 26 ifs, 3 switches, 2 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14205ea30 g_14205ea30 read|addr|indexed 4
 *   0x14205ef30 g_14205ef30 read|addr|indexed 1
 *   0x14205f030 g_14205f030 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416d0d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d0d00 sub_1416d0d00 (697 bytes)
// likely: the result (heuristic)
int32_t sub_1416d0d00(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v2, v9, v10, v15;
    uint64_t v3, v4, v11, v12, v16;
    uint32_t v5, v6, v7, v13, v18;
    void *v8, *v17;
    int64_t v14;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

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
        v6 = 0;
        *(ptr_u *)a4 = a2;
        return v6;
    }
    switch ((int64_t)(int32_t)v5) {
    case 0:
        goto L_b18;
    case 1:
        goto L_b20;
    case 2:
        goto L_b47;
    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 20: case 21: case 22: case 23:
        break;
    case 24:
        v7 = (uint8_t)v4;
        if (!((*(uint32_u *)(g_14205ea30 + (((v7 >> 5) + ((uint64_t)*(uint8_t *)(g_14205ef30 + v1) << 3)) << 2)) >> (v7 & 0x1f)) & 1)) break;
    case 17: case 19:
        v8 = a2 + 2;
        if (v8 == a3) {
            return 0xffffffff;
        }
        for (;;) {
            v9 = *(uint8_t *)v8;
            if (v9 != 0) {
                v10 = *(uint8_t *)(v8 + 1);
                v11 = sub_1416d5b30(v9, v10);
                v12 = v10;
            } else {
                v12 = *(uint8_t *)(v8 + 1);
                v11 = *(uint8_t *)(a1 + v12 + 144);
            }
            v13 = (uint32_t)v11 - 5;
            if (v13 > 24) {
                a2 = v8;
                break;
            }
            switch ((int64_t)(int32_t)v13) {
            case 0:
                a2 = v8;
                goto L_b18;
            case 1:
                a2 = v8;
                goto L_b20;
            case 2:
                a2 = v8;
                goto L_b47;
            case 3: case 6: case 7: case 8: case 9: case 11: case 12: case 13: case 14: case 15: case 18: case 23:
                a2 = v8;
                v6 = 0;
                *(ptr_u *)a4 = a2;
                return v6;
            case 4: case 5: case 16:
                if ((uint32_t)sub_1416cf750(__noarg, a2, v8, &shadow_1) == 0) {
                    a2 = v8;
                    v6 = 0;
                    *(ptr_u *)a4 = a2;
                    return v6;
                }
                a2 = v8 + 2;
                if (a2 == a3) {
                    return 0xffffffff;
                }
                v14 = (uint64_t)a3 - (uint64_t)a2;
                do {
                    v15 = *(uint8_t *)a2;
                    if (v15 != 0) {
                        v16 = sub_1416d5b30(v15, *(uint8_t *)(a2 + 1));
                    } else {
                        v16 = *(uint8_t *)(a1 + *(uint8_t *)(a2 + 1) + 144);
                    }
                    if ((uint32_t)v16 <= 15) {
                        switch ((int64_t)(int32_t)v16) {
                        case 0: case 1: case 8:
                            v6 = 0;
                            *(ptr_u *)a4 = a2;
                            return v6;
                        case 2: case 3: case 4: case 9: case 10: case 11: case 12: case 13: case 14:
                            break;
                        case 5:
                            if (v14 < 2) {
                                return 0xfffffffe;
                            }
                            break;
                        case 6:
                            if (v14 < 3) {
                                return 0xfffffffe;
                            }
                            a2 = a2 + 3;
                            v14 = v14 - 3;
                            continue;
                        case 7:
                            if (v14 < 4) {
                                return 0xfffffffe;
                            }
                            a2 = a2 + 4;
                            v14 = v14 - 4;
                            continue;
                        case 15:
                            v17 = a2 + 2;
                            v14 = v14 - 2;
                            if (v17 == a3) {
                                return 0xffffffff;
                            }
                            if (*(uint8_t *)v17 != 0) {
                                a2 = v17;
                                continue;
                            }
                            if (*(uint8_t *)(a2 + 3) == 62) {
                                a2 = v17 + 2;
                                v6 = shadow_1;
                                *(ptr_u *)a4 = a2;
                                return v6;
                            }
                            a2 = v17;
                            continue;
                        default:
                            __unreachable();
                        }
                    }
                    a2 = a2 + 2;
                    v14 = v14 - 2;
                } while (a2 != a3);
                return 0xffffffff;
            case 10:
                if ((uint32_t)sub_1416cf750(__noarg, a2, v8, &shadow_1) == 0) {
                    a2 = v8;
                    v6 = 0;
                    *(ptr_u *)a4 = a2;
                    return v6;
                }
                v17 = v8 + 2;
                if (v17 == a3) {
                    return 0xffffffff;
                }
                if (*(uint8_t *)v17 != 0 || *(uint8_t *)(v8 + 3) != 62) {
                    a2 = v17;
                    v6 = 0;
                    *(ptr_u *)a4 = a2;
                    return v6;
                }
                break;
            case 17: case 19: case 20: case 21: case 22:
                goto continue_1416d0e4f;
            case 24:
                v18 = (uint8_t)v12;
                if ((*(uint32_u *)(g_14205ea30 + (((v18 >> 5) + ((uint64_t)*(uint8_t *)(g_14205f030 + v9) << 3)) << 2)) >> (v18 & 0x1f)) & 1) goto continue_1416d0e4f;
                a2 = v8;
                v6 = 0;
                *(ptr_u *)a4 = a2;
                return v6;
            default:
                __unreachable();
            }
            a2 = v17 + 2;
            v6 = shadow_1;
            *(ptr_u *)a4 = a2;
            return v6;
        continue_1416d0e4f:
            v8 = v8 + 2;
            if (v8 == a3) {
                return 0xffffffff;
            }
        }
        break;
    default:
        __unreachable();
    }
    v6 = 0;
    *(ptr_u *)a4 = a2;
    return v6;
L_b20:
    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 2) {
        v6 = 0;
        *(ptr_u *)a4 = a2;
        return v6;
    }
    return 0xfffffffe;
L_b18:
    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 1) {
        v6 = 0;
        *(ptr_u *)a4 = a2;
        return v6;
    }
    return 0xfffffffe;
L_b47:
    if ((int64_t)((uint64_t)a3 - (uint64_t)a2) > 3) {
        v6 = 0;
        *(ptr_u *)a4 = a2;
        return v6;
    }
    return 0xfffffffe;
}
