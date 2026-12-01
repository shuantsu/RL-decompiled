/* sub_1418a6610 @ 0x1418a6610
 * 82 bytes, 1 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1418a6610(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418a6610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1664];
    uint64_t f0x680_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6610_0) == 1672, "");

struct s_1418a6610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418a6610_1) == 104, "");

// 0x1418a6610 sub_1418a6610 (82 bytes)
// likely: the result (heuristic)
struct s_1418a6610_1 *sub_1418a6610(struct s_1418a6610_0 *a1, struct s_1418a6610_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    uint64_t v6;

    v1 = *(uint128_u *)((void *)a1 + 1584);
    *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 1568);
    v2 = *(uint128_u *)((void *)a1 + 1600);
    *(uint128_u *)((void *)a2 + 16) = v1;
    v3 = *(uint128_u *)((void *)a1 + 1616);
    *(uint128_u *)((void *)a2 + 32) = v2;
    v4 = *(uint128_u *)((void *)a1 + 1632);
    *(uint128_u *)((void *)a2 + 48) = v3;
    v5 = *(uint128_u *)((void *)a1 + 1648);
    *(uint128_u *)((void *)a2 + 64) = v4;
    v6 = a1->f0x680_64;
    *(uint128_u *)((void *)a2 + 80) = v5;
    a2->f0x60_64 = v6;
    return a2;
}
