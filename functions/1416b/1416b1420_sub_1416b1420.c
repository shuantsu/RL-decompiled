/* sub_1416b1420 @ 0x1416b1420
 * 1107 bytes, 44 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416b1420(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416b1420 sub_1416b1420 (1107 bytes)
// likely: the result (heuristic)
int32_t sub_1416b1420(int32_t a1, void *a2)
{
    uint8_t v1, v4, v7, v11, v14, v18;
    uint32_t v2, v5, v10, v13, v16, v17;
    void *v3, *v6, *v8, *v15;
    int32_t v9, v12;

    v1 = *(uint8_t *)a2;
    v2 = (uint32_t)v1 & 1;
    if (a1 <= 255) {
        if ((v1 & 2) != 0) {
            if ((*(uint8_t *)(a2 + (a1 / 8 + 1)) & (uint8_t)shl32(1, (uint8_t)((uint32_t)a1 & 7))) != 0) {
                return v2 ^ 1;
            }
        }
    }
    v3 = (void *)((v1 & 2) == 0 ? (uint64_t)a2 + 1 : (uint64_t)a2 + 33);
    v4 = *(uint8_t *)v3;
    if (v4 == 0) {
        return v2;
    }
    v5 = v4;
    do {
        v6 = v3 + 1;
        if (v5 != 1) {
            if (v5 != 2) {
                v3 = v6;
                goto continue_b42;
            }
            v7 = *(uint8_t *)v6;
            v8 = v3 + 2;
            if (v7 < 192) {
                v9 = v7;
            } else {
                v10 = (uint32_t)*(uint8_t *)v8 & 0x3f;
                if ((v7 & 0x20) != 0) {
                    if ((v7 & 0x10) != 0) {
                        if ((v7 & 8) != 0) {
                            if ((v7 & 4) != 0) {
                                v9 = ((((((((v10 | (((uint32_t)v7 & 1) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 4) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 5) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 6) & 0x3f);
                                v8 = v3 + 7;
                            } else {
                                v8 = v3 + 6;
                                v9 = ((((((v10 | (((uint32_t)v7 & 3) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 4) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 5) & 0x3f);
                            }
                        } else {
                            v8 = v3 + 5;
                            v9 = ((((v10 | (((uint32_t)v7 & 7) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 4) & 0x3f);
                        }
                    } else {
                        v8 = v3 + 4;
                        v9 = ((v10 | (((uint32_t)v7 & 0xf) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 3) & 0x3f);
                    }
                } else {
                    v8 = v3 + 3;
                    v9 = v10 | (((uint32_t)v7 & 0x1f) << 6);
                }
            }
            v11 = *(uint8_t *)v8;
            v3 = v8 + 1;
            if (v11 < 192) {
                v12 = v11;
            } else {
                v13 = (uint32_t)*(uint8_t *)v3 & 0x3f;
                if ((v11 & 0x20) != 0) {
                    if ((v11 & 0x10) != 0) {
                        if ((v11 & 8) != 0) {
                            if ((v11 & 4) != 0) {
                                v12 = ((((((((v13 | (((uint32_t)v11 & 1) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v8 + 2) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v8 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v8 + 4) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v8 + 5) & 0x3f);
                                v3 = v8 + 6;
                            } else {
                                v12 = ((((((v13 | (((uint32_t)v11 & 3) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v8 + 2) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v8 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v8 + 4) & 0x3f);
                                v3 = v8 + 5;
                            }
                        } else {
                            v12 = ((((v13 | (((uint32_t)v11 & 7) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v8 + 2) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v8 + 3) & 0x3f);
                            v3 = v8 + 4;
                        }
                    } else {
                        v12 = ((v13 | (((uint32_t)v11 & 0xf) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v8 + 2) & 0x3f);
                        v3 = v8 + 3;
                    }
                } else {
                    v12 = v13 | (((uint32_t)v11 & 0x1f) << 6);
                    v3 = v8 + 2;
                }
            }
            if (a1 >= v9 && a1 <= v12) {
                return v2 ^ 1;
            }
        } else {
            v14 = *(uint8_t *)v6;
            v15 = v3 + 2;
            if (v14 < 192) {
                v16 = v14;
            } else {
                v17 = (uint32_t)*(uint8_t *)v15 & 0x3f;
                if ((v14 & 0x20) != 0) {
                    if ((v14 & 0x10) != 0) {
                        if ((v14 & 8) != 0) {
                            if ((v14 & 4) != 0) {
                                v16 = ((((((((v17 | (((uint32_t)v14 & 1) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 4) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 5) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 6) & 0x3f);
                                v15 = v3 + 7;
                            } else {
                                v16 = ((((((v17 | (((uint32_t)v14 & 3) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 4) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 5) & 0x3f);
                                v15 = v3 + 6;
                            }
                        } else {
                            v16 = ((((v17 | (((uint32_t)v14 & 7) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 3) & 0x3f)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 4) & 0x3f);
                            v15 = v3 + 5;
                        }
                    } else {
                        v16 = ((v17 | (((uint32_t)v14 & 0xf) << 6)) << 6) | ((uint32_t)*(uint8_t *)(v3 + 3) & 0x3f);
                        v15 = v3 + 4;
                    }
                } else {
                    v16 = v17 | (((uint32_t)v14 & 0x1f) << 6);
                    v15 = v3 + 3;
                }
            }
            if ((uint32_t)a1 == v16) {
                return v2 ^ 1;
            }
            v3 = v15;
        }
    continue_b42:
        v18 = *(uint8_t *)v3;
        v5 = v18;
    } while (v18 != 0);
    return v2;
}
