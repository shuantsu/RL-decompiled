/* sub_141163400 @ 0x141163400
 * 570 bytes, 26 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141163444 sub_141121e80
 *   0x1411634b1 sub_141120400
 *   0x141163515 sub_14111fe80
 *   0x141163529 oo2::OodleLZB_CompressFast_Context::OodleLZB_CompressFast_Context
 *   0x141163580 sub_141161920
 *   0x14116358b (indirect)
 *   0x1411635a0 (indirect)
 *   0x1411635aa (indirect)
 *   0x141163617 sub_141163640
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: i64@rax sub_141163400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141124080_0; /* likely: accessed elsewhere (types.h) */

struct s_141163400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141163400_32) == 16, "");

struct s_141163400_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141163400_33) == 32, "");

// 0x141163400 sub_141163400 (570 bytes)
// likely: the result (heuristic)
uint64_t sub_141163400(void *a1, struct s_141124080_0 *a2, int64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v10, v13, v14, v15;
    struct s_141163400_32 *v2;
    int64_t v3, v4, v6, v7, v9, v11;
    void *v5;
    int32_t v8;
    struct s_141163400_33 *v12;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint32_t local_48;
    uint64_t local_38;

    v1 = a6;
    v2 = (struct s_141163400_32 *)a5;
    local_38 = 0xfffffffffffffffe;
    if (v2 != NULL) {
        v3 = a4;
    } else {
        v2 = (struct s_141163400_32 *)sub_141121e80();
        v3 = (uint32_t)a4;
    }
    if (v2->f0x8_32 == 0) {
        v4 = (uint64_t)a1 - (v1 != 0 ? v1 : (uint64_t)a1);
        v5 = (void *)sub_141163640(a1, a2, a3, v3, v2, a1 - (v4 < 65527 ? v4 : 65527));
    } else {
        if (a3 < 1) {
            return 0;
        }
        v6 = (int32_t)v2->f0xc_32;
        v5 = NULL;
        do {
            v7 = a3 >= v6 ? v6 : a3;
            v8 = v7 > 23 ? (uint32_t)v3 : 0;
            if (v8 > 0) {
                if (v8 < 4) {
                    if (v8 != 1) {
                        local_48 = 19;
                        *(uint32_u *)local_50 = 14;
                        *(uint32_u *)local_58 = 17;
                        v9 = 12;
                        sub_14111fe80(v7, (uint32_t)v8, v2, v9, *(uint64_u *)local_58, *(uint64_u *)local_50, local_48, /*out rax*/ &v10);
                    } else {
                        v10 = (uint32_t)(v8 + 12);
                    }
                } else {
                    local_48 = 20;
                    *(uint32_u *)local_50 = 15;
                    *(uint32_u *)local_58 = 20;
                    v11 = 15;
                    sub_14111fe80(v7, (uint32_t)v8, v2, v11, *(uint64_u *)local_58, *(uint64_u *)local_50, local_48, /*out rax*/ &v10);
                }
                v12 = (struct s_141163400_33 *)oo2__OodleLZB_CompressFast_Context__OodleLZB_CompressFast_Context((uint32_t)v8, a1, v7, 0, (uint32_t)v10);
                if (v12 != NULL) {
                    if (v8 > 2) {
                        if (v8 == 3) {
                            v13 = (uint64_t)sub_141161fd0;
                        } else {
                            v13 = (uint64_t)sub_1411625d0;
                        }
                    } else {
                        v13 = (uint64_t)sub_141162fc0;
                    }
                    v14 = sub_141161920(v13, a1, v7, a2, v12, a1, v8, v2);
                    ((fn_t)*(uint64_u *)&g_142398528)(v12->f0x0_64) /* likely */;
                    v15 = v12->f0x18_64;
                    if (v15 != 0) {
                        ((fn_t)*(uint64_u *)&g_142398528)(v15) /* likely */;
                    }
                    ((fn_t)*(uint64_u *)&g_142398528)(v12) /* likely */;
                } else {
                    v14 = (uint64_t)v12 - 1;
                }
            } else {
                v14 = sub_141120400(2, a1, v7, a2, a1, v2);
            }
            a3 = a3 - v7;
            v5 = v5 + v14;
            v3 = (uint32_t)a4;
            a1 = a1 + v7;
            a2 = (void *)a2 + v14;
        } while (a3 > 0);
    }
    return (uint64_t)v5;
}
