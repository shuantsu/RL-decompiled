/* sub_14084ac90 @ 0x14084ac90
 * 73 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142501d38 g_142501d38 read 8
 *   0x142501d40 g_142501d40 read 8
 * interface:
 *   signature: i8@rax sub_14084ac90(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14041b8e0_2 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14084ac90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14084ac90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ac90_0) == 24, "");

struct s_14084ac90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084ac90_32) == 48, "");

// 0x14084ac90 sub_14084ac90 (73 bytes)
// likely: the result (heuristic)
int8_t sub_14084ac90(struct s_14084ac90_0 *a1)
{
    struct s_14084ac90_32 *v1;
    uint128_t v2;
    uint8_t local_18[16];

    v1 = (struct s_14084ac90_32 *)a1->f0x10_64;
    *(uint64_u *)local_18 = v1->f0x20_64 & *(uint64_u *)&g_142501d38;
    *(uint64_u *)&local_18[8] = v1->f0x28_64 & *(uint64_u *)&g_142501d40;
    v2 = *(uint128_u *)local_18;
    return ((uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0;
}
