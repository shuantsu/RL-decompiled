/* sub_14140f850 @ 0x14140f850
 * 1219 bytes, 108 blocks, 329 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140f881 (indirect)
 *   0x14140f898 sub_1413617f0
 *   0x14140f8f0 (indirect)
 *   0x14140f920 (indirect)
 *   0x14140f969 (indirect)
 *   0x14140f9f7 (indirect)
 *   0x14140fa5f (indirect)
 *   0x14140fada (indirect)
 *   0x14140fb5f (indirect)
 *   0x14140fbf2 (indirect)
 *   0x14140fc88 (indirect)
 *   0x14140fca1 sub_14135f680
 *   0x14140fcaf sub_14135f700
 *   0x14140fce2 sub_14135f700
 *   0x14140fcf7 __security_check_cookie
 * structure: 50 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14140f850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140f850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f850_0) == 80, "");

struct s_14140f850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64; /* struct s_14135f700_0 * */
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f850_1) == 101, "");

struct s_1413617f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14140f850 sub_14140f850 (1219 bytes)
// likely: the result (heuristic)
uint64_t sub_14140f850(struct s_14140f850_0 *a1, struct s_14140f850_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v25, v26,
        v28, v29, v30, v33, v34;
    struct s_1413617f0_0 *v4;
    uint32_t v6, v9, v13, v27;
    uint128_t v19;
    uint16_t v24;
    struct s_14135f680_0 *v31;
    struct s_14135f700_0 *v32;
    struct s_14135f700_0 *v35;
    uint8_t local_568[32];
    uint8_t local_548[40];
    uint8_t local_520[36];
    uint32_t local_4fc;
    uint8_t local_4b8[144];
    uint8_t local_428[144];
    uint8_t local_398[144];
    uint8_t local_308[144];
    uint8_t local_278[144];
    uint8_t local_1e8[144];
    uint8_t local_158[144];
    uint8_t local_c8[144];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x0_64;
    VCALL(v1, 8)(v1) /* likely */;
    v2 = (uint64_t)local_520;
    v3 = 9;
    do {
        v4 = (struct s_1413617f0_0 *)sub_1413617f0(v2 - 40);
        *(uint64_u *)(v2 - 8) = 0x3f800000;
        *(uint64_u *)v2 = 0;
        *(uint32_u *)(v2 + 8) = 0;
        *(uint64_u *)(v2 + 12) = 0x3f800000;
        *(uint32_u *)(v2 + 20) = 0;
        *(uint64_u *)(v2 + 24) = 0;
        *(uint32_u *)(v2 + 40) = 0x40000;
        *(uint32_u *)(v2 + 56) = 0;
        *(uint64_u *)(v2 + 32) = 0;
        *(uint16_u *)(v2 + 60) = 256;
        *(uint64_u *)(v2 + 48) = 0;
        v2 = v2 + 144;
        v3 = v3 - 1;
    } while (v3 != 0);
    v5 = a1->f0x28_64;
    if (v5 != a1->f0x0_64) {
        VCALL(v5, 8)(v5, local_548) /* likely */;
        v6 = local_4fc;
        a2->f0x4c_32 = v6;
        a2->f0x62_16 = a2->f0x62_16 | 1;
        v4 = (struct s_1413617f0_0 *)(uint64_t)v6;
    }
    v7 = a1->f0x40_64;
    if (v7 != a1->f0x0_64) {
        if (a1->f0x28_64 != v7) {
            VCALL(v7, 8)(v7, local_4b8) /* likely */;
            v8 = 1;
        } else {
            v8 = 0;
        }
        v9 = *(uint32_u *)(local_568 + v8 * 144 + 112);
        a2->f0x50_32 = v9;
        a2->f0x62_16 = a2->f0x62_16 | 2;
        v4 = (struct s_1413617f0_0 *)(uint64_t)v9;
    }
    v10 = a1->f0x8_64;
    if (v10 != a1->f0x0_64) {
        if (a1->f0x28_64 != v10) {
            if (a1->f0x40_64 != v10) {
                VCALL(v10, 8)(v10, local_428) /* likely */;
                v11 = 2;
            } else {
                v11 = 1;
            }
        } else {
            v11 = 0;
        }
        v12 = (uint64_t)local_568 + v11 * 144;
        a2->f0x20_32 = *(uint32_u *)(v12 + 64);
        a2->f0x24_32 = *(uint32_u *)(v12 + 68);
        a2->f0x28_32 = *(uint32_u *)(v12 + 72);
        a2->f0x2c_32 = *(uint32_u *)(v12 + 76);
        a2->f0x30_32 = *(uint32_u *)(v12 + 80);
        a2->f0x34_32 = *(uint32_u *)(v12 + 84);
        a2->f0x38_32 = *(uint32_u *)(v12 + 88);
        v13 = *(uint32_u *)(v12 + 92);
        a2->f0x3c_32 = v13;
        a2->f0x62_16 = a2->f0x62_16 | 4;
        v4 = (struct s_1413617f0_0 *)(uint64_t)v13;
    }
    v14 = a1->f0x48_64;
    if (v14 != a1->f0x0_64) {
        if (a1->f0x28_64 != v14) {
            if (a1->f0x40_64 != v14) {
                if (a1->f0x8_64 != v14) {
                    VCALL(v14, 8)(v14, local_398) /* likely */;
                    v15 = 3;
                } else {
                    v15 = 2;
                }
            } else {
                v15 = 1;
            }
        } else {
            v15 = 0;
        }
        a2->f0x58_64 = *(uint64_u *)(local_568 + v15 * 144 + 120);
        a2->f0x62_16 = a2->f0x62_16 | 0x100;
        v4 = (struct s_1413617f0_0 *)256;
    }
    v16 = a1->f0x10_64;
    if (v16 != a1->f0x0_64) {
        if (a1->f0x28_64 != v16) {
            if (a1->f0x40_64 != v16) {
                if (a1->f0x8_64 != v16) {
                    if (a1->f0x48_64 != v16) {
                        VCALL(v16, 8)(v16, local_308) /* likely */;
                        v17 = 4;
                    } else {
                        v17 = 3;
                    }
                } else {
                    v17 = 2;
                }
            } else {
                v17 = 1;
            }
        } else {
            v17 = 0;
        }
        v18 = (uint64_t)local_568 + v17 * 144;
        v19 = *(uint128_u *)(v18 + 48);
        *(uint128_u *)a2 = *(uint128_u *)(v18 + 32);
        *(uint128_u *)((void *)a2 + 16) = v19;
        a2->f0x62_16 = a2->f0x62_16 | 8;
        v4 = (struct s_1413617f0_0 *)(v17 * 18);
    }
    v20 = a1->f0x20_64;
    if (v20 != a1->f0x0_64) {
        if (a1->f0x28_64 != v20) {
            if (a1->f0x40_64 != v20) {
                if (a1->f0x8_64 != v20) {
                    if (a1->f0x48_64 != v20) {
                        if (a1->f0x10_64 != v20) {
                            VCALL(v20, 8)(v20, local_278) /* likely */;
                            v21 = 5;
                        } else {
                            v21 = 4;
                        }
                    } else {
                        v21 = 3;
                    }
                } else {
                    v21 = 2;
                }
            } else {
                v21 = 1;
            }
        } else {
            v21 = 0;
        }
        a2->f0x64_8 = *(uint8_t *)(local_568 + v21 * 144 + 132);
        a2->f0x62_16 = a2->f0x62_16 | 0x80;
        v4 = (struct s_1413617f0_0 *)128;
    }
    v22 = a1->f0x30_64;
    if (v22 != a1->f0x0_64) {
        if (a1->f0x28_64 != v22) {
            if (a1->f0x40_64 != v22) {
                if (a1->f0x8_64 != v22) {
                    if (a1->f0x48_64 != v22) {
                        if (a1->f0x10_64 != v22) {
                            if (a1->f0x20_64 != v22) {
                                VCALL(v22, 8)(v22, local_1e8) /* likely */;
                                v23 = 6;
                            } else {
                                v23 = 5;
                            }
                        } else {
                            v23 = 4;
                        }
                    } else {
                        v23 = 3;
                    }
                } else {
                    v23 = 2;
                }
            } else {
                v23 = 1;
            }
        } else {
            v23 = 0;
        }
        v24 = *(uint16_u *)(local_568 + v23 * 144 + 128);
        a2->f0x60_16 = v24;
        a2->f0x62_16 = a2->f0x62_16 | 0x40;
        v4 = (struct s_1413617f0_0 *)(uint64_t)v24;
    }
    v25 = a1->f0x38_64;
    if (v25 != a1->f0x0_64) {
        if (a1->f0x28_64 != v25) {
            if (a1->f0x40_64 != v25) {
                if (a1->f0x8_64 != v25) {
                    if (a1->f0x48_64 != v25) {
                        if (a1->f0x10_64 != v25) {
                            if (a1->f0x20_64 != v25) {
                                if (a1->f0x30_64 != v25) {
                                    VCALL(v25, 8)(v25, local_158) /* likely */;
                                    v26 = 7;
                                } else {
                                    v26 = 6;
                                }
                            } else {
                                v26 = 5;
                            }
                        } else {
                            v26 = 4;
                        }
                    } else {
                        v26 = 3;
                    }
                } else {
                    v26 = 2;
                }
            } else {
                v26 = 1;
            }
        } else {
            v26 = 0;
        }
        v27 = *(uint32_u *)(local_568 + v26 * 144 + 104);
        a2->f0x48_32 = v27;
        a2->f0x62_16 = a2->f0x62_16 | 0x10;
        v4 = (struct s_1413617f0_0 *)(uint64_t)v27;
    }
    v28 = a1->f0x18_64;
    if (v28 != a1->f0x0_64) {
        if (a1->f0x28_64 == v28) {
            v29 = 0;
        } else if (a1->f0x40_64 != v28) {
            if (a1->f0x8_64 != v28) {
                if (a1->f0x48_64 != v28) {
                    if (a1->f0x10_64 != v28) {
                        if (a1->f0x20_64 != v28) {
                            if (a1->f0x30_64 != v28) {
                                if (a1->f0x38_64 != v28) {
                                    VCALL(v28, 8)(v28, local_c8) /* likely */;
                                    v29 = 8;
                                } else {
                                    v29 = 7;
                                }
                            } else {
                                v29 = 6;
                            }
                        } else {
                            v29 = 5;
                        }
                    } else {
                        v29 = 4;
                    }
                } else {
                    v29 = 3;
                }
            } else {
                v29 = 2;
            }
        } else {
            v29 = 1;
        }
        v30 = (uint64_t)local_568 + v29 * 144 + 96;
        v31 = *(ptr_u *)v30;
        if (v31 != NULL) {
            sub_14135f680(v31);
        }
        v32 = (struct s_14135f700_0 *)a2->f0x40_64;
        if (v32 != NULL) {
            sub_14135f700(v32);
        }
        v4 = *(ptr_u *)v30;
        a2->f0x40_64 = (uint64_t)v4;
        a2->f0x62_16 = a2->f0x62_16 | 0x20;
    }
    v33 = (uint64_t)shadow_0;
    v34 = 9;
    do {
        v33 = v33 - 144;
        v35 = *(ptr_u *)v33;
        if (v35 != NULL) {
            v4 = (struct s_1413617f0_0 *)sub_14135f700(v35);
        }
        v34 = v34 - 1;
    } while (v34 != 0);
    return (uint64_t)v4;
}
