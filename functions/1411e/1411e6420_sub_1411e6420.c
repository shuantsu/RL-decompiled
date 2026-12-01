/* sub_1411e6420 @ 0x1411e6420
 * 32 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e6425 __chkstk
 * tail calls:
 *   sub_1412383f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f64e00 g_141f64e00 arg
 * interface:
 *   signature: void sub_1411e6420(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e6420 sub_1411e6420 (32 bytes)
// likely: that there is no result (heuristic)
void sub_1411e6420(struct s_1411e2570_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    __chkstk();
    sub_1412383f0(a1, *(uint64_u *)a2, a3, &g_141f64e00, a5); return;
}
