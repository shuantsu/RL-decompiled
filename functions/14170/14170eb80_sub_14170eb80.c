/* sub_14170eb80 @ 0x14170eb80
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_141716d90
 * tail calls:
 *   sub_141716d90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14170eb80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141716d90_0; /* likely: accessed elsewhere (types.h) */

// 0x14170eb80 sub_14170eb80 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14170eb80(struct s_141716d90_0 *a1, uint64_t a2)
{
    sub_141716d90(a1, a2); return;
}
