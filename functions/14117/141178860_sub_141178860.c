/* sub_141178860 @ 0x141178860
 * 1680 bytes, 74 blocks, 407 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14117894c memcpy (import)
 *   0x141178961 memset (import)
 *   0x141178ec8 __security_check_cookie
 * structure: 49 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x142398700 g_142398700 read|addr|indexed 16
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141178860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141178860_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141178860_1) == 24, "");

struct s_141178860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141178860_0) == 80, "");

// 0x141178860 sub_141178860 (1680 bytes)
// likely: the result (heuristic)
int8_t sub_141178860(struct s_141178860_0 *a1, struct s_141178860_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v12, v14, v15, v16, v17, v19, v20, v27, v33, v34, v37, v39, v40,
        v45, v52, v53, v56, v58, v60, v61, v62;
    int64_t v2, v10, v13, v31, v36, v50, v55;
    void *v6, *v11, *v23, *v30, *v35, *v38, *v47, *v49, *v54, *v57;
    uint128_t v18, v25, v42;
    uint8_t v21, v41, v64;
    uint32_t v22, v24, v26, v29, v43, v44, v48;
    bool v28, v46, v59;
    struct s_141178860_1 *v32, *v51, *v63;
    uint8_t local_238[32];
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_120[200];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_238;
    local_218 = a4;
    v2 = a4 - a3;
    if (v2 < 16) {
        return 0;
    }
    v3 = a1->f0x10_64;
    v4 = a1->f0x18_64;
    v5 = a1->f0x30_64;
    v6 = (void *)a1->f0x20_64;
    v7 = a1->f0x28_64;
    v8 = a1->f0x40_64;
    local_1f8 = v3;
    v9 = a1->f0x38_64 + v5;
    local_1f0 = v4;
    v10 = a1->f0x48_64;
    local_210 = v9;
    if (v2 >= 336) {
        a3 = a4 - 336;
    }
    v11 = v6 + (v7 << 2);
    *(uint64_u *)v11 = 0x300000003;
    *(uint64_u *)(v11 + 8) = 0x300000003;
    v12 = v10 + v8;
    local_200 = (uint64_t)v11;
    *(uint64_u *)(v11 + 16) = 0x300000003;
    *(uint64_u *)(v11 + 24) = 0x300000003;
    *(uint64_u *)(v11 + 32) = 0x300000003;
    *(uint64_u *)(v11 + 40) = 0x300000003;
    *(uint64_u *)(v11 + 48) = 0x300000003;
    *(uint64_u *)(v11 + 56) = 0x300000003;
    v13 = v10 > 200 ? 200 : v10;
    v14 = v12 - v13;
    local_208 = v14;
    memcpy(local_120 - v13, v14, v13, v7) /* likely */;
    memset(local_120, 0, 200, /*out rax*/ &v1) /* likely */;
    v15 = local_210;
    v16 = local_200;
    if (v5 >= v15) {
        v17 = 0xfffffffffffffff8;
    } else {
        v17 = 0xfffffffffffffff8;
        v18 = u128(0xfffffff8fffffff8, 0xfffffff8fffffff8);
        while ((uint64_t)a2 < a3) {
            v19 = local_208;
            if (v8 >= v19) {
                if (v8 > v12) {
                    return 0;
                }
                local_208 = (uint64_t)local_120;
                v8 = v8 + ((uint64_t)local_120 - v12);
                v19 = (uint64_t)local_120;
                v12 = (uint64_t)local_120;
            }
            v1 = v5 + 8;
            v20 = (int64_t)(v15 - v5) > 7 ? v1 : v15;
            if (v5 < v20) {
                do {
                    v21 = *(uint8_t *)v5;
                    v22 = *(uint32_u *)v6;
                    v23 = (void *)a2 + v17;
                    v24 = (uint32_t)v21 & 3;
                    v25 = insert128(v18, *(uint32_u *)v3, 96, 32);
                    v5 = v5 + 1;
                    v26 = (uint32_t)((uint64_t)v21 >> 2) & 0xf;
                    v27 = (uint64_t)v21 >> 6;
                    a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v23, (uint128_t)*(uint64_u *)v8);
                    v28 = v24 == 3;
                    v29 = v28 ? v22 : v24;
                    v30 = (void *)(v28 ? (uint64_t)v6 + 4 : (uint64_t)v6);
                    if (v29 < 9) {
                        v31 = v29;
                    } else {
                        a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v23 + 8), (uint128_t)*(uint64_u *)(v8 + 8));
                        if (v29 < 17) {
                            v31 = v29;
                        } else {
                            a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v23 + 16), (uint128_t)*(uint64_u *)(v8 + 16));
                            if (v29 < 25) {
                                v31 = v29;
                            } else {
                                if ((int64_t)(v19 - v8) <= (int64_t)(uint64_t)v29) {
                                    v1 = v12 - v8;
                                    if ((int64_t)v1 < (int64_t)(uint64_t)v29) {
                                        return 0;
                                    }
                                    v20 = v5;
                                }
                                if ((int64_t)(a3 - (uint64_t)a2) < (int64_t)(uint64_t)v29) {
                                    v1 = local_218 - 16 - (uint64_t)a2;
                                    if ((int64_t)v1 < (int64_t)(uint64_t)v29) {
                                        return 0;
                                    }
                                    v20 = v5;
                                }
                                v32 = (void *)a2 + 24;
                                v31 = (uint64_t)v29 - 24;
                                v33 = v8 + 24;
                                for (;;) {
                                    v31 = v31 - 8;
                                    v8 = v33 + 8;
                                    v32->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v32 + v17), (uint128_t)*(uint64_u *)v33);
                                    if (v31 > 0) {
                                        v32 = (void *)v32 + 8;
                                        v33 = v8;
                                    } else {
                                        a2 = (void *)v32 + 8;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    v34 = (uint64_t)a2 + v31;
                    v8 = v8 + v31;
                    v18 = pshufb(v25, *(uint128_u *)(g_142398700 + (v27 << 4)));
                    v17 = (int32_t)v18;
                    v3 = v3 + ((uint32_t)(v27 + 1) & 4);
                    v1 = a5 - v34;
                    if (v17 < v1) {
                        return 0;
                    }
                    v35 = (void *)(v34 + v17);
                    if (v26 != 15) {
                        *(uint64_u *)v34 = *(uint64_u *)v35;
                        v1 = *(uint64_u *)(v35 + 8);
                        *(uint64_u *)(v34 + 8) = v1;
                        v6 = v30;
                        a2 = (struct s_141178860_1 *)(v34 + 2 + v26);
                    } else {
                        v6 = v30 + 4;
                        v36 = *(uint32_u *)v30 + 14;
                        v1 = local_218 - 8 - v34;
                        if ((int64_t)v1 < v36) {
                            return 0;
                        }
                        a2 = (struct s_141178860_1 *)(v34 + v36);
                        *(uint64_u *)v34 = *(uint64_u *)v35;
                        *(uint64_u *)(v34 + 8) = *(uint64_u *)(v35 + 8);
                        v1 = *(uint64_u *)(v35 + 16);
                        *(uint64_u *)(v34 + 16) = v1;
                        v37 = v34 + 24;
                        v38 = v35 + 24;
                        while (v37 < (uint64_t)a2) {
                            v1 = *(uint64_u *)v38;
                            *(uint64_u *)v37 = v1;
                            v37 = v37 + 8;
                            v38 = v38 + 8;
                        }
                        if ((uint64_t)a2 >= a3) break;
                    }
                } while (v5 < v20);
                v15 = local_210;
            }
            v16 = local_200;
            if (v3 > v16 || (uint64_t)v6 > v16) {
                return 0;
            }
            if (v5 >= v15) goto L_b58;
        }
        v39 = local_210;
        v40 = local_208;
        do {
            if (v8 >= v40) {
                if (v8 > v12) {
                    return 0;
                }
                v8 = v8 + ((uint64_t)local_120 - v12);
                v40 = (uint64_t)local_120;
                v12 = (uint64_t)local_120;
            }
            v41 = *(uint8_t *)v5;
            v42 = insert128(v18, *(uint32_u *)v3, 96, 32);
            v43 = (uint32_t)v41 & 3;
            v5 = v5 + 1;
            v44 = (uint32_t)((uint64_t)v41 >> 2) & 0xf;
            v45 = (uint64_t)v41 >> 6;
            v46 = v43 == 3;
            v47 = (void *)(v46 ? (uint64_t)v6 + 4 : (uint64_t)v6);
            v48 = v46 ? *(uint32_u *)v6 : v43;
            v1 = local_218 - 16 - (uint64_t)a2;
            if ((int64_t)v1 < (int64_t)(uint64_t)v48) {
                return 0;
            }
            v49 = (void *)a2 + v17;
            a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v49, (uint128_t)*(uint64_u *)v8);
            if (v48 < 9) {
                v50 = v48;
            } else {
                a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v49 + 8), (uint128_t)*(uint64_u *)(v8 + 8));
                if (v48 < 17) {
                    v50 = v48;
                } else {
                    a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v49 + 16), (uint128_t)*(uint64_u *)(v8 + 16));
                    if (v48 < 25) {
                        v50 = v48;
                    } else {
                        if ((int64_t)(v40 - v8) <= (int64_t)(uint64_t)v48) {
                            v1 = v12 - v8;
                            if ((int64_t)v1 < (int64_t)(uint64_t)v48) {
                                return 0;
                            }
                        }
                        v51 = (void *)a2 + 24;
                        v50 = (uint64_t)v48 - 24;
                        v52 = v8 + 24;
                        for (;;) {
                            v50 = v50 - 8;
                            v8 = v52 + 8;
                            v51->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v51 + v17), (uint128_t)*(uint64_u *)v52);
                            if (v50 > 0) {
                                v51 = (void *)v51 + 8;
                                v52 = v8;
                            } else {
                                a2 = (void *)v51 + 8;
                                break;
                            }
                        }
                    }
                }
            }
            v53 = (uint64_t)a2 + v50;
            v8 = v8 + v50;
            v18 = pshufb(v42, *(uint128_u *)(g_142398700 + (v45 << 4)));
            v17 = (int32_t)v18;
            v3 = v3 + ((uint32_t)(v45 + 1) & 4);
            v1 = a5 - v53;
            if (v17 < v1) {
                return 0;
            }
            v54 = (void *)(v53 + v17);
            if (v44 != 15) {
                *(uint64_u *)v53 = *(uint64_u *)v54;
                v1 = *(uint64_u *)(v54 + 8);
                *(uint64_u *)(v53 + 8) = v1;
                v6 = v47;
                a2 = (struct s_141178860_1 *)(v53 + 2 + v44);
            } else {
                v6 = v47 + 4;
                v55 = *(uint32_u *)v47 + 14;
                v1 = local_218 - 8 - v53;
                if ((int64_t)v1 < v55) {
                    return 0;
                }
                a2 = (struct s_141178860_1 *)(v53 + v55);
                *(uint64_u *)v53 = *(uint64_u *)v54;
                *(uint64_u *)(v53 + 8) = *(uint64_u *)(v54 + 8);
                v1 = *(uint64_u *)(v54 + 16);
                *(uint64_u *)(v53 + 16) = v1;
                v56 = v53 + 24;
                v57 = v54 + 24;
                while (v56 < (uint64_t)a2) {
                    v1 = *(uint64_u *)v57;
                    *(uint64_u *)v56 = v1;
                    v56 = v56 + 8;
                    v57 = v57 + 8;
                }
            }
            if (v3 > v16 || (uint64_t)v6 > v16) {
                return 0;
            }
        } while (v5 < v39);
    }
