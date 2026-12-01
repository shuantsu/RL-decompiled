/* sub_14100bbd0 @ 0x14100bbd0
 * 292 bytes, 1 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100bc95 sub_141046ec0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142390470 g_142390470 stored
 * interface:
 *   signature: i64@rax sub_14100bbd0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100bbd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint16_t f0x6c_16;
            uint8_t f0x6e_8;
            uint8_t _pad_0x6f[1];
            uint32_t f0x70_32;
            uint64_t f0x74_64;
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
            uint64_t f0x80_64; /* pointer */
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[7];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[47];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint8_t f0x100_8;
            uint8_t _pad_0x101[1];
            uint8_t f0x102_8;
            uint8_t _pad_0x103[1];
            uint8_t f0x104_8;
            uint8_t _pad_0x105[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[176];
            uint32_t f0xb0_32;
            uint8_t _pad1_0xb4[80];
            uint32_t f0x104_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100bbd0_0) == 264, "");

// 0x14100bbd0 sub_14100bbd0 (292 bytes)
// likely: the result (heuristic)
struct s_14100bbd0_0 *sub_14100bbd0(struct s_14100bbd0_0 *a1)
{
    a1->f0x20_64 = 0xffffffffffffffff;
    a1->f0xb0_8 = 0;
    a1->f0xb0_32 = a1->f0xb0_32 & 0xff;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4c_32 = 0x3f800000;
    a1->f0x50_32 = 0x3f800000;
    a1->f0x54_32 = 0xffffffff;
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0x3f800000;
    a1->f0x38_64 = 0x3f800000;
    a1->f0x58_64 = 0x3f800000;
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0x3f800000;
    a1->f0x6c_16 = 0;
    a1->f0x6e_8 = 1;
    a1->f0x70_32 = 0x3f800000;
    a1->f0x74_64 = 0x3f800000;
    a1->f0x7c_8 = 50;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_8 = 0;
    sub_141046ec0((void *)a1 + 184);
    a1->f0x104_8 = 0;
    a1->f0x104_32 = a1->f0x104_32 & 0xff;
    a1->f0x80_64 = (uint64_t)&g_142390470;
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    a1->f0xf0_64 = 0;
    a1->f0xf8_64 = 0;
    a1->f0x100_8 = 0;
    a1->f0x102_8 = 0;
    a1->f0x20_64 = 0;
    return a1;
}
