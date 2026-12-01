/* class_141dffd50::vf1 @ 0x140ce71d0
 * name: class_141dffd50::vf1 (vtable); C name class_141dffd50__vf1
 * 88 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce71ed void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ce7203 (indirect)
 *   0x140ce7216 (indirect)
 *   0x140ce7218 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dffd50 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141dffd50 vtable_141dffd50 [code]
 * interface:
 *   signature: i32@rax class_141dffd50__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dffd50; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140ce71d0 class_141dffd50__vf1 (88 bytes)
// likely: the result (heuristic)
int32_t class_141dffd50__vf1(struct class_141dffd50 *this)
{
    void *v1, *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    return 24;
}
