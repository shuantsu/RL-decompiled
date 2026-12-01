/* class_142093a48::vf118 @ 0x141872580
 * name: class_142093a48::vf118 (vtable); C name class_142093a48__vf118
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 119 (offset 0x3b8) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142093a48 (slot 118, introduced; also inherited by 8 classes)
 * vtable slots:
 *   slot 118 of 0x142093a48 vtable_142093a48 [code]
 *   slot 118 of 0x142097020 vtable_142097020 [code]
 *   slot 118 of 0x142097438 vtable_142097438 [code]
 *   slot 118 of 0x142097848 vtable_142097848 [code]
 *   slot 118 of 0x142097c68 vtable_142097c68 [code]
 *   slot 118 of 0x142098088 vtable_142098088 [code]
 *   slot 118 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 118 of 0x142099160 vtable_142099160 [code]
 *   slot 118 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: void class_142093a48__vf118(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h */

// 0x141872580 class_142093a48__vf118 (10 bytes)
// likely: that there is no result (heuristic)
void class_142093a48__vf118(struct class_142093a48 *this)
{
    this->vt->vf119(this) /* likely */; return;
}
