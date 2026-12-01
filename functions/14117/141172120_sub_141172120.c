/* sub_141172120 @ 0x141172120
 * 879 bytes, 59 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141172480 __security_check_cookie
 * structure: 31 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141172120(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141172120 sub_141172120 (879 bytes)
// likely: that there is no result (heuristic)
void sub_141172120(void *a1, uint64_t a2)
{
    uint32_t v1, v7, v8, v9, v10, v13, v14, v15, v16, v17, v19, v20, v21, v22, v25, v26, v28, v41, v42,
        v43;
    uint64_t v2, v3, v4, v5, v6, v11, v29, v30, v31, v32, v34, v35, v36, v37, v44;
    void *v12, *v18, *v23, *v24, *v27, *v38, *v39, *v40;
    bool v33;
    uint8_t local_648[1536];
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_648;
    v1 = (uint32_t)((a2 - (uint64_t)a1) >> 2);
    if (v1 < 2) {
        __security_check_cookie(local_48 ^ (uint64_t)local_648) /* likely */;
        return;
    }
    v2 = (int32_t)v1;
    v3 = (uint64_t)&local_48;
    for (;;) {
        v4 = v3 - 24;
        v2 = (v2 >> 2) + (v2 >> 1);
        if (v2 != 0) {
            v3 = v4;
        } else {
            break;
        }
    }
    *(uint64_u *)(v3 - 32) = v2;
    v5 = (int32_t)v1;
    v6 = (uint64_t)a1 - 4 + ((int64_t)(int32_t)v1 << 2);
    for (;;) {
        if (v5 >= 2) {
            if (v5 == 2) {
                v7 = *(uint32_u *)v6;
                v8 = *(uint32_u *)a1;
                if (v7 > v8) {
                    *(uint32_u *)a1 = v7;
                    *(uint32_u *)v6 = v8;
                }
            } else {
                v9 = *(uint32_u *)a1;
                v10 = *(uint32_u *)v6;
                v11 = v5 >> 1;
                v12 = a1 + (v11 << 2);
                v13 = *(uint32_u *)v12;
                if (v13 <= v9) {
                    if (v10 > v13) {
                        if (v9 <= v10) {
                            *(uint32_u *)a1 = v13;
                            *(uint32_u *)v12 = v9;
                            v14 = *(uint32_u *)a1;
                            *(uint32_u *)a1 = *(uint32_u *)v6;
                            *(uint32_u *)v6 = v14;
                        } else {
                            *(uint32_u *)v12 = v10;
                            *(uint32_u *)v6 = v13;
                        }
                    }
                } else if (v13 <= v10) {
                    *(uint32_u *)a1 = v10;
                    v15 = v9;
                    *(uint32_u *)v6 = v15;
                } else if (v9 <= v10) {
                    *(uint32_u *)v12 = v9;
                    *(uint32_u *)a1 = v13;
                    v16 = *(uint32_u *)v12;
                    *(uint32_u *)v12 = *(uint32_u *)v6;
                    *(uint32_u *)v6 = v16;
                } else {
                    *(uint32_u *)a1 = v13;
                    *(uint32_u *)v12 = v9;
                }
                if (v5 < 5) {
                    if (v5 != 3) {
                        v17 = *(uint32_u *)v12;
                        v18 = a1 + 4;
                        v19 = *(uint32_u *)v18;
                        if (v17 <= v19) {
                            v20 = *(uint32_u *)a1;
                            if (v19 > v20) {
                                *(uint32_u *)a1 = v19;
                                *(uint32_u *)v18 = v20;
                            }
                        } else if (v19 <= *(uint32_u *)v6) {
                            *(uint32_u *)v12 = v19;
                            *(uint32_u *)v18 = v17;
                            v21 = *(uint32_u *)v12;
                            *(uint32_u *)v12 = *(uint32_u *)v6;
                            *(uint32_u *)v6 = v21;
                        } else {
                            *(uint32_u *)v18 = v17;
                            *(uint32_u *)v12 = v19;
                        }
                    }
                } else {
                    if (v4 != (uint64_t)&local_48) {
                        v22 = *(uint32_u *)v12;
                        *(uint32_u *)v12 = *(uint32_u *)a1;
                        *(uint32_u *)a1 = v22;
                        v23 = (void *)v6;
                        v24 = a1;
                        for (;;) {
                            v25 = *(uint32_u *)a1;
                            do {
                                v23 = v23 - 4;
                                v26 = *(uint32_u *)v23;
                            } while (v25 > v26);
                            if ((uint64_t)v24 >= (uint64_t)v23) break;
                            v27 = v24;
                            for (;;) {
                                v24 = v27 + 4;
                                v28 = *(uint32_u *)v24;
                                if (v28 > v25) {
                                    v27 = v24;
                                } else {
                                    break;
                                }
                            }
                            if ((uint64_t)v24 >= (uint64_t)v23) {
                                v24 = v27;
                                break;
                            }
                            *(uint32_u *)v24 = v26;
                            *(uint32_u *)v23 = v28;
                        }
                        *(uint32_u *)a1 = *(uint32_u *)v24;
                        *(uint32_u *)v24 = v25;
                        v29 = (uint64_t)v24;
                        do {
                            v29 = v29 + 4;
                        } while (v29 < v6 && v25 <= *(uint32_u *)v29);
                        v30 = (uint64_t)v24 - 4;
                        if ((uint64_t)a1 < v30) {
                            while (*(uint32_u *)v30 <= v25) {
                                v30 = v30 - 4;
                                if ((uint64_t)a1 >= v30) break;
                            }
                        }
                        v31 = (int64_t)(v6 - v29) >> 2;
                        v32 = (int64_t)(v30 - (uint64_t)a1) >> 2;
                        v33 = v31 + 1 >= v32 + 1;
                        if (v33) {
                            v34 = (uint64_t)a1;
                            a1 = (void *)v29;
                            v29 = v34;
                        } else {
                            v35 = v6;
                            v6 = v30;
                            v30 = v35;
                        }
                        *(uint64_u *)v4 = v29;
                        *(uint64_u *)(v4 + 8) = v30;
                        *(uint64_u *)(v4 + 16) = (v33 ? v32 : v31) + 1;
                        v5 = (v33 ? v31 : v32) + 1;
                        v4 = v4 + 24;
                        continue;
                    }
                    for (;;) {
                        v36 = v11 - 1;
                        v12 = v12 - 4;
                        v37 = (v36 << 1) + 1;
                        v38 = v12;
                        for (;;) {
                            v39 = a1 + (v37 << 2);
                            v40 = v39 + 4;
                            if ((uint64_t)v40 <= v6 && *(uint32_u *)v39 > *(uint32_u *)v40) {
                                v39 = v40;
                                v37 = v37 + 1;
                            }
                            v41 = *(uint32_u *)v38;
                            v42 = *(uint32_u *)v39;
                            if (v41 > v42) {
                                *(uint32_u *)v38 = v42;
                                v37 = (v37 << 1) + 1;
                                *(uint32_u *)v39 = v41;
                                if (v37 < v5) {
                                    v38 = v39;
                                    continue;
                                }
                            }
                            if (v11 != 1) {
                                v11 = v36;
                                break;
                            }
                            v5 = v5 - 1;
                            v43 = *(uint32_u *)a1;
                            *(uint32_u *)a1 = *(uint32_u *)v6;
                            *(uint32_u *)v6 = v43;
                            if (v5 <= 1) goto break_b56;
                            v37 = 1;
                            v6 = v6 - 4;
                            v38 = a1;
                        }
                    }
                }
            }
        }
    break_b56:
        v5 = *(uint64_u *)(v4 - 8);
        v44 = v4 - 24;
        if (v5 == 0) break;
        a1 = *(ptr_u *)v44;
        v6 = *(uint64_u *)(v4 - 16);
        v4 = v44;
    }
    __security_check_cookie(local_48 ^ (uint64_t)local_648) /* likely */;
    return;
}
