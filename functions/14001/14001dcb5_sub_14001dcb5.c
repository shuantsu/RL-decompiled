/* sub_14001dcb5 @ 0x14001dcb5
 * 17 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14001dcb5()  [parameters proven; result likely]
 *   summary: reads {rax}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14001dcb5 sub_14001dcb5 (17 bytes)
// likely: the result (heuristic)
int32_t sub_14001dcb5(void)
{
    uint64_t rax; // = rax at entry
    bool cf; // = cf at entry

    *(uint8_t *)0x8afc04a7ae86106a = rax;
    return (uint32_t)rax + 0x4ba54db4 - cf;
}
