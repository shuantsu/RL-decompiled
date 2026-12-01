/* class_141d8c7c8::vf32 @ 0x140c42010
 * name: class_141d8c7c8::vf32 (vtable); C name class_141d8c7c8__vf32
 * 119 bytes, 10 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c42023 (indirect)
 *   0x140c42062 sub_140c30a80
 * tail calls:
 *   sub_140c45d50
 *   sub_140c31550
 *   sub_140c458c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8c7c8 (slot 32, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 32 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 * interface:
 *   signature: void class_141d8c7c8__vf32(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x34_32, f0x80_64 */

// 0x140c42010 class_141d8c7c8__vf32 (119 bytes)
// likely: that there is no result (heuristic)
void class_141d8c7c8__vf32(struct class_141d8c7c8 *this)
{
    if (this->f0x28_64 == 0) {
        return;
    }
    if ((uint32_t)this->vt->vf16__purecall(this) /* likely */ != 1) {
        return;
    }
    if (this->f0x80_f64 > 0.0) {
        sub_140c45d50(this); return;
    }
    if (this->f0x30_32 != 0 || this->f0x34_32 != 0) {
        sub_140c458c0(this); return;
    }
    if (this->f0x28_64 != 0) {
        sub_140c30a80(this);
        sub_140c31550(this); return;
    }
    return;
}
