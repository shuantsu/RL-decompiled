/* sub_1415b17a0 @ 0x1415b17a0
 * 1652 bytes, 124 blocks, 469 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b1834 sub_141382830
 *   0x1415b186d sub_14157ac90
 *   0x1415b188d sub_141645fb0
 *   0x1415b18ab sub_141617000
 *   0x1415b18ce sub_141616e80
 *   0x1415b18fb sub_141620270
 *   0x1415b1937 sub_141633190
 *   0x1415b195e sub_141650600
 *   0x1415b1965 sub_141650390
 *   0x1415b1987 sub_141650600
 *   0x1415b198e sub_141650390
 *   0x1415b19a7 sub_1415b41e0
 *   0x1415b19c7 sub_141650600
 *   0x1415b19ce sub_141650390
 *   0x1415b19eb sub_141650600
 *   0x1415b19f2 sub_141650390
 *   0x1415b1a15 sub_141650600
 *   0x1415b1a1f sub_141650390
 *   0x1415b1a53 (indirect)
 *   0x1415b1a7f sub_1415ac680
 *   0x1415b1ab3 sub_141645fb0
 *   0x1415b1ada sub_141617000
 *   0x1415b1af8 sub_141616e80
 *   0x1415b1b21 sub_141620270
 *   0x1415b1b58 sub_141633190
 *   0x1415b1b7f sub_141650600
 *   0x1415b1b86 sub_141650390
 *   0x1415b1bad sub_141650600
 *   0x1415b1bb4 sub_141650390
 *   0x1415b1bde sub_14164ab50
 *   0x1415b1bf9 sub_141650600
 *   0x1415b1c00 sub_141650390
 *   0x1415b1c25 sub_141650600
 *   0x1415b1c2c sub_141650390
 *   0x1415b1c5e sub_141650600
 *   0x1415b1c65 sub_141650390
 *   0x1415b1c82 sub_141650600
 *   0x1415b1c89 sub_141650390
 *   0x1415b1ca8 sub_141650600
 *   0x1415b1cc5 sub_141650600
 *   0x1415b1ccc sub_141650390
 *   0x1415b1cfd sub_141650600
 *   0x1415b1d04 sub_141650390
 *   0x1415b1d21 sub_141650600
 *   0x1415b1d28 sub_141650390
 *   0x1415b1d47 sub_141650600
 *   0x1415b1d4e sub_141650390
 *   0x1415b1d88 sub_141650600
 *   0x1415b1d8f sub_141650390
 *   0x1415b1db6 (indirect)
 *   0x1415b1de4 sub_141543270
 *   0x1415b1dff __security_check_cookie
 * structure: 65 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1415b17a0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415b17a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1415b17a0_33 * */
    uint8_t _pad_0x48[20];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b17a0_1) == 93, "");

struct s_1415b17a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_1415b17a0_36 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b17a0_0) == 80, "");

struct s_1415b17a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b17a0_32) == 16, "");

struct s_1415b17a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b17a0_33) == 32, "");

struct s_1415b17a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415b17a0_35 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b17a0_34) == 16, "");

struct s_1415b17a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b17a0_35) == 24, "");

struct s_1415b17a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b17a0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b17a0_36) == 136, "");

struct s_1415b17a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[7];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b17a0_37) == 188, "");

struct s_1415b17a0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b17a0_38) == 4, "");

