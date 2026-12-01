/* class_141d6c658::vf84 @ 0x140bbdd90
 * name: class_141d6c658::vf84 (vtable); C name class_141d6c658__vf84
 * 44 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbdd99 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140bbdda4 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d6c658 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141d6c658 vtable_141d6c658 [code]
 * interface:
 *   signature: void class_141d6c658__vf84(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6c658; /* likely: a class, its layout is in types.h */

// 0x140bbdd90 class_141d6c658__vf84 (44 bytes)
// likely: that there is no result (heuristic)
void class_141d6c658__vf84(struct class_141d6c658 *this)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    this->vt->vf98(this) /* likely */;
    this->vt->vf81_DumpTempAllocsToFile(this) /* likely */; return;
}
