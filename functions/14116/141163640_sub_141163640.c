/* sub_141163640 @ 0x141163640
 * 407 bytes, 20 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411636a0 sub_141120400
 *   0x141163715 sub_14111fe80
 *   0x141163729 oo2::OodleLZB_CompressFast_Context::OodleLZB_CompressFast_Context
 *   0x141163788 sub_141161920
 *   0x141163793 (indirect)
 *   0x1411637a5 (indirect)
 *   0x1411637af (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: i64@rax sub_141163640(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141124080_0; /* likely: accessed elsewhere (types.h) */

struct s_141163640_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141163640_32) == 32, "");

struct s_14111fe80_2; /* likely: accessed elsewhere (types.h) */

// 0x141163640 sub_141163640 (407 bytes)
// likely: the result (heuristic)
uint64_t sub_141163640(void *a1, struct s_141124080_0 *a2, int64_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v5, v8, v10;
    struct s_14111fe80_2 *v2;
    int32_t v3;
    int64_t v4, v6;
    struct s_141163640_32 *v7;
    void *v9;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a6;
    v2 = (struct s_14111fe80_2 *)a5;
    local_28 = 0xfffffffffffffffe;
    v3 = a3 > 23 ? a4 : 0;
    if (v3 > 0) {
        if (v3 < 4) {
            if (v3 != 1) {
                local_38 = 19;
                *(uint32_u *)local_40 = 14;
                *(uint32_u *)local_48 = 17;
                v4 = 12;
                sub_14111fe80(a3, (uint32_t)v3, v2, v4, *(uint64_u *)local_48, *(uint64_u *)local_40, local_38, /*out rax*/ &v5);
            } else {
                v5 = (uint32_t)(v3 + 12);
            }
        } else {
            local_38 = 20;
            *(uint32_u *)local_40 = 15;
            *(uint32_u *)local_48 = 20;
            v6 = 15;
            sub_14111fe80(a3, (uint32_t)v3, v2, v6, *(uint64_u *)local_48, *(uint64_u *)local_40, local_38, /*out rax*/ &v5);
        }
        v7 = (struct s_141163640_32 *)oo2__OodleLZB_CompressFast_Context__OodleLZB_CompressFast_Context((uint32_t)v3, a1, a3, a1 - v1, (uint32_t)v5);
        if (v7 != NULL) {
            if (v3 > 2) {
                if (v3 == 3) {
                    local_30 = (uint64_t)v2;
                    local_38 = v3;
                    v8 = (uint64_t)sub_141161fd0;
                    goto L_b16;
                }
                v8 = (uint64_t)sub_1411625d0;
            } else {
                v8 = (uint64_t)sub_141162fc0;
            }
            local_30 = (uint64_t)v2;
            local_38 = v3;
        L_b16:
            v9 = (void *)sub_141161920(v8, a1, a3, a2, v7, v1, __noarg, local_30);
            ((fn_t)*(uint64_u *)&g_142398528)(v7->f0x0_64) /* likely */;
            v10 = v7->f0x18_64;
            if (v10 != 0) {
                ((fn_t)*(uint64_u *)&g_142398528)(v10) /* likely */;
            }
            ((fn_t)*(uint64_u *)&g_142398528)(v7) /* likely */;
        } else {
            v9 = (void *)v7 - 1;
        }
    } else {
        v9 = (void *)sub_141120400(2, a1, a3, a2, v1, v2);
    }
    return (uint64_t)v9;
}
