/* class_141ba7ed8::vf2 @ 0x1404a4400
 * name: class_141ba7ed8::vf2 (vtable); C name class_141ba7ed8__vf2
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ba7ed8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141ba7ed8 vtable_141ba7ed8 [code]
 * interface:
 *   signature: void class_141ba7ed8__vf2(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba7ed8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1404a4400 class_141ba7ed8__vf2 (10 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141ba7ed8__vf2(struct class_141ba7ed8 *this, uint64_t a2)
{
    ((fn_t)this->f0x8_64)(a2, a2) /* likely */; return;
}
