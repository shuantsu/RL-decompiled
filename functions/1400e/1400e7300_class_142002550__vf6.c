/* class_142002550::vf6 @ 0x1400e7300
 * name: class_142002550::vf6 (vtable); C name class_142002550__vf6
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to class_142002480::vf6, this-adjust +0x18
 * tail calls:
 *   class_142002480::vf6
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142002550 (slot 6, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 6 of 0x142002550 vtable_142002550 [code]
 *   slot 6 of 0x142006020 vtable_142006020 [code]
 *   slot 6 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 6 of 0x142006df0 vtable_142006df0 [code]
 *   slot 6 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: void class_142002550__vf6(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142002550; /* likely: a class, its layout is in types.h */

// 0x1400e7300 class_142002550__vf6 (9 bytes)
// likely: that there is no result (heuristic)
void class_142002550__vf6(struct class_142002550 *this)
{
    class_142002480__vf6((struct class_142002480 *)((uint64_t)this + 24)); return;
}
