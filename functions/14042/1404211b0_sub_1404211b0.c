/* sub_1404211b0 @ 0x1404211b0
 * 5 bytes, 1 blocks, 1 instructions; found by CodeRef (Medium confidence); state ok
 * thunk: jumps to sub_140412b90
 * tail calls:
 *   sub_140412b90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1404211b0(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1404211b0 sub_1404211b0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1404211b0(struct s_140412b90_0 *a1)
{
    uint64_t rdx; // = rdx at entry

    sub_140412b90(a1, rdx) /* likely */; return;
}
