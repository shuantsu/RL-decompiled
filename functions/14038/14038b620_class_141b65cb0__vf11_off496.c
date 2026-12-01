/* class_141b65cb0::vf11_off496 @ 0x14038b620
 * name: class_141b65cb0::vf11_off496 (vtable); C name class_141b65cb0__vf11_off496
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b65cb0 (slot 11 of its table at +0x1f0, overrides sub_1402d85d0)
 * vtable slots:
 *   slot 11 of 0x141b65f30 vtable_141b65f30 [code]
 * interface:
 *   signature: void class_141b65cb0__vf11_off496(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf26_off496 at 0x1403861c9, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf25_off496 at 0x140386219, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf5_off496 at 0x14038690c, through class_141a681c8::vf11
 * virtual caller (likely): class_141b65cb0::vf5_off496 at 0x140386929, through class_141a681c8::vf11
 */
struct class_141a681c8; /* likely: a class, its layout is in types.h */

// 0x14038b620 class_141b65cb0__vf11_off496 (14 bytes)
// likely: that there is no result (heuristic)
void class_141b65cb0__vf11_off496(struct class_141a681c8 *this)
{
    void *v1;

    v1 = *(ptr_u *)((void *)this + 1192);
    VCALL(v1, 11)(v1) /* likely */; return;
}
