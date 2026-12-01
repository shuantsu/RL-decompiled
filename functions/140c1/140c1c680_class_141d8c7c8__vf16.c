/* class_141d8c7c8::vf16 @ 0x140c1c680
 * name: class_141d8c7c8::vf16 (vtable); C name class_141d8c7c8__vf16
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d8c7c8 (slot 16, overrides _purecall) [likely]
 * vtable slots:
 *   slot 16 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 * interface:
 *   signature: i64@rax class_141d8c7c8__vf16(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d8c7c8::vf32 at 0x140c42023, through class_141d8c7c8::vf16 (vf16__purecall)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140c1c680 class_141d8c7c8__vf16 (14 bytes)
// likely: the result (heuristic)
uint64_t class_141d8c7c8__vf16(struct class_141d8c7c8 *this)
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    return VCALL(v1, 16)(v1) /* likely */;
}
