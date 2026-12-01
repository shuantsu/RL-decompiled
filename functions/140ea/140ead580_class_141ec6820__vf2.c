/* class_141ec6820::vf2 @ 0x140ead580
 * name: class_141ec6820::vf2 (vtable); C name class_141ec6820__vf2
 * 124 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ead599 sub_1403a8120
 *   0x140ead5a6 sub_14030ad50
 *   0x140ead5b3 sub_14030ad50
 *   0x140ead5bc class_141b7eaa0::class_141b7eaa0
 *   0x140ead5d6 sub_1403a6970
 *   0x140ead5e9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ec6820 g_141ec6820 stored
 * class: class_141ec6820 (slot 2, overrides class_141b7eaa0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ec6820 vtable_141ec6820 [code]
 * interface:
 *   signature: i64@rax class_141ec6820__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec6820; /* likely: a class, its layout is in types.h */

// 0x140ead580 class_141ec6820__vf2 (124 bytes)
// likely: the result (heuristic)
struct class_141ec6820 *class_141ec6820__vf2(struct class_141ec6820 *this, uint8_t a2)
{
    this->vt = (void *)&g_141ec6820;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 744);
    sub_14030ad50((void *)this + 712);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
