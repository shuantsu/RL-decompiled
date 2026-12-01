/* sub_1415446a0 @ 0x1415446a0
 * 606 bytes, 46 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415446d5 sub_141650600
 *   0x1415446dc sub_141650390
 *   0x141544731 sub_141625d40
 *   0x141544768 sub_141625d40
 *   0x14154477a sub_1413c5280
 *   0x141544788 sub_14157ad10
 *   0x1415447be sub_141625540
 *   0x1415447d0 sub_141397690
 *   0x1415447e4 sub_141397690
 *   0x141544814 sub_141397690
 *   0x141544827 sub_141397690
 *   0x141544852 sub_14157ad10
 *   0x14154486f sub_141650600
 *   0x141544879 sub_141650390
 *   0x14154489d sub_141650600
 *   0x1415448a4 sub_141650390
 *   0x1415448d0 sub_1413c5580
 *   0x1415448e7 sub_1413c5580
 * structure: 22 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415446a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415446a0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415446a0_3) == 4, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_1415446a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415446a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415446a0_1) == 24, "");

struct s_1415446a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415446a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415446a0_32) == 512, "");

struct s_1415446a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415446a0_33) == 92, "");

struct s_1415446a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415446a0_34) == 28, "");

struct s_1415446a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415446a0_35) == 28, "");

// 0x1415446a0 sub_1415446a0 (606 bytes)
// likely: that there is no result (heuristic)
void sub_1415446a0(uint64_t a1, struct s_1415446a0_1 *a2, struct s_141625d40_0 *a3, struct s_1415446a0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v8, v10, v11, v12, v13, v15, v18, v20;
    uint64_t v3;
    struct s_1415446a0_33 *v4, *v5;
    struct s_141625d40_0 *v6;
    void *v7;
    int32_t v9;
    bool v14;
    uint128_t v16;
    struct s_1415446a0_34 *v17;
    struct s_1415446a0_35 *v19;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];
    uint8_t local_20[16];

    v1 = a5;
    if (v1 == 0) {
        v2 = a4->f0x0_32;
        if ((uint8_t)(v2 & 0x1f) >= 10) {
            if (((uint8_t)(v2 >> 9) & 1) == 0) {
                sub_141650390(a4);
            } else {
                sub_141650600(a4);
            }
        }
        a4->f0x0_32 = a4->f0x0_32 & 0xffffffe2;
        a4->f0x0_32 = a4->f0x0_32 | 2;
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_20;
        return;
    }
    v3 = a2->f0x10_64 + 504;
    v4 = *(ptr_u *)v3;
    *(ptr_u *)local_20 = (void *)v4 + 64;
    v4->f0x58_32 = v4->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, &a5, local_20) != 0) {
        v5 = *(ptr_u *)v3;
        v6 = (struct s_141625d40_0 *)a6;
        local_40 = (uint64_t)v5 + 64;
        v5->f0x58_32 = v5->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40(v6, &a5, &local_40) != 0) {
            if ((uint32_t)sub_1413c5280(&local_40) != 0) {
                v7 = *(ptr_u *)local_20;
                local_50 = *(uint64_u *)local_40;
                local_48 = *(uint64_u *)v7;
                local_58 = 0;
                if (v1 >= 2) {
                    if (*(uint8_t *)sub_141625540((void *)v6 + 32, &a5, &local_58) == 0) goto L_b40;
                }
                v8 = (uint32_t)sub_141397690(&local_50);
                if (v8 != 0) {
                    v9 = 0;
                } else {
                    local_50 = local_50 - 1;
                    v9 = 0;
                }
                for (;;) {
                    v10 = (uint32_t)sub_141397690(&local_48);
                    if (v10 == 0) {
                        v11 = a4->f0x0_32;
                        local_48 = local_48 - 1;
                        if ((uint8_t)(v11 & 0x1f) >= 10) {
                            if (((uint8_t)(v11 >> 9) & 1) == 0) {
                                sub_141650390(a4);
                            } else {
                                sub_141650600(a4);
                            }
                        }
                        *(uint32_u *)local_30 = 0xffffffff;
                        break;
                    }
                    if (v9 < (int32_t)local_58 || v10 != v8) goto continue_141544848;
                    local_38 = local_48;
                    *(uint64_u *)local_30 = local_50;
                    do {
                        v12 = (uint32_t)sub_141397690(&local_38);
                        if (v12 == 0) {
                            local_38 = local_38 - 1;
                        }
                        v13 = (uint32_t)sub_141397690(local_30);
                        if (v13 == 0) {
                            *(uint64_u *)local_30 = *(uint64_u *)local_30 - 1;
                        }
                        v14 = v12 == 0;
                    } while (!v14 && v13 != 0 && v12 == v13);
                    if (v13 == 0) {
                        v15 = a4->f0x0_32;
                        if ((uint8_t)(v15 & 0x1f) >= 10) {
                            if (((uint8_t)(v15 >> 9) & 1) != 0) {
                                sub_141650600(a4);
                                *(uint32_u *)local_30 = v9;
                                break;
                            }
                            sub_141650390(a4);
                        }
                        *(uint32_u *)local_30 = v9;
                        break;
                    }
                    if (v14) {
                        sub_14157ad10(a4, 0xffffffff);
                        goto L_b40;
                    }
                continue_141544848:
                    v9 = v9 + 1;
                }
                v16 = *(uint128_u *)local_30;
                a4->f0x0_32 = a4->f0x0_32 & 0xffffffe2;
                a4->f0x0_32 = a4->f0x0_32 | 2;
                *(uint128_u *)((void *)a4 + 16) = v16;
            } else {
                sub_14157ad10(a4, 0);
            }
        }
    L_b40:
        v17 = (struct s_1415446a0_34 *)local_40;
        v18 = v17->f0x18_32;
        v17->f0x18_32 = v18 - 1;
        if (v18 == 1) {
            sub_1413c5580(v17);
        }
    }
    v19 = *(ptr_u *)local_20;
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_1413c5580(v19);
    }
    return;
}
