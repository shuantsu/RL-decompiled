/* sub_14168af70 @ 0x14168af70
 * 105 bytes, 1 blocks, 20 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142056330 g_142056330 stored
 * interface:
 *   signature: i64@rax sub_14168af70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141470ff0_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_14168af70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[80];
    uint64_t f0x7c_64;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168af70_0) == 168, "");

// 0x14168af70 sub_14168af70 (105 bytes)
// likely: the result (heuristic)
struct s_14168af70_0 *sub_14168af70(struct s_14168af70_0 *a1)
{
    a1->f0x90_32 = 126;
    a1->f0x7c_64 = 0;
    a1->f0x0_64 = (uint64_t)sub_14168ae60;
    a1->f0x8_64 = (uint64_t)sub_14168ae10;
    a1->f0x10_64 = (uint64_t)sub_14168afe0;
    a1->f0x18_64 = (uint64_t)sub_14168ae90;
    a1->f0x20_64 = (uint64_t)sub_14168b040;
    a1->f0x88_64 = (uint64_t)&g_142056330;
    a1->f0x28_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = 0;
    return a1;
}
