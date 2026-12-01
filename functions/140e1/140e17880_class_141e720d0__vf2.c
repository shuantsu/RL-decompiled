/* class_141e720d0::vf2 @ 0x140e17880
 * name: class_141e720d0::vf2 (vtable); C name class_141e720d0__vf2
 * 268 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1789e sub_1403a8120
 *   0x140e178ab sub_14030ad50
 *   0x140e178b8 sub_14030ad50
 *   0x140e178c5 sub_14030ad50
 *   0x140e178d2 sub_14030ad50
 *   0x140e178df sub_14030ad50
 *   0x140e178ec sub_14030ad50
 *   0x140e178f9 sub_14030ad50
 *   0x140e17914 sub_140324820
 *   0x140e17933 sub_140324820
 *   0x140e17942 class_141b72ed8::class_141b72ed8 (3)
 *   0x140e1795c sub_1403a6970
 *   0x140e17974 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e720d0 g_141e720d0 stored
 * class: class_141e720d0 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e720d0 vtable_141e720d0 [code]
 * interface:
 *   signature: i64@rax class_141e720d0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e720d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_64, f0x110_64, f0x118_64 */

// 0x140e17880 class_141e720d0__vf2 (268 bytes)
// likely: the result (heuristic)
struct class_141e720d0 *class_141e720d0__vf2(struct class_141e720d0 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e720d0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 488);
    sub_14030ad50((void *)this + 456);
    sub_14030ad50((void *)this + 424);
    sub_14030ad50((void *)this + 392);
    sub_14030ad50((void *)this + 360);
    sub_14030ad50((void *)this + 328);
    sub_14030ad50((void *)this + 296);
    this->f0x118_64 = 0;
    v1 = this->f0x110_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x110_64 = 0;
    }
    this->f0xe0_64 = 0;
    v2 = this->f0xd8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xd8_64 = 0;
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
