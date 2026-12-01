/* sub_1412f0880 @ 0x1412f0880
 * 44 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f0887 __chkstk
 *   0x1412f0892 sub_14133b960
 *   0x1412f089a sub_141235230
 * tail calls:
 *   sub_14133b930
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412f0880(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14133b960_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141235230_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f0880 sub_1412f0880 (44 bytes)
// likely: that there is no result (heuristic)
void sub_1412f0880(struct s_14133b960_0 *a1)
{
    __chkstk();
    sub_141235230(sub_14133b960(a1));
    sub_14133b930(a1) /* likely */; return;
}
