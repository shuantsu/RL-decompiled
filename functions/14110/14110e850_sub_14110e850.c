/* sub_14110e850 @ 0x14110e850
 * 172 bytes, 1 blocks, 37 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14110e850(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110e850_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint64_t f0x2c_64;
            uint64_t f0x34_64;
            uint64_t f0x3c_64;
            uint32_t f0x44_32;
            uint8_t f0x48_8;
            uint8_t _pad_0x49[3];
            uint32_t f0x4c_32;
            uint16_t f0x50_16;
            uint8_t _pad_0x52[2];
            uint64_t f0x54_64;
            uint64_t f0x5c_64;
            uint64_t f0x64_64;
            uint32_t f0x6c_32;
            uint8_t f0x70_8;
            uint8_t _pad_0x71[3];
            uint32_t f0x74_32;
            uint16_t f0x78_16;
            uint8_t _pad_0x7a[2];
            uint64_t f0x7c_64;
            uint64_t f0x84_64;
            uint64_t f0x8c_64;
            uint32_t f0x94_32;
            uint8_t f0x98_8;
            uint8_t _pad_0x99[3];
            uint32_t f0x9c_32;
            uint16_t f0xa0_16;
            uint8_t _pad_0xa2[2];
            uint32_t f0xa4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[32];
            uint64_t f0x78_64;
            uint8_t _pad1_0x80[32];
            uint64_t f0xa0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110e850_0) == 168, "");

// 0x14110e850 sub_14110e850 (172 bytes)
// likely: the result (heuristic)
struct s_14110e850_0 *sub_14110e850(struct s_14110e850_0 *a1)
{
    a1->f0x8_32 = 0xbf800000;
    a1->f0x0_64 = 0;
    a1->f0xc_32 = 0xbf800000;
    a1->f0x10_64 = 0xffffffffbf800000;
    a1->f0x2c_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x28_8 = 0;
    a1->f0x50_64 = 0;
    a1->f0x50_16 = 1;
    a1->f0x54_64 = 0;
    a1->f0x48_8 = 0;
    a1->f0x34_64 = 0;
    a1->f0x3c_64 = 0;
    a1->f0x44_32 = 0;
    a1->f0x4c_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x78_16 = 1;
    a1->f0x7c_64 = 0;
    a1->f0x5c_64 = 0;
    a1->f0x64_64 = 0;
    a1->f0x6c_32 = 0;
    a1->f0x74_32 = 0;
    a1->f0x70_8 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa0_16 = 1;
    a1->f0xa4_32 = 0;
    a1->f0x84_64 = 0;
    a1->f0x8c_64 = 0;
    a1->f0x94_32 = 0;
    a1->f0x9c_32 = 0;
    a1->f0x98_8 = 0;
    return a1;
}
