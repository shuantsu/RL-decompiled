/* class_141bf0e40::vf1 @ 0x14054d120
 * name: class_141bf0e40::vf1 (vtable); C name class_141bf0e40__vf1
 * 88 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054d13d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14054d152 (indirect)
 *   0x14054d162 (indirect)
 *   0x14054d168 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bf0e58 u"ScopedResumeRendering"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141bf0e40 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141bf0e40 vtable_141bf0e40 [code]
 * interface:
 *   signature: i32@rax class_141bf0e40__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0e40; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x14054d120 class_141bf0e40__vf1 (88 bytes)
// likely: the result (heuristic)
int32_t class_141bf0e40__vf1(struct class_141bf0e40 *this)
{
    void *v1, *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    if (this->f0x8_32 == 2) {
        v1 = *(ptr_u *)&g_1424f43b0;
        VCALL(v1, 83)(v1, u"ScopedResumeRendering") /* likely */;
    }
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 180)(v2) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    return 16;
}
