/* class_141c42ed8::vf2 @ 0x14060b460
 * name: class_141c42ed8::vf2 (vtable); C name class_141c42ed8__vf2
 * 135 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060b479 sub_1403a8120
 *   0x14060b48c sub_1403a8120
 *   0x14060b49f sub_1403a8120
 *   0x14060b4a7 class_141b7eaa0::class_141b7eaa0
 *   0x14060b4c1 sub_1403a6970
 *   0x14060b4d4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c15918 g_141c15918 stored
 *   0x141c42198 g_141c42198 stored
 *   0x141c42ed8 g_141c42ed8 stored
 * class: class_141c42ed8 (slot 2, overrides class_141c42838::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c42ed8 vtable_141c42ed8 [code]
 * interface:
 *   signature: i64@rax class_141c42ed8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c42ed8; /* likely: a class, its layout is in types.h */

// 0x14060b460 class_141c42ed8__vf2 (135 bytes)
// likely: the result (heuristic)
struct class_141c42ed8 *class_141c42ed8__vf2(struct class_141c42ed8 *this, uint8_t a2)
{
    this->vt = (void *)&g_141c42ed8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141c42198;
    sub_1403a8120(this);
    this->vt = (void *)&g_141c15918;
    sub_1403a8120(this);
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
