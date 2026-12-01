/* sub_1409c5850 @ 0x1409c5850
 * 204 bytes, 1 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1409c5850(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409c5850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409c5850_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint64_t f0x54_64;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint64_t f0x8c_64;
    uint64_t f0x94_64;
    uint64_t f0x9c_64;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c5850_0) == 224, "");

// 0x1409c5850 sub_1409c5850 (204 bytes)
// likely: the result (heuristic)
int32_t sub_1409c5850(struct s_1409c5850_0 *a1)
{
    a1->f0x50_32 = 0x3c888889;
    a1->f0x4_64 = 0;
    a1->f0x0_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    a1->f0xc8_64 = 0;
    a1->f0xb0_32 = 0;
    a1->f0x94_64 = 0;
    a1->f0xa4_32 = 0;
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    a1->f0xd0_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0x54_64 = 8;
    a1->f0x7c_32 = 68;
    a1->f0xb4_32 = 5;
    a1->f0xb8_64 = 4;
    a1->f0xc0_32 = 100;
    a1->f0x8c_64 = 2;
    a1->f0x9c_64 = 2;
    a1->f0xa8_64 = 2;
    a1->f0xdc_32 = 32;
    return 0;
}
