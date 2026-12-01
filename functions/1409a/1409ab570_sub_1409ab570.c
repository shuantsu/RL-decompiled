/* sub_1409ab570 @ 0x1409ab570
 * 176 bytes, 1 blocks, 32 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1409ab570(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409ab570_0 { /* likely: the fields this function accesses */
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
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint16_t f0x70_16;
            uint8_t _pad_0x72[2];
            uint64_t f0x74_64;
            uint64_t f0x7c_64;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint16_t f0x90_16;
            uint8_t _pad_0x92[2];
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint64_t f0xb0_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ab570_0) == 184, "");

// 0x1409ab570 sub_1409ab570 (176 bytes)
// likely: the result (heuristic)
struct s_1409ab570_0 *sub_1409ab570(struct s_1409ab570_0 *a1)
{
    a1->f0x0_32 = 0x3f800000;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x0_64 = 0x3f800000;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0x3f800000;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0x3f800000;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x48_64 = a1->f0x40_64;
    a1->f0x70_16 = 0;
    a1->f0x74_64 = 0;
    a1->f0x7c_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0xa4_32 = 480;
    a1->f0x90_16 = 0;
    a1->f0x94_32 = 3;
    a1->f0x98_32 = 3;
    a1->f0x9c_32 = 3;
    a1->f0xa0_32 = 3;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    return a1;
}
