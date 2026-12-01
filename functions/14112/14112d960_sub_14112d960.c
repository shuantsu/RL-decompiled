/* sub_14112d960 @ 0x14112d960
 * 323 bytes, 9 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fa2a0, unwind sub_1419fa2c0
 * calls:
 *   0x14112d9c0 sub_14116e920
 *   0x14112da00 sub_14112e020
 *   0x14112da12 sub_141170d40
 *   0x14112da39 sub_14116f6c0
 *   0x14112da46 sub_14116ef20
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14112d960(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14112d960_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112d960_32) == 40, "");

// 0x14112d960 sub_14112d960 (323 bytes)
// likely: the result (heuristic)
uint64_t sub_14112d960(uint32_t a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    struct s_14112d960_32 *v1;
    uint64_t v2, v3, v4, v5;
    void *v6, *v7;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[176];

    local_f8 = 0xfffffffffffffffe;
    v1 = (struct s_14112d960_32 *)a9;
    local_f0 = (uint64_t)v1;
    v2 = v1->f0x8_64;
    local_e8 = v2;
    v3 = v1->f0x20_64;
    local_e0 = v3;
    v1->f0x20_64 = v2;
    sub_14116e920(local_d8);
    v4 = a7;
    sub_14112e020(local_d8, a1, a4, a5, a6, v4, a2, v1);
    if (a2 != NULL) {
        v5 = sub_14116f6c0(local_d8, a2, a3, a4, v4, a8, v1);
    } else {
        v5 = sub_141170d40(local_d8, a4);
    }
    sub_14116ef20(local_d8);
    v6 = (void *)v1->f0x20_64;
    if (v6 == NULL) {
        v1->f0x8_64 = v2;
        return v5;
    }
    v7 = (void *)v1->f0x8_64;
    while (v7 != v6) {
        v7 = v7 + (0xfffffffffffffff0 - *(uint64_u *)(v7 - 16));
        v1->f0x8_64 = (uint64_t)v7;
    }
    v1->f0x20_64 = v3;
    v1->f0x8_64 = v2;
    return v5;
}
