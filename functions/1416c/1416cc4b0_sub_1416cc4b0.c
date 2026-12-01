/* sub_1416cc4b0 @ 0x1416cc4b0
 * 1349 bytes, 103 blocks, 353 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416cc52d sub_1416d46e0
 *   0x1416cc54b sub_1416d46e0
 *   0x1416cc598 sub_1416d42d0
 *   0x1416cc5a9 sub_1416d4ff0
 *   0x1416cc62f sub_1416d4d90
 *   0x1416cc759 sub_1416d53a0
 *   0x1416cc776 (indirect)
 *   0x1416cc795 (indirect)
 *   0x1416cc7bb (indirect)
 *   0x1416cc7d7 (indirect)
 *   0x1416cc800 (indirect)
 *   0x1416cc81c (indirect)
 *   0x1416cc8a0 (indirect)
 *   0x1416cc947 (indirect)
 *   0x1416cc96e (indirect)
 * structure: 41 ifs, 5 switches, 2 loops, 15 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416cc4b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416cc4b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1416cc4b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416cc4b0_0) == 448, "");

// 0x1416cc4b0 sub_1416cc4b0 (1349 bytes)
// likely: the result (heuristic)
int32_t sub_1416cc4b0(struct s_1416cc4b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v8, v13, v15, v16;
    void *v2, *v5, *v6, *v7, *v9, *v10, *v12;
    uint64_t v4;
    uint8_t v11;
    int64_t v14;

    if (a2 == a3) {
        return 0xfffffffc;
    }
    v1 = (uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144) - 2;
    if (v1 > 34) {
        *(ptr_u *)a4 = a2;
        return 0;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        v2 = a2 + 1;
        if (v2 == a3) {
            return 0xffffffff;
        }
        v3 = (uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)v2 + 144) - 5;
        if (v3 > 24) {
            a2 = v2;
            *(ptr_u *)a4 = a2;
            return 0;
        }
        switch ((int64_t)(int32_t)v3) {
        case 0: case 1: case 2: case 17: case 19: case 24:
            *(ptr_u *)a4 = a2;
            return 29;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 12: case 13: case 14: case 15: case 16: case 18: case 20: case 21: case 22: case 23:
            a2 = v2;
            break;
        case 10:
            v4 = sub_1416d4ff0(a1, a2 + 2, a3, a4);
            return v4;
        case 11:
            v4 = sub_1416d42d0(a1, a2 + 2, a3, a4);
            return v4;
        default:
            __unreachable();
        }
        break;
    case 1: case 6: case 12: case 13: case 14: case 15: case 16: case 26: case 27: case 31: case 32:
        break;
    case 2:
        v5 = a2 + 1;
        if (v5 == a3) {
            return 0xffffffe6;
        }
        if (*(uint8_t *)v5 == 93) {
            v6 = a2 + 2;
            if (v6 == a3) {
                return 0xffffffff;
            }
            if (*(uint8_t *)v6 == 62) {
                *(ptr_u *)a4 = a2 + 3;
                return 34;
            }
        }
        *(ptr_u *)a4 = v5;
        return 26;
    case 3:
        if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 2) {
            return 0xfffffffe;
        }
        if ((uint32_t)((fn_t)a1->f0x1a8_64)() /* likely */ != 0) {
            v7 = a2 + 2;
            v8 = 18;
            goto L_b65;
        }
        if ((uint32_t)((fn_t)a1->f0x190_64)(a1, a2) /* likely */ == 0) {
            *(ptr_u *)a4 = a2;
            return 0;
        }
        v7 = a2 + 2;
        v8 = 19;
        goto L_b65;
    case 4:
        if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 3) {
            return 0xfffffffe;
        }
        if ((uint32_t)((fn_t)a1->f0x1b0_64)() /* likely */ != 0) {
            v7 = a2 + 3;
            v8 = 18;
            goto L_b65;
        }
        if ((uint32_t)((fn_t)a1->f0x198_64)(a1, a2) /* likely */ == 0) {
            *(ptr_u *)a4 = a2;
            return 0;
        }
        v7 = a2 + 3;
        v8 = 19;
        goto L_b65;
    case 5:
        if ((int64_t)((uint64_t)a3 - (uint64_t)a2) <= 3) {
            return 0xfffffffe;
        }
        if ((uint32_t)((fn_t)a1->f0x1b8_64)() /* likely */ != 0) {
            v7 = a2 + 4;
            v8 = 18;
            goto L_b65;
        }
        if ((uint32_t)((fn_t)a1->f0x1a0_64)(a1, a2) /* likely */ == 0) {
            *(ptr_u *)a4 = a2;
            return 0;
        }
        v7 = a2 + 4;
        v8 = 19;
        goto L_b65;
    case 7:
        if ((uint64_t)a2 + 1 == (uint64_t)a3) {
            *(ptr_u *)a4 = a3;
            return 0xfffffff1;
        }
    case 8: case 19:
        v9 = a2 + 1;
        if (v9 == a3) {
            *(ptr_u *)a4 = v9;
            return 15;
        }
        v10 = a2 + 2;
        do {
            v11 = *(uint8_t *)((void *)a1 + *(uint8_t *)v9 + 144);
            if (v11 == 9) {
                if (v10 == a3) break;
            } else if (v11 != 10 && v11 != 21) break;
            v9 = v9 + 1;
            v10 = v10 + 1;
        } while (v9 != a3);
        *(ptr_u *)a4 = v9;
        return 15;
    case 9:
        *(ptr_u *)a4 = a2 + 1;
        return 17;
    case 10:
        v4 = sub_1416d46e0(12, a1, a2 + 1, a3, a4);
        return v4;
    case 11:
        v4 = sub_1416d46e0(13, a1, a2 + 1, a3, a4);
        return v4;
    case 17:
        v4 = sub_1416d53a0(a1, a2 + 1, a3, a4);
        return v4;
    case 18:
        *(ptr_u *)a4 = a2 + 1;
        return 25;
    case 20: case 22:
        v7 = a2 + 1;
        v8 = 18;
        goto L_b65;
    case 21: case 23: case 24: case 25:
        v7 = a2 + 1;
        v8 = 19;
        goto L_b65;
    case 28:
        v4 = sub_1416d4d90(a1, a2 + 1, a3, a4);
        return v4;
    case 29:
        *(ptr_u *)a4 = a2 + 1;
        return 23;
    case 30:
        v12 = a2 + 1;
        if (v12 == a3) {
            return 0xffffffe8;
        }
        v13 = (uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)v12 + 144) - 9;
        if (v13 > 27) {
            a2 = v12;
            *(ptr_u *)a4 = a2;
            return 0;
        }
        switch ((int64_t)(int32_t)v13) {
        case 0: case 1: case 2: case 12: case 23: case 26: case 27:
            *(ptr_u *)a4 = v12;
            return 24;
        case 3: case 4: case 5: case 7: case 8: case 9: case 10: case 11: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22:
            a2 = v12;
            break;
        case 6:
            *(ptr_u *)a4 = a2 + 2;
            return 35;
        case 24:
            *(ptr_u *)a4 = a2 + 2;
            return 36;
        case 25:
            *(ptr_u *)a4 = a2 + 2;
            return 37;
        default:
            __unreachable();
        }
        break;
    case 33:
        *(ptr_u *)a4 = a2 + 1;
        return 38;
    case 34:
        *(ptr_u *)a4 = a2 + 1;
        return 21;
    default:
        __unreachable();
    }
    *(ptr_u *)a4 = a2;
    return 0;
