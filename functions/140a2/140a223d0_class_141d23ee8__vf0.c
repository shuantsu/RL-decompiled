/* class_141d23ee8::vf0 @ 0x140a223d0
 * name: class_141d23ee8::vf0 (vtable); C name class_141d23ee8__vf0
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d23ee8 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x141d23ee8 vtable_141d23ee8 [code]
 * interface:
 *   signature: i64@rax class_141d23ee8__vf0(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d23ee8; /* likely: a class, its layout is in types.h */

// 0x140a223d0 class_141d23ee8__vf0 (12 bytes)
// likely: the result (heuristic)
uint64_t class_141d23ee8__vf0(struct class_141d23ee8 *this)
{
    void *v1;

    v1 = (void *)this + 8;
    return VCALL(v1, 6)(v1) /* likely */;
}
