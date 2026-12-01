/* class_141e33fb8::vf2 @ 0x140d958a0
 * name: class_141e33fb8::vf2 (vtable); C name class_141e33fb8__vf2
 * 243 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d958cc sub_1403a8120
 *   0x140d958e6 sub_140324820
 *   0x140d958f9 sub_140d94e40
 *   0x140d95919 sub_1403a8120
 *   0x140d9592b sub_140324820
 *   0x140d95941 sub_1403a8120
 *   0x140d95949 class_141b72ed8::class_141b72ed8 (3)
 *   0x140d95963 sub_1403a6970
 *   0x140d9597b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141b7b080 g_141b7b080 stored
 *   0x141b84018 g_141b84018 stored
 *   0x141e33fb8 g_141e33fb8 stored
 *   0x141e34298 g_141e34298 stored
 * class: class_141e33fb8 (slot 2, overrides class_141b84018::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e33fb8 vtable_141e33fb8 [code]
 * interface:
 *   signature: i64@rax class_141e33fb8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e33fb8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0xa0_64, f0x148_64, f0x150_64 */

// 0x140d958a0 class_141e33fb8__vf2 (243 bytes)
// likely: the result (heuristic)
struct class_141e33fb8 *class_141e33fb8__vf2(struct class_141e33fb8 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e33fb8;
    this->f0xa0_64 = (uint64_t)&g_141e34298;
    sub_1403a8120(this);
    this->f0x150_64 = 0;
    v1 = this->f0x148_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x148_64 = 0;
    }
    sub_140d94e40((void *)this + 168);
    this->f0xa0_64 = (uint64_t)&g_141b7b080;
    this->vt = (void *)&g_141b84018;
    sub_1403a8120(this);
    this->f0x78_64 = 0;
    v2 = this->f0x70_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x70_64 = 0;
    }
    this->vt = (void *)&g_141a8a730;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
