/* sub_1403b2b60 @ 0x1403b2b60
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403aeb50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1403b2b60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403aeb50_0; /* likely: accessed elsewhere (types.h) */

struct s_1403aeb50_1; /* likely: accessed elsewhere (types.h) */

// 0x1403b2b60 sub_1403b2b60 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1403b2b60(struct s_1403aeb50_0 *a1, struct s_1403aeb50_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    sub_1403aeb50(a1, a2, a3, a4 | 9, a5); return;
}
