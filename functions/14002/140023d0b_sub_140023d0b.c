/* sub_140023d0b @ 0x140023d0b
 * 18 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140023d1a: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_140023d0b()  [parameters proven; result likely]
 *   summary: reads {rdi}; writes {rax, rdi}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140023d0b sub_140023d0b (18 bytes)
// likely: the result (heuristic)
int32_t sub_140023d0b(void)
{
    return *(uint32_u *)0xc9bf52e6f1a01f6f;
}
