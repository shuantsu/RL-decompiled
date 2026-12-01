/* BN_mod_sqrt @ 0x1412f9320
 * name: BN_mod_sqrt (string, likely)
 * source (likely, from 4 reporter calls): crypto\bn\bn_sqrt.c:43-215
 * name from strings (likely, unique): "BN_mod_sqrt" in crypto\bn\bn_sqrt.c:43-215
 * 1967 bytes, 103 blocks, 521 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f9342 __chkstk
 *   0x1412f935f sub_141214410
 *   0x1412f9373 sub_141213bb0
 *   0x1412f9383 sub_1404e7ad0
 *   0x1412f9393 sub_141214430
 *   0x1412f93a3 sub_14126f3c0
 *   0x1412f93b3 sub_14126f0e0
 *   0x1412f93c0 sub_14126f0e0
 *   0x1412f93d0 sub_14126f0e0
 *   0x1412f93db sub_14126f0e0
 *   0x1412f93e6 sub_14126f0e0
 *   0x1412f93f3 sub_14126f0e0
 *   0x1412f940f sub_1412147b0
 *   0x1412f942e sub_14127f970
 *   0x1412f9445 sub_1412143c0
 *   0x1412f9459 sub_1412143c0
 *   0x1412f9482 sub_14127f620
 *   0x1412f949b sub_141247cf0
 *   0x1412f94c1 sub_14126fdd0
 *   0x1412f94da sub_14127f850
 *   0x1412f94f8 sub_14127f790
 *   0x1412f950d sub_141247990
 *   0x1412f9530 sub_14127f790
 *   0x1412f954e sub_14127f790
 *   0x1412f9561 sub_1412141c0
 *   0x1412f957a sub_1412141c0
 *   0x1412f959d sub_141214820
 *   0x1412f95ba sub_141279ed0
 *   0x1412f95cd sub_141214c10
 *   0x1412f95f5 (indirect)
 *   0x1412f9602 sub_1404e7ad0
 *   0x1412f9611 sub_141214b70
 *   0x1412f9627 sub_1412f9090
 *   0x1412f9654 sub_1411f1920
 *   0x1412f966c sub_1411f1a40
 *   0x1412f9684 sub_141247cf0
 *   0x1412f96a2 sub_14126fdd0
 *   0x1412f96b2 sub_141214430
 *   0x1412f96bb sub_1411f1920
 *   0x1412f96d3 sub_1411f1a40
 *   0x1412f96e8 sub_141247e60
 *   0x1412f96f8 sub_1404e7ad0
 *   0x1412f970f sub_14127f970
 *   0x1412f971f sub_1404e7ad0
 *   0x1412f972b sub_141214ca0
 *   0x1412f9733 sub_14126efa0
 *   0x1412f974d sub_141214b70
 *   0x1412f976f sub_14126fdd0
 *   0x1412f977f sub_1404e7ad0
 *   0x1412f9799 sub_14127f850
 *   0x1412f97b9 sub_14127f790
 *   0x1412f97d9 sub_14127f790
 *   0x1412f97e9 sub_141214430
 *   0x1412f9811 sub_14127f850
 *   0x1412f9826 sub_14127f790
 *   0x1412f9836 sub_141214430
 *   0x1412f9845 sub_1411f1920
 *   0x1412f985a sub_1412141c0
 *   0x1412f987c sub_14127f850
 *   0x1412f98a0 sub_14127f790
 *   0x1412f98c0 sub_14127f790
 *   0x1412f98de sub_14127f790
 *   0x1412f98f0 sub_141214430
 *   0x1412f9908 sub_1412141c0
 *   0x1412f991d sub_1411f1920
 *   0x1412f9938 sub_141247cf0
 *   0x1412f9955 sub_141247480
 *   0x1412f9978 sub_14126fdd0
 *   0x1412f9992 sub_14127f850
 *   0x1412f99a1 sub_141213fa0
 *   0x1412f99aa sub_1411f1920
 *   0x1412f99c2 sub_1411f1a40
 *   0x1412f99d3 sub_1411f1b40
 *   0x1412f99e5 sub_141213f20
 *   0x1412f99fa sub_14126efa0
 *   0x1412f9a0c sub_1412147b0
 *   0x1412f9a1c sub_141214430
 *   0x1412f9a27 sub_141214b70
 *   0x1412f9a40 sub_141213bb0
 *   0x1412f9a4e sub_1412147b0
 *   0x1412f9a60 sub_1412143c0
 *   0x1412f9a6b sub_141214b70
 *   0x1412f9a7c sub_141214310
 *   0x1412f9a83 sub_1411f1920
 *   0x1412f9a9b sub_1411f1a40
 *   0x1412f9aaa sub_1411f1b40
 * structure: 75 ifs, 0 switches, 5 loops, 50 gotos, 12 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fda280 "BN_mod_sqrt"
 *   0x141fda290 "crypto\\bn\\bn_sqrt.c"
 * interface:
 *   signature: i64@rax BN_mod_sqrt(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f9320_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f9320_2) == 20, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141214430_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f9320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f9320_32) == 20, "");

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f9320 BN_mod_sqrt (1967 bytes)
// likely: the result (heuristic)
uint64_t BN_mod_sqrt(struct s_141213f20_0 *a1, struct s_1404e7ad0_0 *a2, struct s_1412f9320_2 *a3, struct s_14126efa0_0 *a4)
{
    struct s_141213fa0_1 *v1;
    struct s_141214430_0 *v2;
    struct s_1412f9320_32 *v3;
    struct s_1404e7ad0_0 *v4;
    struct s_1404e7ad0_0 *v5;
    struct s_1404e7ad0_0 *v6;
    struct s_141213f20_0 *v7;
    uint64_t v8, v12, v14, v15, v18, v23, v24;
    uint32_t v9, v10, v26;
    int32_t v11, v13, v16, v17, v19, v20, v21, v22, v25;
    struct s_141214b70_0 *v27;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    __chkstk();
    if ((uint32_t)sub_141214410(a3) != 0) {
        if ((uint32_t)sub_141213bb0(a3, 1) == 0) {
            if ((uint32_t)sub_1404e7ad0(a2) == 0) {
                if ((uint32_t)sub_141214430(a2) == 0) {
                    sub_14126f3c0(a4);
                    local_48 = 1;
                    v1 = (struct s_141213fa0_1 *)sub_14126f0e0(a4);
                    local_40 = (uint64_t)v1;
                    v2 = (struct s_141214430_0 *)sub_14126f0e0(a4);
                    local_30 = (uint64_t)v2;
                    v3 = (struct s_1412f9320_32 *)sub_14126f0e0(a4);
                    v4 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a4);
                    v5 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a4);
                    local_38 = (uint64_t)v5;
                    v6 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a4);
                    if (v6 != NULL) {
                        if (a1 != NULL) {
                            v7 = a1;
                        } else {
                            v7 = (struct s_141213f20_0 *)sub_1412147b0();
                            if (v7 == NULL) goto L_b86;
                        }
                        sub_14127f970(v1, a2, a3, a4, /*out rax*/ &v8);
                        if ((uint32_t)v8 != 0) {
                            if ((uint32_t)sub_1412143c0(a3, 1) == 0) {
                                v9 = 1;
                                for (;;) {
                                    v10 = v9 + 1;
                                    if ((uint32_t)sub_1412143c0(a3, v10) == 0) {
                                        v9 = v10;
                                    } else {
                                        break;
                                    }
                                }
                                if (v9 != 0) {
                                    if (v9 == 1) {
                                        if ((uint32_t)sub_14127f620(v4, v1, a3) == 0) goto L_b84;
                                        if ((uint32_t)sub_141247cf0(v3, a3, 3) == 0) goto L_b84;
                                        v3->f0x10_32 = 0;
                                        if ((uint32_t)sub_14126fdd0(v2, v4, v3, a3, a4) == 0) goto L_b84;
                                        if ((uint32_t)sub_14127f850(v6, v2, a3, a4) == 0) goto L_b84;
                                        if ((uint32_t)sub_14127f790(v4, v4, v6, a3, a4) == 0) goto L_b84;
                                        if ((uint32_t)sub_141247990(v4, 1) == 0) goto L_b84;
                                        if ((uint32_t)sub_14127f790(v5, v1, v2, a3, a4) == 0) goto L_b84;
                                        if ((uint32_t)sub_14127f790(v5, v5, v4, a3, a4) == 0) goto L_b84;
                                        if (sub_1412141c0(v7, v5) == 0) goto L_b84;
                                        goto L_b79;
                                    }
                                    if (sub_1412141c0(v3, a3) == 0) goto L_b84;
                                    v3->f0x10_32 = 0;
                                    v11 = 2;
                                    for (;;) {
                                        if (v11 >= 22) {
                                            v12 = sub_141214820(a3);
                                            if ((uint32_t)sub_141279ed0(v6, (uint32_t)v12, 0, 0, 0, a4) == 0) goto L_b84;
                                            if ((int32_t)sub_141214c10(v6, a3) >= 0) {
                                                if ((uint32_t)((fn_t)(a3->f0x10_32 != 0 ? (uint64_t)sub_14126f510 : (uint64_t)sub_14126f5b0))(v6, v6, a3) /* likely */ == 0) goto L_b84;
                                            }
                                            if ((uint32_t)sub_1404e7ad0(v6) == 0) goto L_b30;
                                        }
                                        if ((uint32_t)sub_141214b70(v6, (int64_t)v11) == 0) goto L_b84;
                                    L_b30:
                                        v13 = (uint32_t)sub_1412f9090(v6, v3, a4);
                                        if (v13 < -1) goto L_b84;
                                        if (v13 != 0) {
                                            if (v13 == 1) goto continue_1412f9642;
                                            if (v13 == -1) {
                                                if ((uint32_t)sub_141247cf0(v3, v3, v10) == 0) goto L_b84;
                                                if ((uint32_t)sub_14126fdd0(v6, v6, v3, a3, a4) == 0) goto L_b84;
                                                if ((uint32_t)sub_141214430(v6) != 0) {
                                                    sub_1411f1920();
                                                    v14 = 230;
                                                    goto L_b40;
                                                }
                                                if ((uint32_t)sub_141247e60(v4, v3) == 0) goto L_b84;
                                                if ((uint32_t)sub_1404e7ad0(v4) == 0) {
                                                    if ((uint32_t)sub_14126fdd0(v5, v1, v4, a3, a4) == 0) goto L_b84;
                                                    if ((uint32_t)sub_1404e7ad0(v5) != 0) goto L_b45;
                                                } else {
                                                    sub_14127f970(v4, v1, a3, a4, /*out rax*/ &v15);
                                                    if ((uint32_t)v15 == 0) goto L_b84;
                                                    if ((uint32_t)sub_1404e7ad0(v4) != 0) goto L_b45;
                                                    if ((uint32_t)sub_141214b70(v5, 1) == 0) goto L_b84;
                                                }
                                                if ((uint32_t)sub_14127f850(v2, v5, a3, a4) == 0) goto L_b84;
                                                if ((uint32_t)sub_14127f790(v2, v2, v1, a3, a4) == 0) goto L_b84;
                                                if ((uint32_t)sub_14127f790(v5, v5, v1, a3, a4) == 0) goto L_b84;
                                                if ((uint32_t)sub_141214430(v2) == 0) {
                                                    v16 = v10;
                                                    for (;;) {
                                                        if (v16 >= 2) {
                                                            v17 = 1;
                                                            do {
                                                                if (v17 != 1) {
                                                                    v18 = sub_14127f790(v4, v4, v4, a3, a4);
                                                                } else {
                                                                    v18 = sub_14127f850(v4, v2, a3, a4);
                                                                }
                                                                if ((uint32_t)v18 == 0) goto L_b84;
                                                                if ((uint32_t)sub_141214430(v4) == 0) goto continue_1412f983f;
                                                                if (sub_1412141c0(v4, v6) == 0) goto L_b84;
                                                                v19 = v16 - v17 - 1;
                                                                if (v19 >= 1) {
                                                                    v20 = v19;
                                                                    do {
                                                                        if ((uint32_t)sub_14127f850(v4, v4, a3, a4) == 0) goto L_b84;
                                                                        v21 = v20 - 1;
                                                                        v20 = v21;
                                                                    } while (v20 > 0);
                                                                }
                                                                if ((uint32_t)sub_14127f790(v6, v4, v4, a3, a4) == 0) goto L_b84;
                                                                if ((uint32_t)sub_14127f790(v5, v5, v4, a3, a4) == 0) goto L_b84;
                                                                if ((uint32_t)sub_14127f790(v2, v2, v6, a3, a4) == 0) goto L_b84;
                                                                goto continue_1412f98ee;
                                                            continue_1412f983f:
                                                                v22 = v17 + 1;
                                                                v17 = v22;
                                                            } while (v17 < v16);
                                                        }
                                                        sub_1411f1920();
                                                        v23 = 322;
                                                        goto L_b82;
                                                    continue_1412f98ee:
                                                        if ((uint32_t)sub_141214430(v2) != 0) break;
                                                        v16 = v17;
                                                    }
                                                }
                                                if (sub_1412141c0(v7, v5) == 0) goto L_b84;
                                                goto L_b79;
                                            }
                                        L_1412f9654:
                                            sub_1411f1920();
                                            sub_1411f1a40("crypto\\bn\\bn_sqrt.c", 215, "BN_mod_sqrt");
                                            v24 = 113;
                                            goto L_b83;
                                        }
                                        sub_1411f1920();
                                        v14 = 203;
                                    L_b40:
                                        sub_1411f1a40("crypto\\bn\\bn_sqrt.c", v14, "BN_mod_sqrt");
                                        v24 = 112;
                                        goto L_b83;
                                    continue_1412f9642:
                                        v25 = v11 + 1;
                                        if (v25 >= 82) goto L_1412f9654;
                                        v11 = v25;
                                    }
                                }
                            }
                            if ((uint32_t)sub_141247cf0(v3, a3, 2) == 0) goto L_b84;
                            v3->f0x10_32 = 0;
                            if ((uint32_t)sub_141247480(v3, 1) == 0) goto L_b84;
                            if ((uint32_t)sub_14126fdd0(v7, v1, v3, a3, a4) == 0) goto L_b84;
                        L_b79:
                            if ((uint32_t)sub_14127f850(v5, v7, a3, a4) == 0) goto L_b84;
                            if ((uint32_t)sub_141213fa0(v5, v1) == 0) {
                                sub_14126efa0(a4);
                                return (uint64_t)v7;
                            }
                            sub_1411f1920();
                            v23 = 353;
                        L_b82:
                            sub_1411f1a40("crypto\\bn\\bn_sqrt.c", v23, "BN_mod_sqrt");
                            v24 = 111;
                        L_b83:
                            sub_1411f1b40(3, v24, 0) /* likely */;
                        }
                    L_b84:
                        if (v7 != a1) {
                            sub_141213f20(v7);
                        }
                    }
                L_b86:
                    v26 = 1;
                    goto L_b87;
                }
            }
            if (a1 != NULL) {
                v7 = a1;
            } else {
                v7 = (struct s_141213f20_0 *)sub_1412147b0();
                if (v7 == NULL) {
                    v26 = 0;
                    goto L_b87;
                }
            }
            v27 = (struct s_141214b70_0 *)sub_141214b70(v7, (int64_t)(int32_t)sub_141214430(a2));
            goto L_b102;
        }
    }
    if ((uint32_t)sub_141213bb0(a3, 2) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_sqrt.c", 43, "BN_mod_sqrt");
        sub_1411f1b40(3, 112, 0) /* likely */;
        return 0;
    }
    if (a1 != NULL) {
        v7 = a1;
    } else {
        v7 = (struct s_141213f20_0 *)sub_1412147b0();
        if (v7 == NULL) {
            v26 = 0;
            goto L_b87;
        }
    }
    v27 = (struct s_141214b70_0 *)sub_141214b70(v7, (int64_t)(int32_t)sub_1412143c0(a2, 0));
L_b102:
    if ((uint32_t)(uint64_t)v27 != 0) {
        return (uint64_t)v7;
    }
    if (v7 == a1) {
        return 0;
    }
    sub_141214310(v7);
    return 0;
L_b45:
    sub_141214ca0(v7);
    sub_14126efa0(a4);
    return (uint64_t)v7;
L_b87:
    if (v26 == 0) {
        return 0;
    }
    v7 = NULL;
    sub_14126efa0(a4);
    return (uint64_t)v7;
}
