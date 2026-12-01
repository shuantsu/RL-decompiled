/* sub_140007a10 @ 0x140007a10
 * 118 bytes, 1 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1400065b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142398350 g_142398350 stored
 *   0x142398370 g_142398370 stored
 *   0x142398390 g_142398390 stored
 * interface:
 *   signature: void sub_140007a10(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140007a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2880];
    uint64_t f0xb40_64; /* pointer */
    uint8_t _pad_0xb48[8];
    uint64_t f0xb50_64; /* pointer */
    uint64_t f0xb58_64; /* pointer */
    uint8_t _pad_0xb60[8];
    uint64_t f0xb68_64; /* pointer */
    uint64_t f0xb70_64; /* pointer */
    uint8_t _pad_0xb78[8];
    uint64_t f0xb80_64; /* pointer */
    uint8_t _pad_0xb88[2948];
    uint32_t f0x170c_32;
    uint16_t f0x1710_16;
    uint8_t _pad_0x1712[2];
    uint32_t f0x1714_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007a10_0) == 5912, "");

// 0x140007a10 sub_140007a10 (118 bytes)
// likely: that there is no result (heuristic)
void sub_140007a10(struct s_140007a10_0 *a1)
{
    a1->f0x1710_16 = 0;
    a1->f0x1714_32 = 0;
    a1->f0xb40_64 = (uint64_t)a1 + 188;
    a1->f0x170c_32 = 8;
    a1->f0xb50_64 = (uint64_t)&g_142398350;
    a1->f0xb58_64 = (uint64_t)a1 + 2480;
    a1->f0xb68_64 = (uint64_t)&g_142398370;
    a1->f0xb70_64 = (uint64_t)a1 + 2724;
    a1->f0xb80_64 = (uint64_t)&g_142398390;
    sub_1400065b0(a1); return;
}
