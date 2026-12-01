/* class_141f1cd38::vf2 @ 0x141030200
 * name: class_141f1cd38::vf2 (vtable); C name class_141f1cd38__vf2
 * 21 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1cd38 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: void class_141f1cd38__vf2(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf3 at 0x1410499ae, through class_141f1d9b0::vf2 (vf2__purecall)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64 */

// 0x141030200 class_141f1cd38__vf2 (21 bytes)
// likely: that there is no result (heuristic)
void class_141f1cd38__vf2(struct class_141f1cd38 *this)
{
    void *v1;

    v1 = (void *)this->f0xb0_64;
    VCALL(v1, 6)(v1, (void *)this + 64) /* likely */; return;
}
