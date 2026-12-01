/* sub_1417d7aa0 @ 0x1417d7aa0
 * 500 bytes, 1 blocks, 104 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417d7aa0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409ab770_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1417d7aa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[148];
    uint16_t f0x120_16;
    uint8_t _pad_0x122[18];
    uint16_t f0x134_16;
    uint8_t _pad_0x136[2];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d7aa0_1) == 368, "");

struct s_1417d7aa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[148];
    uint16_t f0x120_16;
    uint8_t _pad_0x122[18];
    uint16_t f0x134_16;
    uint8_t _pad_0x136[2];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d7aa0_0) == 368, "");

// 0x1417d7aa0 sub_1417d7aa0 (500 bytes)
// likely: the result (heuristic)
struct s_1417d7aa0_0 *sub_1417d7aa0(struct s_1417d7aa0_0 *a1, struct s_1417d7aa0_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_u *)((void *)a2 + 8);
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)((void *)a2 + 24);
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x2c_32;
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x34_32 = a2->f0x34_32;
    a1->f0x38_32 = a2->f0x38_32;
    a1->f0x3c_32 = a2->f0x3c_32;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_32 = a2->f0x44_32;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_32 = a2->f0x4c_32;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x54_32 = a2->f0x54_32;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x5c_32 = a2->f0x5c_32;
    a1->f0x60_32 = a2->f0x60_32;
    a1->f0x64_32 = a2->f0x64_32;
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x6c_32 = a2->f0x6c_32;
    a1->f0x70_32 = a2->f0x70_32;
    a1->f0x74_32 = a2->f0x74_32;
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x7c_32 = a2->f0x7c_32;
    a1->f0x80_32 = a2->f0x80_32;
    a1->f0x84_32 = a2->f0x84_32;
    a1->f0x88_32 = a2->f0x88_32;
    *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)((void *)a2 + 144);
    *(uint128_u *)((void *)a1 + 160) = *(uint128_u *)((void *)a2 + 160);
    *(uint128_u *)((void *)a1 + 176) = *(uint128_u *)((void *)a2 + 176);
    *(uint128_u *)((void *)a1 + 192) = *(uint128_u *)((void *)a2 + 192);
    *(uint128_u *)((void *)a1 + 208) = *(uint128_u *)((void *)a2 + 208);
    *(uint128_u *)((void *)a1 + 224) = *(uint128_u *)((void *)a2 + 224);
    *(uint128_u *)((void *)a1 + 240) = *(uint128_u *)((void *)a2 + 240);
    *(uint128_u *)((void *)a1 + 256) = *(uint128_u *)((void *)a2 + 256);
    *(uint128_u *)((void *)a1 + 272) = *(uint128_u *)((void *)a2 + 272);
    a1->f0x120_16 = a2->f0x120_16;
    *(uint128_u *)((void *)a1 + 292) = *(uint128_u *)((void *)a2 + 292);
    a1->f0x134_16 = a2->f0x134_16;
    a1->f0x138_32 = a2->f0x138_32;
    a1->f0x13c_32 = a2->f0x13c_32;
    a1->f0x140_32 = a2->f0x140_32;
    a1->f0x144_32 = a2->f0x144_32;
    a1->f0x148_32 = a2->f0x148_32;
    a1->f0x14c_32 = a2->f0x14c_32;
    a1->f0x150_32 = a2->f0x150_32;
    a1->f0x154_32 = a2->f0x154_32;
    a1->f0x158_64 = a2->f0x158_64;
    a1->f0x160_64 = a2->f0x160_64;
    a1->f0x168_64 = a2->f0x168_64;
    return a1;
}
