/* sub_141150060 @ 0x141150060
 * 29 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141150069 sub_141147720
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_141150060(i64 a0@rcx)  [parameters likely, at least these (a call without a summary may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141147720_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141147720_0; /* likely: accessed elsewhere (types.h) */

// 0x141150060 sub_141150060 (29 bytes)
// likely: that there is no result (heuristic)
void sub_141150060(struct s_141147720_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r9; // = r9 at entry

    sub_141147720(a1, rdx, __noarg, r9) /* likely */;
    ((fn_t)*(uint64_u *)&g_142398528)(a1) /* likely */; return;
}
