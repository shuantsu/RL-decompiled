/* class_141c4ee98::vf1 @ 0x140635800
 * name: class_141c4ee98::vf1 (vtable); C name class_141c4ee98__vf1
 * 63 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063581d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140635829 (indirect)
 *   0x14063582f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c4eeb0 u"BeginDrawingCommand"
 * class: class_141c4ee98 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c4ee98 vtable_141c4ee98 [code]
 * interface:
 *   signature: i32@rax class_141c4ee98__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4ee98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140635800 class_141c4ee98__vf1 (63 bytes)
// likely: the result (heuristic)
int32_t class_141c4ee98__vf1(struct class_141c4ee98 *this)
{
    void *v1;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x8_64;
    VCALL(v1, 31)(v1, u"BeginDrawingCommand") /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
