/* class_141e2a6a8::vf2 @ 0x140d641f0
 * name: class_141e2a6a8::vf2 (vtable); C name class_141e2a6a8__vf2
 * 153 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d64209 sub_1403a8120
 *   0x140d64216 sub_14030ad50
 *   0x140d64223 sub_14030ad50
 *   0x140d64236 sub_1403a8120
 *   0x140d64240 sub_14030ad50
 *   0x140d64249 class_141b72ed8::class_141b72ed8 (3)
 *   0x140d64263 sub_1403a6970
 *   0x140d64276 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2a418 g_141e2a418 stored
 *   0x141e2a6a8 g_141e2a6a8 stored
 * class: class_141e2a6a8 (slot 2, overrides class_141e2a938::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e2a6a8 vtable_141e2a6a8 [code]
 * interface:
 *   signature: i64@rax class_141e2a6a8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2a6a8; /* likely: a class, its layout is in types.h */

// 0x140d641f0 class_141e2a6a8__vf2 (153 bytes)
// likely: the result (heuristic)
struct class_141e2a6a8 *class_141e2a6a8__vf2(struct class_141e2a6a8 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e2a6a8;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 192);
    sub_14030ad50((void *)this + 160);
    this->vt = (void *)&g_141e2a418;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 112);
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
