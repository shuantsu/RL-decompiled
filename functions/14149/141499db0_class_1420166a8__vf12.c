/* class_1420166a8::vf12 @ 0x141499db0
 * name: class_1420166a8::vf12 (vtable); C name class_1420166a8__vf12
 * 12 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420166a8 (slot 12, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 12 of 0x1420166a8 vtable_1420166a8 [code]
 * interface:
 *   signature: void class_1420166a8__vf12(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420166a8; /* likely: a class, its layout is in types.h */

// 0x141499db0 class_1420166a8__vf12 (12 bytes)
// likely: that there is no result (heuristic)
void class_1420166a8__vf12(struct class_1420166a8 *this)
{
    this->vt->vf1__purecall(this, 1024) /* likely */; return;
}
