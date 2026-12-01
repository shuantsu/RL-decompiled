/* sub_140346750 @ 0x140346750
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_140346630, this-adjust +0x70
 * tail calls:
 *   sub_140346630
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140346750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140346630_1; /* likely: accessed elsewhere (types.h) */

struct s_140346630_2; /* likely: accessed elsewhere (types.h) */

// 0x140346750 sub_140346750 (9 bytes)
// likely: that there is no result (heuristic)
void sub_140346750(void *a1, struct s_140346630_1 *a2, struct s_140346630_2 *a3)
{
    sub_140346630(a1 + 112, a2, a3); return;
}
