/* class_141bc1ad8::vf93 @ 0x1404d9bf0
 * name: class_141bc1ad8::vf93 (vtable); C name class_141bc1ad8__vf93
 * 20 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1404d1f90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bc1ad8 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141bc1ad8 vtable_141bc1ad8 [code]
 * interface:
 *   signature: void class_141bc1ad8__vf93(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404d1f90_2; /* likely: accessed elsewhere (types.h) */

struct class_141bc1ad8; /* likely: a class, its layout is in types.h */

// 0x1404d9bf0 class_141bc1ad8__vf93 (20 bytes)
// likely: that there is no result (heuristic)
void class_141bc1ad8__vf93(struct class_141bc1ad8 *this, struct s_1404d1f90_2 *a2)
{
    sub_1404d1f90((void *)this + 264, 40, a2); return;
}
