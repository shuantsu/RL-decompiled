/* sub_14110e680 @ 0x14110e680
 * 458 bytes, 1 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110e6b9 sub_141113a20
 *   0x14110e739 sub_141113a20
 *   0x14110e7b9 sub_141113a20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14110e680(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110e680_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[260];
            uint16_t f0x11c_16;
            uint8_t _pad_0x11e[2];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[4];
            uint64_t f0x128_64;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint8_t f0x138_8;
            uint8_t _pad_0x139[3];
            uint64_t f0x13c_64;
            uint64_t f0x144_64;
            uint8_t _pad_0x14c[4];
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint64_t f0x160_64;
            uint32_t f0x168_32;
            uint16_t f0x16c_16;
            uint8_t _pad_0x16e[2];
            uint32_t f0x170_32;
            uint8_t _pad_0x174[264];
            uint16_t f0x27c_16;
            uint8_t _pad_0x27e[2];
            uint32_t f0x280_32;
            uint8_t _pad_0x284[4];
            uint64_t f0x288_64;
            uint32_t f0x290_32;
            uint32_t f0x294_32;
            uint8_t f0x298_8;
            uint8_t _pad_0x299[3];
            uint64_t f0x29c_64;
            uint64_t f0x2a4_64;
            uint8_t _pad_0x2ac[4];
            uint64_t f0x2b0_64;
            uint64_t f0x2b8_64;
            uint64_t f0x2c0_64;
            uint32_t f0x2c8_32;
            uint16_t f0x2cc_16;
            uint8_t _pad_0x2ce[2];
            uint32_t f0x2d0_32;
            uint8_t _pad_0x2d4[264];
            uint16_t f0x3dc_16;
            uint8_t _pad_0x3de[2];
            uint32_t f0x3e0_32;
            uint8_t _pad_0x3e4[4];
            uint64_t f0x3e8_64;
            uint32_t f0x3f0_32;
            uint32_t f0x3f4_32;
            uint8_t f0x3f8_8;
            uint8_t _pad_0x3f9[3];
            uint64_t f0x3fc_64;
            uint64_t f0x404_64;
            uint8_t _pad_0x40c[4];
            uint64_t f0x410_64;
            uint64_t f0x418_64;
            uint64_t f0x420_64;
            uint32_t f0x428_32;
            uint16_t f0x42c_16;
            uint8_t _pad_0x42e[2];
            uint32_t f0x430_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[268];
            uint64_t f0x11c_64;
            uint8_t _pad1_0x124[72];
            uint64_t f0x16c_64;
            uint8_t _pad1_0x174[264];
            uint64_t f0x27c_64;
            uint8_t _pad1_0x284[72];
            uint64_t f0x2cc_64;
            uint8_t _pad1_0x2d4[264];
            uint64_t f0x3dc_64;
            uint8_t _pad1_0x3e4[72];
            uint64_t f0x42c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110e680_0) == 1076, "");

// 0x14110e680 sub_14110e680 (458 bytes)
// likely: the result (heuristic)
struct s_14110e680_0 *sub_14110e680(struct s_14110e680_0 *a1)
{
    a1->f0x0_8 = 1;
    a1->f0x4_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0xc_32 = 0;
    a1->f0x8_16 = 1;
    a1->f0x10_64 = 0;
    sub_141113a20((void *)a1 + 24);
    a1->f0x11c_64 = 0;
    a1->f0x11c_16 = 1;
    a1->f0x120_32 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    a1->f0x134_32 = 0x3f800000;
    a1->f0x138_8 = 0;
    a1->f0x13c_64 = 0;
    a1->f0x144_64 = 0;
    a1->f0x150_64 = 0;
    a1->f0x158_64 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_32 = 0xffffffff;
    a1->f0x16c_64 = 0;
    a1->f0x16c_16 = 1;
    a1->f0x170_32 = 0;
    sub_141113a20((void *)a1 + 376);
    a1->f0x27c_64 = 0;
    a1->f0x27c_16 = 1;
    a1->f0x280_32 = 0;
    a1->f0x288_64 = 0;
    a1->f0x290_32 = 0;
    a1->f0x294_32 = 0x3f800000;
    a1->f0x298_8 = 0;
    a1->f0x29c_64 = 0;
    a1->f0x2a4_64 = 0;
    a1->f0x2b0_64 = 0;
    a1->f0x2b8_64 = 0;
    a1->f0x2c0_64 = 0;
    a1->f0x2c8_32 = 0xffffffff;
    a1->f0x2cc_64 = 0;
    a1->f0x2cc_16 = 1;
    a1->f0x2d0_32 = 0;
    sub_141113a20((void *)a1 + 728);
    a1->f0x3dc_64 = 0;
    a1->f0x3dc_16 = 1;
    a1->f0x3e0_32 = 0;
    a1->f0x3e8_64 = 0;
    a1->f0x3f0_32 = 0;
    a1->f0x3f4_32 = 0x3f800000;
    a1->f0x3f8_8 = 0;
    a1->f0x3fc_64 = 0;
    a1->f0x404_64 = 0;
    a1->f0x410_64 = 0;
    a1->f0x418_64 = 0;
    a1->f0x420_64 = 0;
    a1->f0x428_32 = 0xffffffff;
    a1->f0x42c_64 = 0;
    a1->f0x42c_16 = 1;
    a1->f0x430_32 = 0;
    return a1;
}
