/* sub_14154d000 @ 0x14154d000
 * 1343 bytes, 125 blocks, 423 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154d3f9 sub_14157fb50
 * structure: 76 ifs, 1 switches, 15 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14154d000(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154d000_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t _pad_0x6[2];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint8_t _pad1_0x6[2];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[2];
            uint16_t f0x2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154d000_0) == 40, "");

struct s_14154d000_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154d000_1) == 2, "");

// 0x14154d000 sub_14154d000 (1343 bytes)
// likely: the result (heuristic)
struct s_14154d000_0 *sub_14154d000(struct s_14154d000_0 *a1, struct s_14154d000_1 *a2)
{
    uint8_t v1, v3, v6, v9, v10, v20, v22, v23, v24, v27, v31, v33, v34, v36, v40, v42, v46, v48, v56;
    int8_t v2, v4, v7, v11, v13, v18, v19, v21, v25, v28, v29, v30, v32, v35, v37, v38, v39, v41, v43,
        v44, v45, v47, v49, v50, v51, v52, v53, v54;
    struct s_14154d000_1 *v5;
    uint32_t v8, v14, v55;
    uint64_t v12, v17;
    int32_t v15, v16;
    void *v26;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x0_32 = 1;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x4_16 = 0;
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x10_64 = 0xffffffffffffffff;
    v1 = a2->f0x0_8;
    if (v1 != 0) {
        v2 = v1;
        for (;;) {
            if (v2 < 33 || v2 == 44 || (v2 == 45 && (uint8_t)(a2->f0x1_8 - 48) >= 10)) {
                v3 = a2->f0x1_8;
                if (v3 != 0) {
                    v2 = v3;
                    a2 = (void *)a2 + 1;
                    continue;
                }
                a2 = (void *)a2 + 1;
            }
            v4 = a2->f0x0_8;
            if (v4 == 0) break;
            if (v4 != 45) {
                if ((uint8_t)(v4 - 48) > 9) {
                    if (v4 < 33) {
                        v5 = a2;
                    } else {
                        v6 = v4;
                        v5 = a2;
                        while ((uint8_t)(v6 - 44) >= 2) {
                            v7 = v5->f0x1_8;
                            if (v7 <= 32) {
                                v5 = (void *)v5 + 1;
                                break;
                            }
                            v6 = v7;
                            v5 = (void *)v5 + 1;
                        }
                    }
                    v8 = (uint32_t)sub_14157fb50(a2, (void *)v5 - (uint64_t)a2, &shadow_0);
                    if (v8 > 6) {
                        a2 = v5;
                    } else {
                        switch ((int64_t)(int32_t)v8) {
                        case 0:
                            a1->f0x0_8 = 0;
                            return a1;
                        case 1:
                            if (a1->f0x2_8 != 0) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            a1->f0x8_32 = shadow_0;
                            a1->f0x2_8 = 1;
                            a2 = v5;
                            break;
                        case 2:
                            if (a1->f0x14_32 != -1) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            a1->f0x14_32 = shadow_0;
                            a2 = v5;
                            break;
                        case 3:
                            if (a1->f0x5_8 != 0) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            v9 = v5->f0x0_8;
                            if (((v9 - 43) & 0xfd) != 0) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            v10 = v5->f0x1_8;
                            if ((uint8_t)(v10 - 48) > 9) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            shadow_0 = 0;
                            v11 = v10;
                            a2 = (void *)v5 + 1;
                            v12 = 0;
                            for (;;) {
                                if (v11 > 57) break;
                                v13 = a2->f0x1_8;
                                v14 = (uint32_t)v11 + ((uint64_t)((uint32_t)(v12 * 5) - 24) << 1);
                                shadow_0 = v14;
                                if (v13 <= 47) {
                                    v12 = v14;
                                    a2 = (void *)a2 + 1;
                                    break;
                                }
                                v11 = v13;
                                a2 = (void *)a2 + 1;
                                v12 = v14;
                            }
                            a1->f0x5_8 = 1;
                            a1->f0x18_32 = ((uint32_t)v12 - (int32_t)v12 / 100 * 40) * (v9 != 45 ? (uint32_t)1 : 0xffffffff) * 0xea60;
                            break;
                        case 4:
                            if (a1->f0x5_8 != 0) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            a1->f0x5_8 = 1;
                            a2 = v5;
                            break;
                        case 5:
                            if (a1->f0x4_8 == 0) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            v15 = a1->f0x1c_32;
                            if (v15 > 12) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            if (v15 != 12) {
                                a2 = v5;
                            } else {
                                a1->f0x1c_32 = 0;
                                a2 = v5;
                            }
                            break;
                        case 6:
                            if (a1->f0x4_8 == 0) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            v16 = a1->f0x1c_32;
                            if (v16 > 12) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            if (v16 == 12) {
                                a2 = v5;
                            } else {
                                a1->f0x1c_32 = v16 + 12;
                                a2 = v5;
                            }
                            break;
                        default:
                            __unreachable();
                        }
                    }
                } else {
                    shadow_0 = 0;
                    if (v4 < 48) {
                        v17 = 0;
                    } else {
                        v18 = v4;
                        v17 = 0;
                        for (;;) {
                            if (v18 > 57) break;
                            v19 = a2->f0x1_8;
                            v17 = (uint32_t)((uint32_t)v18 + ((uint64_t)((uint32_t)(v17 * 5) - 24) << 1));
                            if (v19 <= 47) {
                                a2 = (void *)a2 + 1;
                                break;
                            }
                            v18 = v19;
                            a2 = (void *)a2 + 1;
                        }
                        shadow_0 = v17;
                    }
                    v20 = a2->f0x0_8;
                    if (v20 != 0) {
                        v21 = v20;
                        for (;;) {
                            if (v21 >= 33 && v21 != 44 && (v21 != 45 || (uint8_t)(a2->f0x1_8 - 48) < 10)) break;
                            v22 = a2->f0x1_8;
                            if (v22 == 0) {
                                a2 = (void *)a2 + 1;
                                break;
                            }
                            v21 = v22;
                            a2 = (void *)a2 + 1;
                        }
                    }
                    v23 = a2->f0x0_8;
                    if (v23 != 58) {
                        if (v23 != 47) {
                            if (a1->f0x3_8 == 0) {
                                if ((int32_t)v17 < 32) {
                                    a1->f0x3_8 = 1;
                                    a1->f0xc_32 = v17;
                                    goto L_b119;
                                }
                            }
                            if (a1->f0x1_8 != 0) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            a1->f0x1_8 = 1;
                            a1->f0x10_32 = v17;
                        } else {
                            if (a1->f0x1_8 != 0) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            a1->f0x8_32 = v17 - 1;
                            v24 = a2->f0x1_8;
                            v25 = v24;
                            v26 = (void *)a2 + 1;
                            while (v25 != 0) {
                                if (v25 >= 33 && v25 != 44 && (v25 != 45 || (uint8_t)(*(uint8_t *)(v26 + 1) - 48) < 10)) break;
                                v26 = v26 + 1;
                                v27 = *(uint8_t *)v26;
                                v25 = v27;
                            }
                            if ((uint8_t)(*(uint8_t *)v26 - 48) > 9) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            a1->f0xc_32 = 0;
                            v28 = *(uint8_t *)v26;
                            if (v28 >= 48) {
                                v29 = v28;
                                do {
                                    if (v29 > 57) break;
                                    v26 = v26 + 1;
                                    a1->f0xc_32 = (uint32_t)v29 + ((uint64_t)(a1->f0xc_32 * 5 - 24) << 1);
                                    v30 = *(uint8_t *)v26;
                                    v29 = v30;
                                } while (v29 > 47);
                            }
                            v31 = *(uint8_t *)v26;
                            v32 = v31;
                            while (v32 != 0) {
                                if (v32 >= 33 && v32 != 44 && (v32 != 45 || (uint8_t)(*(uint8_t *)(v26 + 1) - 48) < 10)) break;
                                v26 = v26 + 1;
                                v33 = *(uint8_t *)v26;
                                v32 = v33;
                            }
                            if (*(uint8_t *)v26 != 47) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            a2 = v26 + 1;
                            v34 = a2->f0x0_8;
                            if (v34 != 0) {
                                v35 = v34;
                                for (;;) {
                                    if (v35 >= 33 && v35 != 44 && (v35 != 45 || (uint8_t)(a2->f0x1_8 - 48) < 10)) break;
                                    v36 = a2->f0x1_8;
                                    if (v36 == 0) {
                                        a2 = (void *)a2 + 1;
                                        break;
                                    }
                                    v35 = v36;
                                    a2 = (void *)a2 + 1;
                                }
                            }
                            if ((uint8_t)(a2->f0x0_8 - 48) > 9) {
                                a1->f0x0_8 = 0;
                                return a1;
                            }
                            a1->f0x10_32 = 0;
                            v37 = a2->f0x0_8;
                            if (v37 >= 48) {
                                v38 = v37;
                                for (;;) {
                                    if (v38 > 57) break;
                                    a1->f0x10_32 = (uint32_t)v38 + ((uint64_t)(a1->f0x10_32 * 5 - 24) << 1);
                                    v39 = a2->f0x1_8;
                                    if (v39 <= 47) {
                                        a2 = (void *)a2 + 1;
                                        break;
                                    }
                                    v38 = v39;
                                    a2 = (void *)a2 + 1;
                                }
                            }
                            a1->f0x2_16 = 257;
                            a1->f0x1_8 = 1;
                        }
                    } else {
                        if (a1->f0x4_8 != 0) {
                            a1->f0x0_8 = 0;
                            return a1;
                        }
                        a1->f0x4_8 = 1;
                        a1->f0x1c_32 = v17;
                        v40 = a2->f0x1_8;
                        if (v40 == 0) {
                            a2 = (void *)a2 + 1;
                        } else {
                            v41 = v40;
                            a2 = (void *)a2 + 1;
                            for (;;) {
                                if (v41 >= 33 && v41 != 44 && (v41 != 45 || (uint8_t)(a2->f0x1_8 - 48) < 10)) break;
                                v42 = a2->f0x1_8;
                                if (v42 == 0) {
                                    a2 = (void *)a2 + 1;
                                    break;
                                }
                                v41 = v42;
                                a2 = (void *)a2 + 1;
                            }
                        }
                        if ((uint8_t)(a2->f0x0_8 - 48) <= 9) {
                            a1->f0x20_32 = 0;
                            v43 = a2->f0x0_8;
                            if (v43 >= 48) {
                                v44 = v43;
                                for (;;) {
                                    if (v44 > 57) break;
                                    a1->f0x20_32 = (uint32_t)v44 + ((uint64_t)(a1->f0x20_32 * 5 - 24) << 1);
                                    v45 = a2->f0x1_8;
                                    if (v45 <= 47) {
                                        a2 = (void *)a2 + 1;
                                        break;
                                    }
                                    v44 = v45;
                                    a2 = (void *)a2 + 1;
                                }
                            }
                            if (a2->f0x0_8 == 58) {
                                v46 = a2->f0x1_8;
                                if (v46 == 0) {
                                    a2 = (void *)a2 + 1;
                                } else {
                                    v47 = v46;
                                    a2 = (void *)a2 + 1;
                                    for (;;) {
                                        if (v47 >= 33 && v47 != 44 && (v47 != 45 || (uint8_t)(a2->f0x1_8 - 48) < 10)) break;
                                        v48 = a2->f0x1_8;
                                        if (v48 == 0) {
                                            a2 = (void *)a2 + 1;
                                            break;
                                        }
                                        v47 = v48;
                                        a2 = (void *)a2 + 1;
                                    }
                                }
                                if ((uint8_t)(a2->f0x0_8 - 48) <= 9) {
                                    a1->f0x24_32 = 0;
                                    v49 = a2->f0x0_8;
                                    if (v49 >= 48) {
                                        v50 = v49;
                                        for (;;) {
                                            if (v50 > 57) break;
                                            a1->f0x24_32 = (uint32_t)v50 + ((uint64_t)(a1->f0x24_32 * 5 - 24) << 1);
                                            v51 = a2->f0x1_8;
                                            if (v51 <= 47) {
                                                a2 = (void *)a2 + 1;
                                                break;
                                            }
                                            v50 = v51;
                                            a2 = (void *)a2 + 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (a1->f0x1_8 != 0) {
                    a1->f0x0_8 = 0;
                    return a1;
                }
                a1->f0x10_32 = 0;
                v52 = a2->f0x0_8;
                if (v52 >= 48) {
                    v53 = v52;
                    for (;;) {
                        if (v53 > 57) break;
                        a1->f0x10_32 = (uint32_t)v53 + ((uint64_t)(a1->f0x10_32 * 5 - 24) << 1);
                        v54 = a2->f0x1_8;
                        if (v54 <= 47) {
                            a2 = (void *)a2 + 1;
                            break;
                        }
                        v53 = v54;
                        a2 = (void *)a2 + 1;
                    }
                }
                v55 = -a1->f0x10_32;
                a1->f0x1_8 = 1;
                a1->f0x10_32 = v55;
                a2 = (void *)a2 + 1;
            }
        L_b119:
            v56 = a2->f0x0_8;
            if (v56 == 0) break;
            v2 = v56;
        }
    }
    if (a1->f0x1_8 == 0 || a1->f0x2_8 == 0 || a1->f0x3_8 == 0) {
        a1->f0x0_8 = 0;
    }
    return a1;
}
