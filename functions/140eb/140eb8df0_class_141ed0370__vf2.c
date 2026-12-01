/* class_141ed0370::vf2 @ 0x140eb8df0
 * name: class_141ed0370::vf2 (vtable); C name class_141ed0370__vf2
 * 166 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb8e09 sub_1403a8120
 *   0x140eb8e15 sub_140ea2d80
 *   0x140eb8e31 sub_140324820
 *   0x140eb8e4e sub_1403a8120
 *   0x140eb8e56 class_141b72ed8::class_141b72ed8 (3)
 *   0x140eb8e70 sub_1403a6970
 *   0x140eb8e83 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141ed0370 g_141ed0370 stored
 * class: class_141ed0370 (slot 2, overrides class_141a8a730::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ed0370 vtable_141ed0370 [code]
 * interface:
 *   signature: i64@rax class_141ed0370__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed0370; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

// 0x140eb8df0 class_141ed0370__vf2 (166 bytes)
// likely: the result (heuristic)
struct class_141ed0370 *class_141ed0370__vf2(struct class_141ed0370 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141ed0370;
    sub_1403a8120(this);
    sub_140ea2d80((void *)this + 152);
    this->f0x90_64 = 0;
    v1 = this->f0x88_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x88_64 = 0;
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
