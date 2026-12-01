/* class_1420984b0::vf49 @ 0x141899d60
 * name: class_1420984b0::vf49 (vtable); C name class_1420984b0__vf49
 * 18 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420984b0 (slot 49, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 49 of 0x1420984b0 vtable_1420984b0 [code]
 * interface:
 *   signature: void class_1420984b0__vf49(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420984b0; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32 */

// 0x141899d60 class_1420984b0__vf49 (18 bytes)
// likely: that there is no result (heuristic)
void class_1420984b0__vf49(struct class_1420984b0 *this, float a2)
{
    void *v1;

    v1 = (void *)(uint64_t)this->vt;
    this->f0x18c_32 = as_u32(a2);
    ((struct class_1420984b0_vtbl *)v1)->vf119(this) /* likely */; return;
}
