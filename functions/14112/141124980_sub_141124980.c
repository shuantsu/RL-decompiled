/* sub_141124980 @ 0x141124980
 * 1729 bytes, 74 blocks, 416 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141124a6b memcpy (import)
 *   0x141124a80 memset (import)
 *   0x141125020 __security_check_cookie
 * structure: 49 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_141124980(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141124980_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141124980_1) == 24, "");

struct s_141124980_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141124980_0) == 80, "");

// 0x141124980 sub_141124980 (1729 bytes)
// likely: the result (heuristic)
int8_t sub_141124980(struct s_141124980_0 *a1, struct s_141124980_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4, v6, v7, v8, v11, v13, v14, v15, v16, v17, v18, v25, v31, v32, v33, v34, v35,
        v37, v38, v40, v42, v43, v48, v55, v56, v57, v58, v59, v61, v62, v64, v66, v68, v69, v70;
    int64_t v2, v9, v12, v29, v39, v53, v63;
    void *v5, *v10, *v22, *v28, *v41, *v50, *v52, *v65;
    uint8_t v19, v44, v72;
    uint32_t v20, v21, v24, v27, v45, v46, v47, v51;
    uint128_t v23;
    bool v26, v49, v67;
    struct s_141124980_1 *v30, *v54, *v71;
    int32_t v36, v60;
    uint8_t local_248[32];
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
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
    local_200 = a1->f0x18_64;
    v8 = a1->f0x38_64 + v4;
    local_208 = v3;
    v9 = a1->f0x48_64;
    local_1e8 = 0xfffffff8;
    local_1e4 = 0xfffffff8;
    local_1e0 = 0xfffffff8;
    local_218 = v8;
    if (v2 >= 336) {
        a3 = a4 - 336;
    }
    v10 = v5 + (v6 << 2);
    *(uint64_u *)v10 = 0x300000003;
    *(uint64_u *)(v10 + 8) = 0x300000003;
    v11 = v9 + v7;
    local_210 = (uint64_t)v10;
    *(uint64_u *)(v10 + 16) = 0x300000003;
    *(uint64_u *)(v10 + 24) = 0x300000003;
    *(uint64_u *)(v10 + 32) = 0x300000003;
    *(uint64_u *)(v10 + 40) = 0x300000003;
    *(uint64_u *)(v10 + 48) = 0x300000003;
    *(uint64_u *)(v10 + 56) = 0x300000003;
    v12 = v9 > 200 ? 200 : v9;
    v13 = v11 - v12;
    local_220 = v13;
    memcpy(local_110 - v12, v13, v12, v6) /* likely */;
    memset(local_110, 0, 200, /*out rax*/ &v1) /* likely */;
    v14 = local_218;
    if (v4 >= v14) {
        v15 = local_210;
        v16 = 0xfffffffffffffff8;
    } else {
        v16 = 0xfffffffffffffff8;
        while ((uint64_t)a2 < a3) {
            v17 = local_220;
            if (v7 >= v17) {
                if (v7 > v11) {
                    return 0;
                }
                local_220 = (uint64_t)local_110;
                v7 = v7 + ((uint64_t)local_110 - v11);
                v17 = (uint64_t)local_110;
                v11 = (uint64_t)local_110;
            }
            v1 = v4 + 8;
            v18 = (int64_t)(v14 - v4) > 7 ? v1 : v14;
            if (v4 < v18) {
                do {
                    v19 = *(uint8_t *)v4;
                    v4 = v4 + 1;
                    v20 = *(uint32_u *)v5;
                    v21 = (uint32_t)v19 & 3;
                    v22 = (void *)a2 + v16;
                    v23 = v_add8x16((uint128_t)*(uint64_u *)v22, (uint128_t)*(uint64_u *)v7);
                    v24 = (uint32_t)((uint64_t)v19 >> 2) & 0xf;
                    v25 = (uint64_t)v19 >> 6;
                    local_1dc = *(uint32_u *)v3;
                    a2->f0x0_64 = v23;
                    v26 = v21 == 3;
                    v27 = v26 ? v20 : v21;
                    v28 = (void *)(v26 ? (uint64_t)v5 + 4 : (uint64_t)v5);
                    if (v27 < 9) {
                        v29 = v27;
                    } else {
                        a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v22 + 8), (uint128_t)*(uint64_u *)(v7 + 8));
                        if (v27 < 17) {
                            v29 = v27;
                        } else {
                            a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v22 + 16), (uint128_t)*(uint64_u *)(v7 + 16));
                            if (v27 < 25) {
                                v29 = v27;
                            } else {
                                if ((int64_t)(v17 - v7) <= (int64_t)(uint64_t)v27) {
                                    v1 = v11 - v7;
                                    if ((int64_t)v1 < (int64_t)(uint64_t)v27) {
                                        return 0;
                                    }
                                    v18 = v4;
                                }
                                if ((int64_t)(a3 - (uint64_t)a2) < (int64_t)(uint64_t)v27) {
                                    v1 = local_228 - 16 - (uint64_t)a2;
                                    if ((int64_t)v1 < (int64_t)(uint64_t)v27) {
                                        return 0;
                                    }
                                    v18 = v4;
                                }
                                v30 = (void *)a2 + 24;
                                v29 = (uint64_t)v27 - 24;
                                v31 = v7 + 24;
                                for (;;) {
                                    v29 = v29 - 8;
                                    v7 = v31 + 8;
                                    v30->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v30 + v16), (uint128_t)*(uint64_u *)v31);
                                    if (v29 > 0) {
                                        v30 = (void *)v30 + 8;
                                        v31 = v7;
                                    } else {
                                        a2 = (void *)v30 + 8;
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    v32 = (uint64_t)local_248 + (v25 << 2);
                    v33 = v32 + 92;
                    v34 = (uint64_t)a2 + v29;
                    v35 = v32 + 96;
                    v36 = *(uint32_u *)v35;
                    v7 = v7 + v29;
                    *(uint32_u *)v35 = *(uint32_u *)v33;
                    v37 = v32 + 88;
                    *(uint32_u *)v33 = *(uint32_u *)v37;
                    *(uint32_u *)v37 = *(uint32_u *)(v32 + 84);
                    local_1e8 = v36;
                    v3 = v3 + ((uint32_t)(v25 + 1) & 4);
                    v1 = a5 - v34;
                    if ((uint64_t)v36 < v1) {
                        return 0;
                    }
                    v38 = v36 + v34;
                    if (v24 != 15) {
                        *(uint64_u *)v34 = *(uint64_u *)v38;
                        v1 = *(uint64_u *)(v38 + 8);
                        *(uint64_u *)(v34 + 8) = v1;
                        v5 = v28;
                        a2 = (struct s_141124980_1 *)((uint64_t)v24 + 2 + v34);
                    } else {
                        v5 = v28 + 4;
                        v39 = *(uint32_u *)v28 + 14;
                        v1 = local_228 - 8 - v34;
                        if ((int64_t)v1 < v39) {
                            return 0;
                        }
                        a2 = (struct s_141124980_1 *)(v34 + v39);
                        *(uint64_u *)v34 = *(uint64_u *)v38;
                        *(uint64_u *)(v34 + 8) = *(uint64_u *)(v38 + 8);
                        v1 = *(uint64_u *)(v38 + 16);
                        *(uint64_u *)(v34 + 16) = v1;
                        v40 = v34 + 24;
                        v41 = (void *)(v38 + 24);
                        while (v40 < (uint64_t)a2) {
                            v1 = *(uint64_u *)v41;
                            *(uint64_u *)v40 = v1;
                            v40 = v40 + 8;
                            v41 = v41 + 8;
                        }
                        if ((uint64_t)a2 >= a3) break;
                    }
                    v16 = v36;
                    v17 = local_220;
                } while (v4 < v18);
                v14 = local_218;
                v16 = v36;
            }
            v15 = local_210;
            if (v3 > v15 || (uint64_t)v5 > v15) {
                return 0;
            }
            if (v4 >= v14) goto L_b58;
        }
        v42 = local_218;
        v43 = local_220;
        do {
            if (v7 >= v43) {
                if (v7 > v11) {
                    return 0;
                }
                v7 = v7 + ((uint64_t)local_110 - v11);
                v43 = (uint64_t)local_110;
                v11 = (uint64_t)local_110;
            }
            v44 = *(uint8_t *)v4;
            v4 = v4 + 1;
            v45 = *(uint32_u *)v5;
            v46 = (uint32_t)v44 & 3;
            local_1dc = *(uint32_u *)v3;
            v47 = (uint32_t)((uint64_t)v44 >> 2) & 0xf;
            v48 = (uint64_t)v44 >> 6;
            v49 = v46 == 3;
            v50 = (void *)(v49 ? (uint64_t)v5 + 4 : (uint64_t)v5);
            v51 = v49 ? v45 : v46;
            v1 = local_228 - 16 - (uint64_t)a2;
            if ((int64_t)v1 < (int64_t)(uint64_t)v51) {
                return 0;
            }
            v52 = (void *)a2 + v16;
            a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)v52, (uint128_t)*(uint64_u *)v7);
            if (v51 < 9) {
                v53 = v51;
            } else {
                a2->f0x8_64 = v_add8x16((uint128_t)*(uint64_u *)(v52 + 8), (uint128_t)*(uint64_u *)(v7 + 8));
                if (v51 < 17) {
                    v53 = v51;
                } else {
                    a2->f0x10_64 = v_add8x16((uint128_t)*(uint64_u *)(v52 + 16), (uint128_t)*(uint64_u *)(v7 + 16));
                    if (v51 < 25) {
                        v53 = v51;
                    } else {
                        if ((int64_t)(v43 - v7) <= (int64_t)(uint64_t)v51) {
                            v1 = v11 - v7;
                            if ((int64_t)v1 < (int64_t)(uint64_t)v51) {
                                return 0;
                            }
                        }
                        v54 = (void *)a2 + 24;
                        v53 = (uint64_t)v51 - 24;
                        v55 = v7 + 24;
                        for (;;) {
                            v53 = v53 - 8;
                            v7 = v55 + 8;
                            v54->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)v54 + v16), (uint128_t)*(uint64_u *)v55);
                            if (v53 > 0) {
                                v54 = (void *)v54 + 8;
                                v55 = v7;
                            } else {
                                a2 = (void *)v54 + 8;
                                break;
                            }
                        }
                    }
                }
            }
            v56 = (uint64_t)local_248 + (v48 << 2);
            v57 = v56 + 92;
            v58 = (uint64_t)a2 + v53;
            v59 = v56 + 96;
            v60 = *(uint32_u *)v59;
            v7 = v7 + v53;
            *(uint32_u *)v59 = *(uint32_u *)v57;
            v61 = v56 + 88;
            *(uint32_u *)v57 = *(uint32_u *)v61;
            *(uint32_u *)v61 = *(uint32_u *)(v56 + 84);
            local_1e8 = v60;
            v3 = v3 + ((uint32_t)(v48 + 1) & 4);
            v1 = a5 - v58;
            if ((uint64_t)v60 < v1) {
                return 0;
            }
            v62 = v60 + v58;
            if (v47 != 15) {
                *(uint64_u *)v58 = *(uint64_u *)v62;
                v1 = *(uint64_u *)(v62 + 8);
                *(uint64_u *)(v58 + 8) = v1;
                v5 = v50;
                a2 = (struct s_141124980_1 *)((uint64_t)v47 + 2 + v58);
            } else {
                v5 = v50 + 4;
                v63 = *(uint32_u *)v50 + 14;
                v1 = local_228 - 8 - v58;
                if ((int64_t)v1 < v63) {
                    return 0;
                }
                a2 = (struct s_141124980_1 *)(v58 + v63);
                *(uint64_u *)v58 = *(uint64_u *)v62;
                *(uint64_u *)(v58 + 8) = *(uint64_u *)(v62 + 8);
                v1 = *(uint64_u *)(v62 + 16);
                *(uint64_u *)(v58 + 16) = v1;
                v64 = v58 + 24;
                v65 = (void *)(v62 + 24);
                while (v64 < (uint64_t)a2) {
                    v1 = *(uint64_u *)v65;
                    *(uint64_u *)v64 = v1;
                    v64 = v64 + 8;
                    v65 = v65 + 8;
                }
            }
            v15 = local_210;
            if (v3 > v15 || (uint64_t)v5 > v15) {
                return 0;
            }
            v16 = v60;
        } while (v4 < v42);
        v16 = v60;
    }
