/* sub_14007e68d @ 0x14007e68d
 * 12 bytes, 1 blocks, 4 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14007e68d(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {r8, r9, r10, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14007e68d sub_14007e68d (12 bytes)
// likely: that there is no result (heuristic)
void sub_14007e68d(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t xmm0; // = xmm0 at entry
    uint128_t xmm2; // = xmm2 at entry

    sub_14007e699(xmm0, a3, xmm2, a4); return;
}
