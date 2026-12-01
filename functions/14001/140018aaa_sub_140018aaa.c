/* sub_140018aaa @ 0x140018aaa
 * 9 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140018ab0: stack pointer at exit not proven balanced
 * interface:
 *   signature: i64@rax sub_140018aaa()  [parameters proven; result likely]
 *   summary: reads {rax}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140018aaa sub_140018aaa (9 bytes)
// likely: the result (heuristic)
uint64_t sub_140018aaa(void)
{
    uint64_t rax; // = rax at entry
    uint32_t v1;

    v1 = (uint32_t)rax & 0x14b58fab;
    return ((uint64_t)v1 & 0xffffffffffff00ff) | ((uint64_t)(uint8_t)((parity8(v1) << 2) | 2 | (__undef8() << 4) | ((v1 == 0) << 6)) << 8);
}
