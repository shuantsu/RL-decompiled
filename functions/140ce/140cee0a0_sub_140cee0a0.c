/* sub_140cee0a0 @ 0x140cee0a0
 * 1629 bytes, 115 blocks, 386 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cee0c8 sub_140ce8af0
 *   0x140cee0f3 sub_140cef710
 *   0x140cee2db sub_140a08e80
 *   0x140cee38f sub_140cef710
 *   0x140cee39f sub_140cef710
 *   0x140cee3cd sub_1402dce80
 *   0x140cee411 sub_140cef710
 *   0x140cee425 sub_140cef710
 *   0x140cee44d sub_140ce8d80
 *   0x140cee51d sub_140ceeee0
 *   0x140cee5ed (indirect)
 *   0x140cee642 (indirect)
 *   0x140cee67e (indirect)
 *   0x140cee6c3 (indirect)
 * structure: 57 ifs, 0 switches, 3 loops, 9 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1424fcf98 g_1424fcf98 read 8
 *   0x1424fcfa0 g_1424fcfa0 read 8
 *   0x1424fd310 g_1424fd310 read 8
 *   0x1424fd318 g_1424fd318 read 8
 *   0x1424fd3f0 g_1424fd3f0 read 8
 *   0x1424fd3f8 g_1424fd3f8 read 8
 *   0x1424fd400 g_1424fd400 read 8
 *   0x1424fd408 g_1424fd408 read 8
 *   0x1424fd410 g_1424fd410 read 8
 *   0x1424fd418 g_1424fd418 read 8
 *   0x1424fd420 g_1424fd420 read 8
 *   0x1424fd428 g_1424fd428 read 8
 * interface:
 *   signature: i32@rax sub_140cee0a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28 (unused), i32 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cee0a0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140cee0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[68];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[112];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[12];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[168];
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64; /* pointer */
    uint8_t _pad_0x1d8[56];
    uint64_t f0x210_64;
    uint32_t f0x218_32;
    uint8_t _pad_0x21c[4];
    union { uint32_t f0x220_32; float f0x220_f32; };
    union { uint32_t f0x224_32; float f0x224_f32; };
    uint8_t _pad_0x228[8];
    uint32_t f0x230_32;
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee0a0_0) == 568, "");

struct s_140cee0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[36];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* struct s_140cee0a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee0a0_32) == 128, "");

struct s_140cee0a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee0a0_33) == 300, "");

struct s_140cee0a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee0a0_34) == 112, "");

struct s_140cee0a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[12];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cee0a0_35) == 112, "");

