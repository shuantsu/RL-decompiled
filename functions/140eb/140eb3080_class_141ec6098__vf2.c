/* class_141ec6098::vf2 @ 0x140eb3080
 * name: class_141ec6098::vf2 (vtable); C name class_141ec6098__vf2
 * 177 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb30a9 sub_1403a8120
 *   0x140eb30b6 sub_14030ad50
 *   0x140eb30c3 sub_140ea2450
 *   0x140eb30cc class_141c070c0::~class_141c070c0
 *   0x140eb30df sub_1403a8120
 *   0x140eb30e7 class_141b72ed8::class_141b72ed8 (3)
 *   0x140eb3101 sub_1403a6970
 *   0x140eb3119 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141ec6098 g_141ec6098 stored
 *   0x141ec6310 g_141ec6310 stored
 * class: class_141ec6098 (slot 2, overrides class_141a8a730::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ec6098 vtable_141ec6098 [code]
 * interface:
 *   signature: i64@rax class_141ec6098__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec6098; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

// 0x140eb3080 class_141ec6098__vf2 (177 bytes)
// likely: the result (heuristic)
struct class_141ec6098 *class_141ec6098__vf2(struct class_141ec6098 *this, uint8_t a2)
{
    this->vt = (void *)&g_141ec6098;
    this->f0x70_64 = (uint64_t)&g_141ec6310;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 152);
    sub_140ea2450((void *)this + 136);
    class_141c070c0__dtor((struct class_141c070c0 *)&this->f0x70_64);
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
