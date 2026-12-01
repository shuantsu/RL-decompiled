/* class_141c34d00::vf113 @ 0x1405f2b40
 * name: class_141c34d00::vf113 (vtable); C name class_141c34d00__vf113
 * 65 bytes, 3 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * class: class_141c34d00 (slot 113, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 113 of 0x141c34d00 vtable_141c34d00 [code]
 *   slot 113 of 0x141e9c250 vtable_141e9c250 [code]
 * interface:
 *   signature: void class_141c34d00__vf113(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, f32 a3@xmm3)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c34d00; /* likely: a class, its layout is in types.h; fields used here: f0x148_32, f0x14c_32 */

// 0x1405f2b40 class_141c34d00__vf113 (65 bytes)
// likely: that there is no result (heuristic)
void class_141c34d00__vf113(struct class_141c34d00 *this, uint64_t a2, uint32_t a3, float a4)
{
    float v1, v2;
    void *v3, *v4;

    v1 = a4 - 0.5f;
    if (a3 != 0) {
        v2 = v1 * -1.0f;
        v3 = (void *)(uint64_t)this->vt;
        this->f0x14c_f32 = v2 + v2;
        ((struct class_141c34d00_vtbl *)v3)->vf130(this) /* likely */; return;
    }
    v4 = (void *)(uint64_t)this->vt;
    this->f0x148_f32 = v1 + v1;
    ((struct class_141c34d00_vtbl *)v4)->vf130(this) /* likely */; return;
}
