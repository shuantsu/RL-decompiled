/* sub_1400403c0 @ 0x1400403c0
 * 13 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400403c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm6, xmm7, xmm8, xmm9}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7, xmm8, xmm9}; preserves {rcx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400403c0 sub_1400403c0 (13 bytes)
// likely: that there is no result (heuristic)
void sub_1400403c0(uint64_t a1, uint64_t a2, uint64_t a3)
{
    sub_1400403cd(a1, a2, a3); return;
}
