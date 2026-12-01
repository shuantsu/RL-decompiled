/* class_14201abf8::vf29 @ 0x1414f4150
 * name: class_14201abf8::vf29 (vtable); C name class_14201abf8__vf29
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 30 (offset 0xf0) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201abf8 (slot 29, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 29 of 0x14201abf8 vtable_14201abf8 [code]
 *   slot 29 of 0x14201c340 vtable_14201c340 [code]
 *   slot 29 of 0x14201c9c8 vtable_14201c9c8 [code]
 * interface:
 *   signature: i64@rax class_14201abf8__vf29(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201c340::vf13 at 0x1414f4e80, through class_14201c340::vf29
 * virtual caller (likely): class_14201c340::vf35 at 0x1414fdc70, through class_14201c340::vf29
 * virtual caller (likely): class_14201c340::vf35 at 0x1414fdcb2, through class_14201c340::vf29
 * virtual caller (likely): class_14201c340::vf35 at 0x1414fdcdc, through class_14201c340::vf29
 * virtual caller (likely): class_14201abf8::vf35 at 0x1414fde07, through class_14201abf8::vf29
 * virtual caller (likely): class_14201abf8::vf35 at 0x1414fdf63, through class_14201abf8::vf29
 * virtual caller (likely): class_14201abf8::vf35 at 0x1414fe094, through class_14201abf8::vf29
 * virtual caller (likely): class_14201abf8::vf35 at 0x1414fe131, through class_14201abf8::vf29
 * virtual callers: 6 more (xrefs --function)
 */
struct class_14201abf8; /* likely: a class, its layout is in types.h */

// 0x1414f4150 class_14201abf8__vf29 (10 bytes)
// likely: the result (heuristic)
uint64_t class_14201abf8__vf29(struct class_14201abf8 *this)
{
    return this->vt->vf30(this) /* likely */;
}
