/* class_141c36140::vf85 @ 0x1405fbd90
 * name: class_141c36140::vf85 (vtable); C name class_141c36140__vf85
 * 32 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c36140 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 85 of 0x141c36140 vtable_141c36140 [code]
 *   slot 85 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 85 of 0x141c3a938 vtable_141c3a938 [code]
 *   slot 85 of 0x141e79150 vtable_141e79150 [code]
 *   slot 85 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141c36140__vf85(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e79150::vf92 at 0x140e6857c, through class_141e79150::vf85 (vf85_DumpTempAllocsToFile)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x13c_32 */

// 0x1405fbd90 class_141c36140__vf85 (32 bytes)
// likely: that there is no result (heuristic)
void class_141c36140__vf85(struct class_141c36140 *this)
{
    this->vt->vf83_DumpTempAllocsToFile(this, (this->f0x13c_32 >> 1) & 1, this->f0x138_32, 0.0) /* likely */; return;
}