// 0x1415b17a0 sub_1415b17a0 (1652 bytes)
// likely: the result (heuristic)
int8_t sub_1415b17a0(struct s_1415b17a0_0 *a1, struct s_1415b17a0_1 *a2, uint8_t a3)
{
    void *v1, *v3, *v9, *v40;
    struct s_1415b17a0_32 *v2;
    int64_t v4;
    uint8_t v5, v54;
    uint64_t v6, v8, v10, v11, v13, v14, v15, v16, v19, v22, v23, v35, v37, v39, v44, v45;
    struct s_1415b17a0_34 *v7;
    bool v12;
    uint32_t v17, v18, v20, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v38, v42, v46, v47, v48,
        v50, v51, v52, v53;
    uint128_t v21, v43;
    struct s_1415b17a0_37 *v26, *v49;
    struct s_1415b17a0_38 *v36;
    struct s_1415b17a0_35 *v41;
    uint8_t local_2c8[64];
    uint8_t local_288[8];
    uint32_t local_280;
    uint64_t local_278;
    uint32_t local_260;
    uint64_t local_258;
    uint128_t local_250;
    uint32_t local_240;
    uint64_t local_238;
    uint32_t local_220;
    uint64_t local_218;
    uint128_t local_210;
    uint64_t local_200;
    uint32_t local_1f8;
    uint8_t local_1d8[400];

    local_200 = (uint64_t)a2;
    *(uint32_u *)local_288 = 0;
    if (a1->f0x48_64 != 0) {
        a1->f0x20_32 = (a1->f0x20_32 + 1) & 0x8fbfffff;
        v1 = (void *)a1->f0x48_64;
        if (a3 == 0) {
            v1 = v1 + 8;
        }
        v2 = *(ptr_u *)v1;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v4 = sub_141382830(v1, (void *)a2 + 64, *(uint32_u *)(a2->f0x40_64 + 28) & v2->f0x8_64);
            if (v4 < 0) {
                v3 = NULL;
            } else {
                v3 = (void *)v2 + ((v4 * 3 + 3) << 3);
            }
        }
        v5 = 1;
        v6 = v3 == NULL ? 0 : (uint64_t)v3 + 8;
        if (v6 != 0) {
            sub_14157ac90((void *)a2 + 72, a1);
            v7 = *(ptr_u *)v6;
            v8 = v7->f0x8_64;
            if (v8 != 1) {
                if (!((v8 == 0) | (v8 == 1))) {
                    if (v8 > 10) {
                        v9 = *(ptr_u *)&g_14251f348;
                        v10 = VCALL(v9, 14)(v9, a1, v8 * 40, 0) /* likely */;
                    } else {
                        v10 = (uint64_t)local_1d8;
                    }
                    v11 = v7->f0x8_64;
                    *(uint64_u *)local_288 = v10;
                    v12 = v11 == 0;
                    if (!v12) {
                        v13 = v10;
                        v14 = v11;
                        do {
                            if (v13 != 0) {
                                sub_1415ac680(v13, v13 - v10 + v7->f0x0_64);
                            }
                            v13 = v13 + 40;
                            v14 = v14 - 1;
                        } while (v14 != 0);
                        a2 = (struct s_1415b17a0_1 *)local_200;
                        v5 = 1;
                    }
                    if (v12) {
                        v15 = 0;
                    } else {
                        v16 = *(uint64_u *)local_288 + 8;
                        v17 = 0;
                        v15 = 0;
                        do {
                            if ((uint8_t)sub_141645fb0(v16) == 0) {
                                v18 = *(uint32_u *)v16;
                                if ((uint8_t)(v18 & 0x1f) < 10) goto continue_b95;
                                if (((uint8_t)(v18 >> 9) & 1) != 0) {
                                    sub_141650600(v16);
                                    goto continue_b95;
                                }
                                v19 = v16;
                            } else {
                                local_280 = 0;
                                local_278 = 0;
                                local_240 = 0;
                                local_238 = 0;
                                sub_141617000(&local_260, a2);
                                v20 = *(uint32_u *)v16;
                                if (((uint8_t)(v20 >> 9) & 1) == 0) {
                                    v21 = *(uint128_u *)(v16 + 16);
                                    v22 = *(uint64_u *)(v16 + 8);
                                    local_220 = v20;
                                    local_218 = v22;
                                    local_210 = v21;
                                    if ((uint8_t)(v20 & 0x1f) >= 10) {
                                        sub_141620270(v16);
                                    }
                                    v23 = (uint64_t)&local_220;
                                    v17 = v17 | 8;
                                } else {
                                    v23 = sub_141616e80(&local_1f8, v16, 0) /* likely */;
                                    v17 = v17 | 4;
                                }
                                sub_141633190(*(uint64_u *)(a1->f0x28_64 + 128), v23, &local_280, &local_240, 1, &local_260, 0);
                                if (((uint8_t)v17 & 8) != 0) {
                                    v24 = local_220;
                                    v17 = v17 & 0xfffffff7;
                                    if ((uint8_t)(v24 & 0x1f) >= 10) {
                                        if (((uint8_t)(v24 >> 9) & 1) == 0) {
                                            sub_141650390(&local_220);
                                        } else {
                                            sub_141650600(&local_220);
                                        }
                                    }
                                }
                                if (((uint8_t)v17 & 4) != 0) {
                                    v25 = local_1f8;
                                    v17 = v17 & 0xfffffffb;
                                    if ((uint8_t)(v25 & 0x1f) >= 10) {
                                        if (((uint8_t)(v25 >> 9) & 1) == 0) {
                                            sub_141650390(&local_1f8);
                                        } else {
                                            sub_141650600(&local_1f8);
                                        }
                                    }
                                }
                                v26 = *(ptr_u *)(a1->f0x28_64 + 128);
                                if (v26->f0xb0_8 != 0) {
                                    v26->f0xb0_8 = 0;
                                    sub_14164ab50(v26, (void *)v26 + 184);
                                    v27 = v26->f0xb8_32;
                                    if ((uint8_t)(v27 & 0x1f) >= 10) {
                                        if (((uint8_t)(v27 >> 9) & 1) == 0) {
                                            sub_141650390((void *)v26 + 184);
                                        } else {
                                            sub_141650600((void *)v26 + 184);
                                        }
                                    }
                                    v26->f0xb8_32 = v26->f0xb8_32 & 0xffffffe0;
                                    a2 = (struct s_1415b17a0_1 *)local_200;
                                    v5 = 0;
                                }
                                v28 = *(uint32_u *)v16;
                                if ((uint8_t)(v28 & 0x1f) >= 10) {
                                    if (((uint8_t)(v28 >> 9) & 1) == 0) {
                                        sub_141650390(v16);
                                    } else {
                                        sub_141650600(v16);
                                    }
                                }
                                if ((a2->f0x5c_8 & 0x10) != 0 || v5 == 0) {
                                    v29 = local_260;
                                    if ((uint8_t)(v29 & 0x1f) >= 10) {
                                        if (((uint8_t)(v29 >> 9) & 1) == 0) {
                                            sub_141650390(&local_260);
                                        } else {
                                            sub_141650600(&local_260);
                                        }
                                    }
                                    v30 = local_240;
                                    if ((uint8_t)(v30 & 0x1f) >= 10) {
                                        if (((uint8_t)(v30 >> 9) & 1) == 0) {
                                            sub_141650390(&local_240);
                                        } else {
                                            sub_141650600(&local_240);
                                        }
                                    }
                                    v31 = local_280;
                                    if ((uint8_t)(v31 & 0x1f) < 10) goto L_b109;
                                    if (((uint8_t)(v31 >> 9) & 1) == 0) {
                                        sub_141650390(&local_280);
                                        goto L_b109;
                                    }
                                    sub_141650600(&local_280);
                                    goto L_b109;
                                }
                                v32 = local_260;
                                if ((uint8_t)(v32 & 0x1f) >= 10) {
                                    if (((uint8_t)(v32 >> 9) & 1) == 0) {
                                        sub_141650390(&local_260);
                                    } else {
                                        sub_141650600(&local_260);
                                    }
                                }
                                v33 = local_240;
                                if ((uint8_t)(v33 & 0x1f) >= 10) {
                                    if (((uint8_t)(v33 >> 9) & 1) == 0) {
                                        sub_141650390(&local_240);
                                    } else {
                                        sub_141650600(&local_240);
                                    }
                                }
                                v34 = local_280;
                                if ((uint8_t)(v34 & 0x1f) < 10) goto continue_b95;
                                if (((uint8_t)(v34 >> 9) & 1) != 0) {
                                    sub_141650600(&local_280);
                                    goto continue_b95;
                                }
                                v19 = (uint64_t)&local_280;
                            }
                            sub_141650390(v19);
                        continue_b95:
                            v15 = v15 + 1;
                            v16 = v16 + 40;
                        } while (v15 < v11);
                    }
                L_b109:
                    v35 = v15 + 1;
                    if (v35 < v11) {
                        v36 = (struct s_1415b17a0_38 *)(*(uint64_u *)local_288 + (((v35 << 2) + 1 + v35) << 3));
                        v37 = v11 - v35;
                        do {
                            v38 = v36->f0x0_32;
                            if ((uint8_t)(v38 & 0x1f) < 10) goto continue_b115;
                            if (((uint8_t)(v38 >> 9) & 1) == 0) {
                                sub_141650390(v36);
                            } else {
                                sub_141650600(v36);
                            }
                        continue_b115:
                            v36 = (void *)v36 + 40;
                            v37 = v37 - 1;
                        } while (v37 != 0);
                    }
                    v39 = *(uint64_u *)local_288;
                    if (v39 != (uint64_t)local_1d8) {
                        v40 = *(ptr_u *)&g_14251f348;
                        VCALL(v40, 12)(v40, v39) /* likely */;
                    }
                }
            } else {
                v41 = (struct s_1415b17a0_35 *)v7->f0x0_64;
                if ((uint8_t)sub_141645fb0((void *)v41 + 8) != 0) {
                    local_280 = 0;
                    local_278 = 0;
                    sub_141617000(&local_240, a2);
                    v42 = v41->f0x8_32;
                    local_220 = 0;
                    local_218 = 0;
                    if (((uint8_t)(v42 >> 9) & 1) == 0) {
                        v43 = *(uint128_u *)((void *)v41 + 24);
                        v44 = v41->f0x10_64;
                        local_260 = v42;
                        local_258 = v44;
                        local_250 = v43;
                        if ((uint8_t)(v42 & 0x1f) >= 10) {
                            sub_141620270((void *)v41 + 8);
                        }
                        v45 = (uint64_t)&local_260;
                        v46 = 2;
                    } else {
                        v45 = sub_141616e80(&local_1f8, (void *)v41 + 8, 0) /* likely */;
                        v46 = 1;
                    }
                    sub_141633190(*(uint64_u *)(a1->f0x28_64 + 128), v45, &local_280, &local_220, 1, &local_240, 0);
                    if (((uint8_t)v46 & 2) != 0) {
                        v47 = local_260;
                        v46 = v46 & 0xfffffffd;
                        if ((uint8_t)(v47 & 0x1f) >= 10) {
                            if (((uint8_t)(v47 >> 9) & 1) == 0) {
                                sub_141650390(&local_260);
                            } else {
                                sub_141650600(&local_260);
                            }
                        }
                    }
                    if (((uint8_t)v46 & 1) != 0) {
                        v48 = local_1f8;
                        if ((uint8_t)(v48 & 0x1f) >= 10) {
                            if (((uint8_t)(v48 >> 9) & 1) == 0) {
                                sub_141650390(&local_1f8);
                            } else {
                                sub_141650600(&local_1f8);
                            }
                        }
                    }
                    v49 = *(ptr_u *)(a1->f0x28_64 + 128);
                    if (v49->f0xb0_8 != 0) {
                        sub_1415b41e0(v49);
                        v5 = 0;
                    }
                    v50 = local_220;
                    if ((uint8_t)(v50 & 0x1f) >= 10) {
                        if (((uint8_t)(v50 >> 9) & 1) == 0) {
                            sub_141650390(&local_220);
                        } else {
                            sub_141650600(&local_220);
                        }
                    }
                    v51 = local_240;
                    if ((uint8_t)(v51 & 0x1f) >= 10) {
                        if (((uint8_t)(v51 >> 9) & 1) == 0) {
                            sub_141650390(&local_240);
                        } else {
                            sub_141650600(&local_240);
                        }
                    }
                    v52 = local_280;
                    if ((uint8_t)(v52 & 0x1f) >= 10) {
                        if (((uint8_t)(v52 >> 9) & 1) == 0) {
                            sub_141650390(&local_280);
                        } else {
                            sub_141650600(&local_280);
                        }
                    }
                }
            }
        }
        if (((uint8_t)(uint64_t)a1 & 1) == 0) {
            v53 = a1->f0x20_32;
            if ((v53 & 0x3fffff) != 0) {
                a1->f0x20_32 = v53 - 1;
                sub_141543270(a1);
            }
        }
        v54 = v5;
    } else {
        v54 = 1;
    }
    return v54;
}
