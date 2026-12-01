/* sub_1417aa0a0 @ 0x1417aa0a0
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Medium confidence); state ok
 * thunk: jumps to sub_1417f1ca0
 * tail calls:
 *   sub_1417f1ca0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417aa0a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417f1ca0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417f1ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417f1ca0_1; /* likely: accessed elsewhere (types.h) */

struct s_1417f1ca0_2; /* likely: accessed elsewhere (types.h) */

struct s_1417f1ca0_3; /* likely: accessed elsewhere (types.h) */

// 0x1417aa0a0 sub_1417aa0a0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_1417aa0a0(struct s_1417f1ca0_0 *a1, struct s_1417f1ca0_1 *a2, struct s_1417f1ca0_2 *a3, struct s_1417f1ca0_3 *a4)
{
    sub_1417f1ca0(a1, a2, a3, a4); return;
}
