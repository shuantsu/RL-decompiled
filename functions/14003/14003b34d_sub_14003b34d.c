/* sub_14003b34d @ 0x14003b34d
 * 20 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_14003b34d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14003b34d sub_14003b34d (20 bytes)
// likely: that there is no result (heuristic)
void sub_14003b34d(uint64_t a1, uint64_t a2, void *a3)
{
    sub_14003b361(*(uint32_u *)&g_14255ce38 & 0x80100, a3); return;
}
