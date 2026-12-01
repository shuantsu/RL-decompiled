/* sub_1412718c0 @ 0x1412718c0
 * source (likely, from 1 reporter call): crypto\bn\bn_exp.c:174
 * contains code of (likely; no name: none is this function's alone): BN_mod_exp_recp (crypto\bn\bn_exp.c:174)
 * 991 bytes, 56 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412718cf __chkstk
 *   0x14127191b sub_141214390
 *   0x14127192e sub_141214390
 *   0x141271941 sub_141214390
 *   0x141271959 sub_141214820
 *   0x14127196f sub_141213bb0
 *   0x14127197b sub_141214ca0
 *   0x141271985 sub_141214b70
 *   0x1412719a1 __security_check_cookie
 *   0x1412719c4 sub_1412c38e0
 *   0x1412719cc sub_14126f3c0
 *   0x1412719d4 sub_14126f0e0
 *   0x1412719df sub_14126f0e0
 *   0x141271a04 sub_1412141c0
 *   0x141271a24 sub_1412c3930
 *   0x141271a3d sub_14127f970
 *   0x141271a4d sub_1404e7ad0
 *   0x141271a59 sub_141214ca0
 *   0x141271abb sub_1412c3c20
 *   0x141271adb sub_14126f0e0
 *   0x141271b09 sub_1412c3c20
 *   0x141271b32 sub_141214b70
 *   0x141271b48 sub_1412143c0
 *   0x141271b68 sub_1412c3c20
 *   0x141271ba0 sub_1412143c0
 *   0x141271bf3 sub_1412c3c20
 *   0x141271c20 sub_1412c3c20
 *   0x141271c4a sub_14126efa0
 *   0x141271c54 sub_1412c3890
 *   0x141271c6a sub_1411f1920
 *   0x141271c82 sub_1411f1a40
 *   0x141271c93 sub_1411f1b40
 * structure: 35 ifs, 0 switches, 4 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f95b68 "crypto\\bn\\bn_exp.c"
 *   0x141f95b80 "BN_mod_exp_recp"
 * interface:
 *   signature: i32@rax sub_1412718c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_141214b70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412718c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412718c0_3) == 20, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412143c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127e520_2; /* likely: accessed elsewhere (types.h) */

