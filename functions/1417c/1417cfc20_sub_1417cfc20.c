/* sub_1417cfc20 @ 0x1417cfc20
 * 12 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * thunk to sub_141814910, this-adjust +0xa8
 * tail calls:
 *   sub_141814910
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207a490 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1417cfc20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h */

struct s_141814910_1; /* likely: accessed elsewhere (types.h) */

struct s_141814910_2; /* likely: accessed elsewhere (types.h) */

// 0x1417cfc20 sub_1417cfc20 (12 bytes)
// likely: the result (heuristic)
uint64_t sub_1417cfc20(struct class_14207a490 *this, struct s_141814910_1 *a2, struct s_141814910_2 *a3)
{
    return sub_141814910((void *)this + 168, a2, a3);
}
