/* class_141be84b0::vf211 @ 0x14053fe60
 * name: class_141be84b0::vf211 (vtable); C name class_141be84b0__vf211
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1405410d0
 * tail calls:
 *   sub_1405410d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141be84b0 (slot 211, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 211 of 0x141be84b0 vtable_141be84b0 [code]
 * interface:
 *   signature: void class_141be84b0__vf211(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be84b0; /* likely: a class, its layout is in types.h */

// 0x14053fe60 class_141be84b0__vf211 (5 bytes)
// likely: that there is no result (heuristic)
void class_141be84b0__vf211(struct class_141be84b0 *this)
{
    sub_1405410d0(this); return;
}
