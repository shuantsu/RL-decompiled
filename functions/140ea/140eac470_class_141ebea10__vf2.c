/* class_141ebea10::vf2 @ 0x140eac470
 * name: class_141ebea10::vf2 (vtable); C name class_141ebea10__vf2
 * 97 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eac489 sub_1403a8120
 *   0x140eac491 class_141b99500::class_141b99500
 *   0x140eac4ab sub_1403a6970
 *   0x140eac4be void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ebea10 g_141ebea10 stored
 * class: class_141ebea10 (slot 2, overrides class_141b99b98::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ebea10 vtable_141ebea10 [code]
 * interface:
 *   signature: i64@rax class_141ebea10__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebea10; /* likely: a class, its layout is in types.h */

// 0x140eac470 class_141ebea10__vf2 (97 bytes)
// likely: the result (heuristic)
struct class_141ebea10 *class_141ebea10__vf2(struct class_141ebea10 *this, uint8_t a2)
{
    this->vt = (void *)&g_141ebea10;
    sub_1403a8120(this);
    class_141b99500__ctor((struct class_141b99500 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
