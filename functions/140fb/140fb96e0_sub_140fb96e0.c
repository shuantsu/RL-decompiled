/* sub_140fb96e0 @ 0x140fb96e0
 * 203 bytes, 1 blocks, 44 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140fb96e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fb96e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fb96e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint64_t f0x7c_64;
    uint64_t f0x84_64;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
    uint8_t f0xa2_8;
    uint8_t f0xa3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb96e0_0) == 164, "");

// 0x140fb96e0 sub_140fb96e0 (203 bytes)
// likely: the result (heuristic)
struct s_140fb96e0_0 *sub_140fb96e0(struct s_140fb96e0_0 *a1)
{
    uint8_t v1;

    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0x3ffc00c;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    *(uint128_u *)((void *)a1 + 64) = 0;
    *(uint128_u *)((void *)a1 + 80) = 0;
    a1->f0x60_64 = 0;
    v1 = a1->f0xa3_8;
    a1->f0x7c_64 = 0;
    a1->f0x84_64 = 0;
    a1->f0xa2_8 = 0;
    a1->f0x8c_32 = 0;
    a1->f0xa0_16 = 0;
    a1->f0x78_32 = 0x3f800000;
    a1->f0xa3_8 = v1 & 0xf8;
    return a1;
}
