/* sub_140309ad0 @ 0x140309ad0
 * 37 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140309ae3 sub_140309bc0
 * tail calls:
 *   sub_14030faa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140309ad0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140309bc0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140309bc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140309bc0_0; /* likely: accessed elsewhere (types.h) */

// 0x140309ad0 sub_140309ad0 (37 bytes)
// likely: that there is no result (heuristic)
void sub_140309ad0(struct s_140309bc0_0 *a1, struct s_140309bc0_2 *a2)
{
    sub_140309bc0(a1, (void *)a1 + 328, a2);
    sub_14030faa0(a1); return;
}
