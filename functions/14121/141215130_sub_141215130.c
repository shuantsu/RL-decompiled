/* sub_141215130 @ 0x141215130
 * 24 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251a398 g_14251a398 read 16
 *   0x14251a3a8 g_14251a3a8 read 8
 * interface:
 *   signature: v128@xmm0 sub_141215130(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141215130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141215130_0) == 24, "");

// 0x141215130 sub_141215130 (24 bytes)
// likely: the result (heuristic)
uint128_t sub_141215130(struct s_141215130_0 *a1)
{
    uint128_t v1;
    uint64_t v2;

    v1 = *(uint128_u *)&g_14251a398;
    v2 = *(uint64_u *)&g_14251a3a8;
    *(uint128_u *)a1 = v1;
    a1->f0x10_64 = v2;
    return v1;
}
