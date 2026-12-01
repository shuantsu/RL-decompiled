/* sub_1417d7910 @ 0x1417d7910
 * 398 bytes, 1 blocks, 84 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417d7910(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409c5850_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1417d7910_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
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
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d7910_1) == 224, "");

struct s_1417d7910_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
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
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d7910_0) == 224, "");

// 0x1417d7910 sub_1417d7910 (398 bytes)
// likely: the result (heuristic)
struct s_1417d7910_0 *sub_1417d7910(struct s_1417d7910_0 *a1, struct s_1417d7910_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x4_32;
    a1->f0x8_32 = a2->f0x8_32;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_64 = a2->f0x18_64;
    a1->f0x20_64 = a2->f0x20_64;
    a1->f0x28_64 = a2->f0x28_64;
    a1->f0x30_64 = a2->f0x30_64;
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_64 = a2->f0x40_64;
    a1->f0x48_64 = a2->f0x48_64;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x54_32 = a2->f0x54_32;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x68_64 = a2->f0x68_64;
    a1->f0x70_32 = a2->f0x70_32;
    a1->f0x74_32 = a2->f0x74_32;
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x7c_32 = a2->f0x7c_32;
    a1->f0x80_64 = a2->f0x80_64;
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
    a1->f0xc8_64 = a2->f0xc8_64;
    a1->f0xd0_32 = a2->f0xd0_32;
    a1->f0xd4_32 = a2->f0xd4_32;
    a1->f0xd8_32 = a2->f0xd8_32;
    a1->f0xdc_32 = a2->f0xdc_32;
    return a1;
}