L_b58:
    v1 = local_208 + (local_200 << 2);
    if (v3 != v1 || (uint64_t)v5 != v15) {
        return 0;
    }
    v66 = local_228;
    if ((uint64_t)a2 >= v66) {
        v67 = (uint64_t)a2 == v66;
        if (v67) {
            return 1;
        }
        return 0;
    }
    v68 = v66 - (uint64_t)a2;
    if (v11 - v7 != v68) {
        return 0;
    }
    if ((int64_t)v68 >= 8) {
        v69 = v68 >> 3;
        v1 = -v69;
        for (;;) {
            v70 = v7 + 8;
            a2->f0x0_64 = v_add8x16((uint128_t)*(uint64_u *)((void *)a2 + v16), (uint128_t)*(uint64_u *)v7);
            if (v69 != 1) {
                a2 = (void *)a2 + 8;
                v7 = v70;
                v69 = v69 - 1;
            } else {
                break;
            }
        }
        v68 = v68 + (v1 << 3);
        v7 = v70;
        a2 = (void *)a2 + 8;
        v66 = local_228;
    }
    if (v68 != 0) {
        v71 = a2;
        do {
            v72 = *(uint8_t *)((void *)v71 + (v7 - (uint64_t)a2)) + *(uint8_t *)((void *)v71 + v16);
            v71->f0x0_8 = v72;
            v71 = (void *)v71 + 1;
            v68 = v68 - 1;
        } while (v68 != 0);
        a2 = v71;
        v1 = v72;
    }
    v67 = (uint64_t)a2 == v66;
    if (v67) {
        return 1;
    }
    return 0;
}
