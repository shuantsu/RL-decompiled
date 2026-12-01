/* sub_1404a9a10 @ 0x1404a9a10
 * 18 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a9a17 sub_1404b1260
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1404a9a10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b1260_0; /* likely: accessed elsewhere (types.h) */

// 0x1404a9a10 sub_1404a9a10 (18 bytes)
// likely: that there is no result (heuristic)
void sub_1404a9a10(void *a1)
{
    sub_1404b1260(*(uint64_u *)a1);
    return;
}
