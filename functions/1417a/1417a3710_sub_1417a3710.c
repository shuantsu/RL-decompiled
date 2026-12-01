/* sub_1417a3710 @ 0x1417a3710
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1417a9b80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417a3710(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14176caa0_1; /* likely: accessed elsewhere (types.h) */

struct s_14176caa0_0; /* likely: accessed elsewhere (types.h) */

struct s_14176caa0_2; /* likely: accessed elsewhere (types.h) */

// 0x1417a3710 sub_1417a3710 (17 bytes)
// likely: that there is no result (heuristic)
void sub_1417a3710(uint64_t a1, struct s_14176caa0_0 *a2, struct s_14176caa0_1 *a3, struct s_14176caa0_2 *a4)
{
    sub_14176caa0(a2, a3, a4); return;
}
