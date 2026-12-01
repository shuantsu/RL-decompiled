/* sub_14003b30d @ 0x14003b30d
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_14003b361
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255ce38 g_14255ce38 read 4
 * interface:
 *   signature: void sub_14003b30d(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14003b30d sub_14003b30d (26 bytes)
// likely: that there is no result (heuristic)
void sub_14003b30d(uint64_t a1, uint64_t a2)
{
    sub_14003b361(*(uint32_u *)&g_14255ce38 & 0x80100, 0x14003a020); return;
}
