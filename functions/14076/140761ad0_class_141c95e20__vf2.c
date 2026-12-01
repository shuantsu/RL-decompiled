/* class_141c95e20::vf2 @ 0x140761ad0
 * name: class_141c95e20::vf2 (vtable); C name class_141c95e20__vf2
 * 191 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140761af3 sub_1403a8120
 *   0x140761b09 sub_140775030
 *   0x140761b23 sub_140324820
 *   0x140761b42 sub_140324820
 *   0x140761b51 class_141a8a730::class_141a8a730 (5)
 *   0x140761b6b sub_1403a6970
 *   0x140761b72 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c95e20 g_141c95e20 stored
 * class: class_141c95e20 (slot 2, overrides class_141b842f8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: i64@rax class_141c95e20__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95e20; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x270_64, f0x278_64, f0x280_32, f0x280_64 */

// 0x140761ad0 class_141c95e20__vf2 (191 bytes)
// likely: the result (heuristic)
struct class_141c95e20 *class_141c95e20__vf2(struct class_141c95e20 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141c95e20;
    sub_1403a8120(this);
    sub_140775030((void *)this + 632, 0, this->f0x280_32);
    this->f0x280_64 = 0;
    v1 = this->f0x278_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x278_64 = 0;
    }
    this->f0x270_64 = 0;
    v2 = this->f0x268_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x268_64 = 0;
    }
    class_141a8a730__ctor_5((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
