/* class_141b9c288::vf84 @ 0x140489d50
 * name: class_141b9c288::vf84 (vtable); C name class_141b9c288__vf84
 * 97 bytes, 7 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140489d61 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140489d92 sub_1405ff2e0
 *   0x140489da1 sub_140489620
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9c288 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141b9c288 vtable_141b9c288 [code]
 * interface:
 *   signature: void class_141b9c288__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9c288; /* likely: a class, its layout is in types.h; fields used here: f0x98_8, f0x9c_8, f0xa0_8, f0xc0_64, f0x114_32 */

struct s_140489620_0; /* likely: accessed elsewhere (types.h) */

// 0x140489d50 class_141b9c288__vf84 (97 bytes)
// likely: that there is no result (heuristic)
void class_141b9c288__vf84(struct class_141b9c288 *this, uint128_t a2)
{
    AK__TempAlloc__DumpTempAllocsToFile();
    if ((this->f0xa0_8 & 1) == 0 || (this->f0x98_8 & 4) != 0) {
        return;
    }
    if ((this->f0x114_32 & 0x200) != 0) {
        if (this->f0x9c_8 != 3) {
            sub_1405ff2e0(this, 3);
        }
    }
    sub_140489620(this->f0xc0_64, a2);
    return;
}
