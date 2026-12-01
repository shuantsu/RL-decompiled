/* sub_1412a7900 @ 0x1412a7900
 * 449 bytes, 32 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a7909 __chkstk
 *   0x1412a7919 sub_141252c30
 *   0x1412a7935 sub_1412a7cd0
 *   0x1412a794b sub_14126f2b0
 *   0x1412a7969 sub_14126f3c0
 *   0x1412a7971 sub_14126f0e0
 *   0x1412a797c sub_14126f0e0
 *   0x1412a7997 sub_141214c60
 *   0x1412a79a3 sub_141213fa0
 *   0x1412a79b4 sub_141213fa0
 *   0x1412a79d1 sub_14126fdd0
 *   0x1412a79e1 sub_141214430
 *   0x1412a79f7 sub_1412f25c0
 *   0x1412a7a1c BN_div
 *   0x1412a7a28 sub_141214430
 *   0x1412a7a40 sub_141213fa0
 *   0x1412a7a56 sub_1412f25c0
 *   0x1412a7a73 sub_141247e60
 *   0x1412a7a85 sub_1412f25c0
 *   0x1412a7aa5 sub_14126efa0
 *   0x1412a7aad sub_14126f020
 * structure: 21 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412a7900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a7900_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1412a7900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x10_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x18_64; /* struct s_141213fa0_0 * */
    uint64_t f0x20_64; /* struct s_141213fa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a7900_0) == 40, "");

struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214430_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a7900 sub_1412a7900 (449 bytes)
// likely: the result (heuristic)
int32_t sub_1412a7900(struct s_1412a7900_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_14126efa0_0 *v3;
    uint32_t v4;
    struct s_1404e7ad0_0 *v5;
    struct s_141214430_0 *v6;
    struct s_141213fa0_1 *v7;
    int32_t v8, v10, v11;
    struct s_141213fa0_0 *v9;

    __chkstk();
    v1 = sub_141252c30(a1);
    *(uint32_u *)a2 = 0;
    if ((uint32_t)v1 != 0) {
        return 1;
    }
    v2 = sub_1412a7cd0(a1, a2);
    if ((uint32_t)v2 == 0) {
        return v2;
    }
    v3 = (struct s_14126efa0_0 *)sub_14126f2b0();
    if (v3 == NULL) {
        v4 = 0;
    } else {
        sub_14126f3c0(v3);
        v5 = (struct s_1404e7ad0_0 *)sub_14126f0e0(v3);
        v6 = (struct s_141214430_0 *)sub_14126f0e0(v3);
        if (v6 == NULL) {
            v4 = 0;
        } else {
            if (a1->f0x10_64 != 0) {
                v7 = (struct s_141213fa0_1 *)sub_141214c60();
                if ((int32_t)sub_141213fa0(a1->f0x18_64, v7) < 1) {
                    *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
                } else if ((int32_t)sub_141213fa0(a1->f0x18_64, a1->f0x8_64) > -1) {
                    *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
                } else {
                    if ((uint32_t)sub_14126fdd0(v5, a1->f0x18_64, a1->f0x10_64, a1->f0x8_64, v3) == 0) {
                        v4 = 0;
                        goto L_b30;
                    }
                    if ((uint32_t)sub_141214430(v5) == 0) {
                        *(uint32_u *)a2 = *(uint32_u *)a2 | 8;
                    }
                }
                v8 = (uint32_t)sub_1412f25c0(a1->f0x10_64, v3, 0);
                if (v8 < 0) {
                    v4 = 0;
                    goto L_b30;
                }
                if (v8 == 0) {
                    *(uint32_u *)a2 = *(uint32_u *)a2 | 0x10;
                }
                if ((uint32_t)BN_div(v5, v6, a1->f0x8_64, a1->f0x10_64, v3) == 0) {
                    v4 = 0;
                    goto L_b30;
                }
                if ((uint32_t)sub_141214430(v6) == 0) {
                    *(uint32_u *)a2 = *(uint32_u *)a2 | 0x20;
                }
                v9 = (struct s_141213fa0_0 *)a1->f0x20_64;
                if (v9 != NULL) {
                    if ((uint32_t)sub_141213fa0(v9, v5) != 0) {
                        *(uint32_u *)a2 = *(uint32_u *)a2 | 0x40;
                    }
                }
            }
            v10 = (uint32_t)sub_1412f25c0(a1->f0x8_64, v3, 0);
            if (v10 < 0) {
                v4 = 0;
            } else if (v10 != 0) {
                if (a1->f0x10_64 != 0) {
                    v4 = 1;
                } else if ((uint32_t)sub_141247e60(v5, a1->f0x8_64) == 0) {
                    v4 = 0;
                } else {
                    v11 = (uint32_t)sub_1412f25c0(v5, v3, 0);
                    if (v11 < 0) {
                        v4 = 0;
                    } else if (v11 != 0) {
                        v4 = 1;
                    } else {
                        *(uint32_u *)a2 = *(uint32_u *)a2 | 2;
                        v4 = 1;
                    }
                }
            } else {
                *(uint32_u *)a2 = *(uint32_u *)a2 | 1;
                v4 = 1;
            }
        }
    L_b30:;
    }
    sub_14126efa0(v3);
    sub_14126f020(v3);
    return v4;
}
