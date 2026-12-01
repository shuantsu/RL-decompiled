/* sub_140033a26 @ 0x140033a26
 * 19 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x140033a36: stack pointer at exit not proven balanced
 * interface:
 *   signature: i32@rax sub_140033a26(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, rbx}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140033a26 sub_140033a26 (19 bytes)
// likely: the result (heuristic)
int32_t sub_140033a26(void *a1, void *a2)
{
    return *(uint32_u *)((uint64_t)a2 + 0x103be824) * 14;
}
