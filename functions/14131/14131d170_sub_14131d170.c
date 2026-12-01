/* sub_14131d170 @ 0x14131d170
 * 48 bytes, 1 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14239f3d0 g_14239f3d0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14131d170(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14131d170 sub_14131d170 (48 bytes)
// likely: the result (heuristic)
uint64_t sub_14131d170(uint32_t a1)
{
    uint32_t v1, v2, v3;

    v1 = a1 & 1;
    v2 = ((uint8_t)a1 & 2) == 0 ? v1 : v1 + 2;
    v3 = ((uint8_t)a1 & 4) == 0 ? v2 : v2 + 4;
    return *(uint64_u *)(g_14239f3d0 + ((uint64_t)((int8_t)a1 > -1 ? v3 : v3 + 8) << 3));
}
