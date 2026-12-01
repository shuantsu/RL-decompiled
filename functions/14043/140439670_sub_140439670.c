/* sub_140439670 @ 0x140439670
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to sub_1404396c0
 * tail calls:
 *   sub_1404396c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140439670(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140437a00_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_1404396c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140439670 sub_140439670 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140439670(struct s_1404396c0_0 *a1)
{
    sub_1404396c0(a1); return;
}
