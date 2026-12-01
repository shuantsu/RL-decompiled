/* class_141ea8e10::vf2 @ 0x140eab690
 * name: class_141ea8e10::vf2 (vtable); C name class_141ea8e10__vf2
 * 116 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eab6a9 sub_1403a8120
 *   0x140eab6bc sub_1403a8120
 *   0x140eab6c4 class_141ea5f08::class_141ea5f08
 *   0x140eab6de sub_1403a6970
 *   0x140eab6f1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ea8758 g_141ea8758 stored
 *   0x141ea8e10 g_141ea8e10 stored
 * class: class_141ea8e10 (slot 2, overrides class_141ea8758::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ea8e10 vtable_141ea8e10 [code]
 * interface:
 *   signature: i64@rax class_141ea8e10__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea8e10; /* likely: a class, its layout is in types.h */

// 0x140eab690 class_141ea8e10__vf2 (116 bytes)
// likely: the result (heuristic)
struct class_141ea8e10 *class_141ea8e10__vf2(struct class_141ea8e10 *this, uint8_t a2)
{
    this->vt = (void *)&g_141ea8e10;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ea8758;
    sub_1403a8120(this);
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
