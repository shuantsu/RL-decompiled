/* sub_140fda5b0 @ 0x140fda5b0
 * 5 bytes, 1 blocks, 1 instructions; found by CallTarget (High confidence); state ok
 * thunk: jumps to sub_140fd4ae0
 * tail calls:
 *   sub_140fd4ae0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140fda5b0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fd4ae0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fd4ae0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fda5b0 sub_140fda5b0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140fda5b0(struct s_140fd4ae0_0 *a1)
{
    sub_140fd4ae0(a1); return;
}
