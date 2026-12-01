/* class_141e9cbc8::vf2 @ 0x140eae2c0
 * name: class_141e9cbc8::vf2 (vtable); C name class_141e9cbc8__vf2
 * 269 bytes, 15 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eae2de sub_1403a8120
 *   0x140eae2f8 sub_140324820
 *   0x140eae317 sub_140324820
 *   0x140eae336 sub_140324820
 *   0x140eae355 sub_140324820
 *   0x140eae374 sub_140324820
 *   0x140eae383 class_141b72ed8::class_141b72ed8 (3)
 *   0x140eae39d sub_1403a6970
 *   0x140eae3b5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e9cbc8 g_141e9cbc8 stored
 * class: class_141e9cbc8 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e9cbc8 vtable_141e9cbc8 [code]
 * interface:
 *   signature: i64@rax class_141e9cbc8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9cbc8; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0xf8_64, f0x100_64, f0x108_64, f0x110_64, f0x118_64, f0x120_64, f0x128_64, f0x140_64, f0x148_64 */

// 0x140eae2c0 class_141e9cbc8__vf2 (269 bytes)
// likely: the result (heuristic)
struct class_141e9cbc8 *class_141e9cbc8__vf2(struct class_141e9cbc8 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141e9cbc8;
    sub_1403a8120(this);
    this->f0x148_64 = 0;
    v1 = this->f0x140_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x140_64 = 0;
    }
    this->f0x128_64 = 0;
    v2 = this->f0x120_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x120_64 = 0;
    }
    this->f0x118_64 = 0;
    v3 = this->f0x110_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x110_64 = 0;
    }
    this->f0x108_64 = 0;
    v4 = this->f0x100_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xf8_64 = 0;
    v5 = this->f0xf0_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0xf0_64 = 0;
    }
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
