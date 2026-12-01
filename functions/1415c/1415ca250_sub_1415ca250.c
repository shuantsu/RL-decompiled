/* sub_1415ca250 @ 0x1415ca250
 * 287 bytes, 1 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1415ca250(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, xmm3, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ca250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca250_0) == 128, "");

// 0x1415ca250 sub_1415ca250 (287 bytes)
// likely: the result (heuristic)
uint64_t sub_1415ca250(struct s_1415ca250_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a1->f0x60_64;
    v2 = a1->f0x28_64;
    v3 = a1->f0x68_64;
    v4 = a1->f0x8_64;
    v5 = a1->f0x70_64;
    v6 = a1->f0x30_64;
    v7 = a1->f0x10_64;
    v8 = a1->f0x78_64;
    v9 = a1->f0x38_64;
    v10 = a1->f0x58_64;
    v11 = a1->f0x18_64;
    a1->f0x0_64 = a1->f0x0_64;
    a1->f0x8_64 = a1->f0x20_64;
    a1->f0x10_64 = a1->f0x40_64;
    a1->f0x18_64 = v1;
    a1->f0x20_64 = v4;
    a1->f0x28_64 = v2;
    a1->f0x30_64 = a1->f0x48_64;
    a1->f0x38_64 = v3;
    a1->f0x40_64 = v7;
    a1->f0x48_64 = v6;
    a1->f0x50_64 = a1->f0x50_64;
    a1->f0x58_64 = v5;
    a1->f0x60_64 = v11;
    a1->f0x68_64 = v9;
    a1->f0x70_64 = v10;
    a1->f0x78_64 = v8;
    return (uint64_t)ret_addr;
}
