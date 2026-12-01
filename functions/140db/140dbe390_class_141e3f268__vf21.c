/* class_141e3f268::vf21 @ 0x140dbe390
 * name: class_141e3f268::vf21 (vtable); C name class_141e3f268__vf21
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e3f268 (slot 21, overrides _purecall) [likely]
 * vtable slots:
 *   slot 21 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf21(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x140dbe390 class_141e3f268__vf21 (17 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf21(struct class_141e3f268 *this)
{
    void *v1;

    v1 = (void *)this->f0xa8_64;
    VCALL(v1, 44)(v1) /* likely */; return;
}
