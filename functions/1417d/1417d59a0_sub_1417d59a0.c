/* sub_1417d59a0 @ 0x1417d59a0
 * 269 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417d5a9f sub_1417d8e30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417d59a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d59a0_0 (likely: the first parameter of 4 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1417d59a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[120];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint8_t _pad_0x134[4];
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[24];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417d59a0_0) == 412, "");

// 0x1417d59a0 sub_1417d59a0 (269 bytes)
// likely: the result (heuristic)
struct s_1417d59a0_0 *sub_1417d59a0(struct s_1417d59a0_0 *a1)
{
    a1->f0x40_64 = 0;
    a1->f0x38_64 = 0x3f800000;
    a1->f0x18_64 = 0x3f800000;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0x3f800000;
    a1->f0x30_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_64 = 0;
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x138_64 = 0;
    a1->f0x140_64 = 0;
    a1->f0x148_32 = 0;
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0;
    a1->f0x184_32 = 0x7f7fffff;
    a1->f0x188_32 = 0x7f7fffff;
    a1->f0x18c_32 = 0x7f7fffff;
    a1->f0x190_32 = 0xff7fffff;
    a1->f0x194_32 = 0xff7fffff;
    a1->f0x198_32 = 0xff7fffff;
    sub_1417d8e30(a1);
    return a1;
}
