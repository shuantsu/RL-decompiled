/* sub_14116c500 @ 0x14116c500
 * 24 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116c50d sub_14116d080
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_14116c500(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14116d080_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14116d080_0; /* likely: accessed elsewhere (types.h) */

// 0x14116c500 sub_14116c500 (24 bytes)
// likely: that there is no result (heuristic)
void sub_14116c500(struct s_14116d080_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_14116d080(a1);
    return;
}
