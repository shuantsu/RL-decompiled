/* sub_141558cb0 @ 0x141558cb0
 * 812 bytes, 59 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141558cea sub_141613380
 *   0x141558cf5 sub_14165ad20
 *   0x141558d09 sub_1413c5580
 *   0x141558d43 sub_1416413a0
 *   0x141558d87 sub_14163a9b0
 *   0x141558d96 sub_141578b40
 *   0x141558dc7 sub_141625d40
 *   0x141558df4 sub_141634f20
 *   0x141558e0a sub_141578b40
 *   0x141558e1e sub_1413c5580
 *   0x141558eb8 sub_1413c5580
 *   0x141558f19 sub_1413c5580
 *   0x141558f68 sub_141578b40
 *   0x141558f76 sub_1413c5580
 *   0x141558f86 sub_1413c5580
 *   0x141558fa1 sub_141650600
 *   0x141558fa8 sub_141650390
 * structure: 34 ifs, 0 switches, 3 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142023c1c "prefix"
 *   0x1420272cc "uri"
 * interface:
 *   signature: void sub_141558cb0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141558cb0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_3) == 4, "");

struct s_141558cb0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141558cb0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_2) == 24, "");

struct s_141558cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141558cb0_35 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_141634f20_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_1) == 440, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141558cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_32) == 28, "");

struct s_141558cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_33) == 124, "");

struct s_141558cb0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14163a9b0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_34) == 24, "");

struct s_14163a9b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141558cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141558cb0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_35) == 512, "");

struct s_141558cb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_36) == 92, "");

struct s_141558cb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141634f20_0 * */
    uint64_t f0x30_64; /* struct s_141558cb0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_37) == 56, "");

struct s_141634f20_2; /* likely: accessed elsewhere (types.h) */

struct s_141634f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141558cb0_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_38) == 4, "");

struct s_141558cb0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_39) == 28, "");

struct s_141558cb0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_40) == 32, "");

struct s_141558cb0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_41) == 12, "");

struct s_141558cb0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_42) == 32, "");

struct s_141558cb0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_43) == 16, "");

struct s_141558cb0_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_44) == 28, "");

struct s_141558cb0_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_141558cb0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141558cb0_45) == 24, "");

