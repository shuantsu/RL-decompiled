/* class_141c7a0e0::vf53 @ 0x14092a180
 * name: class_141c7a0e0::vf53 (vtable); C name class_141c7a0e0__vf53
 * 145 bytes, 10 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092a1c6 sub_140324c10
 *   0x14092a1fa sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7a0e0 (slot 53, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 53 of 0x141c7a0e0 vtable_141c7a0e0 [code]
 *   slot 53 of 0x141c7a440 vtable_141c7a440 [code]
 * interface:
 *   signature: void class_141c7a0e0__vf53(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7a0e0::vf8 at 0x140923c7e, through class_141c7a0e0::vf53 (vf53_DumpTempAllocsToFile)
 */
struct class_141c7a0e0; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0xbc_32, f0xc0_64, f0xc8_32, f0xcc_32, f0x168_32 */

// 0x14092a180 class_141c7a0e0__vf53 (145 bytes)
// likely: that there is no result (heuristic)
void class_141c7a0e0__vf53(struct class_141c7a0e0 *this, uint8_t a2)
{
    uint64_t v1, v2;

    if (this->f0x168_32 == 0 || (a2 & 0xc) == 0) {
        return;
    }
    this->f0xb8_32 = 0;
    if (this->f0xbc_32 != 0) {
        this->f0xbc_32 = 0;
        v1 = this->f0xb0_64;
        if (v1 != 0) {
            this->f0xb0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0xc8_32 = 0;
    if (this->f0xcc_32 != 0) {
        this->f0xcc_32 = 0;
        v2 = this->f0xc0_64;
        if (v2 != 0) {
            this->f0xc0_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    return;
}
