/* sub_1412f6d40 @ 0x1412f6d40
 * 811 bytes, 21 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f6d5d __chkstk
 *   0x1412f6d76 sub_14126f3c0
 *   0x1412f6d7e sub_14126f0e0
 *   0x1412f6d89 sub_14126f0e0
 *   0x1412f6d94 sub_14126f0e0
 *   0x1412f6d9f sub_14126f0e0
 *   0x1412f6dac sub_14126f0e0
 *   0x1412f6dc5 sub_141214b40
 *   0x1412f6dd0 sub_141214b40
 *   0x1412f6ddb sub_141214b40
 *   0x1412f6de8 sub_141214b40
 *   0x1412f6df5 sub_141214b40
 *   0x1412f6e26 sub_1412f6420
 *   0x1412f6e34 sub_141214310
 *   0x1412f6e3c sub_141214250
 *   0x1412f6e4e sub_141213f20
 *   0x1412f6e53 sub_1412149f0
 *   0x1412f6e67 sub_141214b40
 *   0x1412f6e79 BN_mod_inverse
 *   0x1412f6e87 sub_141214820
 *   0x1412f6e9c sub_141214310
 *   0x1412f6ead sub_141214310
 *   0x1412f6ebe sub_141214310
 *   0x1412f6ecf sub_141214310
 *   0x1412f6ee0 sub_141214310
 *   0x1412f6ef1 sub_141214310
 *   0x1412f6f01 sub_141213e70
 *   0x1412f6f09 sub_141213e70
 *   0x1412f6f11 sub_141213e70
 *   0x1412f6f1b sub_141213e70
 *   0x1412f6f25 sub_141213e70
 *   0x1412f6f2d sub_14126efa0
 *   0x1412f6f5b sub_1412147b0
 *   0x1412f6f7b sub_14127e4e0
 *   0x1412f6f91 sub_1412149f0
 *   0x1412f6fab sub_141214b40
 *   0x1412f6fc2 BN_div
 *   0x1412f6fd8 sub_1412149f0
 *   0x1412f6ff2 sub_141214b40
 *   0x1412f7009 BN_div
 *   0x1412f701a sub_141214310
 *   0x1412f701f sub_1412149f0
 *   0x1412f7039 sub_141214b40
 *   0x1412f704d BN_mod_inverse
 * structure: 17 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412f6d40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412f6d40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412f6d40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141214310_0 * */
    uint64_t f0x30_64; /* struct s_141214250_16 * */
    uint64_t f0x38_64; /* struct s_141213f20_0 * */
    uint64_t f0x40_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x48_64; /* struct s_1412141c0_1 * */
    uint64_t f0x50_64; /* struct s_141214310_0 * */
    uint64_t f0x58_64; /* struct s_141214310_0 * */
    uint64_t f0x60_64; /* struct s_1412141c0_0 * */
    uint8_t _pad_0x68[112];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412f6d40_0) == 220, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213e70_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_16; /* likely: accessed elsewhere (types.h) */

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f6d40 sub_1412f6d40 (811 bytes)
// likely: the result (heuristic)
int32_t sub_1412f6d40(struct s_1412f6d40_0 *a1, int32_t a2, struct s_1412141c0_1 *a3, struct s_14126efa0_0 *a4)
{
    struct s_141213e70_0 *v1;
    struct s_141213e70_0 *v2;
    struct s_1404e7ad0_0 *v3;
    struct s_141213e70_0 *v4;
    struct s_141213e70_0 *v5;
    uint32_t v6;
    struct s_141214250_16 *v7;
    struct s_141213f20_0 *v8, *v13;
    struct s_141214310_0 *v9, *v14;
    struct s_141214310_0 *v10, *v17;
    struct s_141214310_0 *v11, *v16;
    struct s_1412141c0_0 *v12, *v15;
    uint64_t local_38;
    uint64_t local_30;

    __chkstk();
    sub_14126f3c0(a4);
    v1 = (struct s_141213e70_0 *)sub_14126f0e0(a4);
    v2 = (struct s_141213e70_0 *)sub_14126f0e0(a4);
    v3 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a4);
    v4 = (struct s_141213e70_0 *)sub_14126f0e0(a4);
    local_38 = (uint64_t)v4;
    v5 = (struct s_141213e70_0 *)sub_14126f0e0(a4);
    local_30 = (uint64_t)v5;
    if (v5 == NULL) {
        v6 = 0xffffffff;
    } else {
        sub_141214b40(v1, 4);
        sub_141214b40(v2, 4);
        sub_141214b40(v3, 4);
        sub_141214b40(v4, 4);
        sub_141214b40(v5, 4);
        if ((uint32_t)sub_1412f6420(a4, a1->f0x40_64, a1->f0x48_64, v3, v5, v1, v2, v4) != 1) {
            v6 = 0xffffffff;
        } else {
            sub_141214310(a1->f0x30_64);
            v7 = (struct s_141214250_16 *)sub_141214250(a3);
            a1->f0x30_64 = (uint64_t)v7;
            if (v7 == NULL) {
                v6 = 0xffffffff;
            } else {
                sub_141213f20(a1->f0x38_64);
                v8 = (struct s_141213f20_0 *)sub_1412149f0();
                a1->f0x38_64 = (uint64_t)v8;
                if (v8 == NULL) {
                    v6 = 0xffffffff;
                } else {
                    sub_141214b40(v8, 4);
                    if (BN_mod_inverse(a1->f0x38_64, a3, v3, a4) == 0) {
                        v6 = 0xffffffff;
                    } else if ((int32_t)sub_141214820(a1->f0x38_64) > a2 >> 1) {
                        v9 = (struct s_141214310_0 *)a1->f0x28_64;
                        if (v9 == NULL) {
                            v9 = (struct s_141214310_0 *)sub_1412147b0();
                            a1->f0x28_64 = (uint64_t)v9;
                            if (v9 == NULL) {
                                v6 = 0xffffffff;
                                goto L_b7;
                            }
                        }
                        if ((uint32_t)sub_14127e4e0(v9, a1->f0x40_64, a1->f0x48_64, a4) == 0) {
                            v6 = 0xffffffff;
                        } else {
                            v10 = (struct s_141214310_0 *)a1->f0x50_64;
                            if (v10 == NULL) {
                                v10 = (struct s_141214310_0 *)sub_1412149f0();
                                a1->f0x50_64 = (uint64_t)v10;
                                if (v10 == NULL) {
                                    v6 = 0xffffffff;
                                    goto L_b7;
                                }
                            }
                            sub_141214b40(v10, 4);
                            if ((uint32_t)BN_div(0, a1->f0x50_64, a1->f0x38_64, v1, a4) == 0) {
                                v6 = 0xffffffff;
                            } else {
                                v11 = (struct s_141214310_0 *)a1->f0x58_64;
                                if (v11 == NULL) {
                                    v11 = (struct s_141214310_0 *)sub_1412149f0();
                                    a1->f0x58_64 = (uint64_t)v11;
                                    if (v11 == NULL) {
                                        v6 = 0xffffffff;
                                        goto L_b7;
                                    }
                                }
                                sub_141214b40(v11, 4);
                                if ((uint32_t)BN_div(0, a1->f0x58_64, a1->f0x38_64, v2, a4) == 0) {
                                    v6 = 0xffffffff;
                                } else {
                                    sub_141214310(a1->f0x60_64);
                                    v12 = (struct s_1412141c0_0 *)sub_1412149f0();
                                    a1->f0x60_64 = (uint64_t)v12;
                                    if (v12 == NULL) {
                                        v6 = 0xffffffff;
                                    } else {
                                        sub_141214b40(v12, 4);
                                        if (BN_mod_inverse(a1->f0x60_64, a1->f0x48_64, a1->f0x40_64, a4) != 0) {
                                            a1->f0xd8_32 = a1->f0xd8_32 + 1;
                                            v6 = 1;
                                            goto L_b8;
                                        }
                                        v6 = 0xffffffff;
                                    }
                                }
                            }
                        }
                    } else {
                        v6 = 0;
                    }
                }
            }
        }
    }
L_b7:
    sub_141214310(a1->f0x30_64);
    v13 = (struct s_141213f20_0 *)a1->f0x38_64;
    a1->f0x30_64 = 0;
    sub_141214310(v13);
    v14 = (struct s_141214310_0 *)a1->f0x28_64;
    a1->f0x38_64 = 0;
    sub_141214310(v14);
    v15 = (struct s_1412141c0_0 *)a1->f0x60_64;
    a1->f0x28_64 = 0;
    sub_141214310(v15);
    v16 = (struct s_141214310_0 *)a1->f0x58_64;
    a1->f0x60_64 = 0;
    sub_141214310(v16);
    v17 = (struct s_141214310_0 *)a1->f0x50_64;
    a1->f0x58_64 = 0;
    sub_141214310(v17);
    a1->f0x50_64 = 0;
L_b8:
    sub_141213e70(v1);
    sub_141213e70(v2);
    sub_141213e70(v3);
    sub_141213e70(v4);
    sub_141213e70(v5);
    sub_14126efa0(a4);
    return v6;
}
