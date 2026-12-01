/* class_141d5b760::vf2 @ 0x140b69b30
 * name: class_141d5b760::vf2 (vtable); C name class_141d5b760__vf2
 * 231 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b69b4e sub_1403a8120
 *   0x140b69b68 sub_140324820
 *   0x140b69b87 sub_140324820
 *   0x140b69b9a class_141b5f140::~class_141b5f140
 *   0x140b69bb2 sub_140324820
 *   0x140b69bc5 class_141b5f140::~class_141b5f140
 *   0x140b69bcd class_141a8a730::class_141a8a730 (5)
 *   0x140b69be7 sub_1403a6970
 *   0x140b69bff void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5b760 g_141d5b760 stored
 * class: class_141d5b760 (slot 2, overrides class_141b842f8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d5b760 vtable_141d5b760 [code]
 * interface:
 *   signature: i64@rax class_141d5b760__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5b760; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64, f0x2b8_64, f0x328_64, f0x330_64, f0x338_64, f0x340_64 */

// 0x140b69b30 class_141d5b760__vf2 (231 bytes)
// likely: the result (heuristic)
struct class_141d5b760 *class_141d5b760__vf2(struct class_141d5b760 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141d5b760;
    sub_1403a8120(this);
    this->f0x340_64 = 0;
    v1 = this->f0x338_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x338_64 = 0;
    }
    this->f0x330_64 = 0;
    v2 = this->f0x328_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x328_64 = 0;
    }
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 704));
    this->f0x2b8_64 = 0;
    v3 = this->f0x2b0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x2b0_64 = 0;
    }
    class_141b5f140__dtor((struct class_141b5f140 *)((uint64_t)this + 600));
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
