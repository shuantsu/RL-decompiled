/* sub_14133cf80 @ 0x14133cf80
 * 1015 bytes, 40 blocks, 261 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133cf9f __chkstk
 *   0x14133cfce sub_14126f3c0
 *   0x14133cfd6 sub_14126f0e0
 *   0x14133cfe3 sub_14126f0e0
 *   0x14133cff0 sub_14126f0e0
 *   0x14133cffd sub_14126f0e0
 *   0x14133d008 sub_14126f0e0
 *   0x14133d015 sub_14126f0e0
 *   0x14133d020 sub_14126f0e0
 *   0x14133d044 sub_1412141c0
 *   0x14133d055 sub_141214820
 *   0x14133d06a sub_141214820
 *   0x14133d081 sub_141247ab0
 *   0x14133d08e sub_141214c60
 *   0x14133d0a1 sub_141247ab0
 *   0x14133d0b9 sub_14126f5b0
 *   0x14133d0cc sub_141247c40
 *   0x14133d0ed sub_1412bc140
 *   0x14133d0fd sub_141214430
 *   0x14133d11b BN_mod_inverse
 *   0x14133d135 sub_14127e4e0
 *   0x14133d14e BN_mod_inverse
 *   0x14133d168 sub_14127e4e0
 *   0x14133d17e sub_14126f5b0
 *   0x14133d19c sub_14127e4e0
 *   0x14133d1ac sub_141214400
 *   0x14133d1be sub_14126f510
 *   0x14133d1f8 sub_141279f10
 *   0x14133d215 sub_14126f510
 *   0x14133d23d sub_14127f8c0
 *   0x14133d253 sub_14126f510
 *   0x14133d265 sub_141214820
 *   0x14133d289 sub_1412f2560
 *   0x14133d294 sub_1412141c0
 *   0x14133d2aa sub_141247990
 *   0x14133d2c8 sub_1412bc140
 *   0x14133d2d4 sub_141214430
 *   0x14133d2e6 sub_1412f25c0
 *   0x14133d303 sub_14126f510
 *   0x14133d30f sub_141214820
 *   0x14133d346 sub_1412f2560
 *   0x14133d34e sub_141213e70
 *   0x14133d356 sub_14126efa0
 * structure: 33 ifs, 0 switches, 2 loops, 11 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ffc868 g_141ffc868 arg
 * interface:
 *   signature: i32@rax sub_14133cf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141247c40_1; /* likely: accessed elsewhere (types.h) */

struct s_141247ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141247ab0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f2560_0; /* likely: accessed elsewhere (types.h) */

