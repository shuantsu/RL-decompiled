/* sub_14122e090 @ 0x14122e090
 * 32 bytes, 4 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f85a20 g_141f85a20 read|addr|indexed 2
 * interface:
 *   signature: i32@rax sub_14122e090(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122e090 sub_14122e090 (32 bytes)
// likely: the result (heuristic)
int32_t sub_14122e090(uint32_t a1, uint32_t a2)
{
    if (a1 > 127 || (a2 & *(uint16_u *)(g_141f85a20 + ((int64_t)(int32_t)a1 << 1))) == 0) {
        return 0;
    }
    return 1;
}
