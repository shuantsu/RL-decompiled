/* class_141d71068::vf2 @ 0x140bbec90
 * name: class_141d71068::vf2 (vtable); C name class_141d71068__vf2
 * 239 bytes, 13 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bbecb3 sub_1403a8120
 *   0x140bbeccd sub_140324820
 *   0x140bbecec sub_140324820
 *   0x140bbed0b sub_140324820
 *   0x140bbed29 sub_140324820
 *   0x140bbed39 sub_1402d3ad0
 *   0x140bbed41 class_141b72ed8::class_141b72ed8 (3)
 *   0x140bbed5b sub_1403a6970
 *   0x140bbed62 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d71068 g_141d71068 stored
 * class: class_141d71068 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d71068 vtable_141d71068 [code]
 * interface:
 *   signature: i64@rax class_141d71068__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d71068; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64, f0xf0_64 */

// 0x140bbec90 class_141d71068__vf2 (239 bytes)
// likely: the result (heuristic)
struct class_141d71068 *class_141d71068__vf2(struct class_141d71068 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141d71068;
    sub_1403a8120(this);
    this->f0xf0_64 = 0;
    v1 = this->f0xe8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->f0xe0_64 = 0;
    v2 = this->f0xd8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xd0_64 = 0;
    v3 = this->f0xc8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xc8_64 = 0;
    }
    this->f0xb0_32 = 0;
    v4 = this->f0xa8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xa8_64 = 0;
    }
    sub_1402d3ad0((void *)this + 104);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
