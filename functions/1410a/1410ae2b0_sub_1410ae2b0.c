/* sub_1410ae2b0 @ 0x1410ae2b0
 * 233 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ae38b memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410ae2b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ae2b0_0 (likely: the first parameter of 5 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1410ae2b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[3];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t _pad_0x95[3];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[436];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[12];
    uint64_t f0x280_64;
    uint64_t f0x288_64;
    uint8_t _pad_0x290[72];
    uint64_t f0x2d8_64;
    uint32_t f0x2e0_32;
    uint8_t _pad_0x2e4[12];
    uint64_t f0x2f0_64;
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[148];
    uint16_t f0x394_16;
    uint8_t _pad_0x396[10];
    uint64_t f0x3a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ae2b0_0) == 936, "");

// 0x1410ae2b0 sub_1410ae2b0 (233 bytes)
// likely: the result (heuristic)
struct s_1410ae2b0_0 *sub_1410ae2b0(struct s_1410ae2b0_0 *a1)
{
    a1->f0x14_8 = 1;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x54_8 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0x94_8 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x270_32 = 0;
    a1->f0x280_64 = 0;
    a1->f0x288_64 = 0;
    a1->f0x2d8_64 = 0;
    a1->f0x2e0_32 = 0;
    a1->f0x2f0_64 = 0;
    a1->f0x2f8_64 = 0;
    a1->f0x394_16 = 0xff00;
    a1->f0x3a0_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x58_32 = 1;
    memset((void *)a1 + 192, 0, 432) /* likely */;
    return a1;
}
