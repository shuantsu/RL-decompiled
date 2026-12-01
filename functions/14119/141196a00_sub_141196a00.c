/* sub_141196a00 @ 0x141196a00
 * 1423 bytes, 109 blocks, 408 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141196c00 sub_141199940
 * structure: 40 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398740 g_142398740 read 1
 *   0x142519e70 g_142519e70 read 1
 * interface:
 *   signature: i32@rax sub_141196a00(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141196a00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141196a00_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196a00_32) == 32, "");

struct s_141196a00_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196a00_33) == 8, "");

struct s_141196a00_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t _pad_0x8[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint64_t f0x1_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196a00_34) == 9, "");

struct s_141196a00_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141196a00_33 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196a00_35) == 32, "");

// 0x141196a00 sub_141196a00 (1423 bytes)
// likely: the result (heuristic)
int32_t sub_141196a00(void *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_141196a00_32 *v1;
    uint32_t v2, v23, v45, v61, v62, v64, v65, v66, v67;
    uint64_t v3, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v26, v27, v29, v30, v31,
        v32, v34, v35, v36, v37, v38, v39, v40, v47, v48, v50, v52, v53, v54, v55, v57, v58, v59, v60;
    int64_t v4, v9, v14, v21, v28, v33, v42, v51, v56;
    struct s_141196a00_33 *v5;
    uint8_t v22, v41, v44;
    uint16_t v24, v43, v46;
    void *v25, *v63, *v69;
    struct s_141196a00_34 *v49;
    struct s_141196a00_35 *v68;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = (struct s_141196a00_32 *)a5;
    v2 = a3 >> 1;
    shadow_2 = v2;
    v3 = v1->f0x10_64;
    v4 = v1->f0x18_64;
    v5 = (struct s_141196a00_33 *)v1->f0x0_64;
    v6 = v1->f0x8_64;
    local_68 = v6;
    if (((uint8_t)a3 & 1) == 0) {
        v7 = 0;
    } else {
        v8 = v4 >> 3;
        v9 = v6 - (uint64_t)v5;
        if (v9 < 8) {
            if (v9 < 1) {
                v10 = 0;
            } else {
                v10 = v5->f0x0_8;
            }
            if (v9 - 1 < 1) {
                v11 = 0;
            } else {
                v11 = v5->f0x1_8;
            }
            if (v9 - 2 < 1) {
                v12 = 0;
            } else {
                v12 = v5->f0x2_8;
            }
            if (v9 - 3 < 1) {
                v13 = 0;
            } else {
                v13 = v5->f0x3_8;
            }
            v14 = v6 - (uint64_t)&v5->f0x4_8;
            if (v14 < 1) {
                v15 = 0;
            } else {
                v15 = v5->f0x4_8;
            }
            if (v14 - 1 < 1) {
                v16 = 0;
            } else {
                v16 = v5->f0x5_8;
            }
            if (v14 - 2 < 1) {
                v17 = 0;
            } else {
                v17 = v5->f0x6_8;
            }
            if (v14 - 3 < 1) {
                v18 = 0;
            } else {
                v18 = v5->f0x7_8;
            }
            v19 = ((((((((((((v10 << 8) | v11) << 8) | v12) << 8) | v13) << 8) | v15) << 8) | v16) << 8) | v17) << 8;
            v20 = v19 | v18;
            v6 = local_68;
        } else {
            v20 = bswap64(v5->f0x0_64);
        }
        v21 = v4 - (v8 << 3);
        v3 = v3 | (v20 >> ((63 - (uint8_t)v4) & 0x3f));
        v22 = *(uint8_t *)a4;
        if (v22 < 8) {
            v23 = (uint32_t)v22 + 1;
            v24 = ((uint32_t)1 << ((uint8_t)v23 & 0x1f)) - 1 + (uint32_t)(v3 >> ((63 - v22) & 0x3f));
            v21 = v21 + (uint64_t)v23;
            v3 = v3 << ((uint8_t)v23 & 0x3f);
        } else {
            v24 = 511;
        }
        v4 = v21;
        a1 = (void *)shadow_0;
        a4 = a4 + 1;
        v5 = (void *)v5 + v8;
        v7 = v24;
    }
    if (*(uint8_t *)&g_142398740 == 0 || (*(uint8_t *)&g_142519e70 & 4) == 0) {
        local_60 = v2;
        if (v2 != 0) {
            v25 = a1 + 4;
            v26 = v2;
            do {
                v27 = v4 >> 3;
                v28 = v6 - (uint64_t)v5;
                if (v28 < 8) {
                    if (v28 < 1) {
                        v29 = 0;
                    } else {
                        v29 = v5->f0x0_8;
                    }
                    if (v28 - 1 < 1) {
                        v30 = 0;
                    } else {
                        v30 = v5->f0x1_8;
                    }
                    if (v28 - 2 < 1) {
                        v31 = 0;
                    } else {
                        v31 = v5->f0x2_8;
                    }
                    if (v28 - 3 < 1) {
                        v32 = 0;
                    } else {
                        v32 = v5->f0x3_8;
                    }
                    v33 = v6 - (uint64_t)&v5->f0x4_8;
                    if (v33 < 1) {
                        v34 = 0;
                    } else {
                        v34 = v5->f0x4_8;
                    }
                    if (v33 - 1 < 1) {
                        v35 = 0;
                    } else {
                        v35 = v5->f0x5_8;
                    }
                    if (v33 - 2 < 1) {
                        v36 = 0;
                    } else {
                        v36 = v5->f0x6_8;
                    }
                    if (v33 - 3 < 1) {
                        v37 = 0;
                    } else {
                        v37 = v5->f0x7_8;
                    }
                    v38 = ((((((((((((v29 << 8) | v30) << 8) | v31) << 8) | v32) << 8) | v34) << 8) | v35) << 8) | v36) << 8;
                    v39 = v38 | v37;
                    v40 = local_60;
                    v6 = local_68;
                } else {
                    v39 = bswap64(v5->f0x0_64);
                    v40 = v26;
                }
                v41 = *(uint8_t *)a4;
                v5 = (void *)v5 + v27;
                v42 = v4 - (v27 << 3);
                v3 = v3 | (v39 >> ((63 - (uint8_t)v4) & 0x3f));
                if (v41 < 9) {
                    v43 = ((uint32_t)1 << (v41 & 0x1f)) + (uint32_t)(v3 >> 1 >> ((63 - v41) & 0x3f));
                    v3 = v3 << (v41 & 0x3f);
                    v42 = v42 + (uint64_t)v41;
                } else {
                    v43 = 511;
                }
                *(uint16_u *)(v25 - 2) = v43;
                v44 = *(uint8_t *)(a4 + 1);
                if (v44 < 8) {
                    v45 = (uint32_t)v44 + 1;
                    v46 = ((uint32_t)1 << ((uint8_t)v45 & 0x1f)) - 1 + (uint32_t)(v3 >> ((63 - v44) & 0x3f));
                    v4 = v42 + (uint64_t)v45;
                    v3 = v3 << ((uint8_t)v45 & 0x3f);
                } else {
                    v46 = 511;
                    v4 = v42;
                }
                *(uint16_u *)v25 = v46;
                v26 = v40 - 1;
                local_60 = v26;
                a4 = a4 + 2;
                v25 = v25 + 4;
            } while (v40 != 1);
            v47 = shadow_2;
            a1 = (void *)shadow_0;
            v48 = v47;
            goto L_b64;
        }
    } else {
        local_50 = v6;
        local_48 = -(uint32_t)(63 - v4) & 7;
        local_58 = (uint64_t)v5 - ((uint64_t)(70 - v4) >> 3);
        if ((uint8_t)sub_141199940(a1 + 2, &local_58, a4, v2) == 0) {
            return 0xffffffff;
        }
        v6 = local_50;
        v49 = (struct s_141196a00_34 *)local_58;
        if ((int64_t)(v6 - (uint64_t)v49) < 1) {
            v50 = 0;
        } else {
            v50 = v49->f0x0_8;
        }
        v51 = v6 - (uint64_t)&v49->f0x1_8;
        if (v51 < 8) {
            if (v51 < 1) {
                v52 = 0;
            } else {
                v52 = v49->f0x1_8;
            }
            if (v51 - 1 < 1) {
                v53 = 0;
            } else {
                v53 = v49->f0x2_8;
            }
            if (v51 - 2 < 1) {
                v54 = 0;
            } else {
                v54 = v49->f0x3_8;
            }
            if (v51 - 3 < 1) {
                v55 = 0;
            } else {
                v55 = v49->f0x4_8;
            }
            v56 = v6 - (uint64_t)&v49->f0x5_8;
            if (v56 < 1) {
                v57 = 0;
            } else {
                v57 = v49->f0x5_8;
            }
            if (v56 - 1 < 1) {
                v58 = 0;
            } else {
                v58 = v49->f0x6_8;
            }
            if (v56 - 2 < 1) {
                v59 = 0;
            } else {
                v59 = v49->f0x7_8;
            }
            v60 = ((((((((((((v52 << 8) | v53) << 8) | v54) << 8) | v55) << 8) | v57) << 8) | v58) << 8) | v59) << 8;
        } else {
            v60 = bswap64(v49->f0x1_64);
        }
        v61 = local_48;
        v3 = ((v60 >> 8) | (v50 << 56)) << ((uint8_t)v61 & 0x3f);
        v4 = (uint64_t)v61 + 7;
        v5 = (void *)v49 + 7;
    }
    if (v2 == 0) {
        v62 = 0;
        v48 = v2;
    } else {
        v47 = v2;
        v48 = v2;
    L_b64:
        v63 = a1 + 4;
        v62 = 0;
        do {
            v64 = *(uint16_u *)(v63 - 2);
            v65 = *(uint16_u *)v63;
            v62 = v62 + v64;
            *(uint16_u *)(v63 - 4) = v7;
            v7 = (uint32_t)v7 + (v65 + v64);
            v63 = v63 + 4;
            v47 = v47 - 1;
        } while (v47 != 0);
    }
    if ((uint32_t)v7 > 255) {
        return 0xffffffff;
    }
    v66 = shadow_1;
    if (v62 >= v66) {
        return 0xffffffff;
    }
    v67 = v66 - v62;
    if ((uint32_t)(v67 + v7) > 256) {
        return 0xffffffff;
    }
    v68 = (struct s_141196a00_35 *)a5;
    v69 = a1 + ((int64_t)(int32_t)(v48 << 1) << 1);
    *(uint16_u *)v69 = v7;
    *(uint16_u *)(v69 + 2) = v67;
    v68->f0x10_64 = v3;
    v68->f0x18_64 = v4;
    v68->f0x0_64 = (uint64_t)v5;
    v68->f0x8_64 = v6;
    return v48 + 1;
}