L_b65:
    if (v7 == a3) {
        v8 = -v8;
        return (uint64_t)v8;
    }
    v14 = (uint64_t)a3 - (uint64_t)v7;
    for (;;) {
        v15 = (uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)v7 + 144) - 5;
        if (v15 > 31) {
            *(ptr_u *)a4 = v7;
            return 0;
        }
        switch ((int64_t)(int32_t)v15) {
        case 0:
            goto L_b69;
        case 1:
            goto L_b84;
        case 2:
            goto L_b87;
        case 3: case 7: case 8: case 9: case 11: case 12: case 13: case 14: case 23: case 24: case 26:
            *(ptr_u *)a4 = v7;
            return 0;
        case 4: case 5: case 6: case 15: case 16: case 25: case 27: case 30: case 31:
            *(ptr_u *)a4 = v7;
            return (uint64_t)v8;
        case 10:
            if (v8 == 19) {
                *(ptr_u *)a4 = v7;
                return 0;
            }
            *(ptr_u *)a4 = v7 + 1;
            return 30;
        case 17: case 19: case 20: case 21: case 22:
            break;
        case 18:
            v7 = v7 + 1;
            v14 = v14 - 1;
            if (v8 == 18) {
                if (v7 == a3) {
                    return 0xffffffff;
                }
                v16 = (uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)v7 + 144) - 5;
                if (v16 <= 24) {
                    switch ((int64_t)(int32_t)v16) {
                    case 0:
                        v8 = 41;
                        goto L_b69;
                    case 1:
                        v8 = 41;
                        goto L_b84;
                    case 2:
                        v8 = 41;
                        goto L_b87;
                    case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 23:
                        break;
                    case 17: case 19: case 20: case 21: case 22:
                        v8 = 41;
                        goto break_b83;
                    case 24:
                        *(ptr_u *)a4 = v7;
                        return 0;
                    default:
                        __unreachable();
                    }
                }
            } else if (v8 != 41) goto continue_b75;
            v8 = 19;
            goto continue_b75;
        case 28:
            if (v8 == 19) {
                *(ptr_u *)a4 = v7;
                return 0;
            }
            *(ptr_u *)a4 = v7 + 1;
            return 31;
        case 29:
            if (v8 == 19) {
                *(ptr_u *)a4 = v7;
                return 0;
            }
            *(ptr_u *)a4 = v7 + 1;
            return 32;
        default:
            __unreachable();
        }
    break_b83:
        v7 = v7 + 1;
        v14 = v14 - 1;
        goto continue_b75;
    L_b87:
        if (v14 < 4) break;
        if ((uint32_t)((fn_t)a1->f0x1a0_64)(a1, v7) /* likely */ == 0) {
            *(ptr_u *)a4 = v7;
            return 0;
        }
        v7 = v7 + 4;
        v14 = v14 - 4;
        goto continue_b75;
    L_b84:
        if (v14 < 3) break;
        if ((uint32_t)((fn_t)a1->f0x198_64)(a1, v7) /* likely */ == 0) {
            *(ptr_u *)a4 = v7;
            return 0;
        }
        v7 = v7 + 3;
        v14 = v14 - 3;
        goto continue_b75;
    L_b69:
        if (v14 < 2) break;
        if ((uint32_t)((fn_t)a1->f0x190_64)(a1, v7) /* likely */ != 0) {
            v7 = v7 + 2;
            v14 = v14 - 2;
            goto continue_b75;
        }
        *(ptr_u *)a4 = v7;
        return 0;
    continue_b75:
        if (v7 == a3) {
            v8 = -v8;
            return (uint64_t)v8;
        }
    }
    return 0xfffffffe;
}
