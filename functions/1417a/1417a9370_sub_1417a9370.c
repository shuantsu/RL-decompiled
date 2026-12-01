/* sub_1417a9370 @ 0x1417a9370
 * 9 bytes, 1 blocks, 2 instructions; found by TailTarget (Medium confidence); state ok
 * thunk to class_142072ed0::class_142072ed0 (2), this-adjust +0x8
 * tail calls:
 *   class_142072ed0::class_142072ed0 (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417a9370(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417a9370 sub_1417a9370 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1417a9370(void *a1)
{
    class_142072ed0__ctor_2((struct class_142072ed0 *)((uint64_t)a1 + 8)); return;
}
