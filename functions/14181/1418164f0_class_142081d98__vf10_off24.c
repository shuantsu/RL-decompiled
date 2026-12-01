/* class_142081d98::vf10_off24 @ 0x1418164f0
 * name: class_142081d98::vf10_off24 (vtable); C name class_142081d98__vf10_off24
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142081d98 (slot 10 of its table at +0x18, overrides a base's slot)
 * vtable slots:
 *   slot 10 of 0x142081db8 vtable_142081db8 [code]
 * interface:
 *   signature: void class_142081d98__vf10_off24(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081d68; /* likely: a class, its layout is in types.h */

// 0x1418164f0 class_142081d98__vf10_off24 (11 bytes)
// likely: that there is no result (heuristic)
void class_142081d98__vf10_off24(struct class_142081d68 *this)
{
    void *v1;

    v1 = *(ptr_u *)((void *)this + 24);
    VCALL(v1, 11)(v1) /* likely */; return;
}
