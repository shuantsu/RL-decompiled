/* sub_1411243a0 @ 0x1411243a0
 * 1487 bytes, 67 blocks, 369 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141124494 memcpy (import)
 *   0x1411244a9 memset (import)
 *   0x141124933 memcpy (import)
 *   0x14112494f __security_check_cookie
 * structure: 44 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_1411243a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411243a0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1411243a0_0) == 80, "");

// 0x1411243a0 sub_1411243a0 (1487 bytes)
// likely: the result (heuristic)
int8_t sub_1411243a0(struct s_1411243a0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v6, v7, v8, v11, v13, v14, v15, v16, v21, v26, v27, v28, v29, v31, v32, v34,
        v36, v41, v46, v47, v48, v49, v51, v52, v54;
    int64_t v2, v9, v12, v25, v33, v45, v53;
    void *v5, *v10, *v23, *v35, *v43, *v55;
    uint8_t v17, v37;
    uint32_t v18, v19, v20, v24, v38, v39, v40, v44;
    bool v22, v42;
    int32_t v30, v50;
    uint8_t local_248[32];
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint8_t local_110[200];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_248;
    local_228 = a4;
    v2 = a4 - a3;
    if (v2 < 16) {
        return 0;
    }
    v3 = a1->f0x10_64;
    v4 = a1->f0x30_64;
    v5 = (void *)a1->f0x20_64;
    v6 = a1->f0x28_64;
    v7 = a1->f0x40_64;
    local_208 = a1->f0x18_64;
    v8 = a1->f0x38_64 + v4;
    local_210 = v3;
    v9 = a1->f0x48_64;
    local_1f0 = 0xfffffff8;
    local_1ec = 0xfffffff8;
    local_1e8 = 0xfffffff8;
    local_220 = v8;
    if (v2 >= 336) {
        a3 = a4 - 336;
    }
    v10 = v5 + (v6 << 2);
    *(uint64_u *)v10 = 0x300000003;
    *(uint64_u *)(v10 + 8) = 0x300000003;
    v11 = v9 + v7;
    local_218 = (uint64_t)v10;
    *(uint64_u *)(v10 + 16) = 0x300000003;
    *(uint64_u *)(v10 + 24) = 0x300000003;
    *(uint64_u *)(v10 + 32) = 0x300000003;
    *(uint64_u *)(v10 + 40) = 0x300000003;
    *(uint64_u *)(v10 + 48) = 0x300000003;
    *(uint64_u *)(v10 + 56) = 0x300000003;
    v12 = v9 > 200 ? 200 : v9;
    v13 = v11 - v12;
    memcpy(local_110 - v12, v13, v12, v6) /* likely */;
    memset(local_110, 0, 200, /*out rax*/ &v1) /* likely */;
    v14 = local_220;
    v15 = local_218;
    if (v4 < v14) {
        while ((uint64_t)a2 < a3) {
            if (v7 >= v13) {
                if (v7 > v11) {
                    return 0;
                }
                v7 = v7 + ((uint64_t)local_110 - v11);
                v13 = (uint64_t)local_110;
                v11 = (uint64_t)local_110;
            }
            v1 = v4 + 8;
            v16 = (int64_t)(v14 - v4) > 7 ? v1 : v14;
            if (v4 < v16) {
                do {
                    v17 = *(uint8_t *)v4;
                    v4 = v4 + 1;
                    v18 = *(uint32_u *)v5;
                    v19 = (uint32_t)v17 & 3;
                    local_1e4 = *(uint32_u *)v3;
                    v20 = (uint32_t)((uint64_t)v17 >> 2) & 0xf;
                    v21 = (uint64_t)v17 >> 6;
                    v22 = v19 == 3;
                    v23 = (void *)(v22 ? (uint64_t)v5 + 4 : (uint64_t)v5);
                    v24 = v22 ? v18 : v19;
                    *(uint64_u *)a2 = *(uint64_u *)v7;
                    if (v24 < 9) {
                        v25 = v24;
                    } else {
                        *(uint64_u *)(a2 + 8) = *(uint64_u *)(v7 + 8);
                        if (v24 < 17) {
                            v25 = v24;
                        } else {
                            *(uint64_u *)(a2 + 16) = *(uint64_u *)(v7 + 16);
                            if (v24 < 25) {
                                v25 = v24;
                            } else {
                                if ((int64_t)(v13 - v7) <= (int64_t)(uint64_t)v24) {
                                    v1 = v11 - v7;
                                    if ((int64_t)v1 < (int64_t)(uint64_t)v24) {
                                        return 0;
                                    }
                                    v16 = v4;
                                }
                                if ((int64_t)(a3 - (uint64_t)a2) < (int64_t)(uint64_t)v24) {
                                    v1 = local_228 - 16 - (uint64_t)a2;
                                    if ((int64_t)v1 < (int64_t)(uint64_t)v24) {
                                        return 0;
                                    }
                                    v16 = v4;
                                }
                                v7 = v7 + 24;
                                v25 = (uint64_t)v24 - 24;
                                a2 = a2 + 24;
                                do {
                                    v25 = v25 - 8;
                                    *(uint64_u *)a2 = *(uint64_u *)v7;
                                    v7 = v7 + 8;
                                    a2 = a2 + 8;
                                } while (v25 > 0);
                            }
                        }
                    }
                    v26 = (uint64_t)local_248 + (v21 << 2);
                    v27 = v26 + 84;
                    v28 = (uint64_t)a2 + v25;
                    v29 = v26 + 88;
                    v30 = *(uint32_u *)v29;
                    v7 = v7 + v25;
                    *(uint32_u *)v29 = *(uint32_u *)v27;
                    v31 = v26 + 80;
                    *(uint32_u *)v27 = *(uint32_u *)v31;
                    *(uint32_u *)v31 = *(uint32_u *)(v26 + 76);
                    local_1f0 = v30;
                    v3 = v3 + ((uint32_t)(v21 + 1) & 4);
                    v1 = a5 - v28;
                    if ((uint64_t)v30 < v1) {
                        return 0;
                    }
                    v32 = v30 + v28;
                    if (v20 != 15) {
                        *(uint64_u *)v28 = *(uint64_u *)v32;
                        v1 = *(uint64_u *)(v32 + 8);
                        *(uint64_u *)(v28 + 8) = v1;
                        v5 = v23;
                        a2 = (void *)(v28 + 2 + v20);
                    } else {
                        v5 = v23 + 4;
                        v33 = *(uint32_u *)v23 + 14;
                        v1 = local_228 - 8 - v28;
                        if ((int64_t)v1 < v33) {
                            return 0;
                        }
                        a2 = (void *)(v28 + v33);
                        *(uint64_u *)v28 = *(uint64_u *)v32;
                        *(uint64_u *)(v28 + 8) = *(uint64_u *)(v32 + 8);
                        v1 = *(uint64_u *)(v32 + 16);
                        *(uint64_u *)(v28 + 16) = v1;
                        v34 = v28 + 24;
                        v35 = (void *)(v32 + 24);
                        while (v34 < (uint64_t)a2) {
                            v1 = *(uint64_u *)v35;
                            *(uint64_u *)v34 = v1;
                            v34 = v34 + 8;
                            v35 = v35 + 8;
                        }
                        if ((uint64_t)a2 >= a3) break;
                    }
                } while (v4 < v16);
                v15 = local_218;
                v14 = local_220;
            }
            if (v3 > v15 || (uint64_t)v5 > v15) {
                return 0;
            }
            if (v4 >= v14) goto L_b58;
        }
        v36 = local_220;
        do {
            if (v7 >= v13) {
                if (v7 > v11) {
                    return 0;
                }
                v7 = v7 + ((uint64_t)local_110 - v11);
                v13 = (uint64_t)local_110;
                v11 = (uint64_t)local_110;
            }
            v37 = *(uint8_t *)v4;
            v4 = v4 + 1;
            v38 = *(uint32_u *)v5;
            v39 = (uint32_t)v37 & 3;
            local_1e4 = *(uint32_u *)v3;
            v40 = (uint32_t)((uint64_t)v37 >> 2) & 0xf;
            v41 = (uint64_t)v37 >> 6;
            v42 = v39 == 3;
            v43 = (void *)(v42 ? (uint64_t)v5 + 4 : (uint64_t)v5);
            v44 = v42 ? v38 : v39;
            v1 = local_228 - 16 - (uint64_t)a2;
            if ((int64_t)v1 < (int64_t)(uint64_t)v44) {
                return 0;
            }
            *(uint64_u *)a2 = *(uint64_u *)v7;
            if (v44 < 9) {
                v45 = v44;
            } else {
                *(uint64_u *)(a2 + 8) = *(uint64_u *)(v7 + 8);
                if (v44 < 17) {
                    v45 = v44;
                } else {
                    *(uint64_u *)(a2 + 16) = *(uint64_u *)(v7 + 16);
                    if (v44 < 25) {
                        v45 = v44;
                    } else {
                        if ((int64_t)(v13 - v7) <= (int64_t)(uint64_t)v44) {
                            v1 = v11 - v7;
                            if ((int64_t)v1 < (int64_t)(uint64_t)v44) {
                                return 0;
                            }
                        }
                        v7 = v7 + 24;
                        v45 = (uint64_t)v44 - 24;
                        a2 = a2 + 24;
                        do {
                            v45 = v45 - 8;
                            *(uint64_u *)a2 = *(uint64_u *)v7;
                            v7 = v7 + 8;
                            a2 = a2 + 8;
                        } while (v45 > 0);
                    }
                }
            }
            v46 = (uint64_t)local_248 + (v41 << 2);
            v47 = v46 + 84;
            v48 = (uint64_t)a2 + v45;
            v49 = v46 + 88;
            v50 = *(uint32_u *)v49;
            v7 = v7 + v45;
            *(uint32_u *)v49 = *(uint32_u *)v47;
            v51 = v46 + 80;
            *(uint32_u *)v47 = *(uint32_u *)v51;
            *(uint32_u *)v51 = *(uint32_u *)(v46 + 76);
            local_1f0 = v50;
            v3 = v3 + ((uint32_t)(v41 + 1) & 4);
            v1 = a5 - v48;
            if ((uint64_t)v50 < v1) {
                return 0;
            }
            v52 = v50 + v48;
            if (v40 != 15) {
                *(uint64_u *)v48 = *(uint64_u *)v52;
                v1 = *(uint64_u *)(v52 + 8);
                *(uint64_u *)(v48 + 8) = v1;
                v5 = v43;
                a2 = (void *)(v48 + 2 + v40);
            } else {
                v5 = v43 + 4;
                v53 = *(uint32_u *)v43 + 14;
                v1 = local_228 - 8 - v48;
                if ((int64_t)v1 < v53) {
                    return 0;
                }
                a2 = (void *)(v48 + v53);
                *(uint64_u *)v48 = *(uint64_u *)v52;
                *(uint64_u *)(v48 + 8) = *(uint64_u *)(v52 + 8);
                v1 = *(uint64_u *)(v52 + 16);
                *(uint64_u *)(v48 + 16) = v1;
                v54 = v48 + 24;
                v55 = (void *)(v52 + 24);
                while (v54 < (uint64_t)a2) {
                    v1 = *(uint64_u *)v55;
                    *(uint64_u *)v54 = v1;
                    v54 = v54 + 8;
                    v55 = v55 + 8;
                }
            }
            if (v3 > v15 || (uint64_t)v5 > v15) {
                return 0;
            }
        } while (v4 < v36);
    }
L_b58:
    v1 = local_210 + (local_208 << 2);
    if (v3 != v1 || (uint64_t)v5 != v15) {
        return 0;
    }
    v1 = local_228;
    if ((uint64_t)a2 >= v1) {
        if ((uint64_t)a2 == v1) {
            return 1;
        }
    } else {
        v1 = v1 - (uint64_t)a2;
        if (v11 - v7 == v1) {
            memcpy(a2, v7, v1) /* likely */;
            return 1;
        }
    }
    return 0;
}
