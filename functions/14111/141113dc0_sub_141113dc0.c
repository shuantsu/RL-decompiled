/* sub_141113dc0 @ 0x141113dc0
 * 871 bytes, 1 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141113e2b sub_1411141c0
 *   0x141113e82 sub_1411141c0
 *   0x141113eee sub_1411141c0
 *   0x141113f5a sub_1411141c0
 *   0x141113fc6 sub_1411141c0
 *   0x141114032 sub_1411141c0
 *   0x14111409e sub_1411141c0
 *   0x14111410a sub_1411141c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141113dc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141113dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[16];
    uint64_t f0xac_64;
    uint64_t f0xb4_64;
    uint8_t _pad_0xbc[4];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[16];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[4];
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint8_t _pad_0x124[16];
    uint64_t f0x134_64;
    uint64_t f0x13c_64;
    uint8_t _pad_0x144[4];
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint8_t _pad_0x168[16];
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint8_t _pad_0x188[4];
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[16];
    uint64_t f0x1bc_64;
    uint64_t f0x1c4_64;
    uint8_t _pad_0x1cc[4];
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
    uint8_t _pad_0x1f0[16];
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint8_t _pad_0x210[4];
    uint32_t f0x214_32;
    uint32_t f0x218_32;
    uint32_t f0x21c_32;
    uint32_t f0x220_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141113dc0_0) == 548, "");

// 0x141113dc0 sub_141113dc0 (871 bytes)
// likely: the result (heuristic)
struct s_141113dc0_0 *sub_141113dc0(struct s_141113dc0_0 *a1)
{
    a1->f0x24_64 = 0;
    a1->f0x2c_64 = 0;
    a1->f0x4_32 = 0x4fe7d6e4;
    a1->f0x8_32 = 0x5067d6e4;
    a1->f0xc_32 = 0x47ac4400;
    a1->f0x10_32 = 0x38956592;
    a1->f0x38_32 = 0x43dc8000;
    a1->f0x3c_32 = 0x469b0a00;
    a1->f0x40_32 = 0xbf800000;
    a1->f0x44_32 = 0xbf800000;
    sub_1411141c0((void *)a1 + 4, 22050.0f, 0.0);
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x48_32 = 0x4fe7d6e4;
    a1->f0x4c_32 = 0x5067d6e4;
    a1->f0x50_32 = 0x47ac4400;
    a1->f0x54_32 = 0x38956592;
    a1->f0x7c_32 = 0x43dc8000;
    a1->f0x80_32 = 0x469b0a00;
    a1->f0x84_32 = 0xbf800000;
    a1->f0x88_32 = 0xbf800000;
    sub_1411141c0((void *)a1 + 72, 22050.0f, 0.0);
    a1->f0xac_64 = 0;
    a1->f0xb4_64 = 0;
    a1->f0x8c_32 = 0x4fe7d6e4;
    a1->f0x90_32 = 0x5067d6e4;
    a1->f0x94_32 = 0x47ac4400;
    a1->f0x98_32 = 0x38956592;
    a1->f0xc0_32 = 0x43dc8000;
    a1->f0xc4_32 = 0x469b0a00;
    a1->f0xc8_32 = 0xbf800000;
    a1->f0xcc_32 = 0xbf800000;
    sub_1411141c0((void *)a1 + 140, 22050.0f, 0.0);
    a1->f0xf0_64 = 0;
    a1->f0xf8_64 = 0;
    a1->f0xd0_32 = 0x4fe7d6e4;
    a1->f0xd4_32 = 0x5067d6e4;
    a1->f0xd8_32 = 0x47ac4400;
    a1->f0xdc_32 = 0x38956592;
    a1->f0x104_32 = 0x43dc8000;
    a1->f0x108_32 = 0x469b0a00;
    a1->f0x10c_32 = 0xbf800000;
    a1->f0x110_32 = 0xbf800000;
    sub_1411141c0((void *)a1 + 208, 22050.0f, 0.0);
    a1->f0x134_64 = 0;
    a1->f0x13c_64 = 0;
    a1->f0x114_32 = 0x4fe7d6e4;
    a1->f0x118_32 = 0x5067d6e4;
    a1->f0x11c_32 = 0x47ac4400;
    a1->f0x120_32 = 0x38956592;
    a1->f0x148_32 = 0x43dc8000;
    a1->f0x14c_32 = 0x469b0a00;
    a1->f0x150_32 = 0xbf800000;
    a1->f0x154_32 = 0xbf800000;
    sub_1411141c0((void *)a1 + 276, 22050.0f, 0.0);
    a1->f0x178_64 = 0;
    a1->f0x180_64 = 0;
    a1->f0x158_32 = 0x4fe7d6e4;
    a1->f0x15c_32 = 0x5067d6e4;
    a1->f0x160_32 = 0x47ac4400;
    a1->f0x164_32 = 0x38956592;
    a1->f0x18c_32 = 0x43dc8000;
    a1->f0x190_32 = 0x469b0a00;
    a1->f0x194_32 = 0xbf800000;
    a1->f0x198_32 = 0xbf800000;
    sub_1411141c0((void *)a1 + 344, 22050.0f, 0.0);
    a1->f0x1bc_64 = 0;
    a1->f0x1c4_64 = 0;
    a1->f0x19c_32 = 0x4fe7d6e4;
    a1->f0x1a0_32 = 0x5067d6e4;
    a1->f0x1a4_32 = 0x47ac4400;
    a1->f0x1a8_32 = 0x38956592;
    a1->f0x1d0_32 = 0x43dc8000;
    a1->f0x1d4_32 = 0x469b0a00;
    a1->f0x1d8_32 = 0xbf800000;
    a1->f0x1dc_32 = 0xbf800000;
    sub_1411141c0((void *)a1 + 412, 22050.0f, 0.0);
    a1->f0x200_64 = 0;
    a1->f0x208_64 = 0;
    a1->f0x1e0_32 = 0x4fe7d6e4;
    a1->f0x1e4_32 = 0x5067d6e4;
    a1->f0x1e8_32 = 0x47ac4400;
    a1->f0x1ec_32 = 0x38956592;
    a1->f0x214_32 = 0x43dc8000;
    a1->f0x218_32 = 0x469b0a00;
    a1->f0x21c_32 = 0xbf800000;
    a1->f0x220_32 = 0xbf800000;
    sub_1411141c0((void *)a1 + 480, 22050.0f, 0.0);
    return a1;
}
