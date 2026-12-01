/* sub_140019135 @ 0x140019135
 * 12 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unproven-stack] at 0x14001913e: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_140019135(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbp}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140019135 sub_140019135 (12 bytes)
// likely: that there is no result (heuristic)
void sub_140019135(uint64_t a1, uint32_t a2)
{
    uint64_t rbp; // = rbp at entry
    uint32_t v1;

    v1 = a2 * 0xffffff87;
    *(uint32_u *)(v1 + (rbp << 1) - 103) = v1;
    return;
}
