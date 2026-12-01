/* sub_140fa2090 @ 0x140fa2090
 * 29 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518150 g_142518150 read 8
 *   0x1425181a8 g_1425181a8 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_140fa2090(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fa2090 sub_140fa2090 (29 bytes)
// likely: the result (heuristic)
int32_t sub_140fa2090(uint32_t a1)
{
    if (*(uint64_u *)&g_142518150 != 0) {
        return *(uint32_u *)(g_1425181a8 + ((uint64_t)a1 << 2));
    }
    return 1;
}
