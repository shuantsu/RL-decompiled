/* class_141b55c28::vf1 @ 0x140322280
 * name: class_141b55c28::vf1 (vtable); C name class_141b55c28__vf1
 * 69 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403222af memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b55c28 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141b55c28 vtable_141b55c28 [code]
 * interface:
 *   signature: void class_141b55c28__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b55c28::vf7 at 0x14031448b, through class_141b55c28::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b55c28::vf8 at 0x14031451f, through class_141b55c28::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b55c28::vf8 at 0x14031453f, through class_141b55c28::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b55c28::vf8 at 0x14031455f, through class_141b55c28::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b55c28::vf8 at 0x14031457d, through class_141b55c28::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa44, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual callers: 13 more (xrefs --function)
 */
struct class_141b55c28; /* likely: a class, its layout is in types.h; fields used here: f0x98_64, f0xa0_32 */

// 0x140322280 class_141b55c28__vf1 (69 bytes)
// likely: that there is no result (heuristic)
void class_141b55c28__vf1(struct class_141b55c28 *this, uint64_t a2, int32_t a3)
{
    if (a3 != 0) {
        memcpy(a2, (int32_t)this->f0xa0_32 + *(uint64_u *)this->f0x98_64, (int64_t)a3) /* likely */;
        this->f0xa0_32 = this->f0xa0_32 + a3;
    }
    return;
}
