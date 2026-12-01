/* class_141f24370::~class_141f24370 (deleting) @ 0x1410ad160
 * name: class_141f24370::~class_141f24370 (deleting) (vtable); C name class_141f24370__deleting_dtor
 * 76 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ad17d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1410ad199 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1d580 g_141f1d580 stored
 *   0x141f24370 g_141f24370 stored
 * class: class_141f24370 (slot 0 * destructor of class_141f24370 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f24370 vtable_141f24370 [code]
 * interface:
 *   signature: i64@rax class_141f24370__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24370; /* likely: a class, its layout is in types.h */

// 0x1410ad160 class_141f24370__deleting_dtor (76 bytes)
// likely: the result (heuristic)
struct class_141f24370 *class_141f24370__deleting_dtor(struct class_141f24370 *this, uint8_t a2)
{
    this->vt = (void *)&g_141f24370;
    AK__TempAlloc__DumpTempAllocsToFile();
    this->vt = (void *)&g_141f1d580;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}
