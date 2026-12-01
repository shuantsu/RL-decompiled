/* sub_1403cd100 @ 0x1403cd100
 * 17 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f2110 g_1424f2110 write|addr|indexed 8
 * interface:
 *   signature: i32@rax sub_1403cd100(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403cd100 sub_1403cd100 (17 bytes)
// likely: the result (heuristic)
int32_t sub_1403cd100(uint64_t a1, int32_t a2)
{
    *(uint64_u *)(g_1424f2110 + ((int64_t)a2 << 3)) = a1;
    return a2;
}
