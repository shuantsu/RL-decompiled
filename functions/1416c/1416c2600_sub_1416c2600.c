/* sub_1416c2600 @ 0x1416c2600
 * 27 bytes, 4 blocks, 10 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14205cf80 g_14205cf80 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1416c2600(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416c2600 sub_1416c2600 (27 bytes)
// likely: the result (heuristic)
uint64_t sub_1416c2600(uint32_t a1)
{
    if ((int32_t)a1 < 1 || a1 > 40) {
        return 0;
    }
    return *(uint64_u *)(g_14205cf80 + ((int64_t)(int32_t)a1 << 3));
}
