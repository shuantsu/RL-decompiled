/* sub_141277960 @ 0x141277960
 * 1082 bytes, 43 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127796e __chkstk
 *   0x14127798d sub_141226350
 *   0x14127799a sub_141214ca0
 *   0x1412779e8 sub_14126f2d0
 *   0x141277a11 sub_14126f3c0
 *   0x141277a19 sub_14126f0e0
 *   0x141277a24 sub_14126f0e0
 *   0x141277a2f sub_14126f0e0
 *   0x141277a3c sub_14126f0e0
 *   0x141277a62 (indirect)
 *   0x141277a77 sub_14127f620
 *   0x141277a90 sub_14127f5e0
 *   0x141277aba (indirect)
 *   0x141277ad3 sub_14127f5e0
 *   0x141277aef sub_14127f910
 *   0x141277b0f (indirect)
 *   0x141277b24 sub_14127f620
 *   0x141277b43 (indirect)
 *   0x141277b58 sub_14127f620
 *   0x141277b71 sub_14127f5e0
 *   0x141277b8b (indirect)
 *   0x141277ba3 (indirect)
 *   0x141277bc1 (indirect)
 *   0x141277bd9 sub_14127f5e0
 *   0x141277bf3 sub_1412141c0
 *   0x141277c10 (indirect)
 *   0x141277c26 sub_14127f620
 *   0x141277c46 (indirect)
 *   0x141277c6b (indirect)
 *   0x141277c86 sub_14127f690
 *   0x141277c9c sub_14127f620
 *   0x141277cbb (indirect)
 *   0x141277cd3 sub_14127f910
 *   0x141277cee (indirect)
 *   0x141277d09 sub_14127f690
 *   0x141277d21 sub_14127f910
 *   0x141277d3b (indirect)
 *   0x141277d50 sub_14127f910
 *   0x141277d63 sub_14126efa0
 *   0x141277d6d sub_14126f020
 * structure: 34 ifs, 0 switches, 0 loops, 14 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141277960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141277960_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14126f5b0_1 * */
    uint64_t f0x18_64; /* struct s_14127f910_0 * */
    uint64_t f0x20_64; /* struct s_141213fa0_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141277960_1) == 44, "");

struct s_141277960_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14126f5b0_1 * */
    uint64_t f0x18_64; /* struct s_1412141c0_1 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141277960_2) == 44, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141277960_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_141213fa0_1 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_141213fa0_0 * */
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141277960_0) == 176, "");

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f5b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127f910_0; /* likely: accessed elsewhere (types.h) */

