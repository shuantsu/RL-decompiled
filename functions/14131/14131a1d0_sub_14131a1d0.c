/* sub_14131a1d0 @ 0x14131a1d0
 * 32 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14239ef90 g_14239ef90 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14131a1d0(i8 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14131a1d0 sub_14131a1d0 (32 bytes)
// likely: the result (heuristic)
uint64_t sub_14131a1d0(uint8_t a1)
{
    bool v1;

    v1 = (a1 & 0x84) != 0;
    return *(uint64_u *)(g_14239ef90 + ((uint64_t)((a1 & 3) == 0 ? (uint32_t)v1 : (uint32_t)((uint64_t)v1 + 2)) << 3));
}
