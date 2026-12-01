/* sub_140cf73c0 @ 0x140cf73c0
 * 12 bytes, 1 blocks, 2 instructions; found by TailTarget (Medium confidence); state ok
 * thunk to sub_140cf2fa0, this-adjust +0x308
 * tail calls:
 *   sub_140cf2fa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140cf73c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf2fa0_1; /* likely: accessed elsewhere (types.h) */

// 0x140cf73c0 sub_140cf73c0 (12 bytes)
// likely: that there is no result (heuristic)
void sub_140cf73c0(void *a1, struct s_140cf2fa0_1 *a2)
{
    sub_140cf2fa0(a1 + 776, a2); return;
}
