/* sub_14127ff80 @ 0x14127ff80
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127ff85 __chkstk
 * tail calls:
 *   sub_14003e8c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14127ff80(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, rsi, rdi}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003e8cd_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14003e8cd_0; /* likely: accessed elsewhere (types.h) */

// 0x14127ff80 sub_14127ff80 (26 bytes)
// likely: that there is no result (heuristic)
void sub_14127ff80(struct s_14003e8cd_0 *a1, void *a2)
{
    __chkstk();
    sub_14003e8c0(a1, a2, 1); return;
}
