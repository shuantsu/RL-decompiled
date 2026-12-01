/* sub_1402e6480 @ 0x1402e6480
 * 35 bytes, 3 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423d22e0 g_1423d22e0 write|addr|indexed 16
 *   0x1423d22f0 g_1423d22f0 write|addr|indexed 16
 * interface:
 *   signature: void sub_1402e6480(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402e6480 sub_1402e6480 (35 bytes)
// likely: that there is no result (heuristic)
void sub_1402e6480(uint32_t a1)
{
    uint64_t v1;

    if (a1 <= 1160) {
        v1 = (int64_t)(int32_t)a1 << 5;
        *(uint128_u *)(g_1423d22e0 + v1) = 0;
        *(uint128_u *)(g_1423d22f0 + v1) = 0;
    }
    return;
}
