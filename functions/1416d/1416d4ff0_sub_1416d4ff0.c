/* sub_1416d4ff0 @ 0x1416d4ff0
 * 763 bytes, 61 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d5074 (indirect)
 *   0x1416d50a0 (indirect)
 *   0x1416d50c4 (indirect)
 *   0x1416d5129 (indirect)
 *   0x1416d5154 (indirect)
 *   0x1416d517f (indirect)
 *   0x1416d51b4 sub_1416d3b40
 *   0x1416d5201 (indirect)
 *   0x1416d5225 (indirect)
 *   0x1416d5249 (indirect)
 *   0x1416d52a0 sub_1416d3b40
 * structure: 32 ifs, 3 switches, 2 loops, 12 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416d4ff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416cc4b0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1416d4ff0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416d4ff0_0) == 472, "");

// 0x1416d4ff0 sub_1416d4ff0 (763 bytes)
// likely: the result (heuristic)
int32_t sub_1416d4ff0(struct s_1416d4ff0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v6;
    void *v4;
    int64_t v7;
    uint8_t v8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != a3) {
        v1 = (uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144) - 5;
        if (v1 > 24) {
            *(ptr_u *)a4 = a2;
            v2 = 0;
        L_b58:
            return v2;
        }
        switch ((int64_t)(int32_t)v1) {
        case 0:
            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 2) {
            L_b51:
                return 0xfffffffe;
            }
            if ((uint32_t)((fn_t)a1->f0x1a8_64)() /* likely */ == 0) {
            L_b7:
                *(ptr_u *)a4 = a2;
                return 0;
            }
            v3 = 2;
            break;
        case 1:
            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 3) {
                return 0xfffffffe;
            }
            if ((uint32_t)((fn_t)a1->f0x1b0_64)() /* likely */ == 0) {
                *(ptr_u *)a4 = a2;
                return 0;
            }
            v3 = 3;
            break;
        case 2:
            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 4) {
                return 0xfffffffe;
            }
            if ((uint32_t)((fn_t)a1->f0x1b8_64)() /* likely */ == 0) {
                *(ptr_u *)a4 = a2;
                return 0;
            }
            v3 = 4;
            break;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 20: case 21: case 22: case 23: case 24:
            *(ptr_u *)a4 = a2;
            return 0;
        case 17: case 19:
            v3 = 1;
            break;
        default:
            __unreachable();
        }
        v4 = a2 + v3;
        if (v4 == a3) {
            return 0xffffffff;
        }
        do {
            v5 = (uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)v4 + 144) - 5;
            if (v5 > 24) {
                a2 = v4;
                *(ptr_u *)a4 = a2;
                return 0;
            }
            switch ((int64_t)(int32_t)v5) {
            case 0:
                if ((int64_t)((uint64_t)a3 - (uint64_t)v4) < 2) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x190_64)(a1, v4) /* likely */ == 0) {
                    a2 = v4;
                    *(ptr_u *)a4 = a2;
                    return 0;
                }
                v6 = 2;
                break;
            case 1:
                if ((int64_t)((uint64_t)a3 - (uint64_t)v4) < 3) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x198_64)(a1, v4) /* likely */ == 0) {
                    a2 = v4;
                    *(ptr_u *)a4 = a2;
                    return 0;
                }
                v6 = 3;
                break;
            case 2:
                if ((int64_t)((uint64_t)a3 - (uint64_t)v4) < 4) {
                    return 0xfffffffe;
                }
                if ((uint32_t)((fn_t)a1->f0x1a0_64)(a1, v4) /* likely */ == 0) {
                    a2 = v4;
                    *(ptr_u *)a4 = a2;
                    return 0;
                }
                v6 = 4;
                break;
            case 3: case 6: case 7: case 8: case 9: case 11: case 12: case 13: case 14: case 15: case 18: case 23: case 24:
                a2 = v4;
                *(ptr_u *)a4 = a2;
                return 0;
            case 4: case 5: case 16:
                if ((uint32_t)sub_1416d3b40(__noarg, a2, v4, &shadow_1) == 0) {
                    a2 = v4;
                    *(ptr_u *)a4 = a2;
                    return 0;
                }
                a2 = v4 + 1;
                if (a2 == a3) {
                    return 0xffffffff;
                }
                v7 = (uint64_t)a3 - (uint64_t)a2;
                do {
                    v8 = *(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144);
                    if (v8 <= 15) {
                        switch ((uint64_t)v8) {
                        case 0: case 1: case 8:
                            *(ptr_u *)a4 = a2;
                            return 0;
                        case 2: case 3: case 4: case 9: case 10: case 11: case 12: case 13: case 14:
                            break;
                        case 5:
                            if (v7 < 2) {
                                return 0xfffffffe;
                            }
                            if ((uint32_t)((fn_t)a1->f0x1c0_64)(a1, a2) /* likely */ != 0) goto L_b7;
                            a2 = a2 + 2;
                            v7 = v7 - 2;
                            continue;
                        case 6:
                            if (v7 < 3) goto L_b51;
                            if ((uint32_t)((fn_t)a1->f0x1c8_64)(a1, a2) /* likely */ != 0) goto L_b7;
                            a2 = a2 + 3;
                            v7 = v7 - 3;
                            continue;
                        case 7:
                            if (v7 < 4) goto L_b51;
                            if ((uint32_t)((fn_t)a1->f0x1d0_64)(a1, a2) /* likely */ != 0) goto L_b7;
                            a2 = a2 + 4;
                            v7 = v7 - 4;
                            continue;
                        case 15:
                            a2 = a2 + 1;
                            if (a2 == a3) {
                                return 0xffffffff;
                            }
                            if (*(uint8_t *)a2 == 62) {
                                v2 = shadow_1;
                                *(ptr_u *)a4 = a2 + 1;
                                goto L_b58;
                            }
                            v7 = v7 - 1;
                            continue;
                        default:
                            __unreachable();
                        }
                    }
                    a2 = a2 + 1;
                    v7 = v7 - 1;
                } while (a2 != a3);
                v2 = 0xffffffff;
                goto L_b58;
            case 10:
                if ((uint32_t)sub_1416d3b40(__noarg, a2, v4, &shadow_1) == 0) {
                    a2 = v4;
                    goto L_b7;
                }
                a2 = v4 + 1;
                if (a2 == a3) {
                    v2 = 0xffffffff;
                    goto L_b58;
                }
                if (*(uint8_t *)a2 != 62) goto L_b7;
                v2 = shadow_1;
                *(ptr_u *)a4 = a2 + 1;
                goto L_b58;
            case 17: case 19: case 20: case 21: case 22:
                v6 = 1;
                break;
            default:
                __unreachable();
            }
            v4 = v4 + v6;
        } while (v4 != a3);
        v2 = 0xffffffff;
        goto L_b58;
    }
    return 0xffffffff;
}
