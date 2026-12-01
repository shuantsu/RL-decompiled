/* sub_141278100 @ 0x141278100
 * 690 bytes, 40 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141278117 __chkstk
 *   0x141278136 sub_141226350
 *   0x141278143 sub_141226350
 *   0x14127817c sub_141213fa0
 *   0x14127818d sub_141213fa0
 *   0x1412781d3 sub_14126f2d0
 *   0x1412781ec sub_14126f3c0
 *   0x1412781f4 sub_14126f0e0
 *   0x141278201 sub_14126f0e0
 *   0x14127820e sub_14126f0e0
 *   0x14127821b sub_14126f0e0
 *   0x141278244 (indirect)
 *   0x141278267 (indirect)
 *   0x14127828c (indirect)
 *   0x1412782ae (indirect)
 *   0x1412782c9 sub_141213fa0
 *   0x1412782f6 (indirect)
 *   0x141278314 (indirect)
 *   0x141278341 (indirect)
 *   0x14127835d (indirect)
 *   0x14127836f sub_141213fa0
 *   0x141278380 sub_14126efa0
 *   0x14127838a sub_14126f020
 * structure: 21 ifs, 0 switches, 0 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141278100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141278100_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141213fa0_1 * */
    uint64_t f0x18_64; /* struct s_141213fa0_1 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141278100_2) == 44, "");

struct s_141278100_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141213fa0_0 * */
    uint64_t f0x18_64; /* struct s_141213fa0_0 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141278100_1) == 44, "");

struct s_141278100_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[160];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141278100_0) == 176, "");

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

// 0x141278100 sub_141278100 (690 bytes)
// likely: the result (heuristic)
int32_t sub_141278100(struct s_141278100_0 *a1, struct s_141278100_1 *a2, struct s_141278100_2 *a3, struct s_14126efa0_0 *a4)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3, v8, v16;
    void *v4;
    struct s_14126efa0_0 *v7;
    struct s_141213fa0_0 *v9, *v13;
    struct s_141213fa0_1 *v10, *v14, *v15;
    struct s_14126f0e0_16 *v11;
    struct s_14126f0e0_16 *v12;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    __chkstk();
    local_38 = 0;
    v1 = sub_141226350(a1, a2);
    v2 = sub_141226350(a1, a3);
    if ((uint32_t)v1 == 0) {
        if ((uint32_t)v2 == 0) {
            if (a2->f0x28_32 != 0 && a3->f0x28_32 != 0) {
                if ((uint32_t)sub_141213fa0(a2->f0x10_64, a3->f0x10_64) == 0) {
                    if ((uint32_t)sub_141213fa0(a2->f0x18_64, a3->f0x18_64) == 0) {
                        v3 = 0;
                        return v3;
                    }
                }
                v3 = 1;
                return v3;
            }
            v4 = (void *)a1->f0x0_64;
            v5 = *(uint64_u *)(v4 + 248);
            v6 = *(uint64_u *)(v4 + 256);
            local_50 = v6;
            local_60 = v5;
            if (a4 != NULL) {
                v7 = NULL;
            } else {
                a4 = (struct s_14126efa0_0 *)sub_14126f2d0(a1->f0xa8_64);
                local_38 = (uint64_t)a4;
                if (a4 == NULL) {
                    v8 = 0xffffffff;
                    return v8;
                }
                v7 = a4;
            }
            sub_14126f3c0(a4);
            v9 = (struct s_141213fa0_0 *)sub_14126f0e0(a4);
            local_40 = (uint64_t)v9;
            v10 = (struct s_141213fa0_1 *)sub_14126f0e0(a4);
            local_58 = (uint64_t)v10;
            v11 = (struct s_14126f0e0_16 *)sub_14126f0e0(a4);
            local_68 = (uint64_t)v11;
            v12 = (struct s_14126f0e0_16 *)sub_14126f0e0(a4);
            local_48 = (uint64_t)v12;
            if (v12 == NULL) {
                v8 = 0xffffffff;
            } else {
                if (a3->f0x28_32 != 0) {
                    v13 = (struct s_141213fa0_0 *)a2->f0x10_64;
                } else {
                    if ((uint32_t)((fn_t)v6)(a1, v12, a3->f0x20_64, a4) /* likely */ == 0) {
                        v8 = 0xffffffff;
                        goto L_b36;
                    }
                    if ((uint32_t)((fn_t)v5)(a1, v9, a2->f0x10_64, v12, a4) /* likely */ == 0) {
                        v8 = 0xffffffff;
                        goto L_b36;
                    }
                    v13 = v9;
                }
                if (a2->f0x28_32 != 0) {
                    v14 = (struct s_141213fa0_1 *)a3->f0x10_64;
                } else {
                    if ((uint32_t)((fn_t)v6)(a1, v11, a2->f0x20_64, a4) /* likely */ == 0) {
                        v8 = 0xffffffff;
                        goto L_b36;
                    }
                    if ((uint32_t)((fn_t)v5)(a1, v10, a3->f0x10_64, v11, a4) /* likely */ == 0) {
                        v8 = 0xffffffff;
                        goto L_b36;
                    }
                    v14 = v10;
                }
                if ((uint32_t)sub_141213fa0(v13, v14) == 0) {
                    if (a3->f0x28_32 != 0) {
                        v13 = (struct s_141213fa0_0 *)a2->f0x18_64;
                    } else {
                        if ((uint32_t)((fn_t)v5)(a1, v12, v12, a3->f0x20_64, a4) /* likely */ == 0) {
                            v8 = 0xffffffff;
                            goto L_b36;
                        }
                        if ((uint32_t)((fn_t)v5)(a1, v9, a2->f0x18_64, v12, a4) /* likely */ == 0) {
                            v8 = 0xffffffff;
                            goto L_b36;
                        }
                    }
                    if (a2->f0x28_32 != 0) {
                        v15 = (struct s_141213fa0_1 *)a3->f0x18_64;
                        v8 = (uint32_t)sub_141213fa0(v13, v15) != 0;
                    } else if ((uint32_t)((fn_t)v5)(a1, v11, v11, a2->f0x20_64, a4) /* likely */ == 0) {
                        v8 = 0xffffffff;
                    } else if ((uint32_t)((fn_t)v5)(a1, v10, a3->f0x18_64, v11, a4) /* likely */ == 0) {
                        v8 = 0xffffffff;
                    } else {
                        v8 = (uint32_t)sub_141213fa0(v13, v14) != 0;
                    }
                } else {
                    v8 = 1;
                }
            }
        L_b36:
            sub_14126efa0(a4);
            sub_14126f020(v7);
            return v8;
        }
        v16 = 1;
    } else {
        v16 = (uint32_t)v2 == 0;
    }
    return v16;
}
