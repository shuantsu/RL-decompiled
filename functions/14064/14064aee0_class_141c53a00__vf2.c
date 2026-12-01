/* class_141c53a00::vf2 @ 0x14064aee0
 * name: class_141c53a00::vf2 (vtable); C name class_141c53a00__vf2
 * 195 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064af04 sub_1403a8120
 *   0x14064af20 sub_140324820
 *   0x14064af48 sub_1403a8120
 *   0x14064af5b sub_1403a8120
 *   0x14064af63 class_141b72ed8::class_141b72ed8 (3)
 *   0x14064af7d sub_1403a6970
 *   0x14064af90 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141a8ac48 g_141a8ac48 stored
 *   0x141a8acf0 g_141a8acf0 stored
 *   0x141c53a00 g_141c53a00 stored
 *   0x141c53cd0 g_141c53cd0 stored
 * class: class_141c53a00 (slot 2, overrides class_141a8acf0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c53a00 vtable_141c53a00 [code]
 * interface:
 *   signature: i64@rax class_141c53a00__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c53a00; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x80_64, f0x88_64 */

// 0x14064aee0 class_141c53a00__vf2 (195 bytes)
// likely: the result (heuristic)
struct class_141c53a00 *class_141c53a00__vf2(struct class_141c53a00 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141c53a00;
    this->f0x70_64 = (uint64_t)&g_141c53cd0;
    sub_1403a8120(this);
    this->f0x88_64 = 0;
    v1 = this->f0x80_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x80_64 = 0;
    }
    this->vt = (void *)&g_141a8acf0;
    this->f0x70_64 = (uint64_t)&g_141a8ac48;
    sub_1403a8120(this);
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
