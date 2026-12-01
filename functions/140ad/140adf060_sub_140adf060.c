/* sub_140adf060 @ 0x140adf060
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140ad7690
 * tail calls:
 *   sub_140ad7690
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d39258 (slot 36, overrides class_141d30380::vf36) [likely]
 * class: class_141d39258 (slot 38, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 36 of 0x141d39258 vtable_141d39258 [code]
 *   slot 38 of 0x141d39258 vtable_141d39258 [code]
 * interface:
 *   signature: void sub_140adf060(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf14 at 0x140ac8176, through class_141d30380::vf36
 * virtual caller (likely): class_141d308c0::vf7 at 0x140acdaf0, through class_141d308c0::vf38 (vf38_DumpTempAllocsToFile)
 */
struct class_141d39258; /* likely: a class, its layout is in types.h */

// 0x140adf060 sub_140adf060 (5 bytes)
// likely: that there is no result (heuristic)
void sub_140adf060(struct class_141d39258 *this)
{
    sub_140ad7690(this); return;
}
