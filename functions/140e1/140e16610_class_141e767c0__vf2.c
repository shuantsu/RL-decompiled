/* class_141e767c0::vf2 @ 0x140e16610
 * name: class_141e767c0::vf2 (vtable); C name class_141e767c0__vf2
 * 199 bytes, 5 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e16629 sub_1403a8120
 *   0x140e16636 sub_14030ad50
 *   0x140e16643 sub_1404f6f20
 *   0x140e1664f sub_140e0f990
 *   0x140e16662 sub_1403a8120
 *   0x140e1666f sub_14030ad50
 *   0x140e1667c sub_14030ad50
 *   0x140e1668f sub_1403a8120
 *   0x140e16697 class_141b72ed8::class_141b72ed8 (3)
 *   0x140e166b1 sub_1403a6970
 *   0x140e166c4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6d2a8 g_141e6d2a8 stored
 *   0x141e6d520 g_141e6d520 stored
 *   0x141e767c0 g_141e767c0 stored
 * class: class_141e767c0 (slot 2, overrides class_141e6d520::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e767c0 vtable_141e767c0 [code]
 * interface:
 *   signature: i64@rax class_141e767c0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e767c0; /* likely: a class, its layout is in types.h */

// 0x140e16610 class_141e767c0__vf2 (199 bytes)
// likely: the result (heuristic)
struct class_141e767c0 *class_141e767c0__vf2(struct class_141e767c0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e767c0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 232);
    sub_1404f6f20((void *)this + 216);
    sub_140e0f990((void *)this + 200);
    this->vt = (void *)&g_141e6d520;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 160);
    sub_14030ad50((void *)this + 128);
    this->vt = (void *)&g_141e6d2a8;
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
