/* class_141dfaab0::vf10 @ 0x140cc1180
 * name: class_141dfaab0::vf10 (vtable); C name class_141dfaab0__vf10
 * 62 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cc119f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cc11af (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfaab0 (slot 10, overrides class_142008a50::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141dfaab0 vtable_141dfaab0 [code]
 * interface:
 *   signature: i8@rax class_141dfaab0__vf10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142008a50::vf12 at 0x14136e808, through class_142008a50::vf10
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

// 0x140cc1180 class_141dfaab0__vf10 (62 bytes)
// likely: the result (heuristic)
int8_t class_141dfaab0__vf10(struct class_141dfaab0 *this)
{
    if ((uint8_t)(this->f0x10_32 & 6) == 6) {
        this->vt->vf8(this) /* likely */;
        this->f0x10_32 = this->f0x10_32 & 0xfffffffb;
        return 1;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 0;
}