// 0x140cee0a0 sub_140cee0a0 (1629 bytes)
// likely: the result (heuristic)
int32_t sub_140cee0a0(struct s_140cee0a0_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4, uint64_t a5, uint32_t a6)
{
    struct s_140cee0a0_32 *v1;
    uint32_t v2, v3, v8, v10, v12, v16, v18, v19, v20, v40, v41;
    void *v4, *v5, *v6, *v13, *v21, *v25, *v44, *v48, *v53;
    int32_t v7, v9, v14, v46, v49, v51, v54;
    uint64_t v11, v15, v17, v24, v26, v27, v30, v31, v32, v33, v34, v35, v36, v38, v39, v45, v50;
    float v22, v23;
    uint128_t v28, v42, v43;
    uint8_t v29;
    bool v37;
    struct s_140cee0a0_34 *v47;
    struct s_140cee0a0_35 *v52;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint32_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (struct s_140cee0a0_32 *)sub_140ce8af0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(v1->f0x78_64 + 296);
    if ((v2 >> 15) & 1) {
        v3 = 1;
    } else if ((uint32_t)sub_140cef710(a1, a3) == 0) {
        v3 = 0;
    } else {
        v3 = 1;
    }
    if (a3 == *(uint64_u *)&g_1424fcf98 || a3 == *(uint64_u *)&g_1424fcfa0) {
        if (v3 != 0 || (v2 >> 16) & 1) {
            v3 = 1;
        } else {
            v3 = 0;
        }
    }
    if (a1->f0x108_64 == 0 || (v2 >> 17) & 1) {
        return 0;
    }
    if (a6 == 0 || v1->f0x6c_32 == 0) {
        v4 = (void *)a1->f0x78_64;
        if (v4 == NULL) {
            return v3;
        }
        VCALL(v4, 18)(v4, (void *)a1 + 560) /* likely */;
        v5 = (void *)a1 + 560;
        v6 = (void *)a1 + 564;
    } else {
        v7 = f32_to_i32_trunc(as_f32((uint32_t)a4) * 10.0f);
        if (v7 == 0) {
            v8 = v7;
        } else if (v7 < 1) {
            v8 = v7 + 1;
        } else {
            v8 = v7 - 1;
        }
        if (a3 != a1->f0x1b8_64) {
            if (a3 != a1->f0x1c0_64) {
                v9 = a1->f0x218_32;
                if (v9 == 0) {
                    if (v3 == 0) {
                        v10 = 0;
                        return v10;
                    }
                    v10 = 1;
                    return v10;
                }
                v11 = a1->f0x210_64;
                v12 = *(uint32_u *)(((v11 == 0 ? (uint64_t)a1 + 520 : 0) | v11) + ((((int64_t)v9 - 1) & (int32_t)a3) << 2));
                if (v12 == -1) {
                    if (v3 == 0) {
                        v10 = 0;
                        return v10;
                    }
                    v10 = 1;
                    return v10;
                }
                v13 = (void *)a1->f0x1d0_64;
                v14 = v12;
                for (;;) {
                    v15 = (int64_t)v14 * 52 + (uint64_t)v13;
                    if (*(uint64_u *)v15 == a3) break;
                    v16 = *(uint32_u *)(v15 + 44);
                    if (v16 == -1) {
                        if (v3 == 0) {
                            v10 = 0;
                            return v10;
                        }
                        v10 = 1;
                        return v10;
                    }
                    v14 = v16;
                }
                v17 = v15 == 0 ? 0 : v15 + 8;
                if (v17 == 0) {
                    if (v3 == 0) {
                        v10 = 0;
                        return v10;
                    }
                    v10 = 1;
                    return v10;
                }
                if ((*(uint8_t *)(v17 + 16) & 1) == 0) {
                    v18 = shadow_1;
                    v19 = 0;
                } else {
                    v20 = shadow_1;
                    if ((int32_t)v20 < 0 || v20 > 3) {
                        v18 = v20;
                        v19 = 0;
                    } else {
                        v21 = (void *)a1 + (int64_t)(int32_t)v20 * 24;
                        if ((*(uint8_t *)(v21 + 664) & 1) == 0) {
                            v18 = v20;
                            v19 = 0;
                        } else {
                            sub_140a08e80(local_70, v20, v20, *(uint64_u *)((as_f32((uint32_t)a4) > 0.0f ? (uint32_t)20 : 28) + v17), 5, 0, 0, 0, 0x3f800000);
                            v22 = as_f32((uint32_t)(a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            v23 = a1->f0x224_f32;
                            if (v22 >= v23 && *(uint64_u *)(v21 + 648) == a3) {
                                v24 = *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v20 << 3) + 744);
                                if (v24 != 0 && v24 != local_68) {
                                    v25 = (void *)a1 + ((int64_t)(int32_t)v20 + 27) * 24;
                                    v26 = *(uint64_u *)v25;
                                    goto L_b40;
                                }
                            }
                            v25 = (void *)a1 + ((int64_t)(int32_t)v20 + 27) * 24;
                            v26 = *(uint64_u *)v25;
                            if (v22 >= v23) {
                                if (v26 == a3) {
                                    local_60 = 2;
                                    v19 = 0;
                                    goto L_b52;
                                }
                                if (v26 != 0) goto L_140cee383;
                                v27 = *(uint64_u *)&g_1424fd310;
                                local_60 = 0;
                                if (a3 == v27 || a3 == *(uint64_u *)&g_1424fd318) {
                                    v19 = 0;
                                    goto L_b52;
                                }
                                *(uint64_u *)v25 = a3;
                                v19 = 0;
                                goto L_b52;
                            }
                        L_b40:
                            if (v26 == a3) {
                                local_68 = *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v20 << 3) + 744);
                                *(uint64_u *)v25 = 0;
                                local_60 = 1;
                                local_98 = 0;
                                v19 = 0;
                                goto L_b52;
                            }
                        L_140cee383:
                            if (v3 != 0) {
                                v19 = 1;
                            } else if ((uint32_t)sub_140cef710(a1, *(uint64_u *)(v17 + 20)) != 0) {
                                v19 = 1;
                            } else if ((uint32_t)sub_140cef710(a1, *(uint64_u *)(v17 + 28)) == 0) {
                                v19 = 0;
                            } else {
                                v19 = 1;
                            }
                        L_b52:
                            v28 = sub_1402dce80();
                            v29 = local_60;
                            if (v29 != 2) {
                                if (v29 != 0) {
                                    if (v29 == 5) {
                                        v18 = shadow_1;
                                        goto L_b59;
                                    }
                                } else {
                                    v30 = (uint64_t)as_u32(a1->f0x220_f32 * 1.5f);
                                    *(double_u *)(v21 + 656) = as_f64((uint64_t)v_fconvert32to64x2(v30)) + as_f64((uint64_t)v28);
                                }
                            } else {
                                if (*(double_u *)(v21 + 656) > as_f64((uint64_t)v28)) {
                                    local_60 = 5;
                                    if (v3 == 0) {
                                        if ((uint32_t)sub_140cef710(a1, *(uint64_u *)(v17 + 20)) == 0) {
                                            if ((uint32_t)sub_140cef710(a1, *(uint64_u *)(v17 + 28)) == 0) {
                                                v19 = 0;
                                                v18 = shadow_1;
                                                goto L_b59;
                                            }
                                        }
                                    }
                                    v19 = 1;
                                    v18 = shadow_1;
                                    goto L_b59;
                                }
                                v31 = (uint64_t)as_u32(a1->f0x220_f32 * 0.5f);
                                *(double_u *)(v21 + 656) = as_f64((uint64_t)v_fconvert32to64x2(v31)) + as_f64((uint64_t)v28);
                            }
                            v19 = (uint32_t)sub_140ceeee0(a1, shadow_1, local_68, v29) /* likely */;
                            *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v20 << 3) + 744) = local_68;
                            v18 = shadow_1;
                        }
                    L_b59:;
                    }
                }
                v32 = sub_140ce8d80(a1, v18);
                if (v32 != 0) {
                    v33 = *(uint64_u *)&g_1424fd418;
                    v34 = *(uint64_u *)&g_1424fd428;
                    v35 = *(uint64_u *)&g_1424fd420;
                    v36 = *(uint64_u *)((as_f32((uint32_t)a4) > 0.0f ? (uint64_t)20 : 28) + v17);
                    v37 = v36 == *(uint64_u *)&g_1424fd410;
                    if (v37 || v36 == v33 || v36 == v34 || v36 == v35) {
                        v38 = 20;
                        v39 = 16;
                    } else {
                        v38 = 12;
                        v39 = 8;
                    }
                    if (v36 == *(uint64_u *)&g_1424fd3f0 || v36 == *(uint64_u *)&g_1424fd3f8 || v37 || v36 == v33) {
                        v40 = 1;
                    } else {
                        v40 = 0;
                    }
                    if (v36 == *(uint64_u *)&g_1424fd400 || v36 == *(uint64_u *)&g_1424fd408 || v36 == v35 || v36 == v34) {
                        v41 = 1;
                    } else {
                        v41 = 0;
                    }
                    if (v40 != 0) {
                        *(uint32_u *)(v32 + v38) = a4;
                    }
                    if (v41 != 0) {
                        *(uint32_u *)(v39 + v32) = a4;
                    }
                }
                if (v19 != 0) {
                    v10 = 1;
                    return v10;
                }
                if (v3 == 0) {
                    v10 = 0;
                    return v10;
                }
                v10 = 1;
                return v10;
            }
            if (a1->f0x1cc_32 != 0) {
                v8 = -v8;
            }
            a1->f0x234_32 = a1->f0x234_32 + v8;
            v5 = (void *)a1 + 560;
            v6 = (void *)a1 + 564;
        } else {
            a1->f0x230_32 = a1->f0x230_32 + (a1->f0x1c8_32 == 0 ? v8 : -v8);
            v5 = (void *)a1 + 560;
            v6 = (void *)a1 + 564;
        }
    }
    v42 = *(uint32_u *)v5;
    v43 = *(uint32_u *)v6;
    local_8c = 0;
    local_90 = 1;
    local_80 = 0;
    local_78 = 0;
    local_88 = v_sitof32x4(v42);
    local_84 = v_sitof32x4(v43);
    if (v3 != 0) {
        v44 = (void *)v1->f0x40_64;
        VCALL(v44, 35)(v44, &local_90) /* likely */;
        return 1;
    }
    if ((int32_t)a1->f0x30_32 >= 1) {
        v45 = 0;
        v46 = 0;
        do {
            v47 = *(ptr_u *)(v45 + a1->f0x28_64);
            if (v47->f0x5c_32 != 0 && v47->f0x6c_32 != 0) {
                v48 = (void *)v47->f0x40_64;
                VCALL(v48, 35)(v48, &local_90) /* likely */;
            }
            v49 = v46 + 1;
            v45 = v45 + 8;
            v46 = v49;
        } while (v46 < (int32_t)a1->f0x30_32);
    }
    if ((int32_t)a1->f0xf8_32 < 1) {
        return 0;
    }
    v50 = 0;
    v51 = 0;
    do {
        v52 = *(ptr_u *)(v50 + a1->f0xf0_64);
        if (v52->f0x5c_32 != 0 && v52->f0x6c_32 != 0) {
            v53 = (void *)v52->f0x40_64;
            VCALL(v53, 35)(v53, &local_90) /* likely */;
        }
        v54 = v51 + 1;
        v50 = v50 + 8;
        v51 = v54;
    } while (v51 < (int32_t)a1->f0xf8_32);
    return 0;
}
