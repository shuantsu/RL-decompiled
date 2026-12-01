/* sub_140525d60 @ 0x140525d60
 * 124 bytes, 3 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3ee8 g_1422c3ee8 read 4
 *   0x1424f61b0 g_1424f61b0 write 16
 *   0x1424f61c0 g_1424f61c0 write 16
 *   0x1424f61d0 g_1424f61d0 write 16
 *   0x1424f61e0 g_1424f61e0 write 16
 *   0x1424f61f0 g_1424f61f0 write 16
 *   0x1424f6200 g_1424f6200 write 16
 * interface:
 *   signature: v128@xmm0 sub_140525d60(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140525d60_0 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_140525d60_0) == 96, "");

// 0x140525d60 sub_140525d60 (124 bytes)
// likely: the result (heuristic)
uint128_t sub_140525d60(struct s_140525d60_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5;

    if (*(uint32_u *)&g_1422c3ee8 == 0) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        a1->f0x20_64 = 0;
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
        a1->f0x40_64 = 0;
        a1->f0x48_64 = 0;
        a1->f0x50_64 = 0;
        a1->f0x58_64 = 0;
    }
    v1 = *(uint128_u *)&a1->f0x10_64;
    *(uint128_u *)&g_1424f61b0 = *(uint128_u *)a1;
    v2 = *(uint128_u *)&a1->f0x20_64;
    *(uint128_u *)&g_1424f61c0 = v1;
    v3 = *(uint128_u *)&a1->f0x30_64;
    *(uint128_u *)&g_1424f61d0 = v2;
    v4 = *(uint128_u *)&a1->f0x40_64;
    *(uint128_u *)&g_1424f61e0 = v3;
    v5 = *(uint128_u *)&a1->f0x50_64;
    *(uint128_u *)&g_1424f61f0 = v4;
    *(uint128_u *)&g_1424f6200 = v5;
    return v4;
}
