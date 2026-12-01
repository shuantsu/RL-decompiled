/* class_141d6a538::vf2 @ 0x140bbb3d0
 * name: class_141d6a538::vf2 (vtable); C name class_141d6a538__vf2
 * 269 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbb3ee sub_1403a8120
 *   0x140bbb408 sub_140324820
 *   0x140bbb427 sub_140324820
 *   0x140bbb446 sub_140324820
 *   0x140bbb465 sub_140324820
 *   0x140bbb484 sub_140324820
 *   0x140bbb493 class_141b7eaa0::class_141b7eaa0
 *   0x140bbb4ad sub_1403a6970
 *   0x140bbb4c5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d6a538 g_141d6a538 stored
 * class: class_141d6a538 (slot 2, overrides class_141b7eaa0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d6a538 vtable_141d6a538 [code]
 * interface:
 *   signature: i64@rax class_141d6a538__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d6a538; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x288_64, f0x2b0_64, f0x2b8_64, f0x2e0_64, f0x2e8_64, f0x318_64, f0x320_64, f0x348_64, f0x350_64 */

// 0x140bbb3d0 class_141d6a538__vf2 (269 bytes)
// likely: the result (heuristic)
struct class_141d6a538 *class_141d6a538__vf2(struct class_141d6a538 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141d6a538;
    sub_1403a8120(this);
    this->f0x350_64 = 0;
    v1 = this->f0x348_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x348_64 = 0;
    }
    this->f0x320_64 = 0;
    v2 = this->f0x318_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x318_64 = 0;
    }
    this->f0x2e8_64 = 0;
    v3 = this->f0x2e0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x2e0_64 = 0;
    }
    this->f0x2b8_64 = 0;
    v4 = this->f0x2b0_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x2b0_64 = 0;
    }
    this->f0x288_64 = 0;
    v5 = this->f0x280_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x280_64 = 0;
    }
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
