/* sub_1402b7530 @ 0x1402b7530
 * 72 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6900
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * globals:
 *   0x1423b02e0 g_1423b02e0 write|addr 16
 *   0x1423b02f0 g_1423b02f0 write 16
 *   0x1423b0300 g_1423b0300 write 16
 *   0x1423b0310 g_1423b0310 read|write 4
 * interface:
 *   signature: i64@rax sub_1402b7530()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402b7530 sub_1402b7530 (72 bytes)
// likely: the result (heuristic)
uint64_t sub_1402b7530(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1423b0310;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423b0310 = v1 | 1;
        *(uint64_u *)&g_1423b02e0 = 0x3f800000;
        *(uint64_u *)((void *)&g_1423b02e0 + 8) = 0;
        *(uint64_u *)&g_1423b02f0 = 0x3f80000000000000;
        *(uint64_u *)((void *)&g_1423b02f0 + 8) = 0;
        *(uint64_u *)&g_1423b0300 = 0;
        *(uint64_u *)((void *)&g_1423b0300 + 8) = 0x3f800000;
    }
    return (uint64_t)&g_1423b02e0;
}
