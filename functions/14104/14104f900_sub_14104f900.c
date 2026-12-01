/* sub_14104f900 @ 0x14104f900
 * 75 bytes, 1 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14104f900(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe3530_1 (likely: the first parameter of 12 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14104f900_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[2];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint64_t f0x7c_64;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104f900_0) == 152, "");

// 0x14104f900 sub_14104f900 (75 bytes)
// likely: the result (heuristic)
struct s_14104f900_0 *sub_14104f900(struct s_14104f900_0 *a1)
{
    a1->f0x10_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x22_16 = 0;
    a1->f0x28_32 = 0;
    a1->f0x2c_16 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x54_32 = 0;
    a1->f0x7c_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    return a1;
}
