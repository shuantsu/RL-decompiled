/* class_141f412c0::~class_141f412c0 (deleting) @ 0x141103aa0
 * name: class_141f412c0::~class_141f412c0 (deleting) (vtable); C name class_141f412c0__deleting_dtor
 * 88 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141103ac0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141103ac9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141103ae5 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1d580 g_141f1d580 stored
 *   0x141f412c0 g_141f412c0 stored
 * class: class_141f412c0 (slot 0 * destructor of class_141f412c0 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f412c0 vtable_141f412c0 [code]
 * interface:
 *   signature: i64@rax class_141f412c0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f412c0::vf1 at 0x141104275, through class_141f412c0::vf0 (vf0_deleting_dtor)
 */
struct class_141f412c0; /* likely: a class, its layout is in types.h */

// 0x141103aa0 class_141f412c0__deleting_dtor (88 bytes)
// likely: the result (heuristic)
struct class_141f412c0 *class_141f412c0__deleting_dtor(struct class_141f412c0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f412c0;
    AK__TempAlloc__DumpTempAllocsToFile();
    AK__TempAlloc__DumpTempAllocsToFile();
    this->vt = (void *)&g_141f1d580;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
