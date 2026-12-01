/* sub_141166640 @ 0x141166640
 * 923 bytes, 59 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411669cc __security_check_cookie
 * structure: 32 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_141166640(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141166640_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141166640_0) == 16, "");

// 0x141166640 sub_141166640 (923 bytes)
// likely: that there is no result (heuristic)
void sub_141166640(struct s_141166640_0 *a1, void *a2)
{
    uint32_t v1, v8, v9, v12, v20, v28, v32, v33;
    uint64_t v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v29, v30, v34, v35, v36, v39, v40, v41, v44, v45, v46;
    struct s_141166640_0 *v11, *v27, *v31, *v38, *v42, *v43;
    void *v26;
    bool v37;
    uint8_t local_648[1536];
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_648;
    v1 = (uint32_t)(((uint64_t)a2 - (uint64_t)a1) >> 3);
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
    v6 = (uint64_t)a1 - 8 + ((int64_t)(int32_t)v1 << 3);
    for (;;) {
        if (v5 >= 2) {
            if (v5 == 2) {
                if (*(uint32_u *)v6 < a1->f0x0_32) {
                    v7 = a1->f0x0_64;
                    a1->f0x0_64 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = v7;
                }
            } else {
                v8 = a1->f0x0_32;
                v9 = *(uint32_u *)v6;
                v10 = v5 >> 1;
                v11 = (void *)a1 + (v10 << 3);
                v12 = v11->f0x0_32;
                if (v12 >= v8) {
                    if (v9 < v12) {
                        if (v8 >= v9) {
                            v13 = a1->f0x0_64;
                            a1->f0x0_64 = v11->f0x0_64;
                            v11->f0x0_64 = v13;
                            v14 = a1->f0x0_64;
                            a1->f0x0_64 = *(uint64_u *)v6;
                            *(uint64_u *)v6 = v14;
                        } else {
                            v15 = v11->f0x0_64;
                            v11->f0x0_64 = *(uint64_u *)v6;
                            *(uint64_u *)v6 = v15;
                        }
                    }
                } else if (v12 >= v9) {
                    v16 = a1->f0x0_64;
                    a1->f0x0_64 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = v16;
                } else if (v8 >= v9) {
                    v17 = v11->f0x0_64;
                    v11->f0x0_64 = a1->f0x0_64;
                    a1->f0x0_64 = v17;
                    v18 = v11->f0x0_64;
                    v11->f0x0_64 = *(uint64_u *)v6;
                    *(uint64_u *)v6 = v18;
                } else {
                    v19 = a1->f0x0_64;
                    a1->f0x0_64 = v11->f0x0_64;
                    v11->f0x0_64 = v19;
                }
                if (v5 < 5) {
                    if (v5 != 3) {
                        v20 = a1->f0x8_32;
                        if (v11->f0x0_32 >= v20) {
                            if (v20 < a1->f0x0_32) {
                                v21 = a1->f0x0_64;
                                a1->f0x0_64 = a1->f0x8_64;
                                a1->f0x8_64 = v21;
                            }
                        } else if (v20 >= *(uint32_u *)v6) {
                            v22 = v11->f0x0_64;
                            v11->f0x0_64 = a1->f0x8_64;
                            a1->f0x8_64 = v22;
                            v23 = v11->f0x0_64;
                            v11->f0x0_64 = *(uint64_u *)v6;
                            *(uint64_u *)v6 = v23;
                        } else {
                            v24 = a1->f0x8_64;
                            a1->f0x8_64 = v11->f0x0_64;
                            v11->f0x0_64 = v24;
                        }
                    }
                } else {
                    if (v4 != (uint64_t)&local_48) {
                        v25 = v11->f0x0_64;
                        v11->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v25;
                        v26 = (void *)v6;
                        v27 = a1;
                        for (;;) {
                            v28 = a1->f0x0_32;
                            do {
                                v26 = v26 - 8;
                            } while (v28 < *(uint32_u *)v26);
                            if ((uint64_t)v27 >= (uint64_t)v26) break;
                            for (;;) {
                                if (v27->f0x8_32 < v28) {
                                    v27 = (void *)v27 + 8;
                                } else {
                                    break;
                                }
                            }
                            if ((uint64_t)&v27->f0x8_32 >= (uint64_t)v26) break;
                            v29 = v27->f0x8_64;
                            v27->f0x8_64 = *(uint64_u *)v26;
                            *(uint64_u *)v26 = v29;
                            v27 = (void *)v27 + 8;
                        }
                        v30 = a1->f0x0_64;
                        a1->f0x0_64 = v27->f0x0_64;
                        v27->f0x0_64 = v30;
                        v31 = v27;
                        for (;;) {
                            if ((uint64_t)&v31->f0x8_32 >= v6) {
                                v32 = v30;
                                break;
                            }
                            v33 = v27->f0x0_32;
                            if (v33 < v31->f0x8_32) {
                                v32 = v33;
                                break;
                            }
                            v31 = (void *)v31 + 8;
                            v30 = v33;
                        }
                        v34 = (uint64_t)v27 - 8;
                        if ((uint64_t)a1 < v34) {
                            while (*(uint32_u *)v34 >= v32) {
                                v34 = v34 - 8;
                                if ((uint64_t)a1 >= v34) break;
                            }
                        }
                        v35 = (int64_t)(v6 - (uint64_t)&v31->f0x8_32) >> 3;
                        v36 = (int64_t)(v34 - (uint64_t)a1) >> 3;
                        v37 = v35 + 1 >= v36 + 1;
                        if (v37) {
                            v38 = a1;
                            a1 = (void *)v31 + 8;
                        } else {
                            v38 = (void *)v31 + 8;
                            v39 = v6;
                            v6 = v34;
                            v34 = v39;
                        }
                        *(ptr_u *)v4 = v38;
                        *(uint64_u *)(v4 + 8) = v34;
                        *(uint64_u *)(v4 + 16) = (v37 ? v36 : v35) + 1;
                        v5 = (v37 ? v35 : v36) + 1;
                        v4 = v4 + 24;
                        continue;
                    }
                    for (;;) {
                        v40 = v10 - 1;
                        v11 = (void *)v11 - 8;
                        v41 = (v40 << 1) + 1;
                        v42 = v11;
                        for (;;) {
                            v43 = (void *)a1 + (v41 << 3);
                            if ((uint64_t)&v43->f0x8_32 <= v6 && v43->f0x0_32 < v43->f0x8_32) {
                                v43 = (void *)v43 + 8;
                                v41 = v41 + 1;
                            }
                            if (v42->f0x0_32 < v43->f0x0_32) {
                                v44 = v42->f0x0_64;
                                v41 = (v41 << 1) + 1;
                                v42->f0x0_64 = v43->f0x0_64;
                                v43->f0x0_64 = v44;
                                if (v41 < v5) {
                                    v42 = v43;
                                    continue;
                                }
                            }
                            if (v10 != 1) {
                                v10 = v40;
                                break;
                            }
                            v5 = v5 - 1;
                            v45 = a1->f0x0_64;
                            a1->f0x0_64 = *(uint64_u *)v6;
                            *(uint64_u *)v6 = v45;
                            if (v5 <= 1) goto break_b56;
                            v41 = 1;
                            v6 = v6 - 8;
                            v42 = a1;
                        }
                    }
                }
            }
        }
    break_b56:
        v5 = *(uint64_u *)(v4 - 8);
        v46 = v4 - 24;
        if (v5 == 0) break;
        a1 = *(ptr_u *)v46;
        v6 = *(uint64_u *)(v4 - 16);
        v4 = v46;
    }
    __security_check_cookie(local_48 ^ (uint64_t)local_648) /* likely */;
    return;
}