// 0x1412718c0 sub_1412718c0 (991 bytes)
// likely: the result (heuristic)
int32_t sub_1412718c0(struct s_141214b70_0 *a1, struct s_141214390_0 *a2, struct s_141214390_0 *a3, struct s_1412718c0_3 *a4, uint64_t a5)
{
    struct s_14126efa0_0 *v1;
    int32_t v2, v8, v15, v19, v20, v21, v22, v23;
    struct s_1412718c0_3 *v3, *v5;
    struct s_1404e7ad0_0 *v4;
    uint64_t v6, v7, v11, v12, v14;
    int64_t v9;
    struct s_14126f0e0_16 *v10;
    uint32_t v13, v17, v18, v24, v25;
    struct s_1412143c0_0 *v16;
    uint8_t local_1e8[48];
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint8_t local_198[64];
    uint64_t local_158;

    __chkstk();
    v1 = (struct s_14126efa0_0 *)a5;
    local_1b0 = (uint64_t)a3;
    local_1a8 = (uint64_t)v1;
    local_1b8 = 0;
    if ((uint32_t)sub_141214390(a3, 4) == 0) {
        if ((uint32_t)sub_141214390(a2, 4) == 0) {
            if ((uint32_t)sub_141214390(a4, 4) == 0) {
                v2 = (uint32_t)sub_141214820(a3);
                if (v2 != 0) {
                    sub_1412c38e0(local_198);
                    sub_14126f3c0(v1);
                    v3 = (struct s_1412718c0_3 *)sub_14126f0e0(v1);
                    v4 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v1);
                    local_158 = (uint64_t)v4;
                    if (v4 != NULL) {
                        if (a4->f0x10_32 == 0) {
                            v5 = a4;
                        } else {
                            if (sub_1412141c0(v3, a4) == 0) goto L_b52;
                            v3->f0x10_32 = 0;
                            v5 = v3;
                        }
                        if ((int32_t)sub_1412c3930(local_198, v5, v1) /* likely */ >= 1) {
                            sub_14127f970(v4, a2, a4, v1, /*out rax*/ &v6);
                            if ((uint32_t)v6 != 0) {
                                if ((uint32_t)sub_1404e7ad0(v4) == 0) {
                                    if (v2 < 672) {
                                        if (v2 < 240) {
                                            if (v2 > 79) {
                                                v7 = 4;
                                            } else {
                                                v7 = v2 > 23 ? (uint32_t)3 : 1;
                                                if (v2 < 24) goto L_b30;
                                            }
                                        } else {
                                            v7 = 5;
                                        }
                                    } else {
                                        v7 = 6;
                                    }
                                    if ((uint32_t)sub_1412c3c20(v3, v4, v4, local_198, v1) == 0) goto L_b52;
                                    v8 = (uint32_t)1 << ((uint8_t)(v7 - 1) & 0x1f);
                                    if (v8 >= 2) {
                                        v9 = 1;
                                        for (;;) {
                                            v10 = (struct s_14126f0e0_16 *)sub_14126f0e0(v1);
                                            v11 = (uint64_t)local_1e8 + (v9 << 3);
                                            *(ptr_u *)(v11 + 144) = v10;
                                            if (v10 == NULL) goto L_b52;
                                            if ((uint32_t)sub_1412c3c20(v10, *(uint64_u *)(v11 + 136), v3, local_198, v1) == 0) goto L_b52;
                                            v9 = v9 + 1;
                                            if (v9 >= v8) break;
                                        }
                                    }
                                L_b30:
                                    local_1b4 = 1;
                                    if ((uint32_t)sub_141214b70(a1, 1) != 0) {
                                        v12 = (uint32_t)(v2 - 1);
                                        v13 = 1;
                                        for (;;) {
                                            if ((uint32_t)sub_1412143c0(local_1b0, (uint32_t)v12) != 0) {
                                                if ((uint32_t)v7 < 2) {
                                                    v14 = 0;
                                                    v15 = 1;
                                                } else {
                                                    v16 = (struct s_1412143c0_0 *)local_1b0;
                                                    v17 = v12 - 1;
                                                    v18 = 1;
                                                    v14 = 0;
                                                    v15 = 1;
                                                    do {
                                                        if ((int32_t)v17 < 0) break;
                                                        if ((uint32_t)sub_1412143c0(v16, v17) != 0) {
                                                            v15 = (uint32_t)(v15 << ((uint8_t)(v18 - (uint32_t)v14) & 0x1f)) | 1;
                                                            v14 = v18;
                                                        }
                                                        v19 = v18 + 1;
                                                        v17 = v17 - 1;
                                                        v18 = v19;
                                                    } while ((int32_t)v18 < (int32_t)v7);
                                                    v1 = (struct s_14126efa0_0 *)local_1a8;
                                                }
                                                if (local_1b4 == 0) {
                                                    v20 = v14 + 1;
                                                    if (v20 >= 1) {
                                                        v21 = 0;
                                                        do {
                                                            if ((uint32_t)sub_1412c3c20(a1, a1, a1, local_198, v1) == 0) goto L_b52;
                                                            v22 = v21 + 1;
                                                            v21 = v22;
                                                        } while (v21 < v20);
                                                    }
                                                }
                                                if ((uint32_t)sub_1412c3c20(a1, a1, *(uint64_u *)(local_1e8 + ((int64_t)v15 >> 1 << 3) + 144), local_198, v1) == 0) break;
                                                v23 = (uint32_t)v12 - (uint32_t)v14;
                                                local_1b4 = 0;
                                                if (v23 > 0) {
                                                    v12 = (uint32_t)(v23 - 1);
                                                    v13 = 0;
                                                    continue;
                                                }
                                            } else {
                                                if (v13 == 0) {
                                                    if ((uint32_t)sub_1412c3c20(a1, a1, a1, local_198, v1) == 0) break;
                                                }
                                                if ((uint32_t)v12 != 0) {
                                                    v12 = (uint32_t)v12 - 1;
                                                    continue;
                                                }
                                            }
                                            local_1b8 = 1;
                                            break;
                                        }
                                    }
                                } else {
                                    sub_141214ca0(a1);
                                    local_1b8 = 1;
                                }
                            }
                        }
                    }
                L_b52:
                    sub_14126efa0(v1);
                    sub_1412c3890(local_198);
                    v24 = local_1b8;
                } else {
                    if ((uint32_t)sub_141213bb0(a4, 1) == 0) {
                        v25 = (uint32_t)sub_141214b70(a1, 1);
                    } else {
                        sub_141214ca0(a1);
                        v25 = 1;
                    }
                    v24 = v25;
                }
                return v24;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bn\\bn_exp.c", 174, "BN_mod_exp_recp");
    sub_1411f1b40(3, 0xc0101, 0) /* likely */;
    return 0;
}
