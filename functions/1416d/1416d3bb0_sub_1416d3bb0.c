/* sub_1416d3bb0 @ 0x1416d3bb0
 * 1004 bytes, 76 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416d3c39 (indirect)
 *   0x1416d3c66 (indirect)
 *   0x1416d3c93 (indirect)
 *   0x1416d3da4 (indirect)
 *   0x1416d3dce (indirect)
 *   0x1416d3dfb (indirect)
 *   0x1416d3e21 sub_1416d55f0
 *   0x1416d3ed7 (indirect)
 *   0x1416d3efd (indirect)
 *   0x1416d3f23 (indirect)
 * structure: 44 ifs, 4 switches, 7 loops, 20 gotos, 9 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416d3bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416d3bb0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1416d3bb0_0) == 472, "");

// 0x1416d3bb0 sub_1416d3bb0 (1004 bytes)
// likely: the result (heuristic)
int32_t sub_1416d3bb0(struct s_1416d3bb0_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v5, v9;
    uint64_t v3;
    uint8_t v4, v6, v7, v8;
    int32_t v10;
    void *v11;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == a3) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        v2 = (uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144) - 5;
        if (v2 > 24) {
            *(ptr_u *)a4 = a2;
            return 0;
        }
        switch ((int64_t)(int32_t)v2) {
        case 0:
            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 2) {
                return 0xfffffffe;
            }
            if ((uint32_t)((fn_t)a1->f0x190_64)(a1, a2, v2) /* likely */ != 0) {
                a2 = a2 + 2;
                goto continue_b65;
            }
            break;
        case 1:
            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 3) {
                return 0xfffffffe;
            }
            if ((uint32_t)((fn_t)a1->f0x198_64)(a1, a2, v2) /* likely */ != 0) {
                a2 = a2 + 3;
                goto continue_b65;
            }
            break;
        case 2:
            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 4) {
                return 0xfffffffe;
            }
            v3 = ((fn_t)a1->f0x1a0_64)(a1, a2, v2) /* likely */;
            goto L_b63;
        case 3: case 6: case 7: case 8: case 10: case 11: case 12: case 13: case 14: case 15: case 23: case 24:
            break;
        case 4: case 5: case 16:
            do {
                a2 = a2 + 1;
                if (a2 == a3) {
                    return 0xffffffff;
                }
                v4 = *(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144);
                if (v4 == 14) goto L_b21;
            } while ((uint32_t)((uint64_t)v4 - 9) < 2 || v4 == 21);
            break;
        case 9:
            goto L_b21;
        case 17: case 19: case 20: case 21: case 22:
            goto L_b54;
        case 18:
            if (v1 != 0) {
                *(ptr_u *)a4 = a2;
                return 0;
            }
            a2 = a2 + 1;
            if (a2 == a3) {
                return 0xffffffff;
            }
            v5 = (uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144) - 5;
            if (v5 <= 24) {
                switch ((int64_t)(int32_t)v5) {
                case 0:
                    v1 = 1;
                    goto L_b55;
                case 1:
                    v1 = 1;
                    goto L_b58;
                case 2:
                    v1 = 1;
                    goto L_b61;
                case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 20: case 21: case 22: case 23: case 24:
                    break;
                case 17: case 19:
                    v1 = 1;
                    goto L_b54;
                default:
                    __unreachable();
                }
            }
            break;
        default:
            __unreachable();
        }
        *(ptr_u *)a4 = a2;
        return 0;
    L_b21:
        for (;;) {
            a2 = a2 + 1;
            if (a2 == a3) {
                return 0xffffffff;
            }
            v6 = *(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144);
            if ((uint32_t)((uint64_t)v6 - 12) < 2) break;
            if ((uint32_t)((uint64_t)v6 - 9) >= 2 && v6 != 21) {
                *(ptr_u *)a4 = a2;
                return 0;
            }
        }
        for (;;) {
        break_b27:
            a2 = a2 + 1;
            for (;;) {
            break_b28:
                shadow_1 = (uint64_t)a2;
                for (;;) {
                    if (a2 == a3) {
                        return 0xffffffff;
                    }
                    v7 = *(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144);
                    if (v7 == v6) {
                        a2 = a2 + 1;
                        if (a2 == a3) {
                            return 0xffffffff;
                        }
                        v8 = *(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144);
                        if (v8 < 9) {
                            *(ptr_u *)a4 = a2;
                            return 0;
                        }
                        if (v8 >= 11) {
                            if (v8 == 11) {
                                *(ptr_u *)a4 = a2 + 1;
                                return 1;
                            }
                            if (v8 == 17) goto L_b73;
                            if (v8 != 21) {
                                *(ptr_u *)a4 = a2;
                                return 0;
                            }
                        }
                        for (;;) {
                            a2 = a2 + 1;
                            if (a2 == a3) {
                                return 0xffffffff;
                            }
                            v9 = (uint32_t)*(uint8_t *)((void *)a1 + *(uint8_t *)a2 + 144) - 5;
                            if (v9 > 24) {
                                *(ptr_u *)a4 = a2;
                                return 0;
                            }
                            switch ((int64_t)(int32_t)v9) {
                            case 0:
                                v1 = 0;
                                goto L_b55;
                            case 1:
                                v1 = 0;
                                goto L_b58;
                            case 2:
                                v1 = 0;
                                goto L_b61;
                            case 3: case 7: case 8: case 9: case 10: case 11: case 13: case 14: case 15: case 18: case 20: case 21: case 22: case 23: case 24:
                                *(ptr_u *)a4 = a2;
                                return 0;
                            case 4: case 5: case 16:
                                break;
                            case 6:
                                *(ptr_u *)a4 = a2 + 1;
                                return 1;
                            case 12:
                                goto L_b73;
                            case 17: case 19:
                                v1 = 0;
                                goto L_b54;
                            default:
                                __unreachable();
                            }
                        }
                    } else {
                        if (v7 > 8) goto break_b27;
                        switch ((uint64_t)v7) {
                        case 0: case 1: case 2: case 8:
                            *(ptr_u *)a4 = a2;
                            return 0;
                        case 3:
                            v10 = (uint32_t)sub_1416d55f0(a1, a2 + 1, a3, &shadow_1);
                            if (v10 >= 1) break;
                            if (v10 == 0) {
                                *(uint64_u *)a4 = shadow_1;
                            }
                            return v10;
                        case 4:
                            goto break_b27;
                        case 5:
                            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 2) {
                                return 0xfffffffe;
                            }
                            if ((uint32_t)((fn_t)a1->f0x1c0_64)(a1, a2) /* likely */ != 0) {
                                *(ptr_u *)a4 = a2;
                                return 0;
                            }
                            a2 = a2 + 2;
                            goto break_b28;
                        case 6:
                            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 3) {
                                return 0xfffffffe;
                            }
                            if ((uint32_t)((fn_t)a1->f0x1c8_64)(a1, a2) /* likely */ != 0) {
                                *(ptr_u *)a4 = a2;
                                return 0;
                            }
                            a2 = a2 + 3;
                            goto break_b28;
                        case 7:
                            if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 4) {
                                return 0xfffffffe;
                            }
                            if ((uint32_t)((fn_t)a1->f0x1d0_64)(a1, a2) /* likely */ != 0) {
                                *(ptr_u *)a4 = a2;
                                return 0;
                            }
                            a2 = a2 + 4;
                            goto break_b28;
                        default:
                            __unreachable();
                        }
                    }
                    a2 = (void *)shadow_1;
                }
            }
        }
    L_b54:
        a2 = a2 + 1;
        goto continue_b65;
    L_b61:
        if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 4) break;
        v3 = ((fn_t)a1->f0x1b8_64)(a1, a2) /* likely */;
        goto L_b63;
    L_b58:
        if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 3) break;
        if ((uint32_t)((fn_t)a1->f0x1b0_64)(a1, a2) /* likely */ == 0) {
            *(ptr_u *)a4 = a2;
            return 0;
        }
        a2 = a2 + 3;
        goto continue_b65;
    L_b55:
        if ((int64_t)((uint64_t)a3 - (uint64_t)a2) < 2) break;
        if ((uint32_t)((fn_t)a1->f0x1a8_64)(a1, a2) /* likely */ == 0) {
            *(ptr_u *)a4 = a2;
            return 0;
        }
        a2 = a2 + 2;
        goto continue_b65;
    L_b63:
        if ((uint32_t)v3 == 0) {
            *(ptr_u *)a4 = a2;
            return 0;
        }
        a2 = a2 + 4;
    continue_b65:
        if (a2 == a3) {
            return 0xffffffff;
        }
    }
    return 0xfffffffe;
L_b73:
    v11 = a2 + 1;
    if (v11 == a3) {
        return 0xffffffff;
    }
    if (*(uint8_t *)v11 != 62) {
        a2 = v11;
        *(ptr_u *)a4 = a2;
        return 0;
    }
    *(ptr_u *)a4 = a2 + 2;
    return 3;
}
