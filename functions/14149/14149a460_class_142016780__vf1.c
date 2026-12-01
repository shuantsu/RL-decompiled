/* class_142016780::vf1 @ 0x14149a460
 * name: class_142016780::vf1 (vtable); C name class_142016780__vf1
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_1420157f0::vf1
 * tail calls:
 *   class_1420157f0::vf1
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142016780 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142016780 vtable_142016780 [code]
 * interface:
 *   signature: void class_142016780__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016780; /* likely: a class, its layout is in types.h */

// 0x14149a460 class_142016780__vf1 (5 bytes)
// likely: that there is no result (heuristic)
void class_142016780__vf1(struct class_142016780 *this, uint64_t a2, uint64_t a3)
{
    class_1420157f0__vf1((struct class_1420157f0 *)this, a2, a3); return;
}
