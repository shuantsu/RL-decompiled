/* sub_140960c00 @ 0x140960c00
 * 152 bytes, 1 blocks, 35 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140960c00(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140960c00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140960c00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[6];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64; /* pointer */
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140960c00_0) == 144, "");

// 0x140960c00 sub_140960c00 (152 bytes)
// likely: the result (heuristic)
struct s_140960c00_0 *sub_140960c00(struct s_140960c00_0 *a1)
{
    a1->f0x0_32 = 0x3f800000;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)&a1->f0x10_64 = 0;
    *(uint128_u *)&a1->f0x20_64 = 0;
    *(uint128_u *)&a1->f0x30_64 = 0;
    *(uint128_u *)&a1->f0x40_64 = 0;
    *(uint128_u *)&a1->f0x50_64 = 0;
    *(uint128_u *)&a1->f0x60_64 = 0;
    *(uint128_u *)&a1->f0x70_64 = 0;
    *(uint128_u *)&a1->f0x80_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x0_64 = 0x3f800000;
    a1->f0x10_64 = 0x3f800000;
    a1->f0x20_64 = 0x3f800000;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_16 = 0;
    a1->f0x60_64 = 0;
    a1->f0x80_64 = a1->f0x78_64;
    a1->f0x68_32 = 1;
    a1->f0x70_64 = (uint64_t)&a1->f0x78_64;
    return a1;
}
