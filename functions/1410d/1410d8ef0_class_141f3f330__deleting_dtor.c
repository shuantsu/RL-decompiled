/* class_141f3f330::~class_141f3f330 (deleting) @ 0x1410d8ef0
 * name: class_141f3f330::~class_141f3f330 (deleting) (vtable); C name class_141f3f330__deleting_dtor
 * 85 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d8f0d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1410d8f16 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1410d8f32 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1d580 g_141f1d580 stored
 *   0x141f3f330 g_141f3f330 stored
 * class: class_141f3f330 (slot 0 * destructor of class_141f3f330 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f3f330 vtable_141f3f330 [code]
 * interface:
 *   signature: i64@rax class_141f3f330__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f3f330::vf1 at 0x1410d9eaa, through class_141f3f330::vf0 (vf0_deleting_dtor)
 */
struct class_141f3f330; /* likely: a class, its layout is in types.h */

// 0x1410d8ef0 class_141f3f330__deleting_dtor (85 bytes)
// likely: the result (heuristic)
struct class_141f3f330 *class_141f3f330__deleting_dtor(struct class_141f3f330 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f3f330;
    AK__TempAlloc__DumpTempAllocsToFile();
    AK__TempAlloc__DumpTempAllocsToFile();
    this->vt = (void *)&g_141f1d580;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
