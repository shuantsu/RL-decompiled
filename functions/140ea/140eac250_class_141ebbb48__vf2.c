/* class_141ebbb48::vf2 @ 0x140eac250
 * name: class_141ebbb48::vf2 (vtable); C name class_141ebbb48__vf2
 * 278 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eac26e sub_1403a8120
 *   0x140eac27b sub_14030ad50
 *   0x140eac288 sub_14030ad50
 *   0x140eac295 sub_14030ad50
 *   0x140eac2b0 sub_140324820
 *   0x140eac2cf sub_140324820
 *   0x140eac2ee sub_140324820
 *   0x140eac30d sub_140324820
 *   0x140eac31c class_141ebae18::class_141ebae18 (2)
 *   0x140eac336 sub_1403a6970
 *   0x140eac34e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ebbb48 g_141ebbb48 stored
 * class: class_141ebbb48 (slot 2, overrides class_141ebae18::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ebbb48 vtable_141ebbb48 [code]
 * interface:
 *   signature: i64@rax class_141ebbb48__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebbb48; /* likely: a class, its layout is in types.h; fields used here: f0x818_64, f0x820_64, f0x828_64, f0x830_64, f0x858_64, f0x860_64, f0x868_64, f0x870_64 */

// 0x140eac250 class_141ebbb48__vf2 (278 bytes)
// likely: the result (heuristic)
struct class_141ebbb48 *class_141ebbb48__vf2(struct class_141ebbb48 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141ebbb48;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 2232);
    sub_14030ad50((void *)this + 2200);
    sub_14030ad50((void *)this + 2168);
    this->f0x870_64 = 0;
    v1 = this->f0x868_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x868_64 = 0;
    }
    this->f0x860_64 = 0;
    v2 = this->f0x858_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x858_64 = 0;
    }
    this->f0x830_64 = 0;
    v3 = this->f0x828_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x828_64 = 0;
    }
    this->f0x820_64 = 0;
    v4 = this->f0x818_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x818_64 = 0;
    }
    class_141ebae18__ctor_2((struct class_141ebae18 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
