/* sub_141215ec0 @ 0x141215ec0
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141215ec5 __chkstk
 * tail calls:
 *   sub_141215ee0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141215ec0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141215ee0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141215ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x141215ec0 sub_141215ec0 (22 bytes)
// likely: the result (heuristic)
int32_t sub_141215ec0(struct s_141215ee0_0 *a1, int32_t a2)
{
    __chkstk();
    return sub_141215ee0(a1, (uint32_t)a2);
}
