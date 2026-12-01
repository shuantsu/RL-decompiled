/* sub_1418a2c10 @ 0x1418a2c10
 * 55 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418a2c39 sub_1417f3f80
 * tail calls:
 *   sub_1417f3f70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P5 1 loads from read-only memory folded
 * interface:
 *   signature: ? sub_1418a2c10()  [parameters proven; result undecided]
 *   summary: reads {}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1418a2c10 sub_1418a2c10 (55 bytes)
uint64_t sub_1418a2c10(void)
{
    return sub_1417f3f70();
}
