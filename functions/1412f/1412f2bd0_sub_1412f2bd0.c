/* sub_1412f2bd0 @ 0x1412f2bd0
 * 1182 bytes, 53 blocks, 292 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f2be4 __chkstk
 *   0x1412f2c01 sub_141214410
 *   0x1412f2c32 sub_14126f3c0
 *   0x1412f2c3a sub_14126f0e0
 *   0x1412f2c47 sub_14126f0e0
 *   0x1412f2c52 sub_14126f0e0
 *   0x1412f2c5f sub_14126f0e0
 *   0x1412f2c6a sub_14126f0e0
 *   0x1412f2c77 sub_14126f0e0
 *   0x1412f2c82 sub_14126f0e0
 *   0x1412f2c9e sub_1412141c0
 *   0x1412f2cb4 sub_141247990
 *   0x1412f2cd1 sub_1412141c0
 *   0x1412f2ce7 sub_141247990
 *   0x1412f2cf7 sub_1404e7ad0
 *   0x1412f2d07 sub_141214400
 *   0x1412f2d1e sub_1412143c0
 *   0x1412f2d37 sub_1412143c0
 *   0x1412f2d4b sub_141247cf0
 *   0x1412f2d58 sub_141267940
 *   0x1412f2d74 sub_1412679f0
 *   0x1412f2d89 sub_141214820
 *   0x1412f2dce sub_141279f10
 *   0x1412f2de3 sub_141247480
 *   0x1412f2e08 sub_1412bc140
 *   0x1412f2e1a sub_141214430
 *   0x1412f2e44 sub_14126fed0
 *   0x1412f2e54 sub_141214430
 *   0x1412f2e63 sub_141213fa0
 *   0x1412f2e77 sub_1412141c0
 *   0x1412f2e9e sub_14127f790
 *   0x1412f2ead sub_141213fa0
 *   0x1412f2eb9 sub_141214430
 *   0x1412f2edf sub_1412f2560
 *   0x1412f2f19 sub_141213e70
 *   0x1412f2f21 sub_141213e70
 *   0x1412f2f2b sub_141213e70
 *   0x1412f2f33 sub_141213e70
 *   0x1412f2f3d sub_141213e70
 *   0x1412f2f45 sub_141213e70
 *   0x1412f2f4f sub_141213e70
 *   0x1412f2f57 sub_14126efa0
 *   0x1412f2f61 sub_1412678e0
 *   0x1412f2fbc sub_14127f790
 *   0x1412f2fcc sub_141214430
 *   0x1412f2fdb sub_1412141c0
 *   0x1412f2ffb sub_141247990
 *   0x1412f3019 sub_1412bc140
 *   0x1412f3029 sub_141214430
 * structure: 38 ifs, 0 switches, 3 loops, 9 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f2bd0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1412f2560_0; /* likely: accessed elsewhere (types.h) */

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213e70_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412678e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f2bd0 sub_1412f2bd0 (1182 bytes)
// likely: the result (heuristic)
int32_t sub_1412f2bd0(struct s_1404e7ad0_0 *a1, int32_t a2, struct s_14126efa0_0 *a3, struct s_1412f2560_0 *a4, uint32_t a5, uint64_t a6)
{
    void *v1;
    uint32_t v2, v12, v13, v14, v17;
    uint64_t v3;
    struct s_141213e70_0 *v4;
    struct s_141213e70_0 *v5;
    struct s_1404e7ad0_0 *v6;
    struct s_1404e7ad0_0 *v7;
    struct s_141213e70_0 *v8;
    struct s_141213e70_0 *v9;
    struct s_1404e7ad0_0 *v10;
    struct s_1412678e0_0 *v11;
    bool v15, v18;
    int32_t v16, v19, v21;
    struct s_1412141c0_0 *v20;
    uint64_t local_68;
    uint8_t local_60[8];

    v1 = (void *)a6;
    v2 = a5;
    __chkstk();
    *(uint64_u *)local_60 = 0;
    v3 = sub_141214410(a1);
    if ((uint32_t)v3 == 0) {
        return v3;
    }
    sub_14126f3c0(a3);
    v4 = (struct s_141213e70_0 *)sub_14126f0e0(a3);
    local_68 = (uint64_t)v4;
    v5 = (struct s_141213e70_0 *)sub_14126f0e0(a3);
    v6 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a3);
    v7 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a3);
    v8 = (struct s_141213e70_0 *)sub_14126f0e0(a3);
    v9 = (struct s_141213e70_0 *)sub_14126f0e0(a3);
    v10 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a3);
    if (v10 == NULL) {
        v11 = NULL;
    } else if (sub_1412141c0(v5, a1) == 0) {
        v11 = NULL;
    } else if ((uint32_t)sub_141247990(v5, 1) == 0) {
        v11 = NULL;
    } else {
        if (sub_1412141c0(v6, a1) == 0) {
            v11 = NULL;
        } else if ((uint32_t)sub_141247990(v6, 3) == 0) {
            v11 = NULL;
        } else if ((uint32_t)sub_1404e7ad0(v6) != 0) {
            v11 = NULL;
        } else if ((uint32_t)sub_141214400(v6) != 0) {
            v11 = NULL;
        } else {
            if ((uint32_t)sub_1412143c0(v5, 1) != 0) {
                v12 = 1;
            } else {
                v13 = 1;
                for (;;) {
                    v14 = v13 + 1;
                    if ((uint32_t)sub_1412143c0(v5, v14) == 0) {
                        v13 = v14;
                    } else {
                        v12 = v14;
                        break;
                    }
                }
            }
            if ((uint32_t)sub_141247cf0(v8, v5, v12) == 0) {
                v11 = NULL;
            } else {
                v11 = (struct s_1412678e0_0 *)sub_141267940();
                if (v11 != NULL) {
                    if ((uint32_t)sub_1412679f0(v11, a1, a3) != 0) {
                        if (a2 != 0) {
                            v15 = (a2 == 0) | (((uint32_t)a2 >> 31) & 1);
                            v16 = a2;
                        } else if ((int32_t)sub_141214820(a1) < 2049) {
                            v15 = 0;
                            v16 = 64;
                        } else {
                            v15 = 0;
                            v16 = 128;
                        }
                        if (v15) {
                            *(uint32_u *)v1 = 3;
                            *(uint32_u *)local_60 = 1;
                        } else {
                            v17 = 0;
                            for (;;) {
                                if ((uint32_t)sub_141279f10(v10, v6, 0, a3) == 0) break;
                                if ((uint32_t)sub_141247480(v10, 2) == 0) break;
                                v18 = v2 == 0;
                                if (!v18) {
                                    if ((uint32_t)sub_1412bc140(v4, v10, a1, a3) == 0) break;
                                    if ((uint32_t)sub_141214430(v4) == 0) {
                                        *(uint32_u *)v1 = 1;
                                        *(uint32_u *)local_60 = 1;
                                        break;
                                    }
                                }
                                if ((uint32_t)sub_14126fed0(v9, v10, v8, a1, a3, v11) == 0) break;
                                if ((uint32_t)sub_141214430(v9) == 0) {
                                    if ((uint32_t)sub_141213fa0(v9, v5) != 0) {
                                        v19 = 1;
                                        for (;;) {
                                            v20 = (struct s_1412141c0_0 *)sub_1412141c0(v7, v9);
                                            if (v19 >= (int32_t)v12) {
                                                if (v20 == NULL) goto break_b41;
                                                if ((uint32_t)sub_14127f790(v9, v7, v7, a1, a3) == 0) goto break_b41;
                                                if ((uint32_t)sub_141214430(v9) == 0) {
                                                    if (sub_1412141c0(v7, v9) == 0) goto break_b41;
                                                }
                                            } else {
                                                if (v20 == NULL) goto break_b41;
                                                if ((uint32_t)sub_14127f790(v9, v7, v7, a1, a3) == 0) goto break_b41;
                                                if ((uint32_t)sub_141213fa0(v9, v5) == 0) break;
                                                if ((uint32_t)sub_141214430(v9) == 0) goto continue_1412f2ec6;
                                            }
                                            if (v18) {
                                                *(uint32_u *)v1 = 0;
                                                *(uint64_u *)local_60 = 1;
                                                goto break_b41;
                                            }
                                            if ((uint32_t)sub_141247990(v7, 1) == 0) goto break_b41;
                                            if ((uint32_t)sub_1412bc140(v4, v7, a1, a3) == 0) goto break_b41;
                                            *(uint32_u *)v1 = (uint32_t)((uint32_t)sub_141214430(v4) != 0) + 1;
                                            *(uint64_u *)local_60 = 1;
                                            goto break_b41;
                                        continue_1412f2ec6:
                                            v19 = v19 + 1;
                                        }
                                    }
                                }
                                if ((uint32_t)sub_1412f2560(a4, 1, v17) /* likely */ == 0) break;
                                v21 = v17 + 1;
                                if (v21 >= v16) {
                                    *(uint32_u *)v1 = 3;
                                    *(uint32_u *)local_60 = 1;
                                    break;
                                }
                                v17 = v21;
                            }
                        }
                    }
                }
            }
        }
    break_b41:;
    }
    sub_141213e70(v4);
    sub_141213e70(v5);
    sub_141213e70(v6);
    sub_141213e70(v7);
    sub_141213e70(v8);
    sub_141213e70(v9);
    sub_141213e70(v10);
    sub_14126efa0(a3);
    sub_1412678e0(v11);
    return *(uint32_u *)local_60;
}
