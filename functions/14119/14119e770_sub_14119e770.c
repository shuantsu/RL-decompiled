/* sub_14119e770 @ 0x14119e770
 * 58 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119e775 __chkstk
 *   0x14119e7a0 sub_14119dba0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_14119e770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119dba0_1; /* likely: accessed elsewhere (types.h) */

// 0x14119e770 sub_14119e770 (58 bytes)
// likely: the result (heuristic)
int32_t sub_14119e770(struct s_14119dba0_1 *a1, void *a2, void *a3, uint64_t a4)
{
    __chkstk();
    return sub_14119dba0(a2, a1, (void *)a1 + 352, 32, a3, a4);
}
