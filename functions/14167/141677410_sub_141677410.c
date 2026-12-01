/* sub_141677410 @ 0x141677410
 * 9 bytes, 1 blocks, 2 instructions; found by CodeRef (Medium confidence); state ok
 * thunk to sub_141671500, this-adjust +0x40
 * tail calls:
 *   sub_141671500
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141677410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

// 0x141677410 sub_141677410 (9 bytes)
// likely: that there is no result (heuristic)
void sub_141677410(void *a1, struct s_141622590_0 *a2)
{
    sub_141671500(a1 + 64, a2); return;
}
