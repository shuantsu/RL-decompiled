/* sub_1418f0e50 @ 0x1418f0e50
 * 24 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f0e5d sub_1418f0fa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1418f0e50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f0e70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1418f0fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418f0e50 sub_1418f0e50 (24 bytes)
// likely: that there is no result (heuristic)
void sub_1418f0e50(struct s_1418f0fa0_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1418f0fa0(a1);
    return;
}
