/* class_141a609d0::vf11 @ 0x14027daa0
 * name: class_141a609d0::vf11 (vtable); C name class_141a609d0__vf11
 * 132 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027dab5 sub_140273120
 *   0x14027dabe sub_140273120
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a609d0 (slot 11, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 11 of 0x141a609d0 vtable_141a609d0 [code]
 * interface:
 *   signature: void class_141a609d0__vf11(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a609d0; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x7c_32, f0xc8_64, f0xd0_64, f0xd8_64, f0xec_32, f0xf0_64, f0xf8_32, f0xfc_64, f0x104_64, f0x10c_64, f0x114_64, f0x11d_16 */

// 0x14027daa0 class_141a609d0__vf11 (132 bytes)
// likely: that there is no result (heuristic)
void class_141a609d0__vf11(struct class_141a609d0 *this)
{
    if (this->f0x7c_32 + this->f0x1c_32 == 0) {
        sub_140273120((void *)this + 8);
        sub_140273120((void *)this + 104);
        this->f0x11d_16 = 256;
        this->f0xec_32 = 0;
        this->f0x104_64 = 0;
        this->f0x10c_64 = 0;
        this->f0x114_64 = 0;
        this->f0xfc_64 = 1;
        this->f0xf0_64 = 1;
        this->f0xf8_32 = 10;
        this->f0xc8_64 = 0;
        this->f0xd0_64 = 0;
        this->f0xd8_64 = 0;
    }
    return;
}
