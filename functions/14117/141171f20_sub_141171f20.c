/* sub_141171f20 @ 0x141171f20
 * 511 bytes, 40 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * structure: 23 ifs, 0 switches, 5 loops, 7 gotos, 2 labels
 * interface:
 *   signature: i32@rax sub_141171f20(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141171f20 sub_141171f20 (511 bytes)
// likely: the result (heuristic)
int32_t sub_141171f20(void *a1, void *a2)
{
    int64_t v1, v9, v12;
    void *v2, *v7, *v11;
    uint32_t v3, v8;
    uint64_t v4, v5, v6;
    uint8_t v10;
    int32_t v13;

    v1 = (int64_t)((uint64_t)a2 + ((uint32_t)((int64_t)a2 >> 63) & 0x1f)) >> 5;
    if (v1 <= 31) {
        return 0;
    }
    v2 = a1;
    v3 = 0;
    v4 = 32;
    do {
        v5 = 32 - (uint64_t)a1 + (uint64_t)v2;
        v6 = ((int64_t)v5 < (int64_t)a2 ? v5 : (uint64_t)a2) + (uint64_t)a1;
        if ((uint64_t)v2 >= v6) {
            v7 = v2;
        } else {
            v7 = v2;
            while ((uint8_t)(*(uint8_t *)v7 - 128) <= 63) {
                v7 = v7 + 1;
                if ((uint64_t)v7 >= v6) break;
            }
        }
        if ((int64_t)((uint64_t)a1 - (uint64_t)v2 - (uint64_t)a1 + (uint64_t)v7) < 4) {
            if ((uint64_t)v7 >= v6) {
                v8 = 1;
                goto continue_b36;
            }
            v9 = v6 - (uint64_t)v7;
            for (;;) {
                v10 = *(uint8_t *)v7;
                v11 = v7 + 1;
                v12 = v9 - 1;
                if ((uint8_t)(v10 - 9) < 118) {
                    v7 = v11;
                    v9 = v12;
                    goto continue_b27;
                }
                if ((uint8_t)(v10 + 62) > 50) break;
                if (v10 > 223) {
                    if (v10 > 239) {
                        if (v12 < 3) {
                            if ((uint64_t)v11 >= v6) {
                                v8 = 1;
                                goto continue_b36;
                            }
                            for (;;) {
                                if ((uint8_t)(*(uint8_t *)v11 - 128) > 63) goto break_141171fc9;
                                v11 = v11 + 1;
                                if ((uint64_t)v11 >= v6) {
                                    v8 = 1;
                                    goto continue_b36;
                                }
                            }
                        }
                        if ((uint8_t)(*(uint8_t *)v11 - 128) > 63 || (uint8_t)(*(uint8_t *)(v7 + 2) - 128) > 63 || (uint8_t)(*(uint8_t *)(v7 + 3) - 128) > 63) break;
                        v7 = v7 + 4;
                        v9 = v9 - 4;
                    } else {
                        if (v12 < 2) {
                            for (;;) {
                                if ((uint64_t)v11 >= v6) {
                                    v8 = 1;
                                    goto continue_b36;
                                }
                                if ((uint8_t)(*(uint8_t *)v11 - 128) > 63) goto break_141171fc9;
                                v11 = v11 + 1;
                            }
                        }
                        if ((uint8_t)(*(uint8_t *)v11 - 128) > 63 || (uint8_t)(*(uint8_t *)(v7 + 2) - 128) > 63) break;
                        v7 = v7 + 3;
                        v9 = v9 - 3;
                    }
                } else {
                    if (v12 < 1) {
                        v8 = 1;
                        goto continue_b36;
                    }
                    if ((uint8_t)(*(uint8_t *)v11 - 128) > 63) break;
                    v7 = v7 + 2;
                    v9 = v9 - 2;
                }
            continue_b27:
                if ((uint64_t)v7 >= v6) {
                    v8 = 1;
                    goto continue_b36;
                }
            }
        }
    break_141171fc9:
        v8 = 0;
    continue_b36:
        v13 = v3 + v8;
        v2 = v2 + v1;
        v3 = v13;
        v4 = v4 - 1;
    } while (v4 != 0);
    return v13 > 13;
}
