/* sub_1417d7660 @ 0x1417d7660
 * 674 bytes, 1 blocks, 118 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417d7660(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1d30_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1417d7660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[18];
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[102];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[80];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[4];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d7660_1) == 476, "");

struct s_1417d7660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[18];
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[102];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[80];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[4];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d7660_0) == 476, "");

// 0x1417d7660 sub_1417d7660 (674 bytes)
// likely: the result (heuristic)
struct s_1417d7660_0 *sub_1417d7660(struct s_1417d7660_0 *a1, struct s_1417d7660_1 *a2)
{
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)a1 + 32) = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)((void *)a1 + 48) = *(uint128_u *)((void *)a2 + 48);
    *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)((void *)a2 + 64);
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 80);
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x6c_32 = a2->f0x6c_32;
    a1->f0x70_32 = a2->f0x70_32;
    a1->f0x74_32 = a2->f0x74_32;
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x7c_32 = a2->f0x7c_32;
    a1->f0x80_32 = a2->f0x80_32;
    a1->f0x84_32 = a2->f0x84_32;
    a1->f0x88_32 = a2->f0x88_32;
    a1->f0x8c_32 = a2->f0x8c_32;
    a1->f0x90_32 = a2->f0x90_32;
    a1->f0x94_32 = a2->f0x94_32;
    a1->f0x98_32 = a2->f0x98_32;
    a1->f0x9c_32 = a2->f0x9c_32;
    a1->f0xa0_32 = a2->f0xa0_32;
    a1->f0xa4_32 = a2->f0xa4_32;
    a1->f0xa8_32 = a2->f0xa8_32;
    a1->f0xac_32 = a2->f0xac_32;
    a1->f0xb0_32 = a2->f0xb0_32;
    a1->f0xb4_32 = a2->f0xb4_32;
    a1->f0xb8_32 = a2->f0xb8_32;
    a1->f0xbc_32 = a2->f0xbc_32;
    a1->f0xc0_32 = a2->f0xc0_32;
    a1->f0xc4_32 = a2->f0xc4_32;
    a1->f0xc8_32 = a2->f0xc8_32;
    a1->f0xcc_32 = a2->f0xcc_32;
    a1->f0xd0_32 = a2->f0xd0_32;
    a1->f0xd4_32 = a2->f0xd4_32;
    a1->f0xd8_32 = a2->f0xd8_32;
    a1->f0xdc_32 = a2->f0xdc_32;
    a1->f0xe0_32 = a2->f0xe0_32;
    a1->f0xe4_16 = a2->f0xe4_16;
    *(uint128_u *)((void *)a1 + 232) = *(uint128_u *)((void *)a2 + 232);
    a1->f0xf8_16 = a2->f0xf8_16;
    *(uint128_u *)((void *)a1 + 256) = *(uint128_u *)((void *)a2 + 256);
    *(uint128_u *)((void *)a1 + 272) = *(uint128_u *)((void *)a2 + 272);
    *(uint128_u *)((void *)a1 + 288) = *(uint128_u *)((void *)a2 + 288);
    *(uint128_u *)((void *)a1 + 304) = *(uint128_u *)((void *)a2 + 304);
    *(uint128_u *)((void *)a1 + 320) = *(uint128_u *)((void *)a2 + 320);
    *(uint128_u *)((void *)a1 + 336) = *(uint128_u *)((void *)a2 + 336);
    a1->f0x160_64 = a2->f0x160_64;
    *(uint128_u *)((void *)a1 + 360) = *(uint128_u *)((void *)a2 + 360);
    *(uint128_u *)((void *)a1 + 376) = *(uint128_u *)((void *)a2 + 376);
    *(uint128_u *)((void *)a1 + 392) = *(uint128_u *)((void *)a2 + 392);
    *(uint128_u *)((void *)a1 + 408) = *(uint128_u *)((void *)a2 + 408);
    *(uint128_u *)((void *)a1 + 424) = *(uint128_u *)((void *)a2 + 424);
    a1->f0x1b8_32 = a2->f0x1b8_32;
    a1->f0x1c0_64 = a2->f0x1c0_64;
    a1->f0x1c8_64 = a2->f0x1c8_64;
    a1->f0x1d0_64 = a2->f0x1d0_64;
    a1->f0x1d8_32 = a2->f0x1d8_32;
    return a1;
}
