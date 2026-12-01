/* sub_141396c50 @ 0x141396c50
 * 28 bytes, 1 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141397230
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141396c50(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141396780_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_141396c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396c50_1) == 48, "");

struct s_141396c50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141396c50_0) == 8, "");

// 0x141396c50 sub_141396c50 (28 bytes)
// likely: the result (heuristic)
uint64_t sub_141396c50(struct s_141396c50_0 *a1, struct s_141396c50_1 *a2)
{
    return sub_141397230(a1, a2->f0x20_64, a2, a2->f0x28_64 >> ((uint8_t)a1->f0x0_64 & 0x3f));
}
