/* sub_1410377a0 @ 0x1410377a0
 * 37 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410377a9 sub_1410377d0
 *   0x1410377b2 sub_1410377d0
 * tail calls:
 *   sub_1410377d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410377a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141037610_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_1410377d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410377a0 sub_1410377a0 (37 bytes)
// likely: that there is no result (heuristic)
void sub_1410377a0(struct s_1410377d0_0 *a1)
{
    sub_1410377d0(a1);
    sub_1410377d0((void *)a1 + 40);
    sub_1410377d0((void *)a1 + 80); return;
}
