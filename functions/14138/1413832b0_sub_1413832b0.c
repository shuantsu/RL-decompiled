/* sub_1413832b0 @ 0x1413832b0
 * 306 bytes, 1 blocks, 49 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1413832b0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413832b0_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1413832b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[12];
            uint32_t f0x24_32;
            uint8_t _pad1_0x28[16];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[12];
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[12];
            uint32_t f0x64_32;
            uint8_t _pad1_0x68[16];
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t _pad1_0x88[12];
            uint32_t f0x94_32;
            uint8_t _pad1_0x98[16];
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
            uint8_t _pad1_0xb8[12];
            uint32_t f0xc4_32;
            uint8_t _pad1_0xc8[16];
            uint64_t f0xd8_64;
            uint8_t _pad1_0xe0[12];
            uint32_t f0xec_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413832b0_0) == 240, "");

// 0x1413832b0 sub_1413832b0 (306 bytes)
// likely: the result (heuristic)
struct s_1413832b0_0 *sub_1413832b0(struct s_1413832b0_0 *a1)
{
    a1->f0x0_32 = 0x7f7fffff;
    a1->f0x4_32 = 0x7f7fffff;
    a1->f0x8_32 = 0x7f7fffff;
    a1->f0xc_32 = 0x7f7fffff;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x10_32 = 0x3f800000;
    a1->f0x24_32 = 0x3f800000;
    a1->f0x38_32 = 0x3f800000;
    a1->f0x4c_32 = 0x3f800000;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x50_32 = 0x3f800000;
    a1->f0x64_32 = 0x3f800000;
    a1->f0x78_32 = 0x3f800000;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0x80_32 = 0x3f800000;
    a1->f0x94_32 = 0x3f800000;
    a1->f0xa8_32 = 0x3f800000;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    a1->f0xb0_32 = 0x3f800000;
    a1->f0xc4_32 = 0x3f800000;
    a1->f0xd8_32 = 0x3f800000;
    a1->f0xec_32 = 0x3f800000;
    return a1;
}
