/* sub_141217100 @ 0x141217100
 * 36 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141217105 __chkstk
 *   0x14121711a sub_141217650
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_141217100(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_141217650_0; /* likely: accessed elsewhere (types.h) */

// 0x141217100 sub_141217100 (36 bytes)
// likely: the result (heuristic)
uint64_t sub_141217100(struct s_141217650_0 *a1, void *a2, void *a3, uint64_t a4)
{
    __chkstk();
    return sub_141217650(a1, 0, a2, a3, a4);
}
