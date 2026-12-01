/* sub_14133fa80 @ 0x14133fa80
 * 27 bytes, 3 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141ffd2f8 g_141ffd2f8 addr
 *   0x141ffd310 g_141ffd310 addr
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i64@rax sub_14133fa80()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14133fa80 sub_14133fa80 (27 bytes)
// likely: the result (heuristic)
uint64_t sub_14133fa80(void)
{
    uint64_t v1;

    if ((*(uint32_u *)&g_14255ce34 & 0x2000000) != 0) {
        v1 = (uint64_t)&g_141ffd310;
    } else {
        v1 = (uint64_t)&g_141ffd2f8;
    }
    return v1;
}
