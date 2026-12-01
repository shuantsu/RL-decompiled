/* sub_141838820 @ 0x141838820
 * 631 bytes, 1 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141838833 sub_1409a7ae0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141838820(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141838820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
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
    uint8_t _pad_0xbc[180];
    uint16_t f0x170_16;
    uint8_t _pad_0x172[18];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint16_t f0x1a0_16;
    uint8_t _pad_0x1a2[2];
    uint32_t f0x1a4_32;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141838820_0) == 448, "");

struct s_141838820_1 { /* likely: the fields this function accesses */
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
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[144];
    uint16_t f0x138_16;
    uint8_t _pad_0x13a[18];
    uint16_t f0x14c_16;
    uint8_t _pad_0x14e[2];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141838820_1) == 392, "");

// 0x141838820 sub_141838820 (631 bytes)
// likely: that there is no result (heuristic)
void sub_141838820(struct s_141838820_0 *a1, struct s_141838820_1 *a2)
{
    sub_1409a7ae0(a2);
    a2->f0x0_64 = a1->f0x8_64;
    *(uint128_u *)((void *)a2 + 8) = *(uint128_u *)((void *)a1 + 24);
    *(uint128_u *)((void *)a2 + 24) = *(uint128_u *)((void *)a1 + 40);
    a2->f0x28_32 = a1->f0x38_32;
    a2->f0x2c_32 = a1->f0x3c_32;
    a2->f0x30_32 = a1->f0x40_32;
    a2->f0x34_32 = a1->f0x44_32;
    a2->f0x38_32 = a1->f0x48_32;
    a2->f0x3c_32 = a1->f0x4c_32;
    a2->f0x40_32 = a1->f0x50_32;
    a2->f0x44_32 = a1->f0x54_32;
    a2->f0x48_32 = a1->f0x5c_32;
    a2->f0x4c_32 = a1->f0x60_32;
    a2->f0x50_32 = a1->f0x64_32;
    a2->f0x54_32 = a1->f0x68_32;
    a2->f0x58_32 = a1->f0x6c_32;
    a2->f0x5c_32 = a1->f0x70_32;
    a2->f0x68_32 = a1->f0x7c_32;
    a2->f0x64_32 = a1->f0x78_32;
    a2->f0x60_32 = a1->f0x74_32;
    a2->f0x6c_32 = a1->f0x80_32;
    a2->f0x70_32 = a1->f0x84_32;
    a2->f0x74_32 = a1->f0x88_32;
    a2->f0x78_32 = a1->f0x8c_32;
    a2->f0x7c_32 = a1->f0x90_32;
    a2->f0x16c_32 = a1->f0x1a4_32;
    a2->f0x80_32 = a1->f0x94_32;
    a2->f0x84_32 = a1->f0x98_32;
    a2->f0xa0_32 = a1->f0xb4_32;
    a2->f0xa4_32 = a1->f0xb8_32;
    a2->f0x138_16 = a1->f0x170_16;
    a2->f0x88_32 = a1->f0x9c_32;
    a2->f0x8c_32 = a1->f0xa0_32;
    a2->f0x90_32 = a1->f0xa4_32;
    a2->f0x94_32 = a1->f0xa8_32;
    a2->f0x98_32 = a1->f0xac_32;
    a2->f0x9c_32 = a1->f0xb0_32;
    *(uint128_u *)((void *)a2 + 316) = *(uint128_u *)((void *)a1 + 372);
    a2->f0x150_32 = a1->f0x184_32;
    a2->f0x154_32 = a1->f0x188_32;
    a2->f0x158_32 = a1->f0x18c_32;
    a2->f0x15c_32 = a1->f0x190_32;
    a2->f0x160_32 = a1->f0x194_32;
    a2->f0x164_32 = a1->f0x198_32;
    a2->f0x168_32 = a1->f0x19c_32;
    *(uint128_u *)((void *)a2 + 168) = *(uint128_u *)((void *)a1 + 192);
    *(uint128_u *)((void *)a2 + 184) = *(uint128_u *)((void *)a1 + 208);
    *(uint128_u *)((void *)a2 + 200) = *(uint128_u *)((void *)a1 + 224);
    *(uint128_u *)((void *)a2 + 216) = *(uint128_u *)((void *)a1 + 240);
    *(uint128_u *)((void *)a2 + 232) = *(uint128_u *)((void *)a1 + 256);
    *(uint128_u *)((void *)a2 + 248) = *(uint128_u *)((void *)a1 + 272);
    *(uint128_u *)((void *)a2 + 264) = *(uint128_u *)((void *)a1 + 288);
    *(uint128_u *)((void *)a2 + 280) = *(uint128_u *)((void *)a1 + 336);
    *(uint128_u *)((void *)a2 + 296) = *(uint128_u *)((void *)a1 + 352);
    a2->f0x170_64 = a1->f0x1a8_64;
    a2->f0x178_64 = a1->f0x1b0_64;
    a2->f0x180_64 = a1->f0x1b8_64;
    a2->f0x14c_16 = a1->f0x1a0_16;
    return;
}
