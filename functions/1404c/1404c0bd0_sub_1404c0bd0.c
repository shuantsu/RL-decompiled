/* sub_1404c0bd0 @ 0x1404c0bd0
 * 65 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c0bef sub_1404c0ab0
 * tail calls:
 *   sub_1404c0c20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404c0bd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404b0ea0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1404c0c20_1; /* likely: accessed elsewhere (types.h) */

struct s_1404c0c20_0; /* likely: accessed elsewhere (types.h) */

// 0x1404c0bd0 sub_1404c0bd0 (65 bytes)
// likely: that there is no result (heuristic)
void sub_1404c0bd0(struct s_1404c0c20_0 *a1, struct s_1404c0c20_1 *a2, void *a3)
{
    sub_1404c0ab0(a1, (void *)a2 + 184);
    sub_1404c0c20(a1, a2, a3); return;
}
