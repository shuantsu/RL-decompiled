/* sub_1411782a0 @ 0x1411782a0
 * 1458 bytes, 67 blocks, 365 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141178389 memcpy (import)
 *   0x1411783a0 memset (import)
 *   0x14117880e memcpy (import)
 *   0x14117882a __security_check_cookie
 * structure: 44 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x142398700 g_142398700 read|addr|indexed 16
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1411782a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411782a0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1411782a0_0) == 80, "");

// 0x1411782a0 sub_1411782a0 (1458 bytes)
// likely: the result (heuristic)
int8_t sub_1411782a0(struct s_1411782a0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v12, v14, v15, v16, v17, v19, v24, v29, v30, v31, v33, v35, v40,
        v45, v46, v47, v49;
    int64_t v2, v10, v13, v28, v32, v44, v48;
    void *v6, *v11, *v26, *v34, *v42, *v50;
    uint128_t v18, v21, v37;
    uint8_t v20, v36;
    uint32_t v22, v23, v27, v38, v39, v43;
    bool v25, v41;
    uint8_t local_238[32];
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint64_t local_1f0;
    uint8_t local_120[200];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_238;
    local_208 = a4;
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
    local_218 = v9;
    local_200 = a4 - 8;
    if (v2 >= 336) {
        a3 = a4 - 336;
    }
    v11 = v6 + (v7 << 2);
    *(uint64_u *)v11 = 0x300000003;
    *(uint64_u *)(v11 + 8) = 0x300000003;
    v12 = v10 + v8;
    local_210 = (uint64_t)v11;
    *(uint64_u *)(v11 + 16) = 0x300000003;
    *(uint64_u *)(v11 + 24) = 0x300000003;
    *(uint64_u *)(v11 + 32) = 0x300000003;
    *(uint64_u *)(v11 + 40) = 0x300000003;
    *(uint64_u *)(v11 + 48) = 0x300000003;
    *(uint64_u *)(v11 + 56) = 0x300000003;
    v13 = v10 > 200 ? 200 : v10;
    v14 = v12 - v13;
    memcpy(local_120 - v13, v14, v13, v7) /* likely */;
    memset(local_120, 0, 200, /*out rax*/ &v1) /* likely */;
    v15 = local_218;
    v16 = local_210;
    if (v5 < v15) {
        v17 = local_200;
        v18 = u128(0xfffffff8fffffff8, 0xfffffff8fffffff8);
        while ((uint64_t)a2 < a3) {
            if (v8 >= v14) {
                if (v8 > v12) {
                    return 0;
                }
                v8 = v8 + ((uint64_t)local_120 - v12);
                v14 = (uint64_t)local_120;
                v12 = (uint64_t)local_120;
            }
            v1 = v5 + 8;
            v19 = (int64_t)(v15 - v5) > 7 ? v1 : v15;
            if (v5 < v19) {
                do {
                    v20 = *(uint8_t *)v5;
                    v21 = insert128(v18, *(uint32_u *)v3, 96, 32);
                    v22 = (uint32_t)v20 & 3;
                    v5 = v5 + 1;
                    v23 = (uint32_t)((uint64_t)v20 >> 2) & 0xf;
                    v24 = (uint64_t)v20 >> 6;
                    v25 = v22 == 3;
                    v26 = (void *)(v25 ? (uint64_t)v6 + 4 : (uint64_t)v6);
                    v27 = v25 ? *(uint32_u *)v6 : v22;
                    *(uint64_u *)a2 = *(uint64_u *)v8;
                    if (v27 < 9) {
                        v28 = v27;
                    } else {
                        *(uint64_u *)(a2 + 8) = *(uint64_u *)(v8 + 8);
                        if (v27 < 17) {
                            v28 = v27;
                        } else {
                            *(uint64_u *)(a2 + 16) = *(uint64_u *)(v8 + 16);
                            if (v27 < 25) {
                                v28 = v27;
                            } else {
                                if ((int64_t)(v14 - v8) <= (int64_t)(uint64_t)v27) {
                                    v1 = v12 - v8;
                                    if ((int64_t)v1 < (int64_t)(uint64_t)v27) {
                                        return 0;
                                    }
                                    v19 = v5;
                                }
                                if ((int64_t)(a3 - (uint64_t)a2) < (int64_t)(uint64_t)v27) {
                                    v1 = local_208 - 16 - (uint64_t)a2;
                                    if ((int64_t)v1 < (int64_t)(uint64_t)v27) {
                                        return 0;
                                    }
                                    v19 = v5;
                                }
                                v8 = v8 + 24;
                                v28 = (uint64_t)v27 - 24;
                                a2 = a2 + 24;
                                do {
                                    v28 = v28 - 8;
                                    *(uint64_u *)a2 = *(uint64_u *)v8;
                                    v8 = v8 + 8;
                                    a2 = a2 + 8;
                                } while (v28 > 0);
                            }
                        }
                    }
                    v29 = (uint64_t)a2 + v28;
                    v8 = v8 + v28;
                    v18 = pshufb(v21, *(uint128_u *)(g_142398700 + (v24 << 4)));
                    v30 = (int32_t)v18;
                    v3 = v3 + ((uint32_t)(v24 + 1) & 4);
                    v1 = a5 - v29;
                    if (v30 < v1) {
                        return 0;
                    }
                    v31 = v30 + v29;
                    if (v23 != 15) {
                        *(uint64_u *)v29 = *(uint64_u *)v31;
                        v1 = *(uint64_u *)(v31 + 8);
                        *(uint64_u *)(v29 + 8) = v1;
                        v6 = v26;
                        a2 = (void *)(v29 + 2 + v23);
                    } else {
                        v32 = *(uint32_u *)v26 + 14;
                        v1 = v17 - v29;
                        v6 = v26 + 4;
                        if ((int64_t)v1 < v32) {
                            return 0;
                        }
                        a2 = (void *)(v29 + v32);
                        *(uint64_u *)v29 = *(uint64_u *)v31;
                        *(uint64_u *)(v29 + 8) = *(uint64_u *)(v31 + 8);
                        v1 = *(uint64_u *)(v31 + 16);
                        *(uint64_u *)(v29 + 16) = v1;
                        v33 = v29 + 24;
                        v34 = (void *)(v31 + 24);
                        while (v33 < (uint64_t)a2) {
                            v1 = *(uint64_u *)v34;
                            *(uint64_u *)v33 = v1;
                            v33 = v33 + 8;
                            v34 = v34 + 8;
                        }
                        if ((uint64_t)a2 >= a3) break;
                    }
                } while (v5 < v19);
                v16 = local_210;
                v15 = local_218;
            }
            if (v3 > v16 || (uint64_t)v6 > v16) {
                return 0;
            }
            if (v5 >= v15) goto L_b58;
        }
        v35 = local_218;
        do {
            if (v8 >= v14) {
                if (v8 > v12) {
                    return 0;
                }
                v8 = v8 + ((uint64_t)local_120 - v12);
                v14 = (uint64_t)local_120;
                v12 = (uint64_t)local_120;
            }
            v36 = *(uint8_t *)v5;
            v37 = insert128(v18, *(uint32_u *)v3, 96, 32);
            v38 = (uint32_t)v36 & 3;
            v5 = v5 + 1;
            v39 = (uint32_t)((uint64_t)v36 >> 2) & 0xf;
            v40 = (uint64_t)v36 >> 6;
            v41 = v38 == 3;
            v42 = (void *)(v41 ? (uint64_t)v6 + 4 : (uint64_t)v6);
            v43 = v41 ? *(uint32_u *)v6 : v38;
            v1 = local_208 - 16 - (uint64_t)a2;
            if ((int64_t)v1 < (int64_t)(uint64_t)v43) {
                return 0;
            }
            *(uint64_u *)a2 = *(uint64_u *)v8;
            if (v43 < 9) {
                v44 = v43;
            } else {
                *(uint64_u *)(a2 + 8) = *(uint64_u *)(v8 + 8);
                if (v43 < 17) {
                    v44 = v43;
                } else {
                    *(uint64_u *)(a2 + 16) = *(uint64_u *)(v8 + 16);
                    if (v43 < 25) {
                        v44 = v43;
                    } else {
                        if ((int64_t)(v14 - v8) <= (int64_t)(uint64_t)v43) {
                            v1 = v12 - v8;
                            if ((int64_t)v1 < (int64_t)(uint64_t)v43) {
                                return 0;
                            }
                        }
                        v8 = v8 + 24;
                        v44 = (uint64_t)v43 - 24;
                        a2 = a2 + 24;
                        do {
                            v44 = v44 - 8;
                            *(uint64_u *)a2 = *(uint64_u *)v8;
                            v8 = v8 + 8;
                            a2 = a2 + 8;
                        } while (v44 > 0);
                    }
                }
            }
            v45 = (uint64_t)a2 + v44;
            v8 = v8 + v44;
            v18 = pshufb(v37, *(uint128_u *)(g_142398700 + (v40 << 4)));
            v46 = (int32_t)v18;
            v3 = v3 + ((uint32_t)(v40 + 1) & 4);
            v1 = a5 - v45;
            if (v46 < v1) {
                return 0;
            }
            v47 = v46 + v45;
            if (v39 != 15) {
                *(uint64_u *)v45 = *(uint64_u *)v47;
                v1 = *(uint64_u *)(v47 + 8);
                *(uint64_u *)(v45 + 8) = v1;
                v6 = v42;
                a2 = (void *)(v45 + 2 + v39);
            } else {
                v48 = *(uint32_u *)v42 + 14;
                v1 = v17 - v45;
                v6 = v42 + 4;
                if ((int64_t)v1 < v48) {
                    return 0;
                }
                a2 = (void *)(v45 + v48);
                *(uint64_u *)v45 = *(uint64_u *)v47;
                *(uint64_u *)(v45 + 8) = *(uint64_u *)(v47 + 8);
                v1 = *(uint64_u *)(v47 + 16);
                *(uint64_u *)(v45 + 16) = v1;
                v49 = v45 + 24;
                v50 = (void *)(v47 + 24);
                while (v49 < (uint64_t)a2) {
                    v1 = *(uint64_u *)v50;
                    *(uint64_u *)v49 = v1;
                    v49 = v49 + 8;
                    v50 = v50 + 8;
                }
            }
            if (v3 > v16 || (uint64_t)v6 > v16) {
                return 0;
            }
        } while (v5 < v35);
    }
L_b58:
    v1 = local_1f8 + (local_1f0 << 2);
    if (v3 != v1 || (uint64_t)v6 != v16) {
        return 0;
    }
    v1 = local_208;
    if ((uint64_t)a2 >= v1) {
        if ((uint64_t)a2 == v1) {
            return 1;
        }
    } else {
        v1 = v1 - (uint64_t)a2;
        if (v12 - v8 == v1) {
            memcpy(a2, v8, v1) /* likely */;
            return 1;
        }
    }
    return 0;
}
