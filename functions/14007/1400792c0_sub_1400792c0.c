/* sub_1400792c0 @ 0x1400792c0
 * 13 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400792c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm6, xmm7}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400792c0 sub_1400792c0 (13 bytes)
// likely: that there is no result (heuristic)
void sub_1400792c0(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    sub_1400792cd(a1, a2, a3, a4, a5); return;
}