// 0x141277960 sub_141277960 (1082 bytes)
// likely: the result (heuristic)
uint64_t sub_141277960(struct s_141277960_0 *a1, struct s_141277960_1 *a2, struct s_141277960_2 *a3, struct s_14126efa0_0 *a4)
{
    void *v1;
    struct s_141213fa0_1 *v2;
    uint64_t v3, v4;
    struct s_14126efa0_0 *v5;
    struct s_141213fa0_0 *v6, *v7, *v11, *v12;
    struct s_141213fa0_0 *v8;
    struct s_141213fa0_0 *v9;
    uint32_t v10;
    bool v13;
    struct s_14126f5b0_1 *v14;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    __chkstk();
    local_38 = 0;
    if ((uint32_t)sub_141226350(a1, a3) != 0) {
        sub_141214ca0(a2->f0x20_64);
        a2->f0x28_32 = 0;
        return 1;
    }
    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_141213fa0_1 *)a1->f0x40_64;
    v3 = *(uint64_u *)(v1 + 248);
    v4 = *(uint64_u *)(v1 + 256);
    local_58 = v4;
    local_50 = v3;
    if (a4 != NULL) {
        v5 = NULL;
    } else {
        a4 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
        local_38 = (uint64_t)a4;
        if (a4 == NULL) {
            return (uint64_t)a4;
        }
        v5 = a4;
    }
    sub_14126f3c0(a4);
    v6 = (struct s_141213fa0_0 *)sub_14126f0e0(a4);
    v7 = (struct s_141213fa0_0 *)sub_14126f0e0(a4);
    v8 = (struct s_141213fa0_0 *)sub_14126f0e0(a4);
    local_40 = (uint64_t)v8;
    v9 = (struct s_141213fa0_0 *)sub_14126f0e0(a4);
    local_48 = (uint64_t)v9;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        if (a3->f0x28_32 == 0) {
            if (a1->f0x70_32 == 0) {
                if ((uint32_t)((fn_t)v4)(a1, v6, a3->f0x10_64, a4) /* likely */ == 0) {
                    v10 = 0;
                    goto L_b41;
                }
                if ((uint32_t)sub_14127f620(v7, v6, v2) == 0) {
                    v10 = 0;
                    goto L_b41;
                }
                if ((uint32_t)sub_14127f5e0(v6, v6, v7, v2) == 0) {
                    v10 = 0;
                    goto L_b41;
                }
                if ((uint32_t)((fn_t)v4)(a1, v7, a3->f0x20_64, a4) /* likely */ == 0) {
                    v10 = 0;
                    goto L_b41;
                }
                if ((uint32_t)((fn_t)v4)(a1, v7, v7, a4) /* likely */ == 0) {
                    v10 = 0;
                    goto L_b41;
                }
                if ((uint32_t)((fn_t)v3)(a1, v7, v7, a1->f0x60_64, a4) /* likely */ == 0) {
                    v10 = 0;
                    goto L_b41;
                }
                v11 = v7;
                v12 = v6;
            } else {
                if ((uint32_t)((fn_t)v4)(a1, v7, a3->f0x20_64, a4) /* likely */ == 0) {
                    v10 = 0;
                    goto L_b41;
                }
                if ((uint32_t)sub_14127f5e0(v6, a3->f0x10_64, v7, v2) == 0) {
                    v10 = 0;
                    goto L_b41;
                }
                if ((uint32_t)sub_14127f910(v8, a3->f0x10_64, v7, v2) == 0) {
                    v10 = 0;
                    goto L_b41;
                }
                if ((uint32_t)((fn_t)v3)(a1, v7, v6, v8, a4) /* likely */ == 0) {
                    v10 = 0;
                    goto L_b41;
                }
                if ((uint32_t)sub_14127f620(v6, v7, v2) == 0) {
                    v10 = 0;
                    goto L_b41;
                }
                v11 = v6;
                v12 = v7;
            }
        } else {
            if ((uint32_t)((fn_t)v4)(a1, v6, a3->f0x10_64, a4) /* likely */ == 0) {
                v10 = 0;
                goto L_b41;
            }
            if ((uint32_t)sub_14127f620(v7, v6, v2) == 0) {
                v10 = 0;
                goto L_b41;
            }
            if ((uint32_t)sub_14127f5e0(v6, v6, v7, v2) == 0) {
                v10 = 0;
                goto L_b41;
            }
            v11 = v6;
            v12 = (struct s_141213fa0_0 *)a1->f0x60_64;
        }
        if ((uint32_t)sub_14127f5e0(v7, v11, v12, v2) == 0) {
            v10 = 0;
        } else {
            if (a3->f0x28_32 == 0) {
                v13 = (uint32_t)((fn_t)v3)(a1, v6, a3->f0x18_64, a3->f0x20_64, a4) /* likely */ == 0;
            } else {
                v13 = sub_1412141c0(v6, a3->f0x18_64) == 0;
            }
            if (v13) {
                v10 = 0;
            } else if ((uint32_t)sub_14127f620(a2->f0x20_64, v6, v2) == 0) {
                v10 = 0;
            } else {
                a2->f0x28_32 = 0;
                if ((uint32_t)((fn_t)v4)(a1, v9, a3->f0x18_64, a4) /* likely */ == 0) {
                    v10 = 0;
                } else if ((uint32_t)((fn_t)v3)(a1, v8, a3->f0x10_64, v9, a4) /* likely */ == 0) {
                    v10 = 0;
                } else if ((uint32_t)sub_14127f690(v8, v8, 2, v2) == 0) {
                    v10 = 0;
                } else if ((uint32_t)sub_14127f620(v6, v8, v2) == 0) {
                    v10 = 0;
                } else if ((uint32_t)((fn_t)v4)(a1, a2->f0x10_64, v7, a4) /* likely */ == 0) {
                    v10 = 0;
                } else {
                    v14 = (struct s_14126f5b0_1 *)a2->f0x10_64;
                    if ((uint32_t)sub_14127f910(v14, v14, v6, v2) == 0) {
                        v10 = 0;
                    } else if ((uint32_t)((fn_t)v4)(a1, v6, v9, a4) /* likely */ == 0) {
                        v10 = 0;
                    } else if ((uint32_t)sub_14127f690(v9, v6, 3, v2) == 0) {
                        v10 = 0;
                    } else if ((uint32_t)sub_14127f910(v6, v8, a2->f0x10_64, v2) == 0) {
                        v10 = 0;
                    } else if ((uint32_t)((fn_t)v3)(a1, v6, v7, v6, a4) /* likely */ == 0) {
                        v10 = 0;
                    } else {
                        v10 = (uint32_t)sub_14127f910(a2->f0x18_64, v6, v9, v2) != 0;
                    }
                }
            }
        }
    }
L_b41:
    sub_14126efa0(a4);
    sub_14126f020(v5);
    a4 = (struct s_14126efa0_0 *)(uint64_t)v10;
    return (uint64_t)a4;
}
