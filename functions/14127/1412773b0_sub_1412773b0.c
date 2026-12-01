/* sub_1412773b0 @ 0x1412773b0
 * 1452 bytes, 59 blocks, 372 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412773be __chkstk
 *   0x141277402 sub_141226350
 *   0x141277411 sub_141226350
 *   0x141277471 sub_14126f2d0
 *   0x141277492 sub_14126f3c0
 *   0x14127749a sub_14126f0e0
 *   0x1412774a5 sub_14126f0e0
 *   0x1412774b2 sub_14126f0e0
 *   0x1412774bf sub_14126f0e0
 *   0x1412774cf sub_14126f0e0
 *   0x1412774df sub_14126f0e0
 *   0x1412774ec sub_14126f0e0
 *   0x14127750e sub_1412141c0
 *   0x141277525 sub_1412141c0
 *   0x14127753c (indirect)
 *   0x14127755c (indirect)
 *   0x141277579 (indirect)
 *   0x141277598 (indirect)
 *   0x1412775b5 sub_1412141c0
 *   0x1412775cf sub_1412141c0
 *   0x1412775e6 (indirect)
 *   0x141277609 (indirect)
 *   0x141277626 (indirect)
 *   0x141277648 (indirect)
 *   0x14127766a sub_14127f910
 *   0x14127768e sub_14127f910
 *   0x1412776a0 sub_1404e7ad0
 *   0x1412776ae sub_1404e7ad0
 *   0x1412776ba sub_14126efa0
 *   0x1412776cb EC_POINT_dbl
 *   0x1412776de sub_141214ca0
 *   0x141277707 sub_14127f5e0
 *   0x141277729 sub_14127f5e0
 *   0x141277750 sub_1412141c0
 *   0x141277761 sub_1412141c0
 *   0x141277776 sub_1412141c0
 *   0x141277793 (indirect)
 *   0x1412777b5 (indirect)
 *   0x1412777d2 (indirect)
 *   0x1412777f2 (indirect)
 *   0x141277816 (indirect)
 *   0x141277838 sub_14127f910
 *   0x14127784f sub_14127f620
 *   0x14127786d sub_14127f910
 *   0x14127788d (indirect)
 *   0x1412778ae (indirect)
 *   0x1412778cd (indirect)
 *   0x1412778e0 sub_14127f910
 *   0x1412778ec sub_141214410
 *   0x1412778fe sub_14126f510
 *   0x14127790e sub_141247e60
 *   0x141277928 sub_14126efa0
 *   0x141277932 sub_14126f020
 * tail calls:
 *   EC_POINT_dbl
 *   EC_POINT_copy
 * structure: 41 ifs, 0 switches, 0 loops, 10 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412773b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1412773b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412141c0_1 * */
    uint64_t f0x18_64; /* struct s_1412141c0_1 * */
    uint64_t f0x20_64; /* struct s_1412141c0_1 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412773b0_2) == 44, "");

struct s_1412773b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141247c40_1 * */
    uint64_t f0x18_64; /* struct s_141247e60_0 * */
    uint64_t f0x20_64; /* struct s_1412141c0_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412773b0_1) == 44, "");

struct s_1412773b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_141213fa0_1 * */
    uint8_t _pad_0x48[96];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412773b0_0) == 176, "");

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141247c40_1; /* likely: accessed elsewhere (types.h) */

struct s_141247e60_0; /* likely: accessed elsewhere (types.h) */

