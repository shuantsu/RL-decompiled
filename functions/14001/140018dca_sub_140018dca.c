/* sub_140018dca @ 0x140018dca
 * 11 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140018dca()  [parameters proven; result likely]
 *   summary: reads {rax}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140018dca sub_140018dca (11 bytes)
// likely: the result (heuristic)
int32_t sub_140018dca(void)
{
    uint64_t rax; // = rax at entry
    bool cf; // = cf at entry

    return (uint32_t)rax + 0xf0af7f8c - cf;
}
