/* class_142097020::vf78 @ 0x141893fd0
 * name: class_142097020::vf78 (vtable); C name class_142097020__vf78
 * 18 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142097020 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x142097020 vtable_142097020 [code]
 * interface:
 *   signature: void class_142097020__vf78(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142097020; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32 */

// 0x141893fd0 class_142097020__vf78 (18 bytes)
// likely: that there is no result (heuristic)
void class_142097020__vf78(struct class_142097020 *this, float a2)
{
    void *v1;

    v1 = (void *)(uint64_t)this->vt;
    this->f0x1d8_32 = as_u32(a2);
    ((struct class_142097020_vtbl *)v1)->vf119(this) /* likely */; return;
}
