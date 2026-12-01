/* class_141d23ee8::vf1 @ 0x140a33110
 * name: class_141d23ee8::vf1 (vtable); C name class_141d23ee8__vf1
 * 39 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a33121 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d23ee8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d23ee8 vtable_141d23ee8 [code]
 * interface:
 *   signature: void class_141d23ee8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d23ee8; /* likely: a class, its layout is in types.h */

// 0x140a33110 class_141d23ee8__vf1 (39 bytes)
// likely: that there is no result (heuristic)
void class_141d23ee8__vf1(struct class_141d23ee8 *this)
{
    void *v1;

    v1 = (void *)this + 8;
    VCALL(v1, 7)(v1) /* likely */;
    VCALL(v1, 0)(v1, 1) /* likely */; return;
}
