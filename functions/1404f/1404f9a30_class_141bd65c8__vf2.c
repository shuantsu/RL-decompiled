/* class_141bd65c8::vf2 @ 0x1404f9a30
 * name: class_141bd65c8::vf2 (vtable); C name class_141bd65c8__vf2
 * 266 bytes, 13 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f9a5c sub_1403a8120
 *   0x1404f9a76 sub_140324820
 *   0x1404f9a95 sub_140324820
 *   0x1404f9ab4 sub_140324820
 *   0x1404f9ad3 sub_140324820
 *   0x1404f9af0 class_141bd6178::class_141bd6178 (2)
 *   0x1404f9b0a sub_1403a6970
 *   0x1404f9b22 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b080 g_141b7b080 stored
 *   0x141bd65c8 g_141bd65c8 stored
 *   0x141bd6a20 g_141bd6a20 stored
 * class: class_141bd65c8 (slot 2, overrides class_141bd6178::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bd65c8 vtable_141bd65c8 [code]
 * interface:
 *   signature: i64@rax class_141bd65c8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x320_64, f0x328_64, f0x330_64, f0x338_64, f0x340_64, f0x348_64, f0x350_64, f0x358_64 */

// 0x1404f9a30 class_141bd65c8__vf2 (266 bytes)
// likely: the result (heuristic)
struct class_141bd65c8 *class_141bd65c8__vf2(struct class_141bd65c8 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    this->vt = (void *)&g_141bd65c8;
    v1 = (void *)this + 792;
    *(ptr_u *)v1 = (void *)&g_141bd6a20;
    sub_1403a8120(this);
    this->f0x358_64 = 0;
    v2 = this->f0x350_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x350_64 = 0;
    }
    this->f0x348_64 = 0;
    v3 = this->f0x340_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x340_64 = 0;
    }
    this->f0x338_64 = 0;
    v4 = this->f0x330_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x330_64 = 0;
    }
    this->f0x328_64 = 0;
    v5 = this->f0x320_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x320_64 = 0;
    }
    *(ptr_u *)v1 = (void *)&g_141b7b080;
    class_141bd6178__ctor_2((struct class_141bd6178 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
