/* sub_140a9d7d0 @ 0x140a9d7d0
 * 41 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9d7ef sub_140a9da90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a9d7d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14040f2f0_1 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_140a9da90_0; /* likely: accessed elsewhere (types.h) */

struct s_140a9da90_1; /* likely: accessed elsewhere (types.h) */

struct s_140a9da90_2; /* likely: accessed elsewhere (types.h) */

// 0x140a9d7d0 sub_140a9d7d0 (41 bytes)
// likely: that there is no result (heuristic)
void sub_140a9d7d0(struct s_140a9da90_0 *a1, struct s_140a9da90_1 *a2, struct s_140a9da90_2 *a3, uint64_t a4, uint32_t a5)
{
    sub_140a9da90(a1, a2, a3, a4, *(uint64_u *)&g_142506988 + 192, a5) /* likely */;
    return;
}
