/* sub_14164adf0 @ 0x14164adf0
 * 1527 bytes, 96 blocks, 410 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164ae23 sub_141381390
 *   0x14164ae38 sub_14135f700
 *   0x14164ae46 sub_141652110
 *   0x14164aee6 (indirect)
 *   0x14164af00 sub_141650390
 *   0x14164af2c sub_14164df20
 *   0x14164af60 (indirect)
 *   0x14164af7f sub_141650390
 *   0x14164af9c sub_14164df20
 *   0x14164afd0 (indirect)
 *   0x14164afea sub_141650390
 *   0x14164b019 sub_14164df20
 *   0x14164b05a (indirect)
 *   0x14164b074 sub_141650390
 *   0x14164b0a3 sub_14164df20
 *   0x14164b0c3 sub_141579150
 *   0x14164b0d0 sub_14164df20
 *   0x14164b116 sub_141389eb0
 *   0x14164b13d sub_1413c4da0
 *   0x14164b191 sub_14164df20
 *   0x14164b1bb (indirect)
 *   0x14164b1c4 sub_141650390
 *   0x14164b1d4 sub_1413c5580
 *   0x14164b25f (indirect)
 *   0x14164b291 sub_1413c50e0
 *   0x14164b301 sub_141389eb0
 *   0x14164b32f sub_141389eb0
 *   0x14164b35d sub_141389eb0
 *   0x14164b391 sub_1413c5580
 *   0x14164b3c4 sub_141543270
 * structure: 49 ifs, 1 switches, 2 loops, 9 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142054d40 "ParseArguments('%s','%s') - invalid format '%%h%c'"
 *   0x142054d78 "ParseArguments('%s','%s') - invalid format '%%l%c'"
 *   0x142054db0 "ParseArguments('%s','%s') - invalid format '%%%c'"
 *   0x142054de8 "ParseArguments('%s','%s') - invalid char '%c'"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14164adf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14164df20_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14164adf0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164adf0_32) == 16, "");

struct s_14164adf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164adf0_33) == 864, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14164adf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164adf0_34) == 28, "");

struct s_14164adf0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint64_t f0x358_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164adf0_35) == 864, "");

struct s_14164adf0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164adf0_36) == 28, "");

struct s_14164adf0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164adf0_37) == 36, "");

// 0x14164adf0 sub_14164adf0 (1527 bytes)
// likely: that there is no result (heuristic)
void sub_14164adf0(struct class_1420533e0 *this, struct s_14164df20_0 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v14, v15, v18, v19;
    struct s_14135f700_0 *v2;
    void *v3, *v6, *v9, *v10, *v22, *v27, *v30, *v34, *v38, *v50;
    uint8_t v4, v40, v41, v42, v43;
    int8_t v5, v11, v12, v24;
    struct s_14164adf0_32 *v7;
    uint32_t v8, v16, v21, v23, v25, v26, v28, v29, v32, v33, v35, v36, v37, v39, v44, v45, v47, v49,
        v51;
    struct s_14164adf0_34 *v13;
    uint128_t v17, v20, v31;
    struct s_14164adf0_36 *v46;
    struct s_14164adf0_37 *v48;
    uint32_t local_e8;
    uint8_t local_e0[24];
    uint32_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90[16];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)this;
    v1 = sub_141381390(this->f0x10_64 + 16, &local_a8);
    v2 = (struct s_14135f700_0 *)local_a8;
    v3 = *(ptr_u *)v1;
    shadow_1 = (uint64_t)v3;
    if (v2 != NULL) {
        sub_14135f700(v2);
    }
    sub_141652110(a2, a2, 0);
    if (a4 == NULL) {
        return;
    }
    v4 = *(uint8_t *)a4;
    local_e8 = 0;
    *(uint64_u *)local_e0 = 0;
    v5 = v4;
    v6 = a4 + 1;
    v7 = (struct s_14164adf0_32 *)(a5 - 8);
    v8 = 0;
    v9 = NULL;
    while (v5 != 0) {
        if (v5 != 37) {
            if (v3 == NULL) {
                v10 = v6;
            } else {
                sub_141389eb0(v3 + 24, "ParseArguments('%s','%s') - invalid char '%c'", shadow_2, a4, (int32_t)v5) /* likely */;
                v10 = v6;
            }
        } else {
            v11 = *(uint8_t *)v6;
            v10 = v6 + 1;
            if (v11 != 100) {
                if (v11 != 117) {
                    if (v11 != 110) {
                        if (v11 != 98) {
                            if (v11 != 102) {
                                if (v11 != 104) {
                                    if (v11 != 115) {
                                        if (v11 != 108) {
                                            if (v3 == NULL) goto L_b60;
                                            sub_141389eb0(v3 + 24, "ParseArguments('%s','%s') - invalid format '%%%c'", shadow_2, a4, (int32_t)v11) /* likely */;
                                            goto L_b60;
                                        }
                                        v12 = *(uint8_t *)v10;
                                        v10 = v6 + 2;
                                        if (v12 != 115) {
                                            if (v3 == NULL) goto L_b60;
                                            sub_141389eb0(v3 + 24, "ParseArguments('%s','%s') - invalid format '%%l%c'", shadow_2, a4, (int32_t)v12) /* likely */;
                                            goto L_b60;
                                        }
                                        v13 = (struct s_14164adf0_34 *)sub_1413c50e0(*(uint64_u *)(shadow_0 + 856), v7->f0x8_64, 0xffffffffffffffff);
                                        *(ptr_u *)local_b8 = v13;
                                        local_c8 = 10;
                                        v13->f0x18_32 = v13->f0x18_32 + 1;
                                        v14 = v13->f0x18_32;
                                        v15 = v13->f0x8_64 + 104;
                                        local_c0 = 0;
                                        if ((uint64_t)v13 != v15) {
                                            v16 = 10;
                                            v7 = (void *)v7 + 8;
                                            v13->f0x18_32 = v14 + 1;
                                        } else {
                                            *(uint64_u *)local_60 = 0;
                                            v17 = *(uint128_u *)local_60;
                                            local_c8 = 12;
                                            *(uint128_u *)local_b8 = v17;
                                            v16 = 12;
                                            v7 = (void *)v7 + 8;
                                        }
                                    } else {
                                        v13 = (struct s_14164adf0_34 *)sub_1413c4da0(*(uint64_u *)(shadow_0 + 856), v7->f0x8_64);
                                        *(ptr_u *)local_b8 = v13;
                                        local_c8 = 10;
                                        v13->f0x18_32 = v13->f0x18_32 + 1;
                                        v18 = v13->f0x18_32;
                                        v19 = v13->f0x8_64 + 104;
                                        local_c0 = 0;
                                        if ((uint64_t)v13 != v19) {
                                            v16 = 10;
                                            v7 = (void *)v7 + 8;
                                            v13->f0x18_32 = v18 + 1;
                                        } else {
                                            *(uint64_u *)local_70 = 0;
                                            v20 = *(uint128_u *)local_70;
                                            local_c8 = 12;
                                            *(uint128_u *)local_b8 = v20;
                                            v16 = 12;
                                            v7 = (void *)v7 + 8;
                                        }
                                    }
                                    sub_14164df20(a2, &local_c8);
                                    if ((uint8_t)(v16 & 0x1f) >= 10) {
                                        if (((uint8_t)(v16 >> 9) & 1) == 0) {
                                            sub_141650390(&local_c8);
                                        } else {
                                            v21 = *(uint32_u *)0;
                                            *(uint32_u *)0 = v21 - 1;
                                            if (v21 == 1) {
                                                v22 = *(ptr_u *)&g_14251f348;
                                                VCALL(v22, 12)(v22, 0) /* likely */;
                                            }
                                        }
                                    }
                                    v23 = v13->f0x18_32;
                                    v13->f0x18_32 = v23 - 1;
                                    if (v23 == 1) {
                                        sub_1413c5580(v13);
                                    }
                                    a4 = (void *)shadow_3;
                                    v3 = (void *)shadow_1;
                                    goto L_b60;
                                }
                                v24 = *(uint8_t *)v10;
                                v10 = v6 + 2;
                                if (v24 != 102) {
                                    if (v3 == NULL) goto L_b60;
                                    sub_141389eb0(v3 + 24, "ParseArguments('%s','%s') - invalid format '%%h%c'", shadow_2, a4, (int32_t)v24) /* likely */;
                                    goto L_b60;
                                }
                            }
                            sub_141579150(&local_e8, v7->f0x8_64);
                            sub_14164df20(a2, &local_e8);
                            v7 = (void *)v7 + 8;
                            v8 = local_e8;
                            v9 = *(ptr_u *)local_e0;
                        } else {
                            v25 = v7->f0x8_32;
                            if ((uint8_t)(v8 & 0x1f) >= 10) {
                                if (((uint8_t)(v8 >> 9) & 1) == 0) {
                                    sub_141650390(&local_e8);
                                    v8 = local_e8;
                                    v9 = *(ptr_u *)local_e0;
                                } else {
                                    v26 = *(uint32_u *)v9;
                                    *(uint32_u *)v9 = v26 - 1;
                                    if (v26 == 1) {
                                        v27 = *(ptr_u *)&g_14251f348;
                                        VCALL(v27, 12)(v27, v9, 0x100100000200) /* likely */;
                                    }
                                    *(uint64_u *)local_e0 = 0;
                                    v8 = v8 & 0xfffffde0;
                                    v9 = NULL;
                                }
                            }
                            v28 = (v8 & 0xffffffe1) | 1;
                            local_e8 = v28;
                            *(uint8_t *)local_80 = v25 != 0;
                            *(uint128_u *)&local_e0[8] = *(uint128_u *)local_80;
                            sub_14164df20(a2, &local_e8);
                            v7 = (void *)v7 + 8;
                            v8 = v28;
                            v3 = (void *)shadow_1;
                        }
                    } else {
                        if ((uint8_t)(v8 & 0x1f) >= 10) {
                            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                                sub_141650390(&local_e8);
                                v8 = local_e8;
                                v9 = *(ptr_u *)local_e0;
                            } else {
                                v29 = *(uint32_u *)v9;
                                *(uint32_u *)v9 = v29 - 1;
                                if (v29 == 1) {
                                    v30 = *(ptr_u *)&g_14251f348;
                                    VCALL(v30, 12)(v30, v9, 0x100100000200) /* likely */;
                                }
                                *(uint64_u *)local_e0 = 0;
                                v8 = v8 & 0xfffffde0;
                                v9 = NULL;
                            }
                        }
                        *(uint64_u *)local_90 = 0;
                        v31 = *(uint128_u *)local_90;
                        v32 = (v8 & 0xffffffec) | 0xc;
                        local_e8 = v32;
                        *(uint128_u *)&local_e0[8] = v31;
                        sub_14164df20(a2, &local_e8);
                        v8 = v32;
                    }
                } else {
                    if ((uint8_t)(v8 & 0x1f) >= 10) {
                        if (((uint8_t)(v8 >> 9) & 1) == 0) {
                            sub_141650390(&local_e8);
                            v8 = local_e8;
                        } else {
                            v33 = *(uint32_u *)v9;
                            *(uint32_u *)v9 = v33 - 1;
                            if (v33 == 1) {
                                v34 = *(ptr_u *)&g_14251f348;
                                VCALL(v34, 12)(v34, v9, 0x100100000200) /* likely */;
                            }
                            *(uint64_u *)&local_e0[16] = 0;
                            *(uint128_u *)local_e0 = 0;
                            v8 = v8 & 0xfffffde0;
                        }
                        v9 = *(ptr_u *)local_e0;
                    }
                    v35 = v8 & 0xffffffe0;
                    local_e8 = v35;
                    sub_14164df20(a2, &local_e8);
                    v8 = v35;
                }
            } else {
                v36 = v7->f0x8_32;
                if ((uint8_t)(v8 & 0x1f) >= 10) {
                    if (((uint8_t)(v8 >> 9) & 1) == 0) {
                        sub_141650390(&local_e8);
                        v8 = local_e8;
                        v9 = *(ptr_u *)local_e0;
                    } else {
                        v37 = *(uint32_u *)v9;
                        *(uint32_u *)v9 = v37 - 1;
                        if (v37 == 1) {
                            v38 = *(ptr_u *)&g_14251f348;
                            VCALL(v38, 12)(v38, v9, 0x100100000200) /* likely */;
                        }
                        *(uint64_u *)local_e0 = 0;
                        v8 = v8 & 0xfffffde0;
                        v9 = NULL;
                    }
                }
                *(uint32_u *)local_a0 = v36;
                v39 = (v8 & 0xffffffe2) | 2;
                *(uint128_u *)&local_e0[8] = *(uint128_u *)local_a0;
                local_e8 = v39;
                sub_14164df20(a2, &local_e8);
                v7 = (void *)v7 + 8;
                v8 = v39;
                v3 = (void *)shadow_1;
            }
        }
    L_b60:
        v40 = *(uint8_t *)v10;
        if (v40 == 0) goto continue_b64;
        v41 = v40;
        do {
            if (v41 > 44 || !(((uint64_t)0x100100000200 >> ((uint64_t)v41 & 0x3f)) & 1)) break;
            v10 = v10 + 1;
            v42 = *(uint8_t *)v10;
            v41 = v42;
        } while (v41 != 0);
    continue_b64:
        v43 = *(uint8_t *)v10;
        v5 = v43;
        v6 = v10 + 1;
    }
    v44 = v8 & 0x1f;
    if (v44 < 10) {
        return;
    }
    if (((uint8_t)(v8 >> 9) & 1) == 0) {
        v45 = v44 - 10;
        if (v45 > 7) {
            return;
        }
        switch ((int64_t)(int32_t)v45) {
        case 0:
            v46 = *(ptr_u *)&local_e0[8];
            v47 = v46->f0x18_32;
            v46->f0x18_32 = v47 - 1;
            if (v47 == 1) {
                sub_1413c5580(v46);
            }
            break;
        case 1: case 2: case 3: case 4: case 5:
            if ((*(uint8_t *)&local_e0[8] & 1) == 0) {
                v48 = *(ptr_u *)&local_e0[8];
                goto L_b88;
            }
            break;
        case 6: case 7:
            if ((*(uint8_t *)&local_e0[16] & 1) == 0) {
                v48 = *(ptr_u *)&local_e0[16];
                goto L_b88;
            }
            break;
        default:
            __unreachable();
        }
    } else {
        v49 = *(uint32_u *)v9;
        *(uint32_u *)v9 = v49 - 1;
        if (v49 == 1) {
            v50 = *(ptr_u *)&g_14251f348;
            VCALL(v50, 12)(v50, v9) /* likely */;
        }
    }
    return;
L_b88:
    if (v48 == NULL) {
        return;
    }
    v51 = v48->f0x20_32;
    if ((v51 & 0x3fffff) == 0) {
        return;
    }
    v48->f0x20_32 = v51 - 1;
    sub_141543270(v48);
    return;
}
