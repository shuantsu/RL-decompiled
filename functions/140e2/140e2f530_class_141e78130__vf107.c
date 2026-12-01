/* class_141e78130::vf107 @ 0x140e2f530
 * name: class_141e78130::vf107 (vtable); C name class_141e78130__vf107
 * 80 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2f554 (indirect)
 * tail calls:
 *   void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e78130 (slot 107, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 107 of 0x141e78130 vtable_141e78130 [code]
 *   slot 107 of 0x141e78538 vtable_141e78538 [code]
 *   slot 107 of 0x141e78940 vtable_141e78940 [code]
 *   slot 107 of 0x141e78d48 vtable_141e78d48 [code]
 * interface:
 *   signature: ? class_141e78130__vf107(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e78130; /* likely: a class, its layout is in types.h */

// 0x140e2f530 class_141e78130__vf107 (80 bytes)
uint64_t class_141e78130__vf107(struct class_141e78130 *this)
{
    this->vt->vf128(this) /* likely */;
    return AK__TempAlloc__DumpTempAllocsToFile();
}
