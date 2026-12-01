/* sub_14130f700 @ 0x14130f700
 * 526 bytes, 24 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130f710 __chkstk
 *   0x14130f741 sub_141217130
 *   0x14130f759 sub_141216fd0
 *   0x14130f76d EVP_MAC_CTX_dup
 *   0x14130f791 sub_141217180
 *   0x14130f7b9 sub_141217100
 *   0x14130f7d3 sub_141216f80
 *   0x14130f7de EVP_MAC_CTX_dup
 *   0x14130f7fc sub_141217180
 *   0x14130f811 EVP_MAC_CTX_dup
 *   0x14130f831 sub_141217180
 *   0x14130f84f sub_141217100
 *   0x14130f85b sub_141216f80
 *   0x14130f879 sub_141217100
 *   0x14130f89c sub_141216f80
 *   0x14130f8a4 sub_141216f80
 *   0x14130f8b3 sub_14000b700
 *   0x14130f8c3 __security_check_cookie
 *   0x14130f8ea sub_141217100
 *   0x14130f8fe memcpy (import)
 * structure: 16 ifs, 0 switches, 1 loops, 7 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14130f700(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141216e60_0; /* likely: accessed elsewhere (types.h) */

struct s_141216e60_16; /* likely: accessed elsewhere (types.h) */

// 0x14130f700 sub_14130f700 (526 bytes)
// likely: the result (heuristic)
int32_t sub_14130f700(struct s_141216e60_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v5, v7;
    struct s_141216e60_0 *v2;
    struct s_141216e60_16 *v3;
    uint32_t v4;
    bool v6, v8;
    uint8_t local_a8[16];
    uint8_t local_98[64];

    __chkstk();
    v1 = a6;
    if ((uint32_t)sub_141217130(a1) == 0) {
        v2 = NULL;
        v3 = NULL;
        v4 = 0;
    } else {
        v5 = sub_141216fd0(a1);
        if (v5 == 0) {
            v2 = NULL;
            v3 = NULL;
            v4 = 0;
        } else {
            v3 = (struct s_141216e60_16 *)EVP_MAC_CTX_dup(a1);
            if (v3 == NULL) {
                v2 = NULL;
                v4 = 0;
            } else {
                v6 = a4 == 0;
                if (!v6) {
                    if ((uint32_t)sub_141217180(v3) == 0) {
                        v2 = NULL;
                        v4 = 0;
                        goto L_b18;
                    }
                }
                if ((uint32_t)sub_141217100(v3, local_98, local_a8, 64) == 0) {
                    v2 = NULL;
                    v4 = 0;
                } else {
                    v7 = a7;
                    for (;;) {
                        sub_141216f80(v3);
                        v2 = (struct s_141216e60_0 *)EVP_MAC_CTX_dup(a1);
                        if (v2 == NULL) {
                            v3 = NULL;
                            v4 = 0;
                            break;
                        }
                        if ((uint32_t)sub_141217180(v2) == 0) {
                            v3 = NULL;
                            v4 = 0;
                            goto L_b18;
                        }
                        v8 = v7 <= v5;
                        if (v8) {
                            v3 = NULL;
                        } else {
                            v3 = (struct s_141216e60_16 *)EVP_MAC_CTX_dup(v2);
                            if (v3 == NULL) {
                                v4 = 0;
                                goto L_b18;
                            }
                        }
                        if (!v6) {
                            if ((uint32_t)sub_141217180(v2) == 0) {
                                v4 = 0;
                                goto L_b18;
                            }
                        }
                        if (v8) {
                            if ((uint32_t)sub_141217100(v2, local_98, local_a8, 64) == 0) {
                                v4 = 0;
                                goto L_b18;
                            }
                            memcpy(v1, local_98, v7) /* likely */;
                            v4 = 1;
                            goto L_b18;
                        }
                        if ((uint32_t)sub_141217100(v2, v1, 0, v7) == 0) {
                            v4 = 0;
                            goto L_b18;
                        }
                        sub_141216f80(v2);
                        if ((uint32_t)sub_141217100(v3, local_98, local_a8, 64) == 0) {
                            v2 = NULL;
                            v4 = 0;
                            break;
                        }
                        v7 = v7 - v5;
                        v1 = v1 + v5;
                    }
                }
            }
        }
    L_b18:;
    }
    sub_141216f80(v2);
    sub_141216f80(v3);
    sub_14000b700(local_98, 64);
    return v4;
}
