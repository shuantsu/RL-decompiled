/* sub_1418c6b00 @ 0x1418c6b00
 * 41 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c6b1e sub_1418c70c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1418c6b00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418c6a20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1418c70c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418c6b00 sub_1418c6b00 (41 bytes)
// likely: that there is no result (heuristic)
void sub_1418c6b00(struct s_1418c70c0_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1418c70c0(a1, 0, 0, 0, 0);
    return;
}
