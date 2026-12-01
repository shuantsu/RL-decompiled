/* sub_141653080 @ 0x141653080
 * 908 bytes, 69 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416530bb _itoa_s (import)
 *   0x141653218 sub_14137fae0
 *   0x1416533fa __security_check_cookie
 *   0x141653406 __report_rangecheckfailure
 * structure: 42 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 14 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141653080(i64 a0@rcx, i32 a1@rdx, f64 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141653080_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[6];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[1];
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad1_0x2[6];
            uint16_t f0x8_16;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141653080_0) == 10, "");

// 0x141653080 sub_141653080 (908 bytes)
// likely: the result (heuristic)
uint64_t sub_141653080(struct s_141653080_0 *a1, int32_t a2, uint128_t a3)
{
    uint64_t v1, v3, v5, v8, v17, v18, v22, v26, v28, v30, v33;
    double v2, v4;
    int64_t v6, v11, v12;
    uint8_t v7, v15, v19, v20, v27, v31, v32;
    int32_t v9, v10;
    uint32_t v13, v25;
    struct s_141653080_0 *v14, *v16, *v29;
    int8_t v21, v23, v24;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_10[8];

    v1 = f64_to_i32_trunc(as_f64((uint64_t)a3));
    v2 = as_f64((uint64_t)v_sitof32to64x2(v1));
    if (f64_unordered(as_f64((uint64_t)a3), v2) || f64_lessgreater(as_f64((uint64_t)a3), v2)) {
        *(uint64_u *)local_58 = a3;
        v3 = *(uint64_u *)local_58;
        if ((v3 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v3 & 0xfffffffffffff) == 0) {
            *(uint64_u *)local_58 = a3;
            if (*(uint64_u *)local_58 != 0x7ff0000000000000) {
                *(uint64_u *)local_58 = a3;
                if (*(uint64_u *)local_58 != 0xfff0000000000000) {
                    *(uint64_u *)local_50 = 0;
                    v4 = as_f64((uint64_t)(a3 & u128(0x7fffffffffffffff, 0x7fffffffffffffff)));
                    local_48 = 0;
                    local_40 = 0;
                    local_38 = 0;
                    local_30 = 0;
                    *(uint32_u *)local_58 = 0x36312e25;
                    *(uint16_u *)&local_58[4] = 103;
                    if (v4 >= 1e16) {
                        if (1e21 > v4) {
                            *(uint8_t *)&local_58[3] = 55;
                            if (v4 >= 1e17) {
                                *(uint8_t *)&local_58[3] = 56;
                                if (v4 >= 1e18) {
                                    *(uint8_t *)&local_58[3] = 57;
                                    if (v4 >= 1e19) {
                                        *(uint16_u *)&local_58[2] = 0x3032;
                                        if (v4 >= 1e20) {
                                            *(uint16_u *)&local_58[2] = 0x3132;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v5 = sub_14137fae0(local_50, 40, local_58, (uint64_t)a3) /* likely */;
                    if ((int32_t)v5 >= 1) {
                        v6 = 0;
                        do {
                            if (*(uint8_t *)(local_10 + v6 - 64) == 101) {
                                v7 = *(uint64_u *)local_50;
                                goto L_b27;
                            }
                            v6 = v6 + 1;
                        } while (v6 < (int32_t)v5);
                    }
                    v7 = *(uint64_u *)local_50;
                    if (v7 != 0) {
                        v8 = (uint64_t)local_50;
                        v9 = 0;
                        do {
                            if (((*(uint8_t *)v8 - 44) & 0xfd) != 0) goto continue_14165325c;
                            if (*(uint8_t *)(local_10 + (int32_t)(v5 - 1) - 64) == 48) break;
                            v10 = v5 - 2;
                            if (v10 <= v9) break;
                            v11 = v10;
                            v12 = v10;
                            while (*(uint8_t *)(local_10 + v11 - 64) == 48) {
                                v12 = (uint32_t)v12 - 1;
                                v11 = v11 - 1;
                                if (v11 <= v9) break;
                            }
                            if ((int32_t)v12 >= v10 || (uint32_t)v12 == (uint32_t)v9) break;
                            v13 = v12 + 1;
                            if (v13 > 39) {
                                __report_rangecheckfailure();
                                __trap("bp");
                            }
                            *(uint8_t *)(local_10 + (int32_t)v13 - 64) = 0;
                            v7 = *(uint64_u *)local_50;
                            break;
                        continue_14165325c:
                            v8 = v8 + 1;
                            v9 = v9 + 1;
                        } while (*(uint8_t *)v8 != 0);
                    }
                L_b27:
                    if (v7 == 0) {
                        v14 = a1;
                        v14->f0x0_8 = 0;
                        return (uint64_t)v14 - (uint64_t)a1;
                    }
                    v15 = v7;
                    v16 = a1;
                    v17 = (uint64_t)local_50;
                    for (;;) {
                        if (v15 != 44) {
                            if (v15 == 101) {
                                v18 = v17 + 1;
                                v16->f0x0_8 = *(uint8_t *)v17;
                                v19 = *(uint8_t *)v18;
                                if (((v19 - 43) & 0xfd) != 0) {
                                    v14 = (void *)v16 + 1;
                                    v20 = 0;
                                } else {
                                    v16->f0x1_8 = v19;
                                    v18 = v17 + 2;
                                    v14 = (void *)v16 + 2;
                                    v20 = v19 == 45;
                                }
                                while (*(uint8_t *)v18 == 48) {
                                    v18 = v18 + 1;
                                }
                                v21 = *(uint8_t *)v18;
                                if (v21 < 48) {
                                    v22 = 0;
                                } else {
                                    v23 = v21;
                                    v22 = 0;
                                    for (;;) {
                                        if (v23 > 57) break;
                                        v18 = v18 + 1;
                                        v14->f0x0_8 = v23;
                                        v24 = *(uint8_t *)v18;
                                        v22 = (uint32_t)((uint32_t)v23 + ((uint64_t)((uint32_t)(v22 * 5) - 24) << 1));
                                        if (v24 <= 47) {
                                            v14 = (void *)v14 + 1;
                                            break;
                                        }
                                        v23 = v24;
                                        v14 = (void *)v14 + 1;
                                    }
                                }
                                if (v20 == 0) {
                                    v14->f0x0_8 = 0;
                                    return (uint64_t)v14 - (uint64_t)a1;
                                }
                                v25 = v22 - 1;
                                if (v25 > 5) {
                                    v14->f0x0_8 = 0;
                                    return (uint64_t)v14 - (uint64_t)a1;
                                }
                                if (v7 != 45) {
                                    v26 = (uint64_t)local_50;
                                    v14 = a1;
                                } else {
                                    v26 = (uint64_t)&local_50[1];
                                    v14 = (void *)a1 + 1;
                                }
                                v27 = *(uint8_t *)v26;
                                if ((uint8_t)(v27 - 49) > 8 || v14->f0x1_8 != 46) {
                                    v14->f0x0_8 = 0;
                                    return (uint64_t)v14 - (uint64_t)a1;
                                }
                                v14->f0x0_16 = 0x2e30;
                                v14 = (void *)v14 + 2;
                                if ((int32_t)v22 >= 2) {
                                    v28 = v25;
                                    v29 = v14;
                                    while (v28 != 0) {
                                        v29->f0x0_8 = 48;
                                        v28 = v28 - 1;
                                        v29 = (void *)v29 + 1;
                                    }
                                    v14 = (void *)v14 + v25;
                                }
                                if (v27 == 101) {
                                    v14->f0x0_8 = 0;
                                    return (uint64_t)v14 - (uint64_t)a1;
                                }
                                v30 = v27;
                                for (;;) {
                                    if ((uint8_t)(v30 - 48) <= 9) {
                                        v14->f0x0_8 = v30;
                                        v14 = (void *)v14 + 1;
                                    }
                                    v26 = v26 + 1;
                                    v31 = *(uint8_t *)v26;
                                    if (v31 == 101) {
                                        v14->f0x0_8 = 0;
                                        return (uint64_t)v14 - (uint64_t)a1;
                                    }
                                    v30 = v31;
                                }
                            }
                            v16->f0x0_8 = v15;
                        } else {
                            v16->f0x0_8 = 46;
                        }
                        v17 = v17 + 1;
                        v32 = *(uint8_t *)v17;
                        if (v32 != 0) {
                            v15 = v32;
                            v16 = (void *)v16 + 1;
                        } else {
                            break;
                        }
                    }
                    v14 = (void *)v16 + 1;
                    v14->f0x0_8 = 0;
                    v33 = (uint64_t)v14 - (uint64_t)a1;
                } else {
                    a1->f0x0_64 = 0x74696e69666e492d;
                    a1->f0x8_16 = 121;
                    v33 = 9;
                }
            } else {
                a1->f0x0_64 = 0x7974696e69666e49;
                a1->f0x8_8 = 0;
                v33 = 8;
            }
        } else {
            a1->f0x0_32 = 0x4e614e;
            v33 = 3;
        }
    } else {
        _itoa_s(v1, a1, (int64_t)a2, 10) /* likely */;
        v33 = 0xffffffffffffffff;
        do {
            v33 = v33 + 1;
        } while (*(uint8_t *)((void *)a1 + v33) != 0);
    }
    return v33;
}