// 0x141558cb0 sub_141558cb0 (812 bytes)
// likely: that there is no result (heuristic)
void sub_141558cb0(uint64_t a1, struct s_141558cb0_1 *a2, struct s_141558cb0_2 *a3, struct s_141558cb0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v17, v21, v24, v27, v31, v32, v33, v35;
    struct s_141558cb0_33 *v2;
    struct s_141558cb0_34 *v3;
    struct s_141558cb0_36 *v5;
    struct s_141558cb0_37 *v6, *v9;
    struct s_141634f20_2 *v7;
    struct s_141558cb0_38 *v8;
    struct s_141558cb0_40 *v10;
    struct s_141558cb0_41 *v11;
    void *v12, *v14, *v28;
    int64_t v13, v15;
    struct s_141558cb0_42 *v16;
    struct s_141558cb0_43 *v18;
    uint8_t v19, v22;
    struct s_141558cb0_44 *v20, *v26;
    struct s_141558cb0_39 *v23;
    struct s_141558cb0_45 *v25;
    uint64_t v29, v30;
    struct s_141558cb0_32 *v34;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[16];

    local_38 = 0;
    if (a5 != 0) {
        v1 = a3->f0x0_32 & 0x1f;
        if (v1 - 12 <= 3) {
            if (a3->f0x10_64 != 0) {
                local_38 = 0;
                v2 = (struct s_141558cb0_33 *)sub_1416413a0(a2, a3);
                v3 = (struct s_141558cb0_34 *)a6;
                if (v2->f0x78_32 == 7) {
                    if ((~(v2->f0x70_8 >> 5) & 1) != 0) {
                        v4 = v3->f0x0_32 & 0x1f;
                        if (v4 - 2 < 3) {
                            sub_141578b40(a4, 1);
                            return;
                        }
                        if (v4 == 10) {
                            if (*(uint8_t *)sub_14163a9b0(&a5, v3->f0x10_64, &local_38) != 0) {
                                sub_141578b40(a4, 1);
                                return;
                            }
                        }
                    }
                }
                v5 = *(ptr_u *)(a2->f0x10_64 + 504);
                local_30 = (uint64_t)v5 + 64;
                v5->f0x58_32 = v5->f0x58_32 + 1;
                if (*(uint8_t *)sub_141625d40(v3, &a5, &local_30) != 0) {
                    v6 = (struct s_141558cb0_37 *)a3->f0x10_64;
                    v7 = (struct s_141634f20_2 *)a2->f0x1b0_64;
                    local_28 = 0;
                    v8 = (struct s_141558cb0_38 *)sub_141634f20(v6->f0x28_64, &local_30, v7, &local_28, v6);
                    if (v8 == NULL) {
                        v9 = (struct s_141558cb0_37 *)a3->f0x10_64;
                        if ((uint64_t)v9 != 0xffffffffffffffd0) {
                            v10 = (struct s_141558cb0_40 *)local_30;
                            v10->f0x18_32 = v10->f0x18_32 + 1;
                            v11 = (struct s_141558cb0_41 *)v9->f0x30_64;
                            if (v11 == NULL) {
                                *(uint128_u *)local_20 = 0;
                                v12 = *(ptr_u *)local_20;
                                v13 = *(uint64_u *)&local_20[8];
                            } else {
                                v14 = (void *)v11 + 16;
                                v15 = v10->f0x1c_32 & v11->f0x8_32 & 0xffffff;
                                v16 = v14 + (v15 << 6);
                                if (v16->f0x0_64 == -2) {
                                    *(uint128_u *)local_20 = 0;
                                    v12 = *(ptr_u *)local_20;
                                    v13 = *(uint64_u *)&local_20[8];
                                } else if (v16->f0x8_64 != (uint64_t)v15) {
                                    *(uint128_u *)local_20 = 0;
                                    v12 = *(ptr_u *)local_20;
                                    v13 = *(uint64_u *)&local_20[8];
                                } else {
                                    v13 = v15;
                                    for (; v16->f0x8_64 != (uint64_t)v15 || v16->f0x18_64 != (uint64_t)v10; v16 = (uint64_t)v14 + (v13 << 6)) {
                                        v13 = v16->f0x0_64;
                                        if (v13 == -1) {
                                            *(uint128_u *)local_20 = 0;
                                            v12 = *(ptr_u *)local_20;
                                            v13 = *(uint64_u *)&local_20[8];
                                            goto L_b27;
                                        }
                                    }
                                    if (v13 > -1) {
                                        v12 = (void *)v9 + 48;
                                    } else {
                                        *(uint128_u *)local_20 = 0;
                                        v12 = *(ptr_u *)local_20;
                                        v13 = *(uint64_u *)&local_20[8];
                                    }
                                }
                            }
                        L_b27:
                            v17 = v10->f0x18_32;
                            v10->f0x18_32 = v17 - 1;
                            if (v17 == 1) {
                                sub_1413c5580(v10);
                            }
                            if (v12 != NULL) {
                                v18 = *(ptr_u *)v12;
                                if (v18 != NULL && v13 <= (int64_t)v18->f0x8_64) {
                                    v19 = *(uint8_t *)((void *)v18 + (v13 << 6) + 32);
                                    sub_141578b40(a4, ~v19 & 1);
                                    goto L_b15;
                                }
                            }
                        }
                        v20 = (struct s_141558cb0_44 *)local_30;
                        v21 = v20->f0x18_32;
                        v20->f0x18_32 = v21 - 1;
                        if (v21 != 1) goto L_b50;
                        sub_1413c5580(v20);
                        goto L_b50;
                    }
                    v22 = v8->f0x0_32 >> 1;
                    sub_141578b40(a4, ~v22 & 1);
                }
            L_b15:
                v23 = (struct s_141558cb0_39 *)local_30;
                v24 = v23->f0x18_32;
                v23->f0x18_32 = v24 - 1;
                if (v24 != 1) {
                    return;
                }
                sub_1413c5580(v23);
                return;
            }
        }
        if (v1 == 11) {
            v25 = (struct s_141558cb0_45 *)a6;
            if ((uint8_t)(v25->f0x0_32 & 0x1f) == 10) {
                v26 = (struct s_141558cb0_44 *)v25->f0x10_64;
                v27 = v26->f0x18_32;
                v26->f0x18_32 = v27 + 1;
                if (v27 == -1) {
                    sub_1413c5580(v26);
                }
                v28 = (void *)v26->f0x0_64;
                v29 = 0;
                for (;;) {
                    if (*(uint8_t *)(v28 + v29) == *(uint8_t *)("prefix" + v29)) goto continue_141558f42;
                    v30 = 0;
                    do {
                        if (*(uint8_t *)(v28 + v30) == *(uint8_t *)("uri" + v30)) goto continue_141558f61;
                        v31 = v26->f0x18_32;
                        v26->f0x18_32 = v31 - 1;
                        if (v31 != 1) goto L_b50;
                        sub_1413c5580(v26);
                        goto L_b50;
                    continue_141558f61:
                        v30 = v30 + 1;
                    } while (v30 != 4);
                L_141558f63:
                    sub_141578b40(a4, 1);
                    v32 = v26->f0x18_32;
                    v26->f0x18_32 = v32 - 1;
                    if (v32 != 1) {
                        return;
                    }
                    sub_1413c5580(v26);
                    return;
                continue_141558f42:
                    if (v29 == 6) goto L_141558f63;
                    v29 = v29 + 1;
                }
            }
        }
    L_b50:
        v33 = a4->f0x0_32;
        if ((uint8_t)(v33 & 0x1f) >= 10) {
            if (((uint8_t)(v33 >> 9) & 1) == 0) {
                sub_141650390(a4);
            } else {
                sub_141650600(a4);
            }
        }
        a4->f0x0_32 = a4->f0x0_32 & 0xffffffe1;
        a4->f0x0_32 = a4->f0x0_32 | 1;
        *(uint8_t *)local_20 = 0;
        *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_20;
        return;
    }
    sub_14165ad20(a2, sub_141613380(local_20, 1063, a2));
    v34 = *(ptr_u *)&local_20[8];
    v35 = v34->f0x18_32;
    v34->f0x18_32 = v35 - 1;
    if (v35 == 1) {
        sub_1413c5580(v34);
    }
    return;
}
