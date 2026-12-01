/* sub_1412e80b0 @ 0x1412e80b0
 * 28 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e80b5 __chkstk
 *   0x1412e80bd sub_1412e7ea0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1412e80b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412e58f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1412e7ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412e7ea0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412e80b0 sub_1412e80b0 (28 bytes)
// likely: the result (heuristic)
int32_t sub_1412e80b0(struct s_1412e7ea0_0 *a1, struct s_1412e7ea0_1 *a2)
{
    __chkstk();
    sub_1412e7ea0(a1, a2);
    return 1;
}
