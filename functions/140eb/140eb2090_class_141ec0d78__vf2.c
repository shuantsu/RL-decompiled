/* class_141ec0d78::vf2 @ 0x140eb2090
 * name: class_141ec0d78::vf2 (vtable); C name class_141ec0d78__vf2
 * 202 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb20ae sub_1403a8120
 *   0x140eb20c9 sub_140324820
 *   0x140eb20e0 sub_1402d3ad0
 *   0x140eb20ec sub_14048f200
 *   0x140eb20f5 sub_14048f200
 *   0x140eb2108 sub_1403a8120
 *   0x140eb2110 class_141b72ed8::class_141b72ed8 (3)
 *   0x140eb212a sub_1403a6970
 *   0x140eb2142 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141ec0d78 g_141ec0d78 stored
 * class: class_141ec0d78 (slot 2, overrides class_141a8a730::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ec0d78 vtable_141ec0d78 [code]
 * interface:
 *   signature: i64@rax class_141ec0d78__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec0d78; /* likely: a class, its layout is in types.h; fields used here: f0x150_64, f0x158_32 */

// 0x140eb2090 class_141ec0d78__vf2 (202 bytes)
// likely: the result (heuristic)
struct class_141ec0d78 *class_141ec0d78__vf2(struct class_141ec0d78 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141ec0d78;
    sub_1403a8120(this);
    this->f0x158_32 = 0;
    v1 = this->f0x150_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x150_64 = 0;
    }
    sub_1402d3ad0((void *)this + 272);
    sub_14048f200((void *)this + 192);
    sub_14048f200((void *)this + 112);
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
