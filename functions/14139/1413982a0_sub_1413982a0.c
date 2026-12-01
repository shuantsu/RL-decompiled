/* sub_1413982a0 @ 0x1413982a0
 * 1023 bytes, 71 blocks, 316 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141398685 sub_141397690
 * structure: 43 ifs, 0 switches, 2 loops, 20 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413982a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413982a0 sub_1413982a0 (1023 bytes)
// likely: the result (heuristic)
int32_t sub_1413982a0(int64_t a1, void *a2, int64_t a3)
{
    int64_t v1, v3;
    int8_t v2;
    void *v4;
    uint8_t v5, v7, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v21, v22, v24;
    uint32_t v6, v11, v16, v20, v23, v25;
    uint64_t v26;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if (a3 != -1) {
        if (a3 < 1) {
            return 0;
        }
        v1 = 0;
        do {
            v2 = *(uint8_t *)a2;
            v3 = v1 + 1;
            v4 = a2 + 1;
            if (v2 != 0) {
                if (v2 < 0) {
                    if ((v2 & 0xe0) != 192) {
                        if ((v2 & 0xf0) != 224) {
                            if ((v2 & 0xf8) != 240) {
                                if ((v2 & 0xfc) != 248) {
                                    if ((v2 & 0xfe) == 252) {
                                        v5 = *(uint8_t *)v4;
                                        if (v5 == 0) {
                                            v1 = v3;
                                            a2 = v4;
                                            v6 = 0;
                                            goto L_b63;
                                        }
                                        if ((v5 & 0xc0) == 128) {
                                            v4 = a2 + 2;
                                            v3 = v1 + 2;
                                            v7 = *(uint8_t *)v4;
                                            if (v7 == 0) {
                                                v1 = v3;
                                                a2 = v4;
                                                v6 = 0;
                                                goto L_b63;
                                            }
                                            if ((v7 & 0xc0) == 128) {
                                                v4 = a2 + 3;
                                                v3 = v1 + 3;
                                                v8 = *(uint8_t *)v4;
                                                if (v8 == 0) {
                                                    v1 = v3;
                                                    a2 = v4;
                                                    v6 = 0;
                                                    goto L_b63;
                                                }
                                                if ((v8 & 0xc0) == 128) {
                                                    v4 = a2 + 4;
                                                    v3 = v1 + 4;
                                                    v9 = *(uint8_t *)v4;
                                                    if (v9 == 0) {
                                                        v1 = v3;
                                                        a2 = v4;
                                                        v6 = 0;
                                                        goto L_b63;
                                                    }
                                                    if ((v9 & 0xc0) == 128) {
                                                        v4 = a2 + 5;
                                                        v3 = v1 + 5;
                                                        v10 = *(uint8_t *)v4;
                                                        if (v10 == 0) {
                                                            v1 = v3;
                                                            a2 = v4;
                                                            v6 = 0;
                                                            goto L_b63;
                                                        }
                                                        if ((v10 & 0xc0) == 128) {
                                                            v11 = (((uint32_t)(uint8_t)v2 & 1) << 30) | (((uint32_t)v5 & 0x3f) << 24) | (((uint32_t)v7 & 0x3f) << 18) | (((uint32_t)v8 & 0x3f) << 12) | (((uint32_t)v9 & 0x3f) << 6) | ((uint32_t)v10 & 0x3f);
                                                            v1 = v1 + 6;
                                                            a2 = a2 + 6;
                                                            v6 = v11 < 0x4000000 ? 0xfffd : v11;
                                                            goto L_b63;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v12 = *(uint8_t *)v4;
                                    if (v12 == 0) {
                                        v1 = v3;
                                        a2 = v4;
                                        v6 = 0;
                                        goto L_b63;
                                    }
                                    if ((v12 & 0xc0) == 128) {
                                        v4 = a2 + 2;
                                        v3 = v1 + 2;
                                        v13 = *(uint8_t *)v4;
                                        if (v13 == 0) {
                                            v1 = v3;
                                            a2 = v4;
                                            v6 = 0;
                                            goto L_b63;
                                        }
                                        if ((v13 & 0xc0) == 128) {
                                            v4 = a2 + 3;
                                            v3 = v1 + 3;
                                            v14 = *(uint8_t *)v4;
                                            if (v14 == 0) {
                                                v1 = v3;
                                                a2 = v4;
                                                v6 = 0;
                                                goto L_b63;
                                            }
                                            if ((v14 & 0xc0) == 128) {
                                                v4 = a2 + 4;
                                                v3 = v1 + 4;
                                                v15 = *(uint8_t *)v4;
                                                if (v15 == 0) {
                                                    v1 = v3;
                                                    a2 = v4;
                                                    v6 = 0;
                                                    goto L_b63;
                                                }
                                                if ((v15 & 0xc0) == 128) {
                                                    v16 = (((uint32_t)(uint8_t)v2 & 3) << 24) | (((uint32_t)v12 & 0x3f) << 18) | (((uint32_t)v13 & 0x3f) << 12) | (((uint32_t)v14 & 0x3f) << 6) | ((uint32_t)v15 & 0x3f);
                                                    v1 = v1 + 5;
                                                    a2 = a2 + 5;
                                                    v6 = v16 < 0x200000 ? 0xfffd : v16;
                                                    goto L_b63;
                                                }
                                            }
                                        }
                                    }
                                }
                            } else {
                                v17 = *(uint8_t *)v4;
                                if (v17 == 0) {
                                    v1 = v3;
                                    a2 = v4;
                                    v6 = 0;
                                    goto L_b63;
                                }
                                if ((v17 & 0xc0) == 128) {
                                    v4 = a2 + 2;
                                    v3 = v1 + 2;
                                    v18 = *(uint8_t *)v4;
                                    if (v18 == 0) {
                                        v1 = v3;
                                        a2 = v4;
                                        v6 = 0;
                                        goto L_b63;
                                    }
                                    if ((v18 & 0xc0) == 128) {
                                        v4 = a2 + 3;
                                        v3 = v1 + 3;
                                        v19 = *(uint8_t *)v4;
                                        if (v19 == 0) {
                                            v1 = v3;
                                            a2 = v4;
                                            v6 = 0;
                                            goto L_b63;
                                        }
                                        if ((v19 & 0xc0) == 128) {
                                            v20 = (((uint32_t)(uint8_t)v2 & 7) << 18) | (((uint32_t)v17 & 0x3f) << 12) | (((uint32_t)v18 & 0x3f) << 6) | ((uint32_t)v19 & 0x3f);
                                            v1 = v1 + 4;
                                            a2 = a2 + 4;
                                            v6 = v20 < 0x10000 ? 0xfffd : v20;
                                            goto L_b63;
                                        }
                                    }
                                }
                            }
                        } else {
                            v21 = *(uint8_t *)v4;
                            if (v21 == 0) {
                                v1 = v3;
                                a2 = v4;
                                v6 = 0;
                                goto L_b63;
                            }
                            if ((v21 & 0xc0) == 128) {
                                v4 = a2 + 2;
                                v3 = v1 + 2;
                                v22 = *(uint8_t *)v4;
                                if (v22 == 0) {
                                    v1 = v3;
                                    a2 = v4;
                                    v6 = 0;
                                    goto L_b63;
                                }
                                if ((v22 & 0xc0) == 128) {
                                    v23 = (((uint32_t)(uint8_t)v2 & 0xf) << 12) | (((uint32_t)v21 & 0x3f) << 6) | ((uint32_t)v22 & 0x3f);
                                    v1 = v1 + 3;
                                    a2 = a2 + 3;
                                    v6 = v23 < 2048 ? 0xfffd : v23;
                                    goto L_b63;
                                }
                            }
                        }
                    } else {
                        v24 = *(uint8_t *)v4;
                        if (v24 == 0) {
                            v1 = v3;
                            a2 = v4;
                            v6 = 0;
                            goto L_b63;
                        }
                        if ((v24 & 0xc0) == 128) {
                            v25 = (((uint32_t)(uint8_t)v2 & 0x1f) << 6) | ((uint32_t)v24 & 0x3f);
                            v1 = v1 + 2;
                            a2 = a2 + 2;
                            v6 = v25 < 128 ? 0xfffd : v25;
                            goto L_b63;
                        }
                    }
                    v1 = v3;
                    a2 = v4;
                    v6 = 0xfffd;
                } else {
                    v1 = v3;
                    a2 = v4;
                    v6 = v2;
                }
            } else {
                v1 = v3;
                a2 = v4;
                v6 = 0;
            }
        L_b63:
            if (a1 == 0) {
                return v6;
            }
            a1 = a1 - 1;
        } while (v1 < a3);
        return v6;
    }
    for (;;) {
        v26 = sub_141397690(&shadow_1);
        a1 = a1 - 1;
        if ((uint32_t)v26 == 0) break;
        if (a1 <= -1) {
            return v26;
        }
    }
    return 0;
}
