/* class_141bace08::vf2 @ 0x1404ab360
 * name: class_141bace08::vf2 (vtable); C name class_141bace08__vf2
 * 246 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ab38c sub_1403a8120
 *   0x1404ab3a0 sub_140324820
 *   0x1404ab3bf sub_140324820
 *   0x1404ab3de sub_140324820
 *   0x1404ab3fd sub_140324820
 *   0x1404ab40c class_141b852b0::class_141b852b0
 *   0x1404ab426 sub_1403a6970
 *   0x1404ab43e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bace08 g_141bace08 stored
 *   0x141bad3d0 g_141bad3d0 stored
 * class: class_141bace08 (slot 2, overrides class_141eed750::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bace08 vtable_141bace08 [code]
 * interface:
 *   signature: i64@rax class_141bace08__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bace08; /* likely: a class, its layout is in types.h; fields used here: f0x300_64, f0x308_64, f0x310_64, f0x318_64, f0x328_64, f0x330_64, f0x358_64 */

// 0x1404ab360 class_141bace08__vf2 (246 bytes)
// likely: the result (heuristic)
struct class_141bace08 *class_141bace08__vf2(struct class_141bace08 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141bace08;
    this->class_141b7b080_base.vt = (void *)&g_141bad3d0;
    sub_1403a8120(this);
    v1 = this->f0x358_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x358_64 = 0;
    }
    this->f0x330_64 = 0;
    v2 = this->f0x328_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x328_64 = 0;
    }
    this->f0x318_64 = 0;
    v3 = this->f0x310_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x310_64 = 0;
    }
    this->f0x308_64 = 0;
    v4 = this->f0x300_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x300_64 = 0;
    }
    class_141b852b0__ctor((struct class_141b852b0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
