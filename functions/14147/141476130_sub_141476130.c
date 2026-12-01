/* sub_141476130 @ 0x141476130
 * 221 bytes, 1 blocks, 37 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141476130(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141476130_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[1024];
    uint64_t f0x478_64; /* pointer */
    uint64_t f0x480_64;
    uint64_t f0x488_64;
    uint64_t f0x490_64;
    uint8_t _pad_0x498[256];
    uint64_t f0x598_64; /* pointer */
    uint64_t f0x5a0_64;
    uint64_t f0x5a8_64;
    uint64_t f0x5b0_64;
    uint8_t _pad_0x5b8[256];
    uint64_t f0x6b8_64; /* pointer */
    uint64_t f0x6c0_64;
    uint64_t f0x6c8_64;
    uint64_t f0x6d0_64;
    uint8_t _pad_0x6d8[256];
    uint64_t f0x7d8_64; /* pointer */
    uint64_t f0x7e0_64;
    uint32_t f0x7e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141476130_0) == 2028, "");

// 0x141476130 sub_141476130 (221 bytes)
// likely: the result (heuristic)
struct s_141476130_0 *sub_141476130(struct s_141476130_0 *a1, uint64_t a2)
{
    a1->f0x10_32 = 0x100000;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0x100000;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x478_64 = (uint64_t)a1 + 120;
    a1->f0x60_64 = a2;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 1024;
    a1->f0x598_64 = (uint64_t)a1 + 1176;
    a1->f0x480_64 = a2;
    a1->f0x488_64 = 0;
    a1->f0x490_64 = 32;
    a1->f0x6b8_64 = (uint64_t)a1 + 1464;
    a1->f0x5a0_64 = a2;
    a1->f0x5a8_64 = 0;
    a1->f0x5b0_64 = 32;
    a1->f0x7d8_64 = (uint64_t)a1 + 1752;
    a1->f0x6c0_64 = a2;
    a1->f0x6c8_64 = 0;
    a1->f0x6d0_64 = 32;
    a1->f0x7e0_64 = 0;
    a1->f0x7e8_32 = 0x3f800000;
    return a1;
}
