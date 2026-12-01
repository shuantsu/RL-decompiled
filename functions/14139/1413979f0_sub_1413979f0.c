/* sub_1413979f0 @ 0x1413979f0
 * 921 bytes, 53 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141397d45 sub_141397690
 * structure: 43 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413979f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413979f0 sub_1413979f0 (921 bytes)
// likely: the result (heuristic)
uint64_t sub_1413979f0(void *a1, void *a2, int64_t a3)
{
    void *v1, *v3;
    int8_t v2;
    bool v4;
    uint32_t v5, v11, v16, v20, v23, v25, v26;
    uint8_t v6, v7, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v21, v22, v24;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a3 == -1) {
        v1 = a1;
        for (;;) {
            v2 = *(uint8_t *)a2;
            v3 = a2 + 1;
            if (v2 == 0) {
                *(uint16_u *)v1 = 0;
                return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
            }
            if (v2 < 0) {
                if ((v2 & 0xe0) != 192) {
                    if ((v2 & 0xf0) != 224) {
                        if ((v2 & 0xf8) != 240) {
                            if ((v2 & 0xfc) != 248) {
                                if ((v2 & 0xfe) != 252) {
                                    v4 = 1;
                                    v5 = 0;
                                } else {
                                    v6 = *(uint8_t *)v3;
                                    if (v6 == 0) {
                                        *(uint16_u *)v1 = 0;
                                        return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                                    }
                                    if ((v6 & 0xc0) != 128) {
                                        v4 = 1;
                                        v5 = 0;
                                    } else {
                                        v3 = a2 + 2;
                                        v7 = *(uint8_t *)v3;
                                        if (v7 == 0) {
                                            *(uint16_u *)v1 = 0;
                                            return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                                        }
                                        if ((v7 & 0xc0) != 128) {
                                            v4 = 1;
                                            v5 = 0;
                                        } else {
                                            v3 = a2 + 3;
                                            v8 = *(uint8_t *)v3;
                                            if (v8 == 0) {
                                                *(uint16_u *)v1 = 0;
                                                return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                                            }
                                            if ((v8 & 0xc0) != 128) {
                                                v4 = 1;
                                                v5 = 0;
                                            } else {
                                                v3 = a2 + 4;
                                                v9 = *(uint8_t *)v3;
                                                if (v9 == 0) {
                                                    *(uint16_u *)v1 = 0;
                                                    return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                                                }
                                                if ((v9 & 0xc0) != 128) {
                                                    v4 = 1;
                                                    v5 = 0;
                                                } else {
                                                    v3 = a2 + 5;
                                                    v10 = *(uint8_t *)v3;
                                                    if (v10 == 0) {
                                                        *(uint16_u *)v1 = 0;
                                                        return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                                                    }
                                                    if ((v10 & 0xc0) != 128) {
                                                        v4 = 1;
                                                        v5 = 0;
                                                    } else {
                                                        v3 = a2 + 6;
                                                        v11 = (((uint32_t)(uint8_t)v2 & 1) << 30) | (((uint32_t)v6 & 0x3f) << 24) | (((uint32_t)v7 & 0x3f) << 18) | (((uint32_t)v8 & 0x3f) << 12) | (((uint32_t)v9 & 0x3f) << 6) | ((uint32_t)v10 & 0x3f);
                                                        if (v11 >= 0x4000000) {
                                                            v5 = v11;
                                                            a2 = v3;
                                                            goto L_b47;
                                                        }
                                                        v4 = 1;
                                                        v5 = 0;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                v12 = *(uint8_t *)v3;
                                if (v12 == 0) {
                                    *(uint16_u *)v1 = 0;
                                    return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                                }
                                if ((v12 & 0xc0) != 128) {
                                    v4 = 1;
                                    v5 = 0;
                                } else {
                                    v3 = a2 + 2;
                                    v13 = *(uint8_t *)v3;
                                    if (v13 == 0) {
                                        *(uint16_u *)v1 = 0;
                                        return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                                    }
                                    if ((v13 & 0xc0) != 128) {
                                        v4 = 1;
                                        v5 = 0;
                                    } else {
                                        v3 = a2 + 3;
                                        v14 = *(uint8_t *)v3;
                                        if (v14 == 0) {
                                            *(uint16_u *)v1 = 0;
                                            return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                                        }
                                        if ((v14 & 0xc0) != 128) {
                                            v4 = 1;
                                            v5 = 0;
                                        } else {
                                            v3 = a2 + 4;
                                            v15 = *(uint8_t *)v3;
                                            if (v15 == 0) {
                                                *(uint16_u *)v1 = 0;
                                                return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                                            }
                                            if ((v15 & 0xc0) != 128) {
                                                v4 = 1;
                                                v5 = 0;
                                            } else {
                                                v16 = (((uint32_t)(uint8_t)v2 & 3) << 24) | (((uint32_t)v12 & 0x3f) << 18) | (((uint32_t)v13 & 0x3f) << 12) | (((uint32_t)v14 & 0x3f) << 6) | ((uint32_t)v15 & 0x3f);
                                                v4 = v16 < 0x200000;
                                                v5 = v16;
                                                v3 = a2 + 5;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            v17 = *(uint8_t *)v3;
                            if (v17 == 0) {
                                *(uint16_u *)v1 = 0;
                                return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                            }
                            if ((v17 & 0xc0) != 128) {
                                v4 = 1;
                                v5 = 0;
                            } else {
                                v3 = a2 + 2;
                                v18 = *(uint8_t *)v3;
                                if (v18 == 0) {
                                    *(uint16_u *)v1 = 0;
                                    return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                                }
                                if ((v18 & 0xc0) != 128) {
                                    v4 = 1;
                                    v5 = 0;
                                } else {
                                    v3 = a2 + 3;
                                    v19 = *(uint8_t *)v3;
                                    if (v19 == 0) {
                                        *(uint16_u *)v1 = 0;
                                        return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                                    }
                                    if ((v19 & 0xc0) != 128) {
                                        v4 = 1;
                                        v5 = 0;
                                    } else {
                                        v20 = (((uint32_t)(uint8_t)v2 & 7) << 18) | (((uint32_t)v17 & 0x3f) << 12) | (((uint32_t)v18 & 0x3f) << 6) | ((uint32_t)v19 & 0x3f);
                                        v4 = v20 < 0x10000;
                                        v5 = v20;
                                        v3 = a2 + 4;
                                    }
                                }
                            }
                        }
                    } else {
                        v21 = *(uint8_t *)v3;
                        if (v21 == 0) {
                            *(uint16_u *)v1 = 0;
                            return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                        }
                        if ((v21 & 0xc0) != 128) {
                            v4 = 1;
                            v5 = 0;
                        } else {
                            v3 = a2 + 2;
                            v22 = *(uint8_t *)v3;
                            if (v22 == 0) {
                                *(uint16_u *)v1 = 0;
                                return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                            }
                            if ((v22 & 0xc0) != 128) {
                                v4 = 1;
                                v5 = 0;
                            } else {
                                v23 = (((uint32_t)(uint8_t)v2 & 0xf) << 12) | (((uint32_t)v21 & 0x3f) << 6) | ((uint32_t)v22 & 0x3f);
                                v4 = v23 < 2048;
                                v5 = v23;
                                v3 = a2 + 3;
                            }
                        }
                    }
                } else {
                    v24 = *(uint8_t *)v3;
                    if (v24 == 0) {
                        *(uint16_u *)v1 = 0;
                        return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
                    }
                    if ((v24 & 0xc0) != 128) {
                        v4 = 1;
                        v5 = 0;
                    } else {
                        v25 = (((uint32_t)(uint8_t)v2 & 0x1f) << 6) | ((uint32_t)v24 & 0x3f);
                        v4 = v25 < 128;
                        v5 = v25;
                        v3 = a2 + 2;
                    }
                }
                if (v4) {
                    a2 = v3;
                    *(uint16_u *)v1 = 0xfffd;
                    v1 = v1 + 2;
                    continue;
                }
                a2 = v3;
            } else {
                v5 = v2;
                a2 = v3;
            }
        L_b47:
            if (v5 == 0) {
                *(uint16_u *)v1 = 0;
                return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
            }
            *(uint16_u *)v1 = v5 > 0xfffe ? 0xfffd : v5;
            v1 = v1 + 2;
        }
    }
    shadow_0 = (uint64_t)a2;
    if (a3 < 1) {
        v1 = a1;
    } else {
        v1 = a1;
        do {
            v26 = (uint32_t)sub_141397690(&shadow_0);
            *(uint16_u *)v1 = v26 > 0xfffe ? 0xfffd : v26;
            v1 = v1 + 2;
        } while ((int64_t)(shadow_0 - (uint64_t)a2) < a3);
    }
    *(uint16_u *)v1 = 0;
    return (int64_t)((uint64_t)v1 - (uint64_t)a1) >> 1;
}
