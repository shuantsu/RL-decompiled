/* class_141e603f0::vf1_off96 @ 0x140e65f30
 * name: class_141e603f0::vf1_off96 (vtable); C name class_141e603f0__vf1_off96
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e603f0 (slot 1 of its table at +0x60, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141e60660 vtable_141e60660 [code]
 * interface:
 *   signature: void class_141e603f0__vf1_off96(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

// 0x140e65f30 class_141e603f0__vf1_off96 (17 bytes)
void class_141e603f0__vf1_off96(struct class_141c070c0 *this)
{
    void *v1;

    v1 = *(ptr_u *)((void *)this + 8);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 9)(v1) /* likely */; return;
}
