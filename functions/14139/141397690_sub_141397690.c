/* sub_141397690 @ 0x141397690
 * 862 bytes, 46 blocks, 264 instructions; found by CallTarget (High confidence); state ok
 * structure: 37 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141397690(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141613380_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141397690 sub_141397690 (862 bytes)
// likely: the result (heuristic)
uint32_t sub_141397690(void *a1)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v15, *v17, *v19, *v23, *v25, *v29;
    int8_t v2;
    uint8_t v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v33;
    uint32_t v13, v21, v27, v31, v32, v34;

    v1 = *(ptr_u *)a1;
    v2 = *(uint8_t *)v1;
    v3 = v1 + 1;
    *(ptr_u *)a1 = v3;
    if (v2 == 0) {
        return 0;
    }
    if (v2 >= 0) {
        return (int32_t)v2;
    }
    if ((v2 & 0xe0) != 192) {
        if ((v2 & 0xf0) != 224) {
            if ((v2 & 0xf8) != 240) {
                if ((v2 & 0xfc) != 248) {
                    if ((v2 & 0xfe) != 252) {
                        return 0xfffd;
                    }
                    v4 = *(uint8_t *)v3;
                    if (v4 == 0) {
                        return 0;
                    }
                    if ((v4 & 0xc0) != 128) {
                        return 0xfffd;
                    }
                    v5 = v1 + 2;
                    *(ptr_u *)a1 = v5;
                    v6 = *(uint8_t *)v5;
                    if (v6 == 0) {
                        return 0;
                    }
                    if ((v6 & 0xc0) != 128) {
                        return 0xfffd;
                    }
                    v7 = v1 + 3;
                    *(ptr_u *)a1 = v7;
                    v8 = *(uint8_t *)v7;
                    if (v8 == 0) {
                        return 0;
                    }
                    if ((v8 & 0xc0) != 128) {
                        return 0xfffd;
                    }
                    v9 = v1 + 4;
                    *(ptr_u *)a1 = v9;
                    v10 = *(uint8_t *)v9;
                    if (v10 == 0) {
                        return 0;
                    }
                    if ((v10 & 0xc0) == 128) {
                        v11 = v1 + 5;
                        *(ptr_u *)a1 = v11;
                        v12 = *(uint8_t *)v11;
                        if (v12 == 0) {
                            return 0;
                        }
                        if ((v12 & 0xc0) != 128) {
                            return 0xfffd;
                        }
                        *(ptr_u *)a1 = v1 + 6;
                        v13 = (((uint32_t)(uint8_t)v2 & 1) << 30) | (((uint32_t)v4 & 0x3f) << 24) | (((uint32_t)v6 & 0x3f) << 18) | (((uint32_t)v8 & 0x3f) << 12) | (((uint32_t)v10 & 0x3f) << 6) | ((uint32_t)v12 & 0x3f);
                        return v13 < 0x4000000 ? 0xfffd : v13;
                    }
                } else {
                    v14 = *(uint8_t *)v3;
                    if (v14 == 0) {
                        return 0;
                    }
                    if ((v14 & 0xc0) != 128) {
                        return 0xfffd;
                    }
                    v15 = v1 + 2;
                    *(ptr_u *)a1 = v15;
                    v16 = *(uint8_t *)v15;
                    if (v16 == 0) {
                        return 0;
                    }
                    if ((v16 & 0xc0) != 128) {
                        return 0xfffd;
                    }
                    v17 = v1 + 3;
                    *(ptr_u *)a1 = v17;
                    v18 = *(uint8_t *)v17;
                    if (v18 == 0) {
                        return 0;
                    }
                    if ((v18 & 0xc0) == 128) {
                        v19 = v1 + 4;
                        *(ptr_u *)a1 = v19;
                        v20 = *(uint8_t *)v19;
                        if (v20 == 0) {
                            return 0;
                        }
                        if ((v20 & 0xc0) != 128) {
                            return 0xfffd;
                        }
                        *(ptr_u *)a1 = v1 + 5;
                        v21 = (((uint32_t)(uint8_t)v2 & 3) << 24) | (((uint32_t)v14 & 0x3f) << 18) | (((uint32_t)v16 & 0x3f) << 12) | (((uint32_t)v18 & 0x3f) << 6) | ((uint32_t)v20 & 0x3f);
                        return v21 < 0x200000 ? 0xfffd : v21;
                    }
                }
            } else {
                v22 = *(uint8_t *)v3;
                if (v22 == 0) {
                    return 0;
                }
                if ((v22 & 0xc0) != 128) {
                    return 0xfffd;
                }
                v23 = v1 + 2;
                *(ptr_u *)a1 = v23;
                v24 = *(uint8_t *)v23;
                if (v24 == 0) {
                    return 0;
                }
                if ((v24 & 0xc0) == 128) {
                    v25 = v1 + 3;
                    *(ptr_u *)a1 = v25;
                    v26 = *(uint8_t *)v25;
                    if (v26 == 0) {
                        return 0;
                    }
                    if ((v26 & 0xc0) != 128) {
                        return 0xfffd;
                    }
                    *(ptr_u *)a1 = v1 + 4;
                    v27 = (((uint32_t)(uint8_t)v2 & 7) << 18) | (((uint32_t)v22 & 0x3f) << 12) | (((uint32_t)v24 & 0x3f) << 6) | ((uint32_t)v26 & 0x3f);
                    return v27 < 0x10000 ? 0xfffd : v27;
                }
            }
        } else {
            v28 = *(uint8_t *)v3;
            if (v28 == 0) {
                return 0;
            }
            if ((v28 & 0xc0) == 128) {
                v29 = v1 + 2;
                *(ptr_u *)a1 = v29;
                v30 = *(uint8_t *)v29;
                if (v30 == 0) {
                    return 0;
                }
                if ((v30 & 0xc0) != 128) {
                    return 0xfffd;
                }
                *(ptr_u *)a1 = v1 + 3;
                v31 = (((uint32_t)(uint8_t)v2 & 0xf) << 12) | (((uint32_t)v28 & 0x3f) << 6) | ((uint32_t)v30 & 0x3f);
                return v31 < 2048 ? 0xfffd : v31;
            }
        }
        v32 = 0xfffd;
    } else {
        v33 = *(uint8_t *)v3;
        if (v33 == 0) {
            return 0;
        }
        if ((v33 & 0xc0) == 128) {
            *(ptr_u *)a1 = v1 + 2;
            v34 = (((uint32_t)(uint8_t)v2 & 0x1f) << 6) | ((uint32_t)v33 & 0x3f);
            return v34 < 128 ? 0xfffd : v34;
        }
        v32 = 0xfffd;
    }
    return v32;
}
