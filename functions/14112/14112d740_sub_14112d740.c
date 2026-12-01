/* sub_14112d740 @ 0x14112d740
 * 538 bytes, 10 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa220, unwind sub_1419fa240, unwind sub_1419fa260, unwind sub_1419fa280
 * calls:
 *   0x14112d7b8 sub_14116e920
 *   0x14112d7c2 sub_14116e920
 *   0x14112d7cf sub_14116e920
 *   0x14112d80b sub_14112e020
 *   0x14112d837 sub_141150800
 *   0x14112d889 sub_14113ec00
 *   0x14112d8d4 sub_14116f6c0
 *   0x14112d8e3 sub_14116ef20
 *   0x14112d8ed sub_14116ef20
 *   0x14112d8f8 sub_14116ef20
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423985ec g_1423985ec read 4
 * interface:
 *   signature: i64@rax sub_14112d740(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14112d740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d740_32) == 40, "");

// 0x14112d740 sub_14112d740 (538 bytes)
// likely: the result (heuristic)
uint64_t sub_14112d740(uint64_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_14112d740_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    void *v7, *v8;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint8_t local_238[68];
    uint32_t local_1f4;
    uint8_t local_1e7;
    uint64_t local_1b0;
    uint8_t local_188[68];
    uint32_t local_144;
    uint8_t local_137;
    uint64_t local_100;
    uint8_t local_d8[68];
    uint32_t local_94;
    uint8_t local_87;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_260 = 0xfffffffffffffffe;
    if (a2 != NULL) {
        v1 = (struct s_14112d740_32 *)a9;
        local_258 = (uint64_t)v1;
        v2 = v1->f0x8_64;
        local_268 = v2;
        local_250 = v2;
        v3 = v1->f0x20_64;
        shadow_1 = v3;
        local_248 = v3;
        v1->f0x20_64 = v2;
        sub_14116e920(local_238);
        sub_14116e920(local_188);
        sub_14116e920(local_d8);
        v4 = a7;
        v5 = a6;
        sub_14112e020(local_238, 12, a4, a5, v5, v4, a2, v1);
        sub_141150800(local_188, 9, a4, a5, v5, v4, a2, v1);
        local_1b0 = (uint64_t)local_188;
        local_144 = local_1f4;
        local_1e7 = 1;
        local_137 = 0;
        if (*(int32_u *)&g_1423985ec >= 6) {
            sub_14113ec00(local_d8, 13, a4, a5, v5, v4, a2, v1);
            local_100 = (uint64_t)local_d8;
            local_94 = local_1f4;
            local_87 = 0;
        }
        v6 = sub_14116f6c0(local_238, a2, a3, a4, v4, a8, v1);
        sub_14116ef20(local_d8);
        sub_14116ef20(local_188);
        sub_14116ef20(local_238);
        v7 = (void *)v1->f0x20_64;
        if (v7 != NULL) {
            v8 = (void *)v1->f0x8_64;
            while (v8 != v7) {
                v8 = v8 + (0xfffffffffffffff0 - *(uint64_u *)(v8 - 16));
                v1->f0x8_64 = (uint64_t)v8;
            }
            v1->f0x20_64 = shadow_1;
        }
        v1->f0x8_64 = local_268;
    } else {
        v6 = (uint64_t)a2 - 1;
    }
    return v6;
}
