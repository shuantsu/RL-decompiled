/* sub_14058e400 @ 0x14058e400
 * 32 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f7a58 g_1424f7a58 read 8
 *   0x1424f7a60 g_1424f7a60 read|write|addr 8
 * interface:
 *   signature: i64@rax sub_14058e400()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14058e400 sub_14058e400 (32 bytes)
// likely: the result (heuristic)
uint64_t sub_14058e400(void)
{
    if (*(uint64_u *)&g_1424f7a60 == 0) {
        *(uint64_u *)&g_1424f7a60 = *(uint64_u *)&g_1424f7a58;
    }
    return (uint64_t)&g_1424f7a60;
}
