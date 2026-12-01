/* sub_1418230b0 @ 0x1418230b0
 * 24 bytes, 1 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1418230b0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418230b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418230b0_0) == 36, "");

struct s_1418230b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418230b0_1) == 36, "");

// 0x1418230b0 sub_1418230b0 (24 bytes)
// likely: the result (heuristic)
struct s_1418230b0_1 *sub_1418230b0(struct s_1418230b0_0 *a1, struct s_1418230b0_1 *a2)
{
    uint32_t v1;
    uint128_t v2;

    v1 = a1->f0x20_32;
    v2 = *(uint128_u *)((void *)a1 + 16);
    *(uint128_u *)a2 = *(uint128_u *)a1;
    *(uint128_u *)((void *)a2 + 16) = v2;
    a2->f0x20_32 = v1;
    return a2;
}
