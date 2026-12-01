/* class_141c96930::vf81 @ 0x140769ea0
 * name: class_141c96930::vf81 (vtable); C name class_141c96930__vf81
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 86 (offset 0x2b0) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c96930 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 6 classes) [likely]
 * vtable slots:
 *   slot 81 of 0x141c96930 vtable_141c96930 [code]
 *   slot 81 of 0x141c96c10 vtable_141c96c10 [code]
 *   slot 81 of 0x141c96ef0 vtable_141c96ef0 [code]
 *   slot 81 of 0x141c971d0 vtable_141c971d0 [code]
 *   slot 81 of 0x141c974b0 vtable_141c974b0 [code]
 *   slot 81 of 0x141c97790 vtable_141c97790 [code]
 *   slot 81 of 0x141c97a70 vtable_141c97a70 [code]
 * interface:
 *   signature: void class_141c96930__vf81(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c96930; /* likely: a class, its layout is in types.h */

// 0x140769ea0 class_141c96930__vf81 (10 bytes)
// likely: that there is no result (heuristic)
void class_141c96930__vf81(struct class_141c96930 *this)
{
    this->vt->vf86_DumpTempAllocsToFile(this) /* likely */; return;
}
