/* sub_14110e100 @ 0x14110e100
 * 220 bytes, 1 blocks, 46 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14110e100(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110e100_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint32_t f0x1c_32;
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
            uint64_t f0x24_64;
            uint64_t f0x2c_64;
            uint64_t f0x34_64;
            uint32_t f0x3c_32;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[2];
            uint64_t f0x4c_64;
            uint64_t f0x54_64;
            uint64_t f0x5c_64;
            uint32_t f0x64_32;
            uint8_t f0x68_8;
            uint8_t _pad_0x69[3];
            uint32_t f0x6c_32;
            uint16_t f0x70_16;
            uint8_t _pad_0x72[2];
            uint64_t f0x74_64;
            uint64_t f0x7c_64;
            uint64_t f0x84_64;
            uint32_t f0x8c_32;
            uint8_t f0x90_8;
            uint8_t _pad_0x91[3];
            uint32_t f0x94_32;
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[2];
            uint64_t f0x9c_64;
            uint64_t f0xa4_64;
            uint64_t f0xac_64;
            uint32_t f0xb4_32;
            uint8_t f0xb8_8;
            uint8_t _pad_0xb9[3];
            uint32_t f0xbc_32;
            uint16_t f0xc0_16;
            uint8_t _pad_0xc2[2];
            uint64_t f0xc4_64;
            uint64_t f0xcc_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[32];
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[32];
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[32];
            uint64_t f0x98_64;
            uint8_t _pad1_0xa0[32];
            uint64_t f0xc0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110e100_0) == 212, "");

// 0x14110e100 sub_14110e100 (220 bytes)
// likely: the result (heuristic)
struct s_14110e100_0 *sub_14110e100(struct s_14110e100_0 *a1)
{
    a1->f0x20_64 = 0;
    a1->f0x20_16 = 1;
    a1->f0x24_64 = 0;
    a1->f0x18_8 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x1c_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x48_16 = 1;
    a1->f0x4c_64 = 0;
    a1->f0x2c_64 = 0;
    a1->f0x34_64 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x44_32 = 0;
    a1->f0x40_8 = 0;
    a1->f0x70_64 = 0;
    a1->f0x70_16 = 1;
    a1->f0x74_64 = 0;
    a1->f0x54_64 = 0;
    a1->f0x5c_64 = 0;
    a1->f0x64_32 = 0;
    a1->f0x6c_32 = 0;
    a1->f0x68_8 = 0;
    a1->f0x98_64 = 0;
    a1->f0x98_16 = 1;
    a1->f0x9c_64 = 0;
    a1->f0x7c_64 = 0;
    a1->f0x84_64 = 0;
    a1->f0x8c_32 = 0;
    a1->f0x94_32 = 0;
    a1->f0x90_8 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc0_16 = 1;
    a1->f0xc4_64 = 0;
    a1->f0xa4_64 = 0;
    a1->f0xac_64 = 0;
    a1->f0xb4_32 = 0;
    a1->f0xbc_32 = 0;
    a1->f0xb8_8 = 0;
    a1->f0xcc_64 = 0;
    return a1;
}