L_b58:
    v1 = local_1f8 + (local_1f0 << 2);
    if (v3 != v1 || (uint64_t)v6 != v16) {
        return 0;
    }
    v58 = local_218;
    if ((uint64_t)a2 >= v58) {
        v59 = (uint64_t)a2 == v58;
        if (v59) {
            return 1;
        }
        return 0;
    }
    v60 = v58 - (uint64_t)a2;
    if (v12 - v8 != v60) {
        return 0;
    }
    if ((int64_t)v60 >= 8) {
        v61 = v60 >> 3;
        v1 = -v61;
        for (;;) {
            v62 = v8 + 8;
            a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a2 + v17), (uint128_t)*(uint64_u *)v8);
            if (v61 != 1) {
                a2 = (void *)a2 + 8;
                v8 = v62;
                v61 = v61 - 1;
            } else {
                break;
            }
        }
        v60 = v60 + (v1 << 3);
        v8 = v62;
        a2 = (void *)a2 + 8;
        v58 = local_218;
    }
    if (v60 != 0) {
        v63 = a2;
        do {
            v64 = *(uint8_t *)((void *)v63 + (v8 - (uint64_t)a2)) + *(uint8_t *)((void *)v63 + v17);
            v63->f0x0_8 = v64;
            v63 = (void *)v63 + 1;
            v60 = v60 - 1;
        } while (v60 != 0);
        a2 = v63;
        v1 = v64;
    }
    v59 = (uint64_t)a2 == v58;
    if (v59) {
        return 1;
    }
    return 0;
}
