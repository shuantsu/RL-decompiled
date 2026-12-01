/* sub_141700990 @ 0x141700990
 * 36 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417009a9 ordinal_12 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141700990(i64 a0@rcx (unused), i32 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141700990 sub_141700990 (36 bytes)
// likely: that there is no result (heuristic)
void sub_141700990(uint64_t a1, uint32_t a2)
{
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2 != 0;
    ((fn_t)*(uint64_u *)&g_141a4be18)(a1, 0x8004667e, &shadow_1) /* likely */;
    return;
}
