/* sub_14077a300 @ 0x14077a300
 * 415 bytes, 1 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077a36d sub_14042f240
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14077a300(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051c820_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14077a300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[1];
    uint16_t f0x82_16;
    uint16_t f0x84_16;
    uint8_t _pad_0x86[2];
    uint16_t f0x88_16;
    uint16_t f0x8a_16;
    uint8_t _pad_0x8c[36];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[32];
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077a300_0) == 226, "");

struct class_141c998a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_16, f0x16_16, f0x28_32, f0x2c_64, f0x34_32, f0x38_64, f0x40_32, f0x44_8, f0x48_32, f0x4c_8, f0x50_32, f0x54_32, f0x58_64, f0x60_64, … (28 in all) */

// 0x14077a300 sub_14077a300 (415 bytes)
// likely: the result (heuristic)
struct s_14077a300_0 *sub_14077a300(struct s_14077a300_0 *a1, struct class_141c998a8 *a2)
{
    uint32_t v1, v2, v3, v4;

    v1 = a1->f0x10_32;
    a1->f0x8_64 = a2->f0x8_64;
    v2 = ((v1 ^ a2->f0x10_32) & 1) ^ a1->f0x10_32;
    a1->f0x10_32 = v2;
    v3 = ((v2 ^ a2->f0x10_32) & 2) ^ v2;
    a1->f0x10_32 = v3;
    v4 = ((v3 ^ a2->f0x10_32) & 4) ^ v3;
    a1->f0x10_32 = v4;
    a1->f0x10_32 = ((v4 ^ a2->f0x10_32) & 8) ^ v4;
    a1->f0x14_16 = a2->f0x14_16;
    a1->f0x16_16 = a2->f0x16_16;
    sub_14042f240((void *)a1 + 24, (void *)a2 + 24);
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_64 = a2->f0x2c_64;
    a1->f0x34_32 = a2->f0x34_32;
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_8 = a2->f0x44_8;
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_8 = a2->f0x4c_8;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x54_32 = a2->f0x54_32;
    a1->f0x58_64 = a2->f0x58_64;
    a1->f0x60_64 = a2->f0x60_64;
    a1->f0x68_64 = a2->f0x68_64;
    a1->f0x70_64 = a2->f0x70_64;
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x7c_32 = a2->f0x7c_32;
    a1->f0x80_8 = a2->f0x80_8;
    a1->f0x82_16 = a2->f0x82_16;
    a1->f0x84_16 = a2->f0x84_16;
    a1->f0x88_16 = a2->f0x88_16;
    a1->f0x8a_16 = a2->f0x8a_16;
    *(uint128_u *)((void *)a1 + 144) = *(uint128_u *)((void *)a2 + 144);
    *(uint128_u *)((void *)a1 + 160) = *(uint128_u *)((void *)a2 + 160);
    a1->f0xb0_64 = a2->f0xb0_64;
    *(uint128_u *)((void *)a1 + 184) = *(uint128_u *)((void *)a2 + 184);
    *(uint128_u *)((void *)a1 + 200) = *(uint128_u *)((void *)a2 + 200);
    a1->f0xd8_64 = a2->f0xd8_64;
    a1->f0xe0_16 = a2->f0xe0_16;
    return a1;
}
