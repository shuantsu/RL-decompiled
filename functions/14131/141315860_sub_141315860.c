/* sub_141315860 @ 0x141315860
 * 22 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141315865 __chkstk
 * tail calls:
 *   ossl_prov_drbg_generate
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141315860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused), i64 a6@stack+0x38 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315690_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_141346490_0; /* likely: accessed elsewhere (types.h) */

// 0x141315860 sub_141315860 (22 bytes)
// likely: that there is no result (heuristic)
void sub_141315860(struct s_141346490_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    __chkstk();
    ossl_prov_drbg_generate(a1, a2, a3, a4, a5, a6, a7); return;
}
