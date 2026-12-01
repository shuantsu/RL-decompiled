/* class_141e73758::vf2 @ 0x140e137d0
 * name: class_141e73758::vf2 (vtable); C name class_141e73758__vf2
 * 123 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e137e9 sub_1403a8120
 *   0x140e137f6 sub_14030ad50
 *   0x140e13803 sub_140e0fa40
 *   0x140e1380b class_141b7eaa0::class_141b7eaa0
 *   0x140e13825 sub_1403a6970
 *   0x140e13838 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e73758 g_141e73758 stored
 * class: class_141e73758 (slot 2, overrides class_141b7eaa0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e73758 vtable_141e73758 [code]
 * interface:
 *   signature: i64@rax class_141e73758__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e73758; /* likely: a class, its layout is in types.h */

// 0x140e137d0 class_141e73758__vf2 (123 bytes)
// likely: the result (heuristic)
struct class_141e73758 *class_141e73758__vf2(struct class_141e73758 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e73758;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 656);
    sub_140e0fa40((void *)this + 624);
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
