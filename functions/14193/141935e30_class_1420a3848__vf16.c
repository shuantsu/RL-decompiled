/* class_1420a3848::vf16 @ 0x141935e30
 * name: class_1420a3848::vf16 (vtable); C name class_1420a3848__vf16
 * 11 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a3848 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x1420a3848 vtable_1420a3848 [code]
 * interface:
 *   signature: void class_1420a3848__vf16(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x141935e30 class_1420a3848__vf16 (11 bytes)
// likely: that there is no result (heuristic)
void class_1420a3848__vf16(struct class_1420a3848 *this)
{
    void *v1;

    v1 = (void *)this->f0x48_64;
    VCALL(v1, 15)(v1) /* likely */; return;
}
