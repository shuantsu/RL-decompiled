/* sub_14000f520 @ 0x14000f520
 * 588 bytes, 1 blocks, 152 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14000f520(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14000f520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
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
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000f520_0) == 320, "");

struct s_14000f520_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000f520_1) == 128, "");

// 0x14000f520 sub_14000f520 (588 bytes)
// likely: that there is no result (heuristic)
void sub_14000f520(struct s_14000f520_0 *a1, struct s_14000f520_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    a1->f0x0_64 = v1 & 0x1fffffff;
    a1->f0x8_64 = (v1 >> 29) & 0x1fffffff;
    a1->f0x10_64 = (uint64_t)((((uint128_t)v2 << 64) | v1) >> 58) & 0x1fffffff;
    v3 = a2->f0x10_64;
    a1->f0x18_64 = (v2 >> 23) & 0x1fffffff;
    a1->f0x20_64 = (uint64_t)((((uint128_t)v3 << 64) | v2) >> 52) & 0x1fffffff;
    v4 = a2->f0x18_64;
    a1->f0x28_64 = (v3 >> 17) & 0x1fffffff;
    a1->f0x30_64 = (uint64_t)((((uint128_t)v4 << 64) | v3) >> 46) & 0x1fffffff;
    v5 = a2->f0x20_64;
    a1->f0x38_64 = (v4 >> 11) & 0x1fffffff;
    a1->f0x40_64 = (uint64_t)((((uint128_t)v5 << 64) | v4) >> 40) & 0x1fffffff;
    v6 = a2->f0x28_64;
    a1->f0x48_64 = (v5 >> 5) & 0x1fffffff;
    a1->f0x50_64 = (v5 >> 34) & 0x1fffffff;
    a1->f0x58_64 = (uint64_t)((((uint128_t)v6 << 64) | v5) >> 63) & 0x1fffffff;
    v7 = a2->f0x30_64;
    a1->f0x60_64 = (v6 >> 28) & 0x1fffffff;
    a1->f0x68_64 = (uint64_t)((((uint128_t)v7 << 64) | v6) >> 57) & 0x1fffffff;
    v8 = a2->f0x38_64;
    a1->f0x70_64 = (v7 >> 22) & 0x1fffffff;
    a1->f0x78_64 = (uint64_t)((((uint128_t)v8 << 64) | v7) >> 51) & 0x1fffffff;
    v9 = a2->f0x40_64;
    a1->f0x80_64 = (v8 >> 16) & 0x1fffffff;
    a1->f0x88_64 = (uint64_t)((((uint128_t)v9 << 64) | v8) >> 45) & 0x1fffffff;
    v10 = a2->f0x48_64;
    a1->f0x90_64 = (v9 >> 10) & 0x1fffffff;
    a1->f0x98_64 = (uint64_t)((((uint128_t)v10 << 64) | v9) >> 39) & 0x1fffffff;
    v11 = a2->f0x50_64;
    a1->f0xa0_64 = (v10 >> 4) & 0x1fffffff;
    a1->f0xa8_64 = (v10 >> 33) & 0x1fffffff;
    a1->f0xb0_64 = (uint64_t)((((uint128_t)v11 << 64) | v10) >> 62) & 0x1fffffff;
    v12 = a2->f0x58_64;
    a1->f0xb8_64 = (v11 >> 27) & 0x1fffffff;
    a1->f0xc0_64 = (uint64_t)((((uint128_t)v12 << 64) | v11) >> 56) & 0x1fffffff;
    v13 = a2->f0x60_64;
    a1->f0xc8_64 = (v12 >> 21) & 0x1fffffff;
    a1->f0xd0_64 = (uint64_t)((((uint128_t)v13 << 64) | v12) >> 50) & 0x1fffffff;
    v14 = a2->f0x68_64;
    a1->f0xd8_64 = (v13 >> 15) & 0x1fffffff;
    a1->f0xe0_64 = (uint64_t)((((uint128_t)v14 << 64) | v13) >> 44) & 0x1fffffff;
    v15 = a2->f0x70_64;
    a1->f0xe8_64 = (v14 >> 9) & 0x1fffffff;
    a1->f0xf0_64 = (uint64_t)((((uint128_t)v15 << 64) | v14) >> 38) & 0x1fffffff;
    v16 = a2->f0x78_64;
    a1->f0xf8_64 = (v15 >> 3) & 0x1fffffff;
    a1->f0x100_64 = (v15 >> 32) & 0x1fffffff;
    a1->f0x108_64 = (uint64_t)((((uint128_t)v16 << 64) | v15) >> 61) & 0x1fffffff;
    a1->f0x110_64 = (v16 >> 26) & 0x1fffffff;
    a1->f0x118_64 = (uint64_t)((uint128_t)v16 >> 55) & 0x1fffffff;
    a1->f0x120_64 = 0;
    a1->f0x128_64 = 0;
    a1->f0x130_64 = 0;
    a1->f0x138_64 = 0;
    return;
}
