/* class_141c36140::vf87 @ 0x1405dc580
 * name: class_141c36140::vf87 (vtable); C name class_141c36140__vf87
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c36140 (slot 87, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 87 of 0x141c36140 vtable_141c36140 [code]
 *   slot 87 of 0x141e79150 vtable_141e79150 [code]
 *   slot 87 of 0x141e79520 vtable_141e79520 [code]
 * interface:
 *   signature: void class_141c36140__vf87(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c34138::vf88 at 0x1405d6b3a, through class_141c34138::vf87 (vf87_DumpTempAllocsToFile)
 */
struct class_141c36140; /* likely: a class, its layout is in types.h; fields used here: f0x130_64 */

// 0x1405dc580 class_141c36140__vf87 (17 bytes)
// likely: that there is no result (heuristic)
void class_141c36140__vf87(struct class_141c36140 *this)
{
    this->vt->vf105_DumpTempAllocsToFile(this, this->f0x130_64) /* likely */; return;
}
