/* class_1420561b0::vf12 @ 0x141687120
 * name: class_1420561b0::vf12 (vtable); C name class_1420561b0__vf12
 * 19 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_141687220
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x14204e9f0 "DisplayStatusWindow"
 *   0x1420562c8 "StatusWindow"
 * class: class_1420561b0 (slot 12, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 12 of 0x1420561b0 vtable_1420561b0 [code]
 * interface:
 *   signature: void class_1420561b0__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420561b0; /* likely: a class, its layout is in types.h */

// 0x141687120 class_1420561b0__vf12 (19 bytes)
// likely: that there is no result (heuristic)
void class_1420561b0__vf12(struct class_1420561b0 *this, void *a2)
{
    sub_141687220(this, a2, "DisplayStatusWindow", "StatusWindow"); return;
}
