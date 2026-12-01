/* class_142098d38::vf103 @ 0x14189fe60
 * name: class_142098d38::vf103 (vtable); C name class_142098d38__vf103
 * 20 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142098d38 (slot 103, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 103 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf103(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098d38; /* likely: a class, its layout is in types.h */

// 0x14189fe60 class_142098d38__vf103 (20 bytes)
// likely: that there is no result (heuristic)
void class_142098d38__vf103(struct class_142098d38 *this, void *a2)
{
    uint128_t v1;
    void *v2;

    v1 = *(uint128_u *)a2;
    v2 = (void *)(uint64_t)this->vt;
    *(uint128_u *)((void *)this + 424) = v1;
    ((struct class_142098d38_vtbl *)v2)->vf119(this, v1) /* likely */; return;
}
