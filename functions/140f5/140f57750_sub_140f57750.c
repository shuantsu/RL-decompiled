/* sub_140f57750 @ 0x140f57750
 * 8 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141ec6080 u"StatsAPI"
 * interface:
 *   signature: i64@rax sub_140f57750()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f57750 sub_140f57750 (8 bytes)
// likely: the result (heuristic)
uint64_t sub_140f57750(void)
{
    return (uint64_t)u"StatsAPI";
}
