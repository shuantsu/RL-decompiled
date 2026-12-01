/* class_141f20b38::vf2 @ 0x141080820
 * name: class_141f20b38::vf2 (vtable); C name class_141f20b38__vf2
 * 48 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108083a void AK::MemoryMgr::Free(int, void*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20b38 (slot 2, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 2 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: void class_141f20b38__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf3 at 0x1410499ae, through class_141f1d9b0::vf2 (vf2__purecall)
 * virtual caller (likely): class_141f20b38::vf14 at 0x141080cfc, through class_141f20b38::vf2 (vf2__purecall)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h; fields used here: f0x108_64 */

// 0x141080820 class_141f20b38__vf2 (48 bytes)
// likely: that there is no result (heuristic)
void class_141f20b38__vf2(struct class_141f20b38 *this)
{
    if (this->f0x108_64 != 0) {
        AK__MemoryMgr__Free(5) /* likely */;
        this->f0x108_64 = 0;
    }
    return;
}
