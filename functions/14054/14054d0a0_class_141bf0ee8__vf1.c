/* class_141bf0ee8::vf1 @ 0x14054d0a0
 * name: class_141bf0ee8::vf1 (vtable); C name class_141bf0ee8__vf1
 * 60 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054d0bd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14054d0c9 (indirect)
 *   0x14054d0cc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bf0f00 u"InitCommand"
 * class: class_141bf0ee8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bf0ee8 vtable_141bf0ee8 [code]
 * interface:
 *   signature: i32@rax class_141bf0ee8__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0ee8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x14054d0a0 class_141bf0ee8__vf1 (60 bytes)
// likely: the result (heuristic)
int32_t class_141bf0ee8__vf1(struct class_141bf0ee8 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x8_64;
    VCALL(v1, 6)(v1, u"InitCommand") /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
