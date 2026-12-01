/* sub_141243820 @ 0x141243820
 * 29 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141243825 __chkstk
 * tail calls:
 *   sub_141243af0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141243820(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141243af0_0; /* likely: accessed elsewhere (types.h) */

// 0x141243820 sub_141243820 (29 bytes)
// likely: the result (heuristic)
int32_t sub_141243820(struct s_141243af0_0 *a1, int32_t a2)
{
    __chkstk();
    return sub_141243af0(a1, (int64_t)a2, 2);
}
