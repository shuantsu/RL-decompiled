/* class_141d8c6b8::vf2 @ 0x140c40350
 * name: class_141d8c6b8::vf2 (vtable); C name class_141d8c6b8__vf2
 * 25 bytes, 1 blocks, 5 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d8c6b8 (slot 2, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 2 of 0x141d8c6b8 vtable_141d8c6b8 [code]
 *   slot 2 of 0x141e19250 vtable_141e19250 [code]
 * interface:
 *   signature: void class_141d8c6b8__vf2(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c6b8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x9c_32 */

// 0x140c40350 class_141d8c6b8__vf2 (25 bytes)
// likely: that there is no result (heuristic)
void class_141d8c6b8__vf2(struct class_141d8c6b8 *this)
{
    void *v1;

    this->f0x9c_32 = 1;
    v1 = (void *)this->f0x88_64;
    VCALL(v1, 2)(v1) /* likely */; return;
}
