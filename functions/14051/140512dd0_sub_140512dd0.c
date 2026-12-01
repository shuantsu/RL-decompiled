/* sub_140512dd0 @ 0x140512dd0
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Low confidence); state ok
 * thunk: jumps to class_141b90b88::~class_141b90b88
 * tail calls:
 *   class_141b90b88::~class_141b90b88
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140512dd0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b90b88; /* likely: a class, its layout is in types.h */

// 0x140512dd0 sub_140512dd0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140512dd0(struct class_141b90b88 *a1)
{
    class_141b90b88__dtor(a1); return;
}
