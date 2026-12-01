/* sub_1412f6850 @ 0x1412f6850
 * 25 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f6855 __chkstk
 * tail calls:
 *   sub_1411f2410
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412f6850(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412f6710_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f6850 sub_1412f6850 (25 bytes)
// likely: the result (heuristic)
int32_t sub_1412f6850(void *a1)
{
    __chkstk();
    return sub_1411f2410(*(uint64_u *)a1);
}
