/* sub_1413987a0 @ 0x1413987a0
 * 442 bytes, 38 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141398931 sub_141397690
 *   0x141398948 sub_141397690
 * structure: 20 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413987a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413987a0 sub_1413987a0 (442 bytes)
// likely: the result (heuristic)
uint64_t sub_1413987a0(void *a1, int64_t a2)
{
    int64_t v1, v4, v9, v12;
    uint64_t v2, v18;
    int8_t v3;
    void *v5, *v7, *v10;
    uint8_t v6, v8, v11, v13, v14, v15, v16, v17;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    if (a2 != -1) {
        if (a2 < 1) {
            return 0;
        }
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(uint8_t *)a1;
            v4 = v1 + 1;
            v5 = a1 + 1;
            if (v3 > -1) {
                v1 = v4;
                a1 = v5;
                goto continue_b31;
            }
            if ((v3 & 0xe0) != 192) {
                if ((v3 & 0xf0) != 224) {
                    if ((v3 & 0xf8) != 240) {
                        if ((v3 & 0xfc) != 248) {
                            if ((v3 & 0xfe) != 252) {
                                v1 = v4;
                                a1 = v5;
                                goto continue_b31;
                            }
                            v6 = *(uint8_t *)v5;
                            if (v6 == 0) {
                                v1 = v4;
                                a1 = v5;
                                goto continue_b31;
                            }
                            if ((v6 & 0xc0) != 128) {
                                v1 = v4;
                                a1 = v5;
                                goto continue_b31;
                            }
                            v7 = a1 + 2;
                            v8 = *(uint8_t *)v7;
                            v9 = v1 + 2;
                            if (v8 == 0 || (v8 & 0xc0) != 128) {
                                v1 = v9;
                                a1 = v7;
                                goto continue_b31;
                            }
                            v10 = a1 + 3;
                            v11 = *(uint8_t *)v10;
                            v12 = v1 + 3;
                            if (v11 == 0 || (v11 & 0xc0) != 128) {
                                v1 = v12;
                                a1 = v10;
                                goto continue_b31;
                            }
                            v5 = a1 + 4;
                            v13 = *(uint8_t *)v5;
                            v4 = v1 + 4;
                            if (v13 != 0 && (v13 & 0xc0) == 128) goto L_b27;
                            v1 = v4;
                            a1 = v5;
                            goto continue_b31;
                        }
                        v14 = *(uint8_t *)v5;
                        if (v14 == 0 || (v14 & 0xc0) != 128) {
                            v1 = v4;
                            a1 = v5;
                            goto continue_b31;
                        }
                        v5 = a1 + 2;
                        v4 = v1 + 2;
                    }
                    v15 = *(uint8_t *)v5;
                    if (v15 == 0 || (v15 & 0xc0) != 128) {
                        v1 = v4;
                        a1 = v5;
                        goto continue_b31;
                    }
                    v5 = v5 + 1;
                    v4 = v4 + 1;
                }
                v16 = *(uint8_t *)v5;
                if (v16 == 0 || (v16 & 0xc0) != 128) {
                    v1 = v4;
                    a1 = v5;
                    goto continue_b31;
                }
            L_b27:
                v5 = v5 + 1;
                v4 = v4 + 1;
            }
            v17 = *(uint8_t *)v5;
            if (v17 == 0 || (v17 & 0xc0) != 128) {
                v1 = v4;
                a1 = v5;
            } else {
                v1 = v4 + 1;
                a1 = v5 + 1;
            }
        continue_b31:
            v2 = v2 + 1;
        } while (v1 < a2);
        return v2;
    }
    if ((uint32_t)sub_141397690(&shadow_0) == 0) {
        v18 = 0;
    } else {
        v18 = 0;
        do {
            v18 = v18 + 1;
        } while ((uint32_t)sub_141397690(&shadow_0) != 0);
    }
    return v18;
}
