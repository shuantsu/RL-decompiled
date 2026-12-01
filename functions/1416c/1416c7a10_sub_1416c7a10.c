/* sub_1416c7a10 @ 0x1416c7a10
 * 491 bytes, 4 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c7a3a sub_1416d5e10
 *   0x1416c7a50 sub_1416c7d60
 *   0x1416c7a79 sub_1416cf1e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c7a10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c7a10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64; /* struct s_1416c7a10_0 * */
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[168];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[8];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[8];
    uint64_t f0x1f0_64;
    uint8_t _pad_0x1f8[32];
    uint64_t f0x218_64; /* pointer */
    uint32_t f0x220_32;
    uint8_t _pad_0x224[4];
    uint64_t f0x228_64;
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint64_t f0x240_64;
    uint8_t _pad_0x248[8];
    uint8_t f0x250_8;
    uint8_t _pad_0x251[3];
    uint32_t f0x254_32;
    uint64_t f0x258_64;
    uint64_t f0x260_64;
    uint64_t f0x268_64;
    uint64_t f0x270_64;
    uint64_t f0x278_64;
    uint64_t f0x280_64;
    uint64_t f0x288_64;
    uint64_t f0x290_64;
    uint64_t f0x298_64;
    uint16_t f0x2a0_16;
    uint8_t _pad_0x2a2[14];
    uint64_t f0x2b0_64;
    uint64_t f0x2b8_64;
    uint8_t _pad_0x2c0[8];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[12];
    uint32_t f0x2dc_32;
    uint8_t _pad_0x2e0[32];
    uint64_t f0x300_64;
    uint8_t _pad_0x308[112];
    uint64_t f0x378_64;
    uint32_t f0x380_32;
    uint8_t _pad_0x384[4];
    uint16_t f0x388_16;
    uint8_t _pad_0x38a[2];
    uint64_t f0x38c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7a10_0) == 916, "");

// 0x1416c7a10 sub_1416c7a10 (491 bytes)
// likely: the result (heuristic)
int32_t sub_1416c7a10(struct s_1416c7a10_0 *a1, void *a2)
{
    uint64_t v1, v2;

    a1->f0x218_64 = (uint64_t)sub_1416c8450;
    sub_1416d5e10((void *)a1 + 504);
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_1416c7d60((void *)a1 + 776, a2);
    }
    a1->f0x1c8_64 = v1;
    a1->f0x2b0_64 = 0;
    sub_1416cf1e0((void *)a1 + 296, (void *)a1 + 288, 0);
    v2 = a1->f0x10_64;
    a1->f0x30_64 = v2;
    a1->f0x38_64 = v2;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xf0_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x290_64 = 0;
    a1->f0x298_64 = 0;
    a1->f0x258_64 = 0;
    a1->f0x260_64 = 0;
    a1->f0x268_64 = 0;
    a1->f0x270_64 = 0;
    a1->f0x278_64 = 0;
    a1->f0x280_64 = 0;
    a1->f0x288_64 = 0;
    a1->f0x2a0_16 = 0;
    a1->f0xe8_64 = (uint64_t)a1;
    a1->f0x300_64 = 0;
    a1->f0x220_32 = 0;
    a1->f0x228_64 = 0;
    a1->f0x230_64 = 0;
    a1->f0x238_64 = 0;
    a1->f0x240_64 = 0;
    a1->f0x254_32 = 0;
    a1->f0x2b8_64 = 0;
    a1->f0x2c8_64 = 0;
    a1->f0x2dc_32 = 0;
    a1->f0x1d8_64 = 0;
    a1->f0x1f0_64 = 0;
    a1->f0x1e0_64 = 0;
    a1->f0x378_64 = 0;
    a1->f0x380_32 = 0;
    a1->f0x38c_64 = 0;
    a1->f0x250_8 = 1;
    a1->f0x388_16 = 0;
    return 0;
}
