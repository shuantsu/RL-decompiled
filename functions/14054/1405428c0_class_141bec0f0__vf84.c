/* class_141bec0f0::vf84 @ 0x1405428c0
 * name: class_141bec0f0::vf84 (vtable); C name class_141bec0f0__vf84
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 89 (offset 0x2c8) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bec0f0 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141bec0f0 vtable_141bec0f0 [code]
 * interface:
 *   signature: void class_141bec0f0__vf84(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bec0f0; /* likely: a class, its layout is in types.h */

// 0x1405428c0 class_141bec0f0__vf84 (10 bytes)
// likely: that there is no result (heuristic)
void class_141bec0f0__vf84(struct class_141bec0f0 *this)
{
    uint64_t rdx; // = rdx at entry

    this->vt->vf89(this, rdx) /* likely */; return;
}
