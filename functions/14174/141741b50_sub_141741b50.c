/* sub_141741b50 @ 0x141741b50
 * 68 bytes, 5 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14200ba80 g_14200ba80 read|addr|indexed 2
 * interface:
 *   signature: i32@rax sub_141741b50(i64 a0@rcx (unused), i16 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141740700_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141741b50 sub_141741b50 (68 bytes)
// likely: the result (heuristic)
int32_t sub_141741b50(uint64_t a1, uint16_t a2)
{
    uint16_t v1;
    uint32_t v2;

    v1 = *(uint16_u *)(g_14200ba80 + ((uint64_t)a2 >> 8 << 1));
    if (v1 == 0) {
        return 0;
    }
    if (v1 != 1) {
        v2 = a2;
        return ((uint32_t)*(uint16_u *)(g_14200ba80 + ((uint64_t)(((v2 >> 4) & 0xf) + v1) << 1)) >> (v2 & 0xf)) & 1;
    }
    return v1;
}
