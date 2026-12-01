/* sub_14116db40 @ 0x14116db40
 * source (likely, from 1 reporter call): v:\devel\projects\oodle2\core\rrarenaallocator.h:410
 * contains code of (likely; no name: none is this function's alone): oo2::rrScopeArenaAlloc::rrScopeArenaAlloc (v:\devel\projects\oodle2\core\rrarenaallocator.h:410, in 15 functions)
 * 2002 bytes, 77 blocks, 447 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa760
 * calls:
 *   0x14116dba0 sub_1411881f0
 *   0x14116dbe6 sub_14116e700
 *   0x14116dc05 (indirect)
 *   0x14116dc75 (indirect)
 *   0x14116dd73 (indirect)
 *   0x14116de40 (indirect)
 *   0x14116de51 sub_141124330
 *   0x14116de77 (indirect)
 *   0x14116de88 sub_141124330
 *   0x14116deb4 sub_141123040
 *   0x14116df0a sub_141194260
 *   0x14116df2c memcpy (import)
 *   0x14116dff1 (indirect)
 *   0x14116e08f sub_14118f520
 *   0x14116e10e sub_141191820
 *   0x14116e1cf sub_14117b1a0
 *   0x14116e220 sub_141123260
 *   0x14116e247 (indirect)
 *   0x14116e249 sub_141123240
 *   0x14116e2ac memcpy (import)
 * structure: 43 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * strings:
 *   0x141f475b8 "m_ptr != NULL"
 *   0x141f475c8 "oo2::rrScopeArenaAlloc::rrScopeArenaAlloc"
 *   0x141f475f8 "v:\\devel\\projects\\oodle2\\core\\rrarenaallocator.h"
 *   0x141f4a800 "OODLE ERROR : from_len too big !?\n"
 *   0x141f4a828 "v:\\devel\\projects\\oodle2\\core\\newlz_arrays.cpp"
 * globals:
 *   0x142398520 g_142398520 read 8
 *   0x142398528 g_142398528 read 8
 *   0x142398538 g_142398538 read 8
 * interface:
 *   signature: i64@rax sub_14116db40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58, i32 a11@stack+0x60)  [parameters at least these (an indirect call or a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, xmm3, xmm7, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 60 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411302e0_3 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14116db40_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[2];
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint32_t f0x1_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116db40_0) == 8, "");

struct s_14116db40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116db40_32) == 16, "");

struct s_14116db40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116db40_33) == 16, "");

struct s_14116db40_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116db40_34) == 44, "");

struct s_14116db40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116db40_35) == 104, "");

struct s_14116db40_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116db40_36) == 16, "");

// 0x14116db40 sub_14116db40 (2002 bytes)
// likely: the result (heuristic)
uint64_t sub_14116db40(struct s_14116db40_0 *a1, uint64_t a2, void *a3, int64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9, uint32_t a10, uint64_t a11, uint32_t a12)
{
    int64_t v1, v9, v18, v19, v20, v30, v39, v43, v45, v49;
    uint32_t v2, v12, v14, v15, v16, v40;
    float v3, v5, v7, v11, v13, v31, v42, v51, v56;
    void *v4, *v22, *v36, *v37, *v38, *v47, *v52, *v57;
    int32_t v6, v8, v44;
    struct s_14116db40_34 *v10;
    struct s_14116db40_35 *v17;
    bool v21;
    uint64_t v23, v24, v25, v26, v27, v28, v29, v32, v33, v34, v46, v48, v54, v58;
    struct s_14116db40_36 *v35;
    uint8_t v41, v53;
    uint128_t v50, v55;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_a0 = 0xfffffffffffffffe;
    v1 = a2 - (uint64_t)a1;
    if (v1 < 6) {
        return 0xffffffffffffffff;
    }
    v2 = (uint32_t)sub_1411881f0(a5);
    if (a4 < 1 || v2 != (uint32_t)a4) {
        v3 = (float)a4 + 3.0f;
        v4 = (void *)a9;
        v5 = f32_min_x86(*(float_u *)v4, v3);
        *(uint64_u *)local_a8 = a4;
        local_b8 = 0;
        v6 = a12;
        if (v6 <= 2) {
            if (v2 < (uint32_t)((uint64_t)a4 >> 7)) {
                v7 = 1073741800.0f;
                v8 = 0;
                v9 = a4;
                goto L_b66;
            }
        }
        v10 = (struct s_14116db40_34 *)a11;
        v11 = as_f32(a7);
        v12 = a6;
        if (((uint8_t)v12 & 4) == 0) {
            v13 = v5;
            v14 = v6;
            v15 = v12;
            v9 = a4;
            v8 = 0;
            v16 = 0x4e800000;
        } else {
            v17 = (struct s_14116db40_35 *)a8;
            v18 = f32_to_i64_trunc(v5 - (as_f32((uint32_t)((fn_t)v17->f0x60_64)(a4, (uint32_t)v6) /* likely */) * v11 + 5.0f));
            v19 = v1 - 5;
            v20 = v19 < v18 ? v19 : v18;
            if (v20 < 1) {
                v13 = v5;
                v9 = a4;
                v16 = 0x4e800000;
            } else {
                local_98 = (uint64_t)v10;
                local_88 = v20;
                v21 = v10 == NULL;
                if (v21) {
                    v22 = (void *)((fn_t)*(uint64_u *)&g_142398520)(v20, 16) /* likely */;
                    if (v22 == NULL) {
                        sub_141124330(v20);
                    }
                } else {
                    v23 = (uint64_t)(v20 + 15) & 0xfffffffffffffff0;
                    v24 = v10->f0x20_64;
                    v25 = (uint32_t)-(int32_t)(v24 != 0) & 0x10;
                    v22 = (void *)v10->f0x8_64;
                    if ((uint64_t)v22 + v25 + v23 > v10->f0x18_64 + v10->f0x0_64) {
                        if (v10->f0x28_32 == 0) {
                            v22 = NULL;
                            v17 = (struct s_14116db40_35 *)a8;
                        } else {
                            v22 = (void *)((fn_t)*(uint64_u *)&g_142398520)(v23, 16, v24) /* likely */;
                            if (v22 != NULL) {
                                v17 = (struct s_14116db40_35 *)a8;
                            } else {
                                sub_141124330(v23);
                                v17 = (struct s_14116db40_35 *)a8;
                            }
                        }
                    } else {
                        v26 = (uint64_t)v22 + v23;
                        v10->f0x8_64 = v26;
                        if (v24 == 0) {
                            v27 = v10->f0x10_64;
                            v10->f0x10_64 = v27 <= v26 ? v26 : v27;
                            v17 = (struct s_14116db40_35 *)a8;
                        } else {
                            *(uint64_u *)v26 = v23;
                            *(uint64_u *)(v26 + 8) = 0;
                            v10->f0x8_64 = v10->f0x8_64 + v25;
                            v28 = v10->f0x8_64;
                            v29 = v10->f0x10_64;
                            v10->f0x10_64 = v29 <= v28 ? v28 : v29;
                            v17 = (struct s_14116db40_35 *)a8;
                        }
                    }
                }
                local_90 = (uint64_t)v22;
                if (v22 == NULL) {
                    if ((uint32_t)sub_141123040() != 0) {
                        __trap("bp");
                    }
                }
                shadow_0 = 0x4e800000;
                v30 = sub_141194260(v22, v22 + v20, a3, a4, v11, v17, &shadow_0, v10, a6, a12);
                if (v30 > v20 || !(v5 > as_f32(shadow_0))) {
                    v13 = v5;
                    v16 = 0x4e800000;
                } else {
                    memcpy((void *)a1 + 5, v22, v30) /* likely */;
                    local_b8 = 3;
                    *(uint64_u *)local_a8 = v30;
                    v31 = as_f32(shadow_0);
                    v13 = f32_min_x86(v5, v31);
                    v16 = as_u32(v31);
                }
                if (v22 == NULL) {
                    v9 = *(uint64_u *)local_a8;
                } else if (v21) {
                    ((fn_t)*(uint64_u *)&g_142398528)(v22) /* likely */;
                    v9 = *(uint64_u *)local_a8;
                } else {
                    v32 = (uint64_t)(v20 + 15) & 0xfffffffffffffff0;
                    v33 = v10->f0x20_64;
                    if (v33 == 0) {
                        v34 = v10->f0x8_64;
                        if (v32 + (uint64_t)v22 != v34) {
                            ((fn_t)*(uint64_u *)&g_142398528)(v22) /* likely */;
                            v9 = *(uint64_u *)local_a8;
                        } else {
                            v10->f0x8_64 = v34 - v32;
                            v9 = *(uint64_u *)local_a8;
                        }
                    } else if ((uint64_t)v22 < v33) {
                        ((fn_t)*(uint64_u *)&g_142398528)(v22) /* likely */;
                        v9 = *(uint64_u *)local_a8;
                    } else if ((uint64_t)v22 >= v10->f0x18_64 + v10->f0x0_64) {
                        ((fn_t)*(uint64_u *)&g_142398528)(v22) /* likely */;
                        v9 = *(uint64_u *)local_a8;
                    } else {
                        v35 = v22 + v32;
                        v35->f0x8_64 = 1;
                        v36 = (void *)v10->f0x8_64;
                        if ((uint64_t)v35 + 16 != (uint64_t)v36) {
                            v9 = *(uint64_u *)local_a8;
                        } else {
                            v37 = (void *)v10->f0x20_64;
                            if (v36 == v37) {
                                v9 = *(uint64_u *)local_a8;
                            } else {
                                do {
                                    if (v35->f0x8_64 != 1) {
                                        v9 = *(uint64_u *)local_a8;
                                        goto L_b48;
                                    }
                                    v10->f0x8_64 = v10->f0x8_64 + (0xfffffffffffffff0 - v35->f0x0_64);
                                    v38 = (void *)v10->f0x8_64;
                                    v35 = v38 - 16;
                                } while (v38 != v37);
                                v9 = *(uint64_u *)local_a8;
                            }
                        }
                    }
                }
            }
        L_b48:
            v14 = a12;
            v15 = a6;
            v8 = local_b8;
        }
        if (a4 < 32) {
            v7 = as_f32(v16);
            v4 = (void *)a9;
        } else {
            local_b4 = as_u32(v13);
            local_b8 = 0;
            v39 = sub_14118f520((void *)a1 + 5, shadow_1, a3, a4, a5, v11, a8, &local_b4, a10, &local_b8, v15, v10, v14);
            if (v39 <= a4) {
                if (v39 >= 0) {
                    v13 = as_f32(local_b4);
                    v9 = v39;
                    v8 = local_b8;
                    v16 = as_u32(v13);
                }
            } else {
                v16 = 0x4e800000;
            }
            v40 = a6;
            if (((uint8_t)v40 & 2) == 0) {
                v41 = v40;
                v7 = as_f32(v16);
                v42 = v13;
            } else {
                local_b0 = as_u32(v13);
                sub_141191820((void *)a1 + 5, shadow_1, a3, a4, a5, v11, a8, &local_b0, v10, /*out rax*/ &v43);
                if (v43 < 0) {
                    v7 = as_f32(v16);
                    v42 = v13;
                } else {
                    v7 = as_f32(local_b0);
                    v42 = v7;
                    v8 = 1;
                    v9 = v43;
                }
                v41 = a6;
            }
            if ((v41 & 0x10) == 0) {
                v4 = (void *)a9;
            } else {
                v4 = (void *)a9;
                v44 = a12;
                if (*(float_u *)v4 > v7 || a4 < 131072 || v44 >= 9) {
                    *(uint32_u *)local_a8 = 0x4e800000;
                    v45 = sub_14117b1a0((void *)a1 + 5, shadow_1, a3, a4, a5, v10, v44, a6, v11, a8, v42, local_a8) /* likely */;
                    v4 = (void *)a9;
                    if (v45 >= 0) {
                        v7 = *(float_u *)local_a8;
                        v8 = 5;
                        v9 = v45;
                    }
                }
            }
        }
    L_b66:
        if (!(v7 >= v3)) {
            v46 = ((((int64_t)v8 << 18) + a4) << 18) + -262144 + v9;
            a1->f0x0_8 = (uint8_t)(v46 >> 32);
            a1->f0x1_32 = bswap32((uint32_t)v46);
            *(float_u *)a9 = v7;
            return (uint64_t)&a1->f0x5_8 + v9 - (uint64_t)a1;
        }
        if (v3 >= *(float_u *)v4) {
            return 0xffffffffffffffff;
        }
        if (a4 < 262144) {
            if (a4 + 3 <= v1) {
                a1->f0x0_8 = (uint8_t)((uint64_t)a4 >> 16);
                a1->f0x1_8 = (uint8_t)((uint64_t)a4 >> 8);
                a1->f0x2_8 = a4;
                v47 = (void *)a1 + 3;
                memcpy(v47, a3, a4) /* likely */;
                *(float_u *)a9 = v3;
                return (uint64_t)v47 + a4 - (uint64_t)a1;
            }
        } else {
            sub_141123260();
            v48 = *(uint64_u *)&g_142398538;
            if (v48 != 0) {
                ((fn_t)v48)(0, "v:\\devel\\projects\\oodle2\\core\\newlz_arrays.cpp", 485, "OODLE ERROR : from_len too big !\?\n") /* likely */;
            }
            sub_141123240();
        }
    } else {
        if (a4 <= 5) {
            *(float_u *)a9 = (float)a4 + 3.0f;
            v49 = sub_14116e700(a1, a2, a3, a4);
            return v49;
        }
        if ((int8_t)a6 > -1) {
            if (v1 >= 8) {
                v50 = ((fn_t)*(uint64_u *)(a8 + 8))(a4) /* likely */;
                v51 = as_f32((uint32_t)v50) * as_f32(a7) + 8.0f;
                v52 = (void *)a9;
                if (!(v51 >= *(float_u *)v52)) {
                    *(float_u *)v52 = v51;
                    v53 = *(uint8_t *)a3;
                    a1->f0x5_8 = 0;
                    a1->f0x6_8 = (v53 >> 2) | 0x40;
                    a1->f0x7_8 = v53 << 6;
                    v54 = (a4 << 18) + 137438691331;
                    a1->f0x0_8 = (uint8_t)(v54 >> 32);
                    a1->f0x1_32 = bswap32((uint32_t)v54);
                    return 8;
                }
            }
        } else {
            v55 = ((fn_t)*(uint64_u *)(a8 + 8))(a4) /* likely */;
            v56 = as_f32((uint32_t)v55) * as_f32(a7) + 6.0f;
            v57 = (void *)a9;
            if (!(v56 >= *(float_u *)v57)) {
                *(float_u *)v57 = v56;
                a1->f0x5_8 = *(uint8_t *)a3;
                v58 = (a4 << 18) + 206158168065;
                a1->f0x0_8 = (uint8_t)(v58 >> 32);
                a1->f0x1_32 = bswap32((uint32_t)v58);
                return 6;
            }
        }
    }
    return 0xffffffffffffffff;
}
