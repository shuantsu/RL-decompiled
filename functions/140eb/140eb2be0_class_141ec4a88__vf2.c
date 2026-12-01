/* class_141ec4a88::vf2 @ 0x140eb2be0
 * name: class_141ec4a88::vf2 (vtable); C name class_141ec4a88__vf2
 * 234 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb2c25 sub_1403a8120
 *   0x140eb2c32 sub_14030ad50
 *   0x140eb2c3f sub_14030ad50
 *   0x140eb2c4c class_141a8c518::~class_141a8c518
 *   0x140eb2c78 sub_1403a8120
 *   0x140eb2c80 class_141b8c7a8::class_141b8c7a8 (2)
 *   0x140eb2c9a sub_1403a6970
 *   0x140eb2cb2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca6ee8 g_141ca6ee8 stored
 *   0x141e6a728 g_141e6a728 stored
 *   0x141e6a9b8 g_141e6a9b8 stored
 *   0x141ec4a88 g_141ec4a88 stored
 *   0x141ec4d28 g_141ec4d28 stored
 *   0x141ec4d30 g_141ec4d30 stored
 *   0x141ec4d50 g_141ec4d50 stored
 * class: class_141ec4a88 (slot 2, overrides class_141e6a728::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ec4a88 vtable_141ec4a88 [code]
 * interface:
 *   signature: i64@rax class_141ec4a88__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec4a88; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x4f8_64 */

// 0x140eb2be0 class_141ec4a88__vf2 (234 bytes)
// likely: the result (heuristic)
struct class_141ec4a88 *class_141ec4a88__vf2(struct class_141ec4a88 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141ec4a88;
    this->f0x60_64 = (uint64_t)&g_141ec4d28;
    v1 = (void *)this + 192;
    *(ptr_u *)v1 = (void *)&g_141ec4d30;
    this->f0x4f8_64 = (uint64_t)&g_141ec4d50;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 1392);
    sub_14030ad50((void *)this + 1360);
    class_141a8c518__dtor((struct class_141a8c518 *)&this->f0x4f8_64);
    this->vt = (void *)&g_141e6a728;
    this->f0x60_64 = (uint64_t)&g_141ca6ee8;
    *(ptr_u *)v1 = (void *)&g_141e6a9b8;
    sub_1403a8120(this);
    class_141b8c7a8__ctor_2((struct class_141b8c7a8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
