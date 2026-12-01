/* sub_1412f6320 @ 0x1412f6320
 * 25 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f6325 __chkstk
 * tail calls:
 *   sub_1412f5e50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412f6320(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1412f5e50_1; /* likely: accessed elsewhere (types.h) */

// 0x1412f6320 sub_1412f6320 (25 bytes)
// likely: that there is no result (heuristic)
void sub_1412f6320(void *a1, struct s_1412f5e50_1 *a2)
{
    __chkstk();
    sub_1412f5e50(a1, a2, a2); return;
}
