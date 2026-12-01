/* sub_1410959a0 @ 0x1410959a0
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_14109c410, this-adjust +0x68
 * tail calls:
 *   sub_14109c410
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410959a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f222d0; /* likely: a class, its layout is in types.h */

// 0x1410959a0 sub_1410959a0 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1410959a0(void *a1, struct class_141f222d0 *a2)
{
    sub_14109c410(a1 + 104, a2); return;
}
