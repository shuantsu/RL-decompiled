/* sub_1417eab50 @ 0x1417eab50
 * 140 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142094688 g_142094688 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1417eab50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417eab50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417eab50_0) == 40, "");

// 0x1417eab50 sub_1417eab50 (140 bytes)
// likely: the result (heuristic)
void *sub_1417eab50(struct s_1417eab50_0 *a1)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2;
    void *v4;
    uint8_t local_28[16];

    if (a1->f0x20_64 != a1->f0x18_64) {
        v1 = *(uint64_u *)a1->f0x20_64;
        a1->f0x20_64 = a1->f0x20_64 + 8;
        return (void *)(v1 == 0 ? 0 : v1 - 16);
    }
    for (;;) {
        a1->f0x8_32 = a1->f0x8_32 + 1;
        v2 = a1->f0x8_32;
        if (v2 == 2) break;
        v3 = *(int32_u *)(g_142094688 + ((uint64_t)v2 << 2));
        v4 = (void *)a1->f0x0_64;
        v5 = *(uint64_u *)(v4 + v3 * 24 + 32);
        v6 = *(uint32_u *)(v4 + (v3 << 2) + 200);
        *(uint64_u *)local_28 = v5;
        *(uint64_u *)&local_28[8] = v5 + (v6 << 3);
        *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)local_28;
        a1->f0x20_64 = v5;
        if (a1->f0x20_64 != a1->f0x18_64) {
            v1 = *(uint64_u *)a1->f0x20_64;
            a1->f0x20_64 = a1->f0x20_64 + 8;
            return (void *)(v1 == 0 ? 0 : v1 - 16);
        }
    }
    return NULL;
}
