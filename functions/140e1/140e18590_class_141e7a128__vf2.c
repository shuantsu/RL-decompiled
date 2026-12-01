/* class_141e7a128::vf2 @ 0x140e18590
 * name: class_141e7a128::vf2 (vtable); C name class_141e7a128__vf2
 * 165 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e185a9 sub_1403a8120
 *   0x140e185b6 sub_14030ad50
 *   0x140e185c3 sub_14030ad50
 *   0x140e185d0 sub_14030ad50
 *   0x140e185da sub_140e0f000
 *   0x140e185ed sub_1403a8120
 *   0x140e185f5 class_141b72ed8::class_141b72ed8 (3)
 *   0x140e1860f sub_1403a6970
 *   0x140e18622 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141e7a128 g_141e7a128 stored
 * class: class_141e7a128 (slot 2, overrides class_141a8a730::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e7a128 vtable_141e7a128 [code]
 * interface:
 *   signature: i64@rax class_141e7a128__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7a128; /* likely: a class, its layout is in types.h */

// 0x140e18590 class_141e7a128__vf2 (165 bytes)
// likely: the result (heuristic)
struct class_141e7a128 *class_141e7a128__vf2(struct class_141e7a128 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e7a128;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 200);
    sub_14030ad50((void *)this + 168);
    sub_14030ad50((void *)this + 136);
    sub_140e0f000((void *)this + 112);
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
