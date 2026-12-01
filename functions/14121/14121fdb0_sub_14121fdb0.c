/* sub_14121fdb0 @ 0x14121fdb0
 * 22 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f84cb0 g_141f84cb0 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_14121fdb0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14121fdb0 sub_14121fdb0 (22 bytes)
// likely: the result (heuristic)
int32_t sub_14121fdb0(uint32_t a1)
{
    if (a1 > 30) {
        return 0;
    }
    return *(uint32_u *)(g_141f84cb0 + ((int64_t)(int32_t)a1 << 2));
}
