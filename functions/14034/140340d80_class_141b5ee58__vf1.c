/* class_141b5ee58::vf1 @ 0x140340d80
 * name: class_141b5ee58::vf1 (vtable); C name class_141b5ee58__vf1
 * 98 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140340dba sub_140348a30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b5ee58 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x141b5ee58 vtable_141b5ee58 [code]
 *   slot 1 of 0x141d66210 vtable_141d66210 [code]
 *   slot 1 of 0x141d66400 vtable_141d66400 [code]
 * interface:
 *   signature: void class_141b5ee58__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa44, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab3f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abbf, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abe4, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac0f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac2d, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual callers: 8 more (xrefs --function)
 */
struct class_141b5ee58; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0xa0_32, f0xa4_32 */

// 0x140340d80 class_141b5ee58__vf1 (98 bytes)
// likely: that there is no result (heuristic)
void class_141b5ee58__vf1(struct class_141b5ee58 *this, void *a2, uint64_t a3)
{
    uint32_t v1, v2;

    v1 = a3 << 3;
    v2 = this->f0xa0_32;
    if ((int32_t)(v2 + v1) > (int32_t)this->f0xa4_32) {
        this->f0x3c_32 = 1;
        return;
    }
    sub_140348a30(this->f0x90_64, v2, a2, 0, v1);
    this->f0xa0_32 = this->f0xa0_32 + v1;
    return;
}
