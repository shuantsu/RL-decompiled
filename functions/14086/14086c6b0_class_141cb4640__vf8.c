/* class_141cb4640::vf8 @ 0x14086c6b0
 * name: class_141cb4640::vf8 (vtable); C name class_141cb4640__vf8
 * 160 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086c6f0 sub_1417096b8
 *   0x14086c73e sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cb4640 (slot 8, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 8 of 0x141cb4640 vtable_141cb4640 [code]
 * interface:
 *   signature: void class_141cb4640__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb4640; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xa0_32, f0xa4_32 */

// 0x14086c6b0 class_141cb4640__vf8 (160 bytes)
// likely: that there is no result (heuristic)
void class_141cb4640__vf8(struct class_141cb4640 *this, uint64_t a2)
{
    int32_t v1, v2;
    uint32_t v3;
    uint64_t v4;

    if (this->f0x90_64 != a2) {
        return;
    }
    if ((int32_t)this->f0xa0_32 >= 1) {
        v1 = 0;
        do {
            sub_14038f780();
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < (int32_t)this->f0xa0_32);
    }
    v3 = this->f0xa4_32;
    this->f0xa0_32 = 0;
    if (v3 != 0) {
        this->f0xa4_32 = 0;
        v4 = this->f0x98_64;
        if (v4 != 0) {
            this->f0x98_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    return;
}