// 0x1412773b0 sub_1412773b0 (1452 bytes)
// likely: the result (heuristic)
uint64_t sub_1412773b0(struct s_1412773b0_0 *a1, struct s_1412773b0_1 *a2, struct s_1412773b0_2 *a3, struct s_1412773b0_2 *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1, *v6;
    void *v2;
    uint64_t v3, v4;
    struct s_141213fa0_1 *v5;
    struct s_141213fa0_0 *v7;
    struct s_1412141c0_0 *v8;
    struct s_1412141c0_0 *v9;
    struct s_1412141c0_0 *v10;
    struct s_1412141c0_0 *v11;
    struct s_1404e7ad0_0 *v12;
    struct s_1404e7ad0_0 *v13;
    uint32_t v14, v17;
    bool v15, v16, v18, v19;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_14126efa0_0 *)a5;
    __chkstk();
    local_48 = 0;
    if (a3 == a4) {
        return EC_POINT_dbl(a1, a2, a3, v1) /* likely */;
    }
    if ((uint32_t)sub_141226350(a1, a3) != 0) {
        return EC_POINT_copy(a2, a4);
    }
    if ((uint32_t)sub_141226350(a1, a4) == 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = *(uint64_u *)(v2 + 248);
        v4 = *(uint64_u *)(v2 + 256);
        local_58 = v4;
        v5 = (struct s_141213fa0_1 *)a1->f0x40_64;
        local_70 = (uint64_t)v5;
        if (v1 != NULL) {
            v6 = NULL;
        } else {
            v1 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
            local_48 = (uint64_t)v1;
            if (v1 == NULL) {
                return (uint64_t)v1;
            }
            v6 = v1;
        }
        sub_14126f3c0(v1);
        v7 = (struct s_141213fa0_0 *)sub_14126f0e0(v1);
        v8 = (struct s_1412141c0_0 *)sub_14126f0e0(v1);
        local_78 = (uint64_t)v8;
        v9 = (struct s_1412141c0_0 *)sub_14126f0e0(v1);
        local_68 = (uint64_t)v9;
        v10 = (struct s_1412141c0_0 *)sub_14126f0e0(v1);
        v11 = (struct s_1412141c0_0 *)sub_14126f0e0(v1);
        v12 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v1);
        local_60 = (uint64_t)v12;
        v13 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v1);
        local_50 = (uint64_t)v13;
        if (v13 == NULL) {
            v14 = 0;
        } else {
            if (a4->f0x28_32 == 0) {
                if ((uint32_t)((fn_t)v4)(a1, v7, a4->f0x20_64, v1) /* likely */ == 0) {
                    v14 = 0;
                    goto L_b56;
                }
                if ((uint32_t)((fn_t)v3)(a1, v8, a3->f0x10_64, v7, v1) /* likely */ == 0) {
                    v14 = 0;
                    goto L_b56;
                }
                if ((uint32_t)((fn_t)v3)(a1, v7, v7, a4->f0x20_64, v1) /* likely */ == 0) {
                    v14 = 0;
                    goto L_b56;
                }
                v15 = (uint32_t)((fn_t)v3)(a1, v9, a3->f0x18_64, v7, v1) /* likely */ == 0;
            } else {
                if (sub_1412141c0(v8, a3->f0x10_64) == 0) {
                    v14 = 0;
                    goto L_b56;
                }
                v15 = sub_1412141c0(v9, a3->f0x18_64) == 0;
            }
            if (v15) {
                v14 = 0;
            } else {
                if (a3->f0x28_32 == 0) {
                    if ((uint32_t)((fn_t)v4)(a1, v7, a3->f0x20_64, v1) /* likely */ == 0) {
                        v14 = 0;
                        goto L_b56;
                    }
                    if ((uint32_t)((fn_t)v3)(a1, v10, a4->f0x10_64, v7, v1) /* likely */ == 0) {
                        v14 = 0;
                        goto L_b56;
                    }
                    if ((uint32_t)((fn_t)v3)(a1, v7, v7, a3->f0x20_64, v1) /* likely */ == 0) {
                        v14 = 0;
                        goto L_b56;
                    }
                    v16 = (uint32_t)((fn_t)v3)(a1, v11, a4->f0x18_64, v7, v1) /* likely */ == 0;
                } else {
                    if (sub_1412141c0(v10, a4->f0x10_64) == 0) {
                        v14 = 0;
                        goto L_b56;
                    }
                    v16 = sub_1412141c0(v11, a4->f0x18_64) == 0;
                }
                if (v16) {
                    v14 = 0;
                } else if ((uint32_t)sub_14127f910(v12, v8, v10, v5) == 0) {
                    v14 = 0;
                } else if ((uint32_t)sub_14127f910(v13, v9, v11, v5) == 0) {
                    v14 = 0;
                } else if ((uint32_t)sub_1404e7ad0(v12) == 0) {
                    if ((uint32_t)sub_14127f5e0(v8, v8, v10, v5) == 0) {
                        v14 = 0;
                    } else if ((uint32_t)sub_14127f5e0(v9, v9, v11, v5) == 0) {
                        v14 = 0;
                    } else {
                        v17 = a4->f0x28_32;
                        if (a3->f0x28_32 == 0) {
                            if (v17 == 0) {
                                v18 = (uint32_t)((fn_t)v3)(a1, v7, a3->f0x20_64, a4->f0x20_64, v1) /* likely */ == 0;
                            } else {
                                v18 = sub_1412141c0(v7, a3->f0x20_64) == 0;
                            }
                        } else {
                            if (v17 != 0) {
                                v19 = sub_1412141c0(a2->f0x20_64, v12) == 0;
                                goto L_b42;
                            }
                            v18 = sub_1412141c0(v7, a4->f0x20_64) == 0;
                        }
                        if (v18) {
                            v14 = 0;
                            goto L_b56;
                        }
                        v19 = (uint32_t)((fn_t)v3)(a1, a2->f0x20_64, v7, v12, v1) /* likely */ == 0;
                    L_b42:
                        if (v19) {
                            v14 = 0;
                        } else {
                            a2->f0x28_32 = 0;
                            if ((uint32_t)((fn_t)v4)(a1, v7, v13, v1) /* likely */ == 0) {
                                v14 = 0;
                            } else if ((uint32_t)((fn_t)v4)(a1, v11, v12, v1) /* likely */ == 0) {
                                v14 = 0;
                            } else if ((uint32_t)((fn_t)v3)(a1, v10, v8, v11, v1) /* likely */ == 0) {
                                v14 = 0;
                            } else if ((uint32_t)sub_14127f910(a2->f0x10_64, v7, v10, v5) == 0) {
                                v14 = 0;
                            } else if ((uint32_t)sub_14127f620(v7, a2->f0x10_64, v5) == 0) {
                                v14 = 0;
                            } else if ((uint32_t)sub_14127f910(v7, v10, v7, v5) == 0) {
                                v14 = 0;
                            } else if ((uint32_t)((fn_t)v3)(a1, v7, v7, v13, v1) /* likely */ == 0) {
                                v14 = 0;
                            } else if ((uint32_t)((fn_t)v3)(a1, v12, v11, v12, v1) /* likely */ == 0) {
                                v14 = 0;
                            } else if ((uint32_t)((fn_t)v3)(a1, v8, v9, v12, v1) /* likely */ == 0) {
                                v14 = 0;
                            } else if ((uint32_t)sub_14127f910(v7, v7, v8, v5) == 0) {
                                v14 = 0;
                            } else if ((uint32_t)sub_141214410(v7) == 0) {
                                v14 = (uint32_t)sub_141247e60(a2->f0x18_64, v7) != 0;
                            } else if ((uint32_t)sub_14126f510(v7, v7, v5) == 0) {
                                v14 = 0;
                            } else {
                                v14 = (uint32_t)sub_141247e60(a2->f0x18_64, v7) != 0;
                            }
                        }
                    }
                } else if ((uint32_t)sub_1404e7ad0(v13) == 0) {
                    sub_141214ca0(a2->f0x20_64);
                    a2->f0x28_32 = 0;
                    v14 = 1;
                } else {
                    sub_14126efa0(v1);
                    v14 = (uint32_t)EC_POINT_dbl(a1, a2, a3, v1) /* likely */;
                    v1 = NULL;
                }
            }
        }
    L_b56:
        sub_14126efa0(v1);
        sub_14126f020(v6);
        return v14;
    }
    a4 = a3;
    return EC_POINT_copy(a2, a4);
}
