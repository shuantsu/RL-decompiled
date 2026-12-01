/* class_141b86860::vf2 @ 0x140413e80
 * name: class_141b86860::vf2 (vtable); C name class_141b86860__vf2
 * 150 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140413ea7 sub_1403a8120
 *   0x140413ec3 sub_140324820
 *   0x140413ed6 class_141b852b0::class_141b852b0
 *   0x140413ef0 sub_1403a6970
 *   0x140413f03 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b86860 g_141b86860 stored
 *   0x141b86e30 g_141b86e30 stored
 * class: class_141b86860 (slot 2, overrides class_141eed750::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b86860 vtable_141b86860 [code]
 * interface:
 *   signature: i64@rax class_141b86860__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b86860; /* likely: a class, its layout is in types.h; fields used here: f0x300_64, f0x308_64 */

// 0x140413e80 class_141b86860__vf2 (150 bytes)
// likely: the result (heuristic)
struct class_141b86860 *class_141b86860__vf2(struct class_141b86860 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141b86860;
    this->class_141b7b080_base.vt = (void *)&g_141b86e30;
    sub_1403a8120(this);
    this->f0x308_64 = 0;
    v1 = this->f0x300_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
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
