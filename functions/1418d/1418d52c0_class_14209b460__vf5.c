/* class_14209b460::vf5 @ 0x1418d52c0
 * name: class_14209b460::vf5 (vtable); C name class_14209b460__vf5
 * 36 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d52cd sub_1418d7250
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209b460 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x14209b460 vtable_14209b460 [code]
 * interface:
 *   signature: void class_14209b460__vf5(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209b460; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32 */

// 0x1418d52c0 class_14209b460__vf5 (36 bytes)
// likely: that there is no result (heuristic)
void class_14209b460__vf5(struct class_14209b460 *this)
{
    sub_1418d7250(this, (void *)this + 120);
    this->f0x90_32 = this->f0x94_32;
    return;
}
