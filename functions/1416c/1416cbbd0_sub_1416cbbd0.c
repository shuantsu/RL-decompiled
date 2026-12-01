/* sub_1416cbbd0 @ 0x1416cbbd0
 * 74 bytes, 1 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14205ea30 g_14205ea30 read|addr|indexed 4
 *   0x14205f030 g_14205f030 read|addr|indexed 1
 * interface:
 *   signature: i32@rax sub_1416cbbd0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416cbbd0 sub_1416cbbd0 (74 bytes)
// likely: the result (heuristic)
int32_t sub_1416cbbd0(uint64_t a1, void *a2)
{
    uint8_t v1, v2;

    v1 = *(uint8_t *)a2;
    v2 = *(uint8_t *)(a2 + 1);
    return *(uint32_u *)(g_14205ea30 + (((((uint32_t)v2 >> 5) & 1) + ((((uint32_t)v1 & 3) + ((uint64_t)*(uint8_t *)(g_14205f030 + ((uint32_t)((uint64_t)v1 >> 2) & 7)) << 2)) << 1)) << 2)) & ((uint32_t)1 << (v2 & 0x1f));
}
