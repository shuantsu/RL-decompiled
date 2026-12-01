/* sub_141218dd0 @ 0x141218dd0
 * 51 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141218dd5 __chkstk
 *   0x141218df9 int_ctx_new
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_141218dd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121a190_1; /* likely: accessed elsewhere (types.h) */

// 0x141218dd0 sub_141218dd0 (51 bytes)
// likely: the result (heuristic)
uint64_t sub_141218dd0(struct s_14121a190_1 *a1, struct s_141228be0_0 *a2)
{
    __chkstk();
    return int_ctx_new(0, a1, a2, 0, 0, 0xffffffff);
}
