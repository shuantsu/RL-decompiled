/* class_141e16148::vf2 @ 0x140d17ee0
 * name: class_141e16148::vf2 (vtable); C name class_141e16148__vf2
 * 164 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d17ef9 sub_1403a8120
 *   0x140d17f05 sub_1403ed520
 *   0x140d17f11 sub_140d15150
 *   0x140d17f24 sub_1403a8120
 *   0x140d17f31 sub_14030ad50
 *   0x140d17f3b sub_14030ad50
 *   0x140d17f44 class_141b72ed8::class_141b72ed8 (3)
 *   0x140d17f5e sub_1403a6970
 *   0x140d17f71 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d89fc8 g_141d89fc8 stored
 *   0x141e16148 g_141e16148 stored
 * class: class_141e16148 (slot 2, overrides class_141d89fc8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e16148 vtable_141e16148 [code]
 * interface:
 *   signature: i64@rax class_141e16148__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e16148; /* likely: a class, its layout is in types.h */

// 0x140d17ee0 class_141e16148__vf2 (164 bytes)
// likely: the result (heuristic)
struct class_141e16148 *class_141e16148__vf2(struct class_141e16148 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e16148;
    sub_1403a8120(this);
    sub_1403ed520((void *)this + 176);
    sub_140d15150((void *)this + 160);
    this->vt = (void *)&g_141d89fc8;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 128);
    sub_14030ad50((void *)this + 96);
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
