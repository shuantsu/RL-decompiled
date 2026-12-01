/* class_141ea7320::vf2 @ 0x140eab490
 * name: class_141ea7320::vf2 (vtable); C name class_141ea7320__vf2
 * 130 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eab4a9 sub_1403a8120
 *   0x140eab4bc sub_1403a8120
 *   0x140eab4c9 sub_14030ad50
 *   0x140eab4d2 class_141ea5f08::class_141ea5f08
 *   0x140eab4ec sub_1403a6970
 *   0x140eab4ff void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ea6c68 g_141ea6c68 stored
 *   0x141ea7320 g_141ea7320 stored
 * class: class_141ea7320 (slot 2, overrides class_141ea6c68::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ea7320 vtable_141ea7320 [code]
 * interface:
 *   signature: i64@rax class_141ea7320__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea7320; /* likely: a class, its layout is in types.h */

// 0x140eab490 class_141ea7320__vf2 (130 bytes)
// likely: the result (heuristic)
struct class_141ea7320 *class_141ea7320__vf2(struct class_141ea7320 *this, uint8_t a2)
{
    this->vt = (void *)&g_141ea7320;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ea6c68;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 928);
    class_141ea5f08__ctor((struct class_141ea5f08 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
