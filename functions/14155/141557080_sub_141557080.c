/* sub_141557080 @ 0x141557080
 * 693 bytes, 51 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415570b4 sub_141650600
 *   0x1415570bb sub_141650390
 *   0x141557110 sub_141625d40
 *   0x14155713f sub_141625d40
 *   0x141557195 sub_1416257c0
 *   0x141557201 sub_1413c5280
 *   0x141557215 sub_14157ad10
 *   0x141557226 sub_14157ad10
 *   0x14155723c sub_141397690
 *   0x141557254 sub_141397690
 *   0x14155727b sub_141397690
 *   0x14155728e sub_141397690
 *   0x1415572d8 sub_141650600
 *   0x1415572df sub_141650390
 *   0x141557308 sub_1413c5580
 *   0x14155731f sub_1413c5580
 * structure: 26 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141557080(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141557080_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557080_3) == 4, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141557080_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141557080_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557080_1) == 24, "");

struct s_141557080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141557080_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557080_32) == 512, "");

struct s_141557080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557080_33) == 92, "");

struct s_141557080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557080_34) == 36, "");

struct s_141557080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557080_35) == 28, "");

struct s_141557080_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141557080_36) == 28, "");

// 0x141557080 sub_141557080 (693 bytes)
// likely: that there is no result (heuristic)
void sub_141557080(uint64_t a1, struct s_141557080_1 *a2, struct s_141625d40_0 *a3, struct s_141557080_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v9, v12, v14, v15, v16, v17, v20, v22, v24;
    uint64_t v3, v11;
    struct s_141557080_33 *v4, *v5;
    struct s_141625d40_0 *v6;
    void *v7;
    bool v8, v18, v19;
    double v10;
    int32_t v13;
    struct s_141557080_35 *v21;
    struct s_141557080_36 *v23;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];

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
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_30;
        return;
    }
    v3 = a2->f0x10_64 + 504;
    v4 = *(ptr_u *)v3;
    local_40 = (uint64_t)v4 + 64;
    v4->f0x58_32 = v4->f0x58_32 + 1;
    if (*(uint8_t *)sub_141625d40(a3, &a5, &local_40) != 0) {
        v5 = *(ptr_u *)v3;
        v6 = (struct s_141625d40_0 *)a6;
        local_48 = (uint64_t)v5 + 64;
        v5->f0x58_32 = v5->f0x58_32 + 1;
        if (*(uint8_t *)sub_141625d40(v6, &a5, &local_48) != 0) {
            v7 = (void *)local_48;
            local_50 = *(uint64_u *)local_40;
            local_58 = *(uint64_u *)v7;
            v8 = v1 < 2;
            if (v8) {
                v9 = 0x7ffffff;
            } else {
                *(uint64_u *)local_30 = 0x419ffffffc000000;
                if (*(uint8_t *)sub_1416257c0((void *)v6 + 32, &a5, local_30) == 0) goto L_b44;
                v10 = *(double_u *)local_30;
                *(double_u *)local_30 = v10;
                v11 = *(uint64_u *)local_30;
                if ((v11 & 0x7ff0000000000000) != 0x7ff0000000000000 || (v11 & 0xfffffffffffff) == 0) {
                    *(double_u *)local_30 = v10;
                    if (*(uint64_u *)local_30 == 0x7ff0000000000000) {
                        v9 = 0x7ffffff;
                    } else {
                        *(double_u *)local_30 = v10;
                        if (*(uint64_u *)local_30 == 0xfff0000000000000) {
                            v9 = 0;
                        } else {
                            v9 = f64_to_i32_trunc(v10);
                        }
                    }
                } else {
                    v9 = 0x7ffffff;
                }
            }
            if ((uint32_t)sub_1413c5280(&local_48) != 0) {
                v12 = (uint32_t)sub_141397690(&local_58);
                if (v12 == 0) {
                    local_58 = local_58 - 1;
                }
                v13 = 0;
                v14 = 0xffffffff;
                for (;;) {
                    v15 = (uint32_t)sub_141397690(&local_50);
                    if (v15 == 0) {
                        local_50 = local_50 - 1;
                        break;
                    }
                    if (v13 > (int32_t)v9 || v15 != v12) goto continue_b36;
                    local_38 = local_50;
                    *(uint64_u *)local_30 = local_58;
                    for (;;) {
                        v16 = (uint32_t)sub_141397690(&local_38);
                        if (v16 == 0) {
                            local_38 = local_38 - 1;
                        }
                        v17 = (uint32_t)sub_141397690(local_30);
                        v18 = v17 != 0;
                        if (!v18) {
                            *(uint64_u *)local_30 = *(uint64_u *)local_30 - 1;
                        }
                        v19 = v16 == 0;
                        if (!v19) {
                            if (v17 != 0) goto continue_1415572a5;
                            v14 = v13;
                            break;
                        }
                    L_1415572a9:
                        if (v18) break;
                        v14 = v13;
                        break;
                    continue_1415572a5:
                        if (v16 != v17) goto L_1415572a9;
                    }
                    if (v19) break;
                continue_b36:
                    v13 = v13 + 1;
                }
                v20 = a4->f0x0_32;
                if ((uint8_t)(v20 & 0x1f) >= 10) {
                    if (((uint8_t)(v20 >> 9) & 1) == 0) {
                        sub_141650390(a4);
                    } else {
                        sub_141650600(a4);
                    }
                }
                a4->f0x0_32 = a4->f0x0_32 & 0xffffffe2;
                a4->f0x0_32 = a4->f0x0_32 | 2;
                *(uint32_u *)local_30 = v14;
                *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_30;
            } else if (v8) {
                sub_14157ad10(a4, *(uint32_u *)(local_40 + 32));
            } else {
                sub_14157ad10(a4, v9);
            }
        }
    L_b44:
        v21 = (struct s_141557080_35 *)local_48;
        v22 = v21->f0x18_32;
        v21->f0x18_32 = v22 - 1;
        if (v22 == 1) {
            sub_1413c5580(v21);
        }
    }
    v23 = (struct s_141557080_36 *)local_40;
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_1413c5580(v23);
    }
    return;
}
