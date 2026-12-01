/* sub_1400792cd @ 0x1400792cd
 * 17 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1400792cd(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, xmm6, xmm7}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400792cd sub_1400792cd (17 bytes)
// likely: that there is no result (heuristic)
void sub_1400792cd(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    sub_1400792de(a4, a3, a5); return;
}
