/* sub_14007ddc0 @ 0x14007ddc0
 * 13 bytes, 1 blocks, 3 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14007ddc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r11, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rbx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14007ddcd_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14007ddcd_0; /* likely: accessed elsewhere (types.h) */

// 0x14007ddc0 sub_14007ddc0 (13 bytes)
// likely: that there is no result (heuristic)
void sub_14007ddc0(struct s_14007ddcd_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    sub_14007ddcd(a1, a2, a3, a4); return;
}
