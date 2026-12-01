/* class_141b56560::vf1 @ 0x140322260
 * name: class_141b56560::vf1 (vtable); C name class_141b56560__vf1
 * 17 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b56560 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141b56560 vtable_141b56560 [code]
 * interface:
 *   signature: void class_141b56560__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b56560; /* likely: a class, its layout is in types.h */

// 0x140322260 class_141b56560__vf1 (17 bytes)
// likely: that there is no result (heuristic)
void class_141b56560__vf1(struct class_141b56560 *this, void *a2)
{
    VCALL(a2, 7)(a2, (void *)this + 48) /* likely */; return;
}
