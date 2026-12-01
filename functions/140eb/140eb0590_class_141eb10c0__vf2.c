/* class_141eb10c0::vf2 @ 0x140eb0590
 * name: class_141eb10c0::vf2 (vtable); C name class_141eb10c0__vf2
 * 153 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb05a9 sub_1403a8120
 *   0x140eb05bc sub_1403a8120
 *   0x140eb05c5 sub_140468500
 *   0x140eb05d8 sub_1403a8120
 *   0x140eb05e1 sub_140e0f330
 *   0x140eb05e9 class_141b72ed8::class_141b72ed8 (3)
 *   0x140eb0603 sub_1403a6970
 *   0x140eb0616 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e67a18 g_141e67a18 stored
 *   0x141e6b558 g_141e6b558 stored
 *   0x141eb10c0 g_141eb10c0 stored
 * class: class_141eb10c0 (slot 2, overrides class_141e6b558::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141eb10c0 vtable_141eb10c0 [code]
 * interface:
 *   signature: i64@rax class_141eb10c0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb10c0; /* likely: a class, its layout is in types.h */

// 0x140eb0590 class_141eb10c0__vf2 (153 bytes)
// likely: the result (heuristic)
struct class_141eb10c0 *class_141eb10c0__vf2(struct class_141eb10c0 *this, uint8_t a2)
{
    this->vt = (void *)&g_141eb10c0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141e6b558;
    sub_1403a8120(this);
    sub_140468500((void *)this + 120);
    this->vt = (void *)&g_141e67a18;
    sub_1403a8120(this);
    sub_140e0f330((void *)this + 104);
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
