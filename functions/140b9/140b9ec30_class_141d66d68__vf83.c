/* class_141d66d68::vf83 @ 0x140b9ec30
 * name: class_141d66d68::vf83 (vtable); C name class_141d66d68__vf83
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d66d68 (slot 83, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 83 of 0x141d66d68 vtable_141d66d68 [code]
 * interface:
 *   signature: void class_141d66d68__vf83(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf86 at 0x140bb3bcf, through class_141b91990::vf83 (vf83_DumpTempAllocsToFile)
 */
struct class_141d66d68; /* likely: a class, its layout is in types.h; fields used here: f0xb1f8_64 */

// 0x140b9ec30 class_141d66d68__vf83 (17 bytes)
// likely: that there is no result (heuristic)
void class_141d66d68__vf83(struct class_141d66d68 *this)
{
    void *v1;

    v1 = (void *)this->f0xb1f8_64;
    VCALL(v1, 83)(v1) /* likely */; return;
}
