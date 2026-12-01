/* sub_1412802d0 @ 0x1412802d0
 * 26 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412802d5 __chkstk
 * tail calls:
 *   sub_14003f300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412802d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, r10, r11, r12, r13, r14, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14003f30d_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_14003f30d_0; /* likely: accessed elsewhere (types.h) */

// 0x1412802d0 sub_1412802d0 (26 bytes)
// likely: that there is no result (heuristic)
void sub_1412802d0(struct s_14003f30d_0 *a1, void *a2)
{
    __chkstk();
    sub_14003f300(a1, a2, 1); return;
}