// 0x14133cf80 sub_14133cf80 (1015 bytes)
// likely: the result (heuristic)
int32_t sub_14133cf80(struct s_1404e7ad0_0 *a1, struct s_141213fa0_0 *a2, struct s_1412141c0_1 *a3, struct s_141247c40_1 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_1404e7ad0_0 *v1;
    struct s_1412f2560_0 *v2;
    struct s_1404e7ad0_0 *v3;
    int32_t v4, v6, v19;
    struct s_14126efa0_0 *v5;
    struct s_141247ab0_0 *v7;
    struct s_141247ab0_0 *v8;
    struct s_1412141c0_0 *v9;
    struct s_1412141c0_0 *v10;
    struct s_141214fd0_0 *v11;
    struct s_1404e7ad0_0 *v12;
    struct s_1404e7ad0_0 *v13;
    uint32_t v14, v17;
    bool v15, v16;
    uint64_t v18;

    v1 = (struct s_1404e7ad0_0 *)a7;
    v2 = (struct s_1412f2560_0 *)a9;
    v3 = (struct s_1404e7ad0_0 *)a5;
    v4 = a6;
    v5 = (struct s_14126efa0_0 *)a8;
    __chkstk();
    v6 = v4 >> 1;
    sub_14126f3c0(v5);
    v7 = (struct s_141247ab0_0 *)sub_14126f0e0(v5);
    v8 = (struct s_141247ab0_0 *)sub_14126f0e0(v5);
    v9 = (struct s_1412141c0_0 *)sub_14126f0e0(v5);
    v10 = (struct s_1412141c0_0 *)sub_14126f0e0(v5);
    v11 = (struct s_141214fd0_0 *)sub_14126f0e0(v5);
    v12 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v5);
    v13 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v5);
    if (v13 == NULL) {
        v14 = 0;
    } else {
        if (a3 == NULL) {
            if (v6 < (int32_t)sub_141214820(&g_141ffc868)) {
                v14 = 0;
                goto L_b39;
            }
            if ((uint32_t)sub_141247ab0(v7, &g_141ffc868, v6 - (uint32_t)sub_141214820(&g_141ffc868)) == 0) {
                v14 = 0;
                goto L_b39;
            }
            if ((uint32_t)sub_141247ab0(v8, sub_141214c60(), (uint32_t)v6) == 0) {
                v14 = 0;
                goto L_b39;
            }
            v15 = (uint32_t)sub_14126f5b0(v8, v8, v7) == 0;
        } else {
            v15 = sub_1412141c0(a2, a3) == 0;
        }
        if (v15) {
            v14 = 0;
        } else if ((uint32_t)sub_141247c40(v13, a4) == 0) {
            v14 = 0;
        } else if ((uint32_t)sub_1412bc140(v10, v13, v3, v5) == 0) {
            v14 = 0;
        } else if ((uint32_t)sub_141214430(v10) == 0) {
            v14 = 0;
        } else if (BN_mod_inverse(v9, v3, v13, v5) == 0) {
            v14 = 0;
        } else if ((uint32_t)sub_14127e4e0(v9, v9, v3, v5) == 0) {
            v14 = 0;
        } else if (BN_mod_inverse(v10, v13, v3, v5) == 0) {
            v14 = 0;
        } else if ((uint32_t)sub_14127e4e0(v10, v10, v13, v5) == 0) {
            v14 = 0;
        } else if ((uint32_t)sub_14126f5b0(v9, v9, v10) == 0) {
            v14 = 0;
        } else if ((uint32_t)sub_14127e4e0(v11, v13, v3, v5) == 0) {
            v14 = 0;
        } else {
            if ((uint32_t)sub_141214400(v9) != 0) {
                if ((uint32_t)sub_14126f510(v9, v9, v11) == 0) {
                    v14 = 0;
                    goto L_b39;
                }
            }
            for (;;) {
                v16 = a3 != NULL;
                if (!v16) {
                    if ((uint32_t)sub_141279f10(a2, v8, 0, v5) == 0) {
                        sub_1412f2560(v2, 3, 0) /* likely */;
                        v14 = 1;
                        break;
                    }
                    if ((uint32_t)sub_14126f510(a2, a2, v7) == 0) {
                        sub_1412f2560(v2, 3, 0) /* likely */;
                        v14 = 1;
                        break;
                    }
                }
                if ((uint32_t)sub_14127f8c0(a1, v9, a2, v11, v5) == 0) {
                    v14 = 0;
                    break;
                }
                if ((uint32_t)sub_14126f510(a1, a1, a2) == 0) {
                    v14 = 0;
                    break;
                }
                if ((int32_t)sub_141214820(a1) <= v6) {
                    v17 = 0;
                    for (;;) {
                        sub_1412f2560(v2, 0, 2) /* likely */;
                        if (sub_1412141c0(v12, a1) == 0) {
                            v14 = 0;
                            goto L_b39;
                        }
                        if ((uint32_t)sub_141247990(v12, 1) == 0) {
                            v14 = 0;
                            goto L_b39;
                        }
                        if ((uint32_t)sub_1412bc140(v10, v12, v1, v5) == 0) {
                            v14 = 0;
                            goto L_b39;
                        }
                        if ((uint32_t)sub_141214430(v10) != 0) {
                            v18 = sub_1412f25c0(a1, v5, v2);
                            if ((int32_t)v18 > 0) {
                                sub_1412f2560(v2, 3, 0) /* likely */;
                                v14 = 1;
                                goto L_b39;
                            }
                            if ((v18 >> 31) & 1) {
                                v14 = 0;
                                goto L_b39;
                            }
                        }
                        v19 = v17 + 1;
                        if (v19 >= v6 * 5) {
                            v14 = 0;
                            goto L_b39;
                        }
                        if ((uint32_t)sub_14126f510(a1, a1, v11) == 0) {
                            v14 = 0;
                            goto L_b39;
                        }
                        if ((int32_t)sub_141214820(a1) <= v6) {
                            v17 = v19;
                        } else {
                            break;
                        }
                    }
                }
                if (v16) {
                    v14 = 0;
                    break;
                }
            }
        }
    }
L_b39:
    sub_141213e70(v12);
    sub_14126efa0(v5);
    return v14;
}
