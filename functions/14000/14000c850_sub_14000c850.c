/* sub_14000c850 @ 0x14000c850
 * 41 bytes, 5 blocks, 11 instructions; found by GapScan (Low confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255ce30 g_14255ce30 read 4
 * interface:
 *   signature: i64@rax sub_14000c850()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14000c850 sub_14000c850 (41 bytes)
// likely: the result (heuristic)
uint64_t sub_14000c850(void)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14255ce30;
    if ((v1 >> 20) & 1) {
        v2 = 0x14000c88c;
    } else {
        if ((v1 >> 30) & 1) {
            return 0x14000c899;
        }
        v2 = 0x14000c880;
    }
    return v2;
}
