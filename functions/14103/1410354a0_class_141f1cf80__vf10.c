/* class_141f1cf80::vf10 @ 0x1410354a0
 * name: class_141f1cf80::vf10 (vtable); C name class_141f1cf80__vf10
 * 7 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 12 (offset 0x60) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cf80 (slot 10, overrides _purecall; also inherited by 17 classes) [likely]
 * vtable slots:
 *   slot 10 of 0x141f179a0 vtable_141f179a0 [code]
 *   slot 10 of 0x141f17ce0 vtable_141f17ce0 [code]
 *   slot 10 of 0x141f1aa48 vtable_141f1aa48 [code]
 *   slot 10 of 0x141f1bc40 vtable_141f1bc40 [code]
 *   slot 10 of 0x141f1c890 vtable_141f1c890 [code]
 *   slot 10 of 0x141f1cbd8 vtable_141f1cbd8 [code]
 *   slot 10 of 0x141f1cf80 vtable_141f1cf80 [code]
 *   slot 10 of 0x141f1dff8 vtable_141f1dff8 [code]
 *   slot 10 of 0x141f1e928 vtable_141f1e928 [code]
 *   slot 10 of 0x141f1ec98 vtable_141f1ec98 [code]
 *   slot 10 of 0x141f1f000 vtable_141f1f000 [code]
 *   slot 10 of 0x141f1f838 vtable_141f1f838 [code]
 *   slot 10 of 0x141f204e0 vtable_141f204e0 [code]
 *   slot 10 of 0x141f22190 vtable_141f22190 [code]
 *   slot 10 of 0x141f22b78 vtable_141f22b78 [code]
 *   slot 10 of 0x141f22f20 vtable_141f22f20 [code]
 * interface:
 *   signature: void class_141f1cf80__vf10(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ced8::vf7 at 0x141032c37, through class_141f1ced8::vf10 (vf10__purecall)
 */
struct class_141f1cf80; /* likely: a class, its layout is in types.h */

// 0x1410354a0 class_141f1cf80__vf10 (7 bytes)
// likely: that there is no result (heuristic)
void class_141f1cf80__vf10(struct class_141f1cf80 *this)
{
    this->vt->vf12__purecall(this) /* likely */; return;
}
