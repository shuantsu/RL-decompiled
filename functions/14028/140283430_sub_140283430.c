/* sub_140283430 @ 0x140283430
 * 5 bytes, 1 blocks, 1 instructions; found by TailTarget (Low confidence); state ok
 * thunk: jumps to class_141a60c50::class_141a60c50 (3)
 * tail calls:
 *   class_141a60c50::class_141a60c50 (3)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140283430(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60c50; /* likely: a class, its layout is in types.h */

// 0x140283430 sub_140283430 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140283430(struct class_141a60c50 *a1)
{
    class_141a60c50__ctor_3(a1); return;
}
