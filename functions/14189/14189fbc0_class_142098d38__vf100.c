/* class_142098d38::vf100 @ 0x14189fbc0
 * name: class_142098d38::vf100 (vtable); C name class_142098d38__vf100
 * 22 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142098d38 (slot 100, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 100 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf100(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098d38; /* likely: a class, its layout is in types.h */

// 0x14189fbc0 class_142098d38__vf100 (22 bytes)
// likely: that there is no result (heuristic)
void class_142098d38__vf100(struct class_142098d38 *this, uint32_t a2, void *a3)
{
    *(uint32_u *)((void *)this + ((uint64_t)a2 << 2) + 380) = *(uint32_u *)a3;
    this->vt->vf119(this) /* likely */; return;
}
