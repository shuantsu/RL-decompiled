/* class_141c34d00::vf87 @ 0x1405dc570
 * name: class_141c34d00::vf87 (vtable); C name class_141c34d00__vf87
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140605830
 * tail calls:
 *   sub_140605830
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c34d00 (slot 87, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 87 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 87 of 0x141e9c250 vtable_141e9c250 [code]
 * interface:
 *   signature: void class_141c34d00__vf87(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c34138::vf88 at 0x1405d6b3a, through class_141c34138::vf87 (vf87_DumpTempAllocsToFile)
 */
struct class_141c34d00; /* likely: a class, its layout is in types.h */

// 0x1405dc570 class_141c34d00__vf87 (5 bytes)
// likely: that there is no result (heuristic)
void class_141c34d00__vf87(struct class_141c34d00 *this)
{
    sub_140605830(this); return;
}
