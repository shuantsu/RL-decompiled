/* sub_14100ff10 @ 0x14100ff10
 * 311 bytes, 10 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100ff5d sub_14100fe60
 *   0x14100ff85 sub_14100ae90
 *   0x14100ffa8 sub_14100ae90
 *   0x14100ffdd sub_14100d020
 *   0x14100fff8 sub_14100d020
 *   0x141010013 sub_14100d020
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14100ff10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100ff10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[484];
    uint64_t f0x210_64; /* pointer */
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ff10_1) == 540, "");

struct s_14100ff10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[260];
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[84];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[24];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ff10_0) == 497, "");

// 0x14100ff10 sub_14100ff10 (311 bytes)
// likely: the result (heuristic)
int32_t sub_14100ff10(struct s_14100ff10_0 *a1, struct s_14100ff10_1 *a2)
{
    uint32_t v1, v2, v3, v4;
    void *v5, *v7;
    uint64_t v6;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return (uint32_t)(a1->f0x16c_32 != 0) + 1;
    }
    a1->f0x170_32 = a2->f0x20_32;
    a1->f0x174_32 = a2->f0x24_32;
    a1->f0x178_32 = a2->f0x28_32;
    sub_14100fe60(a1, 1);
    if ((a1->f0x1f0_8 & 0x40) != 0) {
        return 1;
    }
    v1 = a1->f0x1d0_32 + a1->f0x60_32;
    v2 = a1->f0x64_32;
    if (v1 > v2) {
        if ((uint8_t)sub_14100ae90((void *)a1 + 88, v1 - v2) == 0) {
            return 1;
        }
    }
    v3 = a2->f0x218_32;
    v4 = a1->f0x1d4_32;
    if (v3 > v4) {
        if ((uint8_t)sub_14100ae90((void *)a1 + 456, v3 - v4) == 0) {
            return 1;
        }
    }
    v5 = (void *)a2->f0x210_64;
    v6 = a2->f0x218_32;
    shadow_1 = (uint64_t)v5;
    v7 = v5 + (v6 << 3);
    sub_14100d020(a1, &shadow_1, v7, 45, (void *)a1 + 368);
    sub_14100d020(a1, &shadow_1, v7, 46, (void *)a1 + 372);
    sub_14100d020(a1, &shadow_1, v7, 47, (void *)a1 + 376);
    return 1;
}
