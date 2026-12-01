/* class_141ccf4c0::vf104 @ 0x14089a6c0
 * name: class_141ccf4c0::vf104 (vtable); C name class_141ccf4c0__vf104
 * 15 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ccf4c0 (slot 104, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 104 of 0x141ccf4c0 vtable_141ccf4c0 [code]
 * interface:
 *   signature: void class_141ccf4c0__vf104(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccf4c0; /* likely: a class, its layout is in types.h */

// 0x14089a6c0 class_141ccf4c0__vf104 (15 bytes)
// likely: that there is no result (heuristic)
void class_141ccf4c0__vf104(struct class_141ccf4c0 *this)
{
    this->vt->vf109(this, 1) /* likely */; return;
}
