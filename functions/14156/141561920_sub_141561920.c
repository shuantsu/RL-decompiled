/* sub_141561920 @ 0x141561920
 * 64 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156193d sub_141578f40
 * tail calls:
 *   sub_1413c4b20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141561920(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141561ef0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141578f40_0; /* likely: accessed elsewhere (types.h) */

// 0x141561920 sub_141561920 (64 bytes)
// likely: that there is no result (heuristic)
void sub_141561920(struct s_141578f40_0 *a1, uint64_t a2, int32_t a3)
{
    sub_141578f40(a1, 2);
    sub_1413c4b20((void *)a1 + 64, a2, (int64_t)a3); return;
}
