/* class_141b900a8::vf2 @ 0x14043de30
 * name: class_141b900a8::vf2 (vtable); C name class_141b900a8__vf2
 * 328 bytes, 17 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043de5c sub_1403a8120
 *   0x14043de76 sub_140324820
 *   0x14043de95 sub_140324820
 *   0x14043deb4 sub_140324820
 *   0x14043ded3 sub_140324820
 *   0x14043def2 sub_140324820
 *   0x14043df11 sub_140324820
 *   0x14043df2e class_141a8a730::class_141a8a730 (5)
 *   0x14043df48 sub_1403a6970
 *   0x14043df60 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b080 g_141b7b080 stored
 *   0x141b900a8 g_141b900a8 stored
 *   0x141b90600 g_141b90600 stored
 * class: class_141b900a8 (slot 2, overrides class_141b842f8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b900a8 vtable_141b900a8 [code]
 * interface:
 *   signature: i64@rax class_141b900a8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b900a8; /* likely: a class, its layout is in types.h; fields used here: f0x300_64, f0x308_64, f0x310_64, f0x318_64, f0x320_64, f0x328_64, f0x338_64, f0x340_64, f0x368_64, f0x370_64, f0x378_64, f0x380_64 */

// 0x14043de30 class_141b900a8__vf2 (328 bytes)
// likely: the result (heuristic)
struct class_141b900a8 *class_141b900a8__vf2(struct class_141b900a8 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    this->vt = (void *)&g_141b900a8;
    v1 = (void *)this + 600;
    *(ptr_u *)v1 = (void *)&g_141b90600;
    sub_1403a8120(this);
    this->f0x380_64 = 0;
    v2 = this->f0x378_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x378_64 = 0;
    }
    this->f0x370_64 = 0;
    v3 = this->f0x368_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x368_64 = 0;
    }
    this->f0x340_64 = 0;
    v4 = this->f0x338_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x338_64 = 0;
    }
    this->f0x328_64 = 0;
    v5 = this->f0x320_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x320_64 = 0;
    }
    this->f0x318_64 = 0;
    v6 = this->f0x310_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x310_64 = 0;
    }
    this->f0x308_64 = 0;
    v7 = this->f0x300_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        this->f0x300_64 = 0;
    }
    *(ptr_u *)v1 = (void *)&g_141b7b080;
    class_141a8a730__ctor_5((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
