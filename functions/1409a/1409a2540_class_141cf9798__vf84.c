/* class_141cf9798::vf84 @ 0x1409a2540
 * name: class_141cf9798::vf84 (vtable); C name class_141cf9798__vf84
 * 295 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a2556 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409a25bf sub_14036f8c0
 *   0x1409a25e8 (indirect)
 *   0x1409a2611 (indirect)
 *   0x1409a2639 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141cf9798 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141cf9798 vtable_141cf9798 [code]
 * interface:
 *   signature: void class_141cf9798__vf84(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf9798; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc4_8, f0xc8_64, f0xd0_32, f0xd4_32, f0xd8_32, f0xdc_32, f0xe0_32, f0x100_32, f0x104_32 */

// 0x1409a2540 class_141cf9798__vf84 (295 bytes)
// likely: that there is no result (heuristic)
void class_141cf9798__vf84(struct class_141cf9798 *this, float a2)
{
    float v1, v3, v4;
    void *v2, *v7, *v8;
    uint128_t v5;
    uint32_t v6;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = a2 + this->f0xd0_f32;
    v2 = (void *)this->f0xc8_64;
    this->f0xd0_f32 = v1;
    if (v2 != NULL) {
        v3 = this->f0xdc_f32;
        if ((this->f0xc4_8 & 2) != 0) {
            v3 = f32_min_x86(v3, this->f0xe0_f32 * this->f0xd4_f32);
        }
        shadow_1 = 0x3f800000;
        v4 = as_f32((uint32_t)sub_14036f8c0((void *)this + 232, v1, &shadow_1, 0)) * v3;
        VCALL(v2, 7)(v2, 0.0, 0.0, 0, 0, v4) /* likely */;
        v5 = this->f0x100_32;
        v6 = this->f0x104_32;
        VCALL(v2, 9)(v2, v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5, v6, v6) /* likely */;
    }
    v7 = (void *)this->f0xa0_64;
    if (v7 != NULL) {
        VCALL(v7, 121)(v7, this->f0xa8_64) /* likely */;
    }
    v8 = (void *)this->f0xb0_64;
    if (v8 == NULL) {
        return;
    }
    VCALL(v8, 121)(v8, this->f0xb8_64) /* likely */; return;
}
