/* sub_141216fd0 @ 0x141216fd0
 * 29 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141216fd5 __chkstk
 * tail calls:
 *   sub_141217860
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f812d0 "size"
 * interface:
 *   signature: i64@rax sub_141216fd0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141217860_0; /* likely: accessed elsewhere (types.h) */

// 0x141216fd0 sub_141216fd0 (29 bytes)
// likely: the result (heuristic)
uint64_t sub_141216fd0(struct s_141217860_0 *a1)
{
    __chkstk();
    return sub_141217860(a1, "size");
}
