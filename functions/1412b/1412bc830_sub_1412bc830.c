/* sub_1412bc830 @ 0x1412bc830
 * 1615 bytes, 93 blocks, 452 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bc847 __chkstk
 *   0x1412bc863 sub_141213bb0
 *   0x1412bc873 sub_1404e7ad0
 *   0x1412bc896 sub_141214390
 *   0x1412bc8a9 sub_141214390
 *   0x1412bc8c1 sub_14126f3c0
 *   0x1412bc8c9 sub_14126f0e0
 *   0x1412bc8d4 sub_14126f0e0
 *   0x1412bc8df sub_14126f0e0
 *   0x1412bc8ea sub_14126f0e0
 *   0x1412bc8f5 sub_14126f0e0
 *   0x1412bc900 sub_14126f0e0
 *   0x1412bc910 sub_14126f0e0
 *   0x1412bc930 sub_1412147b0
 *   0x1412bc94b sub_141214b70
 *   0x1412bc953 sub_141214ca0
 *   0x1412bc95e sub_1412141c0
 *   0x1412bc972 sub_1412141c0
 *   0x1412bc991 sub_141214c10
 *   0x1412bc9ab sub_14127f970
 *   0x1412bc9c0 sub_141214410
 *   0x1412bc9d0 sub_141214820
 *   0x1412bc9e3 sub_1404e7ad0
 *   0x1412bc9fb sub_1412143c0
 *   0x1412bca09 sub_141214410
 *   0x1412bca1b sub_14126f650
 *   0x1412bca2e sub_141247e60
 *   0x1412bca40 sub_1412143c0
 *   0x1412bca56 sub_141247cf0
 *   0x1412bca6b sub_1412143c0
 *   0x1412bca79 sub_141214410
 *   0x1412bca8b sub_14126f650
 *   0x1412bca9e sub_141247e60
 *   0x1412bcab0 sub_1412143c0
 *   0x1412bcac6 sub_141247cf0
 *   0x1412bcad9 sub_141214c10
 *   0x1412bcaeb sub_14126f650
 *   0x1412bcb0c sub_14126f650
 *   0x1412bcb22 sub_14126f720
 *   0x1412bcb32 sub_1404e7ad0
 *   0x1412bcb47 sub_1404e7ad0
 *   0x1412bcb5b sub_141214820
 *   0x1412bcb65 sub_141214820
 *   0x1412bcb76 sub_141214b70
 *   0x1412bcb8c sub_14126f5b0
 *   0x1412bcb99 sub_141214820
 *   0x1412bcba4 sub_141214820
 *   0x1412bcbbc sub_141247c40
 *   0x1412bcbcf sub_141214c10
 *   0x1412bcbe0 sub_141214b70
 *   0x1412bcbf6 sub_14126f5b0
 *   0x1412bcc09 sub_14126f5b0
 *   0x1412bcc1f sub_14126f510
 *   0x1412bcc32 sub_141214c10
 *   0x1412bcc43 sub_141214b70
 *   0x1412bcc4f sub_141214b70
 *   0x1412bcc65 sub_14126f5b0
 *   0x1412bcc85 BN_div
 *   0x1412bcc9e sub_141214430
 *   0x1412bccb7 sub_141214450
 *   0x1412bccc6 sub_141247c40
 *   0x1412bccd5 sub_141214450
 *   0x1412bccea sub_141247ab0
 *   0x1412bccfb sub_1412141c0
 *   0x1412bcd12 sub_141247900
 *   0x1412bcd27 sub_14127e4e0
 *   0x1412bcd3d sub_14126f510
 *   0x1412bcd5c sub_1404e7ad0
 *   0x1412bcd76 sub_14126f5b0
 *   0x1412bcd82 sub_141214430
 *   0x1412bcd97 sub_141214c10
 *   0x1412bcdab sub_1412141c0
 *   0x1412bcdd6 sub_14127f970
 *   0x1412bce0f sub_141214310
 *   0x1412bce17 sub_14126efa0
 *   0x1412bce5b sub_1412bc550
 * structure: 61 ifs, 0 switches, 4 loops, 27 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412bc830(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bc830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bc830_32) == 20, "");

struct s_1412bc830_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bc830_33) == 12, "");

struct s_141214c10_1; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x1412bc830 sub_1412bc830 (1615 bytes)
// likely: the result (heuristic)
uint64_t sub_1412bc830(struct s_1412141c0_0 *a1, struct s_1412141c0_1 *a2, struct s_1404e7ad0_0 *a3, struct s_14126efa0_0 *a4, uint64_t a5)
{
    void *v1;
    struct s_1412bc830_32 *v2, *v3, *v4, *v6, *v7, *v15, *v16, *v17, *v23;
    struct s_1412bc830_33 *v5;
    struct s_141214c10_1 *v8;
    struct s_1412141c0_0 *v9;
    uint64_t v10, v25, v26, v28;
    uint32_t v11, v13, v18, v19, v20;
    int32_t v12, v14, v24;
    struct s_141214b70_0 *v21;
    struct s_141215150_0 *v22;
    bool v27;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a5;
    __chkstk();
    if ((uint32_t)sub_141213bb0(a3, 1) != 0) {
        *(uint32_u *)v1 = 1;
        return 0;
    }
    if ((uint32_t)sub_1404e7ad0(a3) != 0) {
        *(uint32_u *)v1 = 1;
        return 0;
    }
    *(uint32_u *)v1 = 0;
    if ((uint32_t)sub_141214390(a2, 4) == 0) {
        if ((uint32_t)sub_141214390(a3, 4) == 0) {
            sub_14126f3c0(a4);
            v2 = (struct s_1412bc830_32 *)sub_14126f0e0(a4);
            v3 = (struct s_1412bc830_32 *)sub_14126f0e0(a4);
            v4 = (struct s_1412bc830_32 *)sub_14126f0e0(a4);
            v5 = (struct s_1412bc830_33 *)sub_14126f0e0(a4);
            v6 = (struct s_1412bc830_32 *)sub_14126f0e0(a4);
            v7 = (struct s_1412bc830_32 *)sub_14126f0e0(a4);
            v8 = (struct s_141214c10_1 *)sub_14126f0e0(a4);
            local_48 = (uint64_t)v8;
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                if (a1 != NULL) {
                    v9 = a1;
                } else {
                    v9 = (struct s_1412141c0_0 *)sub_1412147b0();
                }
                local_50 = (uint64_t)v9;
                if (v9 != NULL) {
                    sub_141214b70(v4, 1);
                    sub_141214ca0(v7);
                    if (sub_1412141c0(v3, a2) != 0) {
                        if (sub_1412141c0(v2, a3) == 0) goto L_b83;
                        v2->f0x10_32 = 0;
                        if (v3->f0x10_32 == 0) {
                            if ((int32_t)sub_141214c10(v3, v2) < 0) goto L_b13;
                        }
                        sub_14127f970(v3, v3, v2, a4, /*out rax*/ &v10);
                        if ((uint32_t)v10 == 0) goto L_b83;
                    L_b13:
                        if ((uint32_t)sub_141214410(a3) != 0) {
                            if ((int32_t)sub_141214820(a3) <= 2048) {
                                if ((uint32_t)sub_1404e7ad0(v3) != 0) goto L_b71;
                                for (;;) {
                                    if ((uint32_t)sub_1412143c0(v3, 0) == 0) {
                                        v11 = 0;
                                        for (;;) {
                                            v12 = v11 + 1;
                                            if ((uint32_t)sub_141214410(v4) != 0) {
                                                if ((uint32_t)sub_14126f650(v4, v4, a3) == 0) goto L_b80;
                                            }
                                            if ((uint32_t)sub_141247e60(v4, v4) == 0) goto L_b80;
                                            if ((uint32_t)sub_1412143c0(v3, (uint32_t)v12) != 0) {
                                                if (v12 < 1) break;
                                                if ((uint32_t)sub_141247cf0(v3, v3, (uint32_t)v12) == 0) goto L_b80;
                                                break;
                                            }
                                            v11 = v12;
                                        }
                                    }
                                    if ((uint32_t)sub_1412143c0(v2, 0) == 0) {
                                        v13 = 0;
                                        for (;;) {
                                            v14 = v13 + 1;
                                            if ((uint32_t)sub_141214410(v7) != 0) {
                                                if ((uint32_t)sub_14126f650(v7, v7, a3) == 0) goto L_b80;
                                            }
                                            if ((uint32_t)sub_141247e60(v7, v7) == 0) goto L_b80;
                                            if ((uint32_t)sub_1412143c0(v2, (uint32_t)v14) != 0) {
                                                if (v14 < 1) break;
                                                if ((uint32_t)sub_141247cf0(v2, v2, (uint32_t)v14) == 0) goto L_b80;
                                                break;
                                            }
                                            v13 = v14;
                                        }
                                    }
                                    if ((int32_t)sub_141214c10(v3, v2) < 0) {
                                        if ((uint32_t)sub_14126f650(v7, v7, v4) == 0) goto L_b80;
                                        v15 = v2;
                                        v16 = v2;
                                        v17 = v3;
                                    } else {
                                        if ((uint32_t)sub_14126f650(v4, v4, v7) == 0) goto L_b80;
                                        v15 = v3;
                                        v16 = v3;
                                        v17 = v2;
                                    }
                                    if ((uint32_t)sub_14126f720(v15, v16, v17) == 0) goto L_b80;
                                    if ((uint32_t)sub_1404e7ad0(v3) != 0) goto L_b71;
                                }
                            }
                        }
                        if ((uint32_t)sub_1404e7ad0(v3) == 0) {
                            v18 = 0xffffffff;
                            for (;;) {
                                local_58 = v18;
                                v19 = (uint32_t)sub_141214820(v3);
                                if ((uint32_t)sub_141214820(v2) != v19) {
                                    v20 = (uint32_t)(sub_141214820(v3) + 1);
                                    if ((uint32_t)sub_141214820(v2) != v20) {
                                        v21 = (struct s_141214b70_0 *)BN_div(v5, v6, v2, v3, a4);
                                    } else {
                                        if ((uint32_t)sub_141247c40(v8, v3) == 0) goto L_b80;
                                        if ((int32_t)sub_141214c10(v2, v8) > -1) {
                                            if ((uint32_t)sub_14126f5b0(v6, v2, v8) == 0) goto L_b80;
                                            if ((uint32_t)sub_14126f510(v5, v8, v3) == 0) goto L_b80;
                                            if ((int32_t)sub_141214c10(v2, v5) > -1) {
                                                if ((uint32_t)sub_141214b70(v5, 3) == 0) goto L_b80;
                                                v21 = (struct s_141214b70_0 *)sub_14126f5b0(v6, v6, v3);
                                            } else {
                                                v21 = (struct s_141214b70_0 *)sub_141214b70(v5, 2);
                                            }
                                        } else {
                                            if ((uint32_t)sub_141214b70(v5, 1) == 0) goto L_b80;
                                            v21 = (struct s_141214b70_0 *)sub_14126f5b0(v6, v2, v3);
                                        }
                                    }
                                } else {
                                    if ((uint32_t)sub_141214b70(v5, 1) == 0) goto L_b80;
                                    v21 = (struct s_141214b70_0 *)sub_14126f5b0(v6, v2, v3);
                                }
                                if ((uint32_t)(uint64_t)v21 == 0) goto L_b80;
                                if ((uint32_t)sub_141214430(v5) == 0) {
                                    if ((uint32_t)sub_141214450(v5, 2) == 0) {
                                        if ((uint32_t)sub_141214450(v5, 4) == 0) {
                                            if (v5->f0x8_32 != 1) {
                                                v22 = (struct s_141215150_0 *)sub_14127e4e0(v2, v5, v4, a4);
                                            } else {
                                                if (sub_1412141c0(v2, v4) == 0) goto L_b80;
                                                v22 = (struct s_141215150_0 *)sub_141247900(v2, *(uint64_u *)v5->f0x0_64);
                                            }
                                        } else {
                                            v22 = (struct s_141215150_0 *)sub_141247ab0(v2, v4, 2);
                                        }
                                    } else {
                                        v22 = (struct s_141215150_0 *)sub_141247c40(v2, v4);
                                    }
                                    if ((uint32_t)(uint64_t)v22 == 0) goto L_b80;
                                    v23 = v2;
                                } else {
                                    v23 = v4;
                                }
                                if ((uint32_t)sub_14126f510(v2, v23, v7) == 0) goto L_b80;
                                v24 = -v18;
                                if ((uint32_t)sub_1404e7ad0(v6) != 0) {
                                    if (v24 > -1) goto L_b72;
                                    v7 = v4;
                                    v2 = v3;
                                    break;
                                }
                                v18 = v24;
                                v25 = (uint64_t)v6;
                                v6 = v7;
                                v7 = v4;
                                v4 = v2;
                                v2 = v3;
                                v3 = (struct s_1412bc830_32 *)v25;
                            }
                        }
                    L_b71:
                        if ((uint32_t)sub_14126f5b0(v7, a3, v7) == 0) goto L_b80;
                        v3 = v2;
                        v4 = v7;
                    L_b72:
                        if ((uint32_t)sub_141214430(v3) != 0) {
                            if (v4->f0x10_32 != 0) {
                                sub_14127f970(v9, v4, a3, a4, /*out rax*/ &v26);
                                v27 = (uint32_t)v26 == 0;
                            } else if ((int32_t)sub_141214c10(v4, a3) > -1) {
                                sub_14127f970(v9, v4, a3, a4, /*out rax*/ &v28);
                                v27 = (uint32_t)v28 == 0;
                            } else {
                                v27 = sub_1412141c0(v9, v4) == 0;
                            }
                            if (v27) goto L_b83;
                            sub_14126efa0(a4);
                            return (uint64_t)v9;
                        }
                        *(uint32_u *)v1 = 1;
                    }
                L_b80:;
                }
            }
        L_b83:
            if (a1 != NULL) {
                v9 = NULL;
                sub_14126efa0(a4);
                return (uint64_t)v9;
            }
            sub_141214310(v9);
            v9 = NULL;
            sub_14126efa0(a4);
            return (uint64_t)v9;
        }
    }
    v9 = (struct s_1412141c0_0 *)sub_1412bc550(a1, a2, a3, a4, v1);
    return (uint64_t)v9;
}
